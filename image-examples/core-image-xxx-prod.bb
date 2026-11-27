require recipes-core/images/core-image-xxx.inc

SUMMARY = "XXX production image"

# Do not start the SSH server at boot in production image
ssh_disable_autostart() {
    rm ${IMAGE_ROOTFS}/etc/systemd/system/sockets.target.wants/sshd.socket
}

ROOTFS_POSTPROCESS_COMMAND += "ssh_disable_autostart; "
