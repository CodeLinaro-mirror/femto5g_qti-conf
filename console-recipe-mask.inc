# Wrynose console-image local compatibility masks
# Shared console settings and OSS layer masks.
COMPATIBLE_MACHINE = "|kalama"

# Build bzip2-native so bzlib.h and libbz2 are staged for native recipes
ASSUME_PROVIDED:remove = "bzip2-native"
# Keep the OpenEmbedded perf utility available to packagegroup-qti-debug-tools.

IMAGE_INSTALL:remove = "packagegroup-qti-debug-tools"
RDEPENDS:packagegroup-qti-debug-tools:remove = "procrank"

# Remove unwanted packages from the image
CORE_IMAGE_EXTRA_INSTALL:remove = "fastmmi diag diag-noship"

# Remove packagegroups that pull these components into the image
CORE_IMAGE_EXTRA_INSTALL:remove = "packagegroup-qti-fastmmi"

# Remove packages from known packagegroups
RDEPENDS:packagegroup-qti-fastmmi:remove = "fastmmi"
RDEPENDS:packagegroup-qti-core:remove = "diag diag-noship"

IMAGE_INSTALL:append = " logd"

IMAGE_INSTALL:append = " logcat"
do_compile[depends] = ""
RDEPENDS:packagegroup-qti-audio:remove:kalama = "audio-systems"

IMAGE_INSTALL:append = " logcat"
IMAGE_INSTALL:append = " logd"

PREFERRED_VERSION_fastrpc = "16.0.qcom"

#RDEPENDS:packagegroup-qti-bluetooth:remove = "bt-dlkm-kernel"

# OSS layer masks
# Missing COPYING file in legacy 5.15 recipe
BBMASK += ".*/meta-qti-bsp/recipes-kernel/linux-msm/linux-msm-headers_5\.15\.bb$"

# -----------------------------------------------------------------
# Recipes whose local SRC_URI content is absent from this workspace.
# -----------------------------------------------------------------

BBMASK += ".*/meta-qti-bsp/recipes-bsp/dsmf/dsmf_1\.0\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-bsp/dsmf/dsmf-sample-clients_1\.0\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-bsp/psi-daemon/psi-daemon\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-android/mtp/mtp_git\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-bsp/csmhost/csmhost\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-bsp/startup-scripts/find-recovery-partitions\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-bsp/startup-scripts/storage-mount\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-bsp/startup-scripts/recovery-updater\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-bsp/startup-scripts/update-perms\.bb$"

BBMASK += ".*/meta-qti-bsp/recipes-devtools/dumpkey/dumpkey-native_1\.0\.bb$"

BBMASK += ".*/meta-qti-bsp/recipes-kernel/dtc/dtc-android-build_1\.4\.4\.bb$"

BBMASK += ".*/meta-qti-bsp/recipes-kernel/dtc/dtc-android-build_5\.15\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/mod-blacklist/mod-blacklist_1\.0\.bb$"

# Legacy / unavailable toolchain, bootloader, and sensing recipes
BBMASK += ".*/meta-qti-bsp/recipes-support/llvm-aosp-toolchain/llvm-aosp-toolchain\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-multimedia/sensors/qcom-sensinghub_1\.0\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/toolchain/kernel-toolchain_6\.1\.32bit\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/toolchain/kernel-toolchain_5\.15\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/toolchain/kernel-toolchain_5\.10\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/lk/lk_git\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/mod-signing-keys/mod-signing-keys_5\.10\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/mod-signing-keys/mod-signing-keys_5\.15\.bb$"

# Legacy / unavailable toolchain, bootloader, and sensing recipes
BBMASK += ".*/meta-qti-bsp/recipes-support/llvm-aosp-toolchain/llvm-aosp-toolchain\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-multimedia/sensors/qcom-sensinghub_1\.0\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/toolchain/kernel-toolchain_6\.1\.32bit\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/toolchain/kernel-toolchain_5\.15\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/toolchain/kernel-toolchain_5\.10\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/lk/lk_git\.bb$"

# Legacy linux-msm headers and unavailable Android/recovery sources
BBMASK += ".*/meta-qti-bsp/recipes-kernel/linux-msm/linux-msm-headers_4\.14\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/linux-msm/linux-msm-headers_4\.19\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/linux-msm/linux-msm-headers_5\.4\.bb$"
BBMASK += ".*/meta-qti-bsp/recipes-kernel/linux-msm/linux-msm-headers_5\.10\.bb$"

#BBMASK += ".*/meta-qti-bsp/recipes-devtools/oem-recovery/oem-recovery_2\.0\.bb$"
#BBMASK += ".*/meta-qti-bsp/recipes-android/audio-route/audio-route_git\.bb$"
#BBMASK += ".*/meta-qti-bsp/recipes-android/libhardware/libhardware_git\.bb$"

# meta-qti-data / meta-qti-arpal
BBMASK += ".*/meta-qti-data/recipes/data-devicetree/data-devicetree\.bb$"
BBMASK += ".*/meta-qti-data/recipes/datarmnet/datarmnet\.bb$"
#BBMASK += ".*/meta-qti-data/recipes/qps615/qps615_1\.0\.bb$"
BBMASK += ".*/meta-qti-data/recipes/webserver/webserver_git\.bb$"
BBMASK += ".*/meta-qti-arpal/recipes/mcs/mcs_git\.bb$"

# Bluetooth / Wi-Fi open-source layers
BBMASK += ".*/meta-qti-bt/recipes/bluez/bluez5_5\.19\.bb$"
BBMASK += ".*/meta-qti-wlan/recipes/hostap-daemon/hostap-daemon-ath6kl_git\.bb$"
BBMASK += ".*/meta-qti-wlan/recipes/hostap/hostap_git\.bb$"
BBMASK += ".*/meta-qti-wlan/recipes/wpa-supplicant/wpa-supplicant-ath6kl_git\.bb$"
BBMASK += ".*/meta-qti-wlan/recipes/wlan/qcacld-hl-rome_git\.bb$"
BBMASK += ".*/meta-qti-wlan/recipes/wlan/qcacld-hl_git\.bb$"
BBMASK += ".*/meta-qti-wlan/recipes/wlan/qcacld-ll_git\.bb$"
BBMASK += ".*/meta-qti-wlan/recipes/wlan/qcacld32-ll-oot_git\.bb$"
BBMASK += ".*/meta-qti-wlan/recipes/wlan/qcacld32-peach-seraph\.bb$"
BBMASK += ".*/meta-qti-wlan/recipes/wlan/qcacld32-ll-neo-kiwi_git\.bb$"
BBMASK += ".*/meta-qti-wlan/recipes/wlan/wcnss_git\.bb$"
BBMASK += ".*/meta-qti-wlan/recipes/wlan/wlan-opensource_git\.bb$"

# Legacy recipes require virtual/cross-cc, which is not provided by Wrynose.
BBMASK += ".*/meta-qti-camera/recipes/camx-ext/camx-ext_0\.1\.bb$"

# Wrynose: legacy display/ML recipes require unavailable virtual/cross-cc

#BBMASK += ".*/meta-qti-display/recipes/display-commonsys/display-commonsys_git\.bb$"
# Wrynose: legacy ML recipes require unavailable virtual/cross-cc
# it no longer inherits autotools so it doesn't need cross-cc.)
BBMASK += ".*/meta-qti-ml/recipes/arm-nn-driver/arm-nn-driver_20\.02\.bb$"
# BBMASK += ".*/meta-qti-ml/recipes/tensorflow/tensorflow-lite_2\.15\.0\.bb$"
BBMASK += ".*/meta-qti-ml/recipes/tensorflow/tensorflow-lite_2\.8\.0\.bb$"
BBMASK += ".*/meta-qti-ml/recipes/tensorflow/tensorflow-lite_2\.6\.0\.bb$"
BBMASK += ".*/meta-qti-ml/recipes/xnnpack/xnnpack\.bb$"

# Minimal console build: exclude every recipe from meta-qti-audio.
BBMASK += ".*/meta-qti-audio/.*\.bb$"

BBMASK += ".*/meta-qti-camera/(?!recipes/camera_dlkm_kernel/cameradlkm_git\.bb$|recipes/packagegroups/packagegroup-qti-camera-kernel\.bb$).*\.bb$"


# Minimal Kalama console build: exclude all camera-stack recipes and appends.
BBMASK += ".*/meta-qti-camera/(?!recipes/camera_dlkm_kernel/cameradlkm_git\.bb$|recipes/packagegroups/packagegroup-qti-camera-kernel\.bb$).*\.bb(append)?$"

# Minimal Kalama console build: disable location services.
BBMASK += ".*/meta-qti-location/.*\.bb(append)?$"

# Minimal Kalama console build: disable Matter stack.
BBMASK += ".*/meta-qti-matter/.*\.bb(append)?$"

# Minimal Kalama console build: disable ML stack.
# BBMASK += ".*/meta-qti-ml/.*\.bb(append)?$"

BBMASK += ".*/meta-qti-agm/.*\.bb(append)?$"
BBMASK += ".*/meta-qti-aosphal-adaptation/(?!recipes/camera-metadata/camera-metadata_1\.1\.bb$).*\.bb(append)?$"
BBMASK += ".*/meta-qti-arpal/.*\.bb(append)?$"

BBMASK += ".*/meta-qti-agm/.*\.bb(append)?$"
BBMASK += ".*/meta-qti-aosphal-adaptation/(?!recipes/camera-metadata/camera-metadata_1\.1\.bb$).*\.bb(append)?$"
BBMASK += ".*/meta-qti-arpal/.*\.bb(append)?$"
BBMASK += ".*/meta-qti-audio/.*\.bb(append)?$"
BBMASK += ".*/meta-qti-camera/(?!recipes/camera_dlkm_kernel/cameradlkm_git\.bb$|recipes/packagegroups/packagegroup-qti-camera-kernel\.bb$).*\.bb(append)?$"
#BBMASK += ".*/meta-qti-data/.*\.bb(append)?$"
BBMASK += ".*/meta-qti-data/(?!recipes/qps615/qps615_1\.0\.bb$).*\.bb(append)?$"

# DISPLAY STACK UNMASKED in big block too — re-enabled for Kalama display build.
# BBMASK += ".*/meta-qti-display/.*\.bb(append)?$"
BBMASK += ".*/meta-qti-location/.*\.bb(append)?$"
BBMASK += ".*/meta-qti-matter/.*\.bb(append)?$"
# BBMASK += ".*/meta-qti-ml/.*\.bb(append)?$"
BBMASK += ".*/meta-qti-psdk-core/.*\.bb(append)?$"
BBMASK += ".*/meta-qti-qcawifi/.*\.bb(append)?$"
BBMASK += ".*/meta-qti-touch/.*\.bb(append)?$"
# OE-Core provides dhcpcd 10.3.1; this 9.4.1 append has no matching recipe.
BBMASK += ".*/meta-qti-wlan/recipes/dhcpcd/dhcpcd_9\.4\.1\.bbappend$"
BBMASK += ".*/meta-ros/.*\.bb(append)?$"

# OE-Core provides dhcpcd 10.3.1; this 9.4.1 append has no matching recipe.
BBMASK += ".*/meta-qti-wlan/recipes/dhcpcd/dhcpcd_9\.4\.1\.bbappend$"
BBMASK += ".*/meta-qti-wlan/recipes/hostap-daemon/hostap-daemon-qcacld_git\.bb$"

#meta-selinux: mesa_%.bbappend is dangling - oe-core now ships mesa.bb(unversioned).
#Drop when meta-selinux is moved to a matching branch
BBMASK += ".*/meta-selinux/recipes-graphics/mesa/mesa_%\.bbappend$"
BBMASK += ".*/meta-qti-wlan/recipes/hostap-daemon/hostap-daemon-qcacld_git\.bb$"

# Ignore all recipes and appends under the Telematics source tree.
BBMASK += "|.*/layers/meta-qti-telematics/.*"

# Keep libhardware available for display-hal-linux.
#BBMASK += ".*/meta-qti-bsp/recipes-android/libhardware/libhardware_git\.bb$"

# Base recipes are intentionally masked; avoid unmatched .bbappend errors.
BBMASK += ".*/meta-qti-bsp/recipes-android/libhardware/libhardware_git\.bbappend$"
BBMASK += ".*/meta-qti-sepolicy/recipes-security/selinux/.*_3\.3\.bbappend$"
BBMASK += ".*/meta-qti-sepolicy/recipes-extended/libnsl/libnsl2_git\.bbappend$"

# These QTI appends target recipe revisions that are not present in the
# current Wrynose metadata. Keep them masked until matching recipes or
# forward-ported patches are added; otherwise BitBake aborts during parsing.
BBMASK += ".*/meta-qti-bsp/recipes-core/systemd/systemd_255\.%\.bbappend$"
BBMASK += ".*/meta-qti-bsp/recipes-core/util-linux/uutils-coreutils_0\.0\.28\.bbappend$"
BBMASK += ".*/meta-qti-bsp/recipes-devtools/squashfs-tools/squashfs-tools_git\.bbappend$"
BBMASK += ".*/meta-qti-bsp/recipes-graphics/mesa/mesa_%\.bbappend$"

# Mask unavailable recipes individually
BBMASK += "meta-qti-bsp/recipes-blast/libcrypthelper-mediameta/libcrypthelper-mediameta_2.0.bb"
BBMASK += "meta-qti-bsp/recipes-blast/libpagemap/libpagemap_2.0.bb"
#BBMASK += "meta-qti-bsp/recipes-blast/libsysutils/libsysutils_2.0.bb"
#BBMASK += "meta-qti-bsp/recipes-blast/logd/logd_2.0.bb"
#BBMASK += "meta-qti-bsp/recipes-blast/logcat/logcat_2.0.bb"
# Display dependencies use the Android core headers available in
# \${WORKSPACE_SOURCES}/system/core/include.
# BBMASK += "meta-qti-bsp/recipes-blast/system-core-headers/system-core-headers_2.0.bb"
#BBMASK += "meta-qti-bsp/recipes-blast/procrank/procrank_2.0.bb"
#BBMASK += "meta-qti-bsp/recipes-blast/usb-composition/usb-composition_2.0.bb"
#BBMASK += "meta-qti-bsp/recipes-blast/usb-composition/usb-composition-recovery_2.0.bb"

# Mask legacy mkbootimg recipes whose local SRC_URI payloads are not present
BBMASK += "/meta-qti-bsp/recipes-android/mkbootimg/mkbootimg-kp\.bb$"
BBMASK += "/meta-qti-bsp/recipes-android/mkbootimg/mkbootimg-gki_5\.10\.bb$"

# QCS8550/Kalama KP 6.18: mask obsolete GKI mkbootimg recipes
# Their SRC_URI expects legacy mkbootimg.py payloads not present in this workspace.
BBMASK += "/meta-qti-bsp/recipes-android/mkbootimg/mkbootimg-gki_5\.15\.bb$"
BBMASK += "/meta-qti-bsp/recipes-android/mkbootimg/mkbootimg-gki_6\.1\.bb$"
BBMASK += "/meta-qti-bsp/recipes-android/mkbootimg/mkbootimg-gki_6\.6\.bb$"
BBMASK += "/meta-qti-bsp/recipes-android/mkbootimg/mkbootimg-gki_6\.12\.bb$"

# BBMASK += "meta-qti-qmmf/recipes/iot-core-oss/qti-c2-module\.bb"
# BBMASK += "meta-qti-qmmf/recipes/qmmf-sdk/qmmf-sdk_git\.bb"

# Kalama non-SELinux console: retain the legacy append without loading it.
# OE-Core provides squashfs-tools_4.7.5.bb, so the _git append has no match.
BBMASK:append:kalama:qti-distro-fullstack-noselinux-debug = " /meta-qti-bsp/recipes-devtools/squashfs-tools/squashfs-tools_git\.bbappend$"

# Kalama non-SELinux console: mask the unmatched legacy coreutils append.
# meta-oe provides uutils-coreutils_0.8.0.bb instead of version 0.0.28.
BBMASK:append:kalama:qti-distro-fullstack-noselinux-debug = " /meta-qti-bsp/recipes-core/util-linux/uutils-coreutils_0\.0\.28\.bbappend$"

# Kalama non-SELinux console: OE-Core provides systemd 259.5, not 255.x.
BBMASK:append:kalama:qti-distro-fullstack-noselinux-debug = " /meta-qti-bsp/recipes-core/systemd/systemd_255\.%\.bbappend$"

# OE-Core now uses mesa.bb; the legacy mesa_% append targets Mesa 24.0.7.
BBMASK:append:kalama:qti-distro-fullstack-noselinux-debug = " /meta-qti-bsp/recipes-graphics/mesa/mesa_%\.bbappend$"
BBMASK += ".*/meta-qti-core/recipes/packagegroups/packagegroup-qti-core\.bbappend$"

# MLMuxer source gst-plugin-qtimuxserialize not delivered in current im-sdk.lnx.1.0.0 drop. Remove once source is available.
BBMASK += ".*/gstreamer1.0-plugins-qti-oss-mlmuxer\.bb$"
BBMASK += ".*/tensorflow-lite-prebuilt\.bb$"

# Legacy GStreamer bbappends do not match the GStreamer 1.28.x
# recipe set used by the current im-sdk component.
# Remove these masks during final 1.28 migration cleanup.
BBMASK += ".*/gstreamer1\.0_1\.14\.4\.bbappend$"
BBMASK += ".*/gstreamer1\.0_1\.20.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0_1\.22.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0_1\.24.*\.bbappend$"

# Plugins Base
BBMASK += ".*/gstreamer1\.0-plugins-base_1\.14\.4\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-base_1\.16\.3\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-base_1\.20.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-base_1\.22.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-base_1\.24.*\.bbappend$"

# Plugins Good
BBMASK += ".*/gstreamer1\.0-plugins-good_1\.14\.4\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-good_1\.16.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-good_1\.20.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-good_1\.22.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-good_1\.24.*\.bbappend$"

# Plugins Bad
BBMASK += ".*/gstreamer1\.0-plugins-bad_1\.14\.4\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-bad_1\.16.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-bad_1\.20.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-bad_1\.22.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-bad_1\.24.*\.bbappend$"
BBMASK += "meta-qti-ml/recipes/tensorflow/tensorflow-lite_2\.6\.0\.bbappend"
BBMASK += "meta-qti-ml/recipes/tensorflow/tensorflow-lite_2\.8\.0\.bbappend"
BBMASK += "meta-qti-ml/recipes/arm-nn-driver/"

# Other obsolete append targets
BBMASK += ".*/gstreamer1\.0-libav_.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0-omx_.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0-plugins-ugly_.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0-rtsp-server_.*\.bbappend$"
BBMASK += ".*/gstreamer1\.0-vaapi_.*\.bbappend$"
BBMASK += ".*/mpeg2dec_0\.5\.1\.bbappend$"

BBMASK += ".*/gstreamer1.0-plugins-qti-oss-heifmux.bb"
BBMASK += ".*/meta-qti-qmmf/recipes/pulseaudio/.*\.bb$"
BBMASK += ".*/meta-iot-audio/recipes/audio-utils/audio-memlogger_git\.bb$"
#BBMASK += ".*/meta-qti-bt/recipes/bt_dlkm_kernel/bt-dlkm-kernel_git\.bb$"

IMAGE_INSTALL:append:pn-qti-robotics-image:kalama = " qps615 qps615-firmware"
PACKAGE_INSTALL:append:pn-qti-ramdisk-image:kalama = " qps615-firmware"
PACKAGE_INSTALL:append:pn-qti-vendor-ramdisk-image:kalama = " qps615-firmware"
