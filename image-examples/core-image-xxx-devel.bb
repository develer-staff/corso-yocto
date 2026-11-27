require recipes-core/images/core-image-xxx.inc

SUMMARY = "XXX development image"

# Debugging
IMAGE_INSTALL_append = "\
    gdbserver \
    evtest \
"

# Required to enable QML debugging
TOOLCHAIN_HOST_TASK_append = " nativesdk-python-json"

# Serial debugging
IMAGE_INSTALL_append = "\
    minicom \
"

# Networking
IMAGE_INSTALL_append = "\
    nuttcp \
"

