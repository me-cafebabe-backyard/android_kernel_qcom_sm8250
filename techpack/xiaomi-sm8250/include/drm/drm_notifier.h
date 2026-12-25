/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef _DRM_NOTIFIER_H_
#define _DRM_NOTIFIER_H_

/*
 * The Xiaomi OEM drops call drm_register_client()/drm_unregister_client()
 * from <drm/drm_notifier.h> (the goodix FOD fingerprint drivers, the
 * idtp9415 wireless charger), but no drop publishes that header or those
 * symbols - the published MI DRM blank notifier API is mi_drm_* in
 * <drm/drm_notifier_mi.h>, which the elish-r-oss goodix TA driver uses
 * directly for the same fb_event-style blank callback. Provide the missing
 * names as inline wrappers so the imported drivers build unchanged.
 */

#include <drm/drm_notifier_mi.h>

static inline int drm_register_client(struct notifier_block *nb)
{
	return mi_drm_register_client(nb);
}

static inline int drm_unregister_client(struct notifier_block *nb)
{
	return mi_drm_unregister_client(nb);
}

#endif /* _DRM_NOTIFIER_H_ */
