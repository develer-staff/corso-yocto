SUMMARY = "XXX distribution image"
LICENSE = "MIT"

inherit core-image

IMAGE_FEATURES += " package-management"
DEPENDS += "virtual/kernel virtual/bootloader"

# Base packages
IMAGE_INSTALL_append = "\
    packagegroup-core-boot \
    ${CORE_IMAGE_EXTRA_INSTALL} \
    os-release \
"

# SDK options
SDKIMAGE_FEATURES ?= "dev-pkgs"

# Networking
IMAGE_INSTALL_append = "\
    bluetooth       \
    bluetooth-attach \
    connman         \
    connman-client  \
    btuart        \
    libconnman-qt5  \
    mlan            \
    sdiouart8997-fw \
    openssl         \
    ca-certificates \
    nss             \
    iw              \
    wl18xx-fw \
    wlconf \
"

# Fonts
IMAGE_INSTALL_append = "\
    ttf-dejavu-sans \
    ttf-dejavu-sans-mono \
    ttf-dejavu-sans-condensed \
    ttf-dejavu-serif \
    ttf-dejavu-serif-condensed \
    ttf-dejavu-common \
"
	
# Qt 5.9
inherit populate_sdk_qt5

IMAGE_INSTALL_append = "\
    b2qt \
    fontconfig \
    freetype \
    liberation-fonts \
    qtgraphicaleffects \
    qtgraphicaleffects-qmlplugins \
    qtquickcontrols \
    qtquickcontrols-qmlplugins \
    qtquickcontrols2 \
    qtquickcontrols2-qmlplugins \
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
"

# Multimedia
IMAGE_INSTALL_append = "\
    packagegroup-fsl-gstreamer1.0 \
    gstreamer1.0-plugins-base-meta \
    gstreamer1.0-plugins-good-meta \
    gstreamer1.0-plugins-bad-meta \
"

# Misc
IMAGE_INSTALL_append = "\
    pinctrl \
    e2fsprogs \
"

# mupdf-qt

# Set a root password for the system
inherit extrausers
EXTRA_USERS_PARAMS = "\
    usermod -P kohcie3G root; \
    "

ROOTFS_POSTPROCESS_COMMAND += "add_boot_files; "

add_boot_files() {
        install -d ${IMAGE_ROOTFS}/boot
        install -m 0644 ${DEPLOY_DIR_IMAGE}/zImage ${IMAGE_ROOTFS}/boot
        install -m 0644 ${DEPLOY_DIR_IMAGE}/imx6dl-seco_uQ7_J_A75*.dtb ${IMAGE_ROOTFS}/boot
}

# TOOLCHAIN_TARGET_TASK_append = " mupdf-qt-staticdev"
