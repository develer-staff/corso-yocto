# Base image for production and development systems

require core-image-xxx-base.inc

# Ensure 200MB of free space in rootfs
IMAGE_ROOTFS_EXTRA_SPACE = "204800"

IMAGE_FEATURES_append = " read-only-rootfs ssh-server-openssh "

# Base packages
IMAGE_INSTALL_append = "\
    base-files-main \
"

# Networking
IMAGE_INSTALL_append = "\
    openssh-sftp        \
    openssh-sftp-server \
    x11vnc \
    reset-wifi \
"

# Misc
IMAGE_INSTALL_append = "\
    sqlite3 \
    udev-extraconf \
    splash-default \
    tzdata \
"
