import rclpy
from rclpy.node import Node
from sensor_msgs.msg import Image
from cv_bridge import CvBridge
import cv2

from rclpy.qos import QoSProfile, ReliabilityPolicy, HistoryPolicy

DEBUG = False
class ImageSubscriber(Node):

    def __init__(self):
        super().__init__('image_subscriber')
        video_qos = QoSProfile(
            history=HistoryPolicy.KEEP_LAST,
            depth=1,
            reliability=ReliabilityPolicy.BEST_EFFORT,
        )
        
        self.subscription = self.create_subscription(
            Image,
            'usb_webcam',
            self.listener_callback,
            video_qos,
        )
        self.subscription # prevent unused variable warning
        self.br = CvBridge()

    def listener_callback(self, data):
        if DEBUG: 
            self.get_logger().info('Receiving video frame')
        current_frame = self.br.imgmsg_to_cv2(data)
        cv2.imshow("camera", current_frame)
        cv2.waitKey(1)


def main(args=None):
    rclpy.init(args=args)
    image_subscriber = ImageSubscriber()
    try:
        rclpy.spin(image_subscriber)
    finally:
        image_subscriber.destroy_node()
        cv2.destroyAllWindows()
        rclpy.shutdown()


if __name__ == '__main__':
    main()