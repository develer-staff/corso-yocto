require recipes-core/images/core-image-xxx-base.inc

SUMMARY = "XXX recovery image"

# Read-only image
IMAGE_FEATURES_append = " read-only-rootfs"

# Base packages
IMAGE_INSTALL_append = "\
    base-files-recovery \
"

# Misc
IMAGE_INSTALL_append = "\
    udev-extraconf   \
    util-linux       \
    gdk-pixbuf \
    e2fsprogs-mke2fs \
    x11vnc \
    splash-recovery \
"

IMAGE_INSTALL_remove = "\
    fontconfig \
    freetype \
    liberation-fonts \
    qtgraphicaleffects \
    qtgraphicaleffects-qmlplugins \
    qtmultimedia \
    qtmultimedia-qmlplugins \
    qtconnectivity \
    qtconnectivity-qmlplugins \
    qtconnectivity-tools \
    qtsystems \
    qtsystems-qmlplugins \
    qtserialport \
    qtsvg \
    qtwebengine \
    qtwebengine-qmlplugins \
    qtvirtualkeyboard \
    qtcharts \
    qtciphersqliteplugin \
    packagegroup-fsl-gstreamer1.0 \
    gstreamer1.0-plugins-base-meta \
    gstreamer1.0-plugins-good-meta \
    gstreamer1.0-plugins-bad-meta \
"
