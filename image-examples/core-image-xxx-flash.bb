require recipes-core/images/core-image-xxx-base.inc

SUMMARY = "XXX first-setup image"

inherit core-image

# Misc
IMAGE_INSTALL_append = "\
    flashscript      \
    util-linux       \
    e2fsprogs-mke2fs \
    splash-flash \
"
