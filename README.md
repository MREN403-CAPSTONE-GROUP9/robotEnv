# Capstone Robot Environment

ROS 2 workspace and Python environment for the capstone robot, intended for
Ubuntu 26.04 in WSL2 and Raspberry Pi 5.

Raspberry Pi 5 uses LXQT desktop environment.  
Dynamic wlan IP address. Setup to connect to Skyler's mobile hotspot.  

eth0 IP address: 192.158.1.50   
Username: frosty  
Password: group9

To setup connection to different wireless network:  
1. Remote access Pi using ethernet.
2. Go to /etc/netplan. Right click and select "open in terminal".
3. `sudo nano 50-cloud-init.yaml` and enter password.
4. Add network information under "access points"
5. Save and use `sudo netplan try` to apply changes.

## Setup (Ubuntu 26.04 confimred; see ros.org for extra Raspberry Pi and WSL2 steps)
1. run `git clone https://github.com/MREN403-CAPSTONE-GROUP9/robotEnv.git  && cd robotEnv`
2. then `./setup.sh` and `ros2 run demo_nodes_cpp talker` (smoke test)
4. In a new terminal, cd to robotEnv, activate the project environment, and run:
 - `cd robotEnv`
 - `source ./activate.sh`
 - `ros2 run demo_nodes_cpp listener`

```bash
git clone https://github.com/MREN403-CAPSTONE-GROUP9/robotEnv.git
cd robotEnv
./setup.sh
```

`setup.sh` installs ROS 2 Lyrical, the ROS packages listed in
`requirements.txt`, the Python venv, and the `direnv` Bash hook. It then
approves this repository's `.envrc`. Open a new WSL terminal after setup.

## Daily use

When you enter the repository directory in Bash, `.envrc` automatically
activates the ROS and Python environments. Leaving the directory removes the
directory-specific environment.

To activate manually, use:

```bash
source ./activate.sh
```

You can check the ROS installation with:

```bash
ros2 run demo_nodes_cpp talker
```

## Required Packages
Nav2: https://docs.nav2.org/lyrical/getting_started/quickstart/quickstart/#quickstart

`sudo apt install ros-lyrical-navigation2`

`sudo apt install ros-lyrical-nav2-bringup`

Slam Toolbox: https://github.com/SteveMacenski/slam_toolbox (already installed as part of nav2-bringup)

## Python environment and Git

The `.venv` directory is intentionally excluded from Git. A virtual
environment contains machine-specific executables and paths, so a copy
committed from one computer would not be reliable on another computer or
clone. Instead, `requirements.txt` is tracked and `./setup.sh` creates the
local `.venv` and installs its dependencies. The virtual environment also
exposes system Python packages required by ROS build tools. Run the setup
script once after cloning on each computer.

## Windows and WSL2

Ideally do not run ROS 2 natively on Windows. robotControl has code to setup and run on windows. This repo is for running on a robot. If needed to activate on windows run in WSL.

From an elevated PowerShell prompt:

```powershell
wsl --install -d Ubuntu-26.04
```

Restart Windows if prompted, open Ubuntu 26.04, and follow the first-time
setup steps above. WSLg can display graphical ROS applications such as RViz.

For USB devices, install `usbipd` on Windows, then use `usbipd list`,
`usbipd bind --busid <BUSID>` from elevated PowerShell, and
`usbipd attach --wsl --busid <BUSID>` from WSL.

open powershell and enter `wsl.exe` to launch wsl then clone repo and run setup.sh

## Layout

- `src/` — ROS 2 packages (colcon workspace)
- `setup.sh` — one-time ROS and dependency setup
- `activate.sh` — manual ROS and venv activation
- `.envrc` — automatic activation when entering the repository with direnv



# for Viewing image
when opencv_tools papackage is running use `rviz2` to view
if using on wsl may need to install packages to ensure driver comapatablity

```
sudo apt install mesa-utils
```
or try 
```
export QT_QPA_PLATFORM=xcb
```


# for issues with networking from pi to wsl try mirror mode

https://learn.microsoft.com/en-us/windows/wsl/wsl-config#configuration-settings-for-wslconfig

and then enable firewall passthrough
```
Set-NetFirewallHyperVVMSetting -Name '{40E0AC32-46A5-438A-A0B2-2B479E8F2E90}' -DefaultInboundAction Allow
```

check  `env | grep ROS`
and ensure they are the same on both 

may need to

```
export ROS_DOMAIN_ID=42
```
have also tried cycloneDDS as an alternateve

on wsl and pi
```
sudo apt update && sudo apt install -y ros-$ROS_DISTRO-rmw-cyclonedds-cpp
```

on wsl
```
export RMW_IMPLEMENTATION=rmw_cyclonedds_cpp
export CYCLONEDDS_URI='<CycloneDDS><Domain><General><Interfaces><NetworkInterface name="wlan0"/></Interfaces></General></Domain></CycloneDDS>'
```

on pi 
```
export RMW_IMPLEMENTATION=rmw_cyclonedds_cpp
export CYCLONEDDS_URI='<CycloneDDS><Domain><General><Interfaces><NetworkInterface name="wlan0"/></Interfaces></General></Domain></CycloneDDS>'
```

## Related Repositories
- [Main Project Portfolio](https://github.com/MREN403-CAPSTONE-GROUP9)
- [Project Management Board](https://github.com/orgs/MREN403-CAPSTONE-GROUP9/projects/1)
- [Robot Control](https://github.com/MREN403-CAPSTONE-GROUP9/robotControl)

---

**MREN 403 Capstone | Queen's University | 2026–2027**
