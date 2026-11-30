from setuptools import find_packages, setup

package_name = 'camera_manager'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='Lucas Balog',
    maintainer_email='lucas.balog@queensu.ca',
    description='ROS services for listing and controlling webcam capture.',
    license='TODO: License declaration',
    entry_points={
        'console_scripts': [
            'camera_manager = camera_manager.manager:main',
        ],
    },
)
