#pragma once

#include <pspusb.h>
#include <pspusbstor.h>
#include <pspsdk.h>

#define oslGetUsbState sceUsbGetState

#ifndef OSL_USB_ENUM_DEFINED
#define OSL_USB_ENUM_DEFINED
enum {OSL_USB_ACTIVATED=PSP_USB_ACTIVATED, OSL_USB_CABLE_CONNECTED=PSP_USB_CABLE_CONNECTED, OSL_USB_CONNECTION_ESTABLISHED=PSP_USB_CONNECTION_ESTABLISHED};
#endif

extern int oslInitUsbStorage();
extern void oslStartUsbStorage();
extern void oslStopUsbStorage();
extern int oslDeinitUsbStorage();
