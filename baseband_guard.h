#define BB_ENFORCING 1

#ifdef CONFIG_BBG_DEBUG
#define BB_DEBUG 1
#else
#define BB_DEBUG 0
#endif

#define bb_pr(fmt, ...)    pr_debug("baseband_guard: " fmt, ##__VA_ARGS__)
#define bb_pr_rl(fmt, ...) pr_info_ratelimited("baseband_guard: " fmt, ##__VA_ARGS__)

#define BB_BYNAME_DIR "/dev/block/by-name"

static const char * const allowlist_names[] = {
#ifndef CONFIG_BBG_BLOCK_BOOT
	"boot", "boot_para", "init_boot", "vendor_boot",
#endif
	"metadata", "nvdata", "nvram",
	"misc", "lk", "tee", "frp",
	"cust", "gz", "logo", "rescue", "super",
	"blackbox", "ebuff", "ffu", "mem", "otp", "pstore", "sec1"
};
static const size_t allowlist_cnt = ARRAY_SIZE(allowlist_names);
