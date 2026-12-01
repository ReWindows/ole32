// Windissect exact-build RVA call helpers. DO NOT EDIT.
// Configure set_resolver() with a loader that validates the expected build.
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstdlib>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed direct calls currently require the Windows x64 ABI"
#endif

namespace windissect_calls {
using ResolveRva = const void* (*)(std::uint32_t);
#if defined(_WIN32)
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(const wchar_t*);
[[nodiscard]] inline const void* default_resolver(std::uint32_t rva) {
static constexpr wchar_t module_name[10] = {0x006F, 0x006C, 0x0065, 0x0033, 0x0032, 0x002E, 0x0064, 0x006C, 0x006C, 0x0000};
const auto base = static_cast<const std::uint8_t*>(GetModuleHandleW(module_name));
if (base == nullptr) return nullptr;
const auto pe = *reinterpret_cast<const std::uint32_t*>(base + 0x3c);
const auto live_timestamp = *reinterpret_cast<const std::uint32_t*>(base + pe + 8);
const auto image_size = *reinterpret_cast<const std::uint32_t*>(base + pe + 80);
if (live_timestamp != 1540442399U || rva >= image_size) return nullptr;
return base + rva;
}
inline ResolveRva resolver = nullptr; // Explicit identity/lifetime-validating resolver required.
#else
inline ResolveRva resolver = nullptr;
#endif
inline void set_resolver(ResolveRva value) noexcept { resolver = value; }
[[nodiscard]] inline const void* require(std::uint32_t rva) {
if (resolver == nullptr) std::abort();
const void* address = resolver(rva);
if (address == nullptr) std::abort();
return address;
}
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "47c76a9a0d131433488ac31c2a5c18d335ee0bebc706d5114a7243a2bc956c0a"; }

// RVA 0x1560; ?AddRef@CContinue@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CContinue_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1560U)));
    return target(self);
}

// RVA 0x1690; ?FContinue@CContinue@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CContinue_FContinue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1690U)));
    return target(self);
}

// RVA 0x16D0; ?QueryInterface@CContinue@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CContinue_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D0U)));
    return target(self, p0, p1);
}

// RVA 0x1760; ?Release@CContinue@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CContinue_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1760U)));
    return target(self);
}

// RVA 0x1988; ?WdtpRemotableHandle_UserMarshal@@YAPEAEPEAKPEAEPEA_J@Z; PDB internal.
[[nodiscard]] inline void* global_WdtpRemotableHandle_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988U)));
    return target(p0, p1, p2);
}

// RVA 0x1A04; ?WdtpRemotableHandle_UserSize@@YAKPEAKKPEA_J@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WdtpRemotableHandle_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A04U)));
    return target(p0, p1, p2);
}

// RVA 0x1A70; ?WdtpRemotableHandle_UserUnmarshal@@YAPEAEPEAKPEAEPEA_J@Z; PDB internal.
[[nodiscard]] inline void* global_WdtpRemotableHandle_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A70U)));
    return target(p0, p1, p2);
}

// RVA 0x3B30; ?serverThreadStart@ClipboardBrokerFactory@@CAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ClipboardBrokerFactory_serverThreadStart(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B30U)));
    return target(p0);
}

// RVA 0x3C0C; ?Create@CBrokerInstanceHolder@@SAJPEAUIClipboardBroker@@PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokerInstanceHolder_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C0CU)));
    return target(p0, p1);
}

// RVA 0x3CE8; ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Localize(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CE8U)));
    return target(self, p0, p1);
}

// RVA 0x3D68; ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Revoke(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D68U)));
    return target(self);
}

// RVA 0x3DAC; ??$Register@UIClipboardBroker@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IClipboardBroker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DACU)));
    return target(self, p0);
}

// RVA 0x3E14; ?InternalRelease@?$ComPtr@UIClipboardBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E14U)));
    return target(self);
}

// RVA 0x3EF4; ?OleFlushClipboardInternal@@YAJPEBG_N1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleFlushClipboardInternal(const void* p0, bool p1, bool p2) {
    using Fn = std::int32_t (*)(const void*, bool, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EF4U)));
    return target(p0, p1, p2);
}

// RVA 0x3F50; ?OleInternalOriginateError@@YAXJG@Z; PDB internal.
inline void global_OleInternalOriginateError(std::int32_t p0, std::uint16_t p1) {
    using Fn = void (*)(std::int32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F50U)));
    target(p0, p1);
}

// RVA 0x4130; ?IsCurrentClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_IsCurrentClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4130U)));
    return target(self, p0);
}

// RVA 0x41F0; ?IsCurrentClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_IsCurrentClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41F0U)));
    return target(self, p0);
}

// RVA 0x42E0; ?GetExternalReference@CClipboardBroker@@UEAAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetExternalReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42E0U)));
    return target(self, p0);
}

// RVA 0x43EC; ?OleIsCurrentClipboardInternal@@YAJPEAUIDataObject@@PEBG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleIsCurrentClipboardInternal(void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43ECU)));
    return target(p0, p1, p2);
}

// RVA 0x44D4; ?VerifyCallerIsClipboardOwner@@YAPEAUHWND__@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* global_VerifyCallerIsClipboardOwner(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44D4U)));
    return target(p0);
}

// RVA 0x4528; ?GetCallerPackageName@@YAJPEA_NAEAY0IA@GPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCallerPackageName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4528U)));
    return target(p0, p1, p2);
}

// RVA 0x4664; ?GetPackageOrBrowserFullName@@YAJPEAXPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageOrBrowserFullName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4664U)));
    return target(p0, p1, p2);
}

// RVA 0x470C; ?GetOLEApartmentBrokerReference@@YAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOLEApartmentBrokerReference(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x470CU)));
    return target(p0);
}

// RVA 0x4788; ?ClipboardInitializeBroker@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ClipboardInitializeBroker() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4788U)));
    return target();
}

// RVA 0x47A8; ?CreateOLEApartmentBrokerReference@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateOLEApartmentBrokerReference() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47A8U)));
    return target();
}

// RVA 0x4834; ?GetClipboardBroker@@YAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClipboardBroker(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4834U)));
    return target(p0);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING_______InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UICallingProcessInfo@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ICallingProcessInfo__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIClientSecurity@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClientSecurity__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIClipboardBrokerInternal@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardBrokerInternal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIClipboardTaskCompletion@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardTaskCompletion__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UICommonClipboardServices@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ICommonClipboardServices__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIDragDropBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDragDropBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIDragDropExtensionForOLE@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDragDropExtensionForOLE__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIDropTarget@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDropTarget__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIEnumFORMATETC@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IEnumFORMATETC__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIEnumSTATSTG@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IEnumSTATSTG__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIImpersonateClipboardOwner@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IImpersonateClipboardOwner__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IMarshal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IOSTaskCompletion__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIOleDragDropBrokerHost@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IOleDragDropBrokerHost__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIRuntimeBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IRuntimeBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIShellItem@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IShellItem__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIStorage@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStorage__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIStream@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStream__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IUnknown__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49A4; ?InternalRelease@?$ComPtr@UIUnwrappableDataObject@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IUnwrappableDataObject__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A4U)));
    return target(self);
}

// RVA 0x49E4; ?_PictLoadPicture@@YAJPEAVCPicture@@PEAUIStream@@JHKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadPicture(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49E4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4A2C; ?_PictLoadNewImage@@YAJPEAVCPicture@@PEAUIStream@@JHKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadNewImage(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A2CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4C70; ?_PictLoadIconToPicInfo@@YAJPEAVCPicture@@PEAUIStream@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadIconToPicInfo(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C70U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4CC8; ?_PictLoadIcon@@YAJPEAUIStream@@PEAPEAUHBITMAP__@@1PEAPEAUHICON__@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadIcon(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CC8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4FBC; ?HrRead@@YAJPEAUIStream@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRead(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FBCU)));
    return target(p0, p1, p2);
}

// RVA 0x5030; ?QueryInterface@CPicture@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5030U)));
    return target(self, p0, p1);
}

// RVA 0x5190; ?Load@CPicture@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5190U)));
    return target(self, p0);
}

// RVA 0x51CC; ?PictSetSize@CPicture@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PictSetSize(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51CCU)));
    return target(self);
}

// RVA 0x5280; ?get_Type@CPicture@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Type(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5280U)));
    return target(self, p0);
}

// RVA 0x52C0; ?get_Handle@CPicture@@UEAAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Handle(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52C0U)));
    return target(self, p0);
}

// RVA 0x5320; ?get_Handle@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Handle_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5320U)));
    return target(self, p0);
}

// RVA 0x5390; ?IsPending@CPicture@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_IsPending(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5390U)));
    return target(self);
}

// RVA 0x53B0; ?Release@CPicture@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPicture_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53B0U)));
    return target(self);
}

// RVA 0x565C; ?_ResToIcon@@YAPEAUHICON__@@PEAXPEAPEAUHBITMAP__@@1HHHHH@Z; PDB internal.
[[nodiscard]] inline void* global__ResToIcon(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x565CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5D3C; ?_RestoreBitmap@@YAXPEAUHDC__@@PEAUHBITMAP__@@@Z; PDB internal.
inline void global__RestoreBitmap(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D3CU)));
    target(p0, p1);
}

// RVA 0x5D6C; ?HimetricFromPixels@@YAJPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HimetricFromPixels(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D6CU)));
    return target(p0);
}

// RVA 0x5DCC; ?RoundDiv@@YAJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RoundDiv(std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DCCU)));
    return target(p0, p1);
}

// RVA 0x5DF0; ?GetScrColorCount@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrColorCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DF0U)));
    return target(self, p0);
}

// RVA 0x5E3C; ?GetScrBitCount@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrBitCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E3CU)));
    return target(self, p0);
}

// RVA 0x5EC8; ?GetStockBitmap@SysInfo@@QEAAJPEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetStockBitmap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EC8U)));
    return target(self, p0);
}

// RVA 0x5F88; ?GetColorBitmap@SysInfo@@QEAAJPEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetColorBitmap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F88U)));
    return target(self, p0);
}

// RVA 0x6030; ?GetIconHeight@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetIconHeight(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6030U)));
    return target(self);
}

// RVA 0x605C; ?GetIconWidth@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetIconWidth(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x605CU)));
    return target(self);
}

// RVA 0x6088; ?GetLogPixelsY@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetLogPixelsY(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6088U)));
    return target(self);
}

// RVA 0x60D4; ?GetLogPixelsX@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetLogPixelsX(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60D4U)));
    return target(self);
}

// RVA 0x6120; ?GetHdc@SysInfo@@QEAAJPEAPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetHdc(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6120U)));
    return target(self, p0);
}

// RVA 0x6330; ?QueryInterface@CFont@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6330U)));
    return target(self, p0, p1);
}

// RVA 0x641C; ?ChkName@CFont@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_ChkName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x641CU)));
    return target(self, p0);
}

// RVA 0x6450; ?Release@CFont@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFont_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6450U)));
    return target(self);
}

// RVA 0x6814; ?GetPv@CRgPv@@QEAAPEAXI@Z; PDB internal.
[[nodiscard]] inline void* CRgPv_GetPv(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6814U)));
    return target(self, p0);
}

// RVA 0x683C; ?UninitFontObject@CFont@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UninitFontObject() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x683CU)));
    return target();
}

// RVA 0x68C8; ?OleFree@@YAXPEAX@Z; PDB internal.
inline void global_OleFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C8U)));
    target(p0);
}

// RVA 0x6940; ?OleAlloc@@YAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OleAlloc(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6940U)));
    return target(p0);
}

// RVA 0x6AE0; ?Unadvise@CDAHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AE0U)));
    return target(self, p0);
}

// RVA 0x6B78; ?UtReleaseStatData@@YAXPEAUtagSTATDATA@@@Z; PDB internal.
inline void global_UtReleaseStatData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B78U)));
    target(p0);
}

// RVA 0x6C90; ?Initialize@ClipboardBrokerFactory@@CAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardBrokerFactory_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C90U)));
    return target();
}

// RVA 0x6DC4; ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Git_Acquire(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DC4U)));
    return target(self);
}

// RVA 0x6E60; ?InternalRelease@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IGlobalInterfaceTable__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E60U)));
    return target(self);
}

// RVA 0x6EA0; ?QueryInterface@CClipDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EA0U)));
    return target(self, p0, p1);
}

// RVA 0x6FA0; ?Empty@CCacheStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_Empty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FA0U)));
    return target(self);
}

// RVA 0x6FCC; ?SaveUnicodeAsAnsi@@YAJPEAUIStream@@PEAGGPEADG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SaveUnicodeAsAnsi(void* p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FCCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7124; ?CreateActiveObjectMoniker@@YAJAEBU_GUID@@PEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateActiveObjectMoniker(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7124U)));
    return target(p0, p1);
}

// RVA 0x73B0; ?Create@CItemMoniker@@SAPEAV1@PEBG0@Z; PDB internal.
[[nodiscard]] inline void* CItemMoniker_Create(const void* p0, const void* p1) {
    using Fn = void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73B0U)));
    return target(p0, p1);
}

// RVA 0x7520; ?GetComparisonData@CItemMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7520U)));
    return target(self, p0, p1, p2);
}

// RVA 0x75E0; ?GetTimeOfLastChange@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7670; ?GetSizeMax@CItemMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7670U)));
    return target(self, p0);
}

// RVA 0x76D0; ?Save@CItemMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76D0U)));
    return target(self, p0, p1);
}

// RVA 0x7750; ?GetClassID@CItemMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7750U)));
    return target(self, p0);
}

// RVA 0x7790; ?QueryInterface@CItemMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7790U)));
    return target(self, p0, p1);
}

// RVA 0x7808; ?Initialize@CItemMoniker@@AEAAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Initialize(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7808U)));
    return target(self, p0, p1);
}

// RVA 0x78D0; ?Initialize@CItemMoniker@@AEAAXPEAGGPEADG0G1G@Z; PDB internal.
inline void CItemMoniker_Initialize_2(void* self, void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, void* p4, std::uint16_t p5, void* p6, std::uint16_t p7) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78D0U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x794C; ?UnInit@CItemMoniker@@AEAAXXZ; PDB internal.
inline void CItemMoniker_UnInit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x794CU)));
    target(self);
}

// RVA 0x7A2C; ?OpenClassesRootSpecial@CEnumClassesOfCategories@@AEAAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_OpenClassesRootSpecial(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A2CU)));
    return target(self, p0, p1);
}

// RVA 0x7B48; ?DecideToUseMergedHive@CEnumClassesOfCategories@@AEAAJPEAUHKEY__@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_DecideToUseMergedHive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B48U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CB4; ?OpenKeyFromUserHive@CEnumClassesOfCategories@@AEAAJPEAXPEBGKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_OpenKeyFromUserHive(void* self, void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CB4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7E70; ?Next@CEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FF0; ?Release@CEnumClassesOfCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumClassesOfCategories_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FF0U)));
    return target(self);
}

// RVA 0x8020; ?QueryInterface@CEnumClassesOfCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8020U)));
    return target(self, p0, p1);
}

// RVA 0x809C; ?Initialize@CEnumClassesOfCategories@@QEAAJKQEBU_GUID@@K0PEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Initialize(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x809CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8200; ?IsClassOfCategoriesEx@CComCat@@SAJPEAUHKEY__@@PEAGKQEBU_GUID@@K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_IsClassOfCategoriesEx(void* p0, void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8200U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8708; ?wGUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8708U)));
    return target(p0, p1);
}

// RVA 0x8750; ?CComCatCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CComCatCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8750U)));
    return target(p0, p1, p2);
}

// RVA 0x8840; ?IsClassOfCategories@CComCat@@UEAAJAEBU_GUID@@KQEBU2@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_IsClassOfCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8840U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x89B0; ?EnumClassesOfCategories@CComCat@@UEAAJKQEBU_GUID@@K0PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumClassesOfCategories(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89B0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8B60; ?Release@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CComCat_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B60U)));
    return target(self);
}

// RVA 0x8BB0; ?AddRef@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CComCat_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BB0U)));
    return target(self);
}

// RVA 0x8C00; ?QueryInterface@CComCat@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C00U)));
    return target(self, p0, p1);
}

// RVA 0x8C68; ?Initialize@CComCat@@AEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_Initialize(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C68U)));
    return target(self, p0);
}

// RVA 0x8D60; ?Release@CInnerUnk@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInnerUnk_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D60U)));
    return target(self);
}

// RVA 0x8DB0; ?AddRef@CInnerUnk@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInnerUnk_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DB0U)));
    return target(self);
}

// RVA 0x8DE0; ?QueryInterface@CInnerUnk@CComCat@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInnerUnk_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE0U)));
    return target(self, p0, p1);
}

// RVA 0x8EC0; ?Release@CStdClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CStdClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EC0U)));
    return target(self);
}

// RVA 0x8EF0; ?CreateInstance@CStdClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStdClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FD0; ?QueryInterface@CStdClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStdClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FD0U)));
    return target(self, p0, p1);
}

// RVA 0x9030; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_ee2b498102f3e6fe(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9030U)));
    return target(self);
}

// RVA 0x90A0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_b20eca9c20c14b52(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90A0U)));
    return target(self, p0, p1);
}

// RVA 0x90AC; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_526629a24c54bfdc(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90ACU)));
    return target(p0, p1, p2);
}

// RVA 0x91B0; ?RemoveClipboardDataObject@@YAJPEAUHWND__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemoveClipboardDataObject(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91B0U)));
    return target(p0, p1);
}

// RVA 0x9354; ?WriteAnsiStringStream@@YAJPEAUIStream@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteAnsiStringStream(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9354U)));
    return target(p0, p1, p2);
}

// RVA 0x9408; ?OpenSharedFileMapping@@YAPEAXPEAGKPEAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OpenSharedFileMapping(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9408U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x950C; ?Create@CRunningObjectTable@@SAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Create() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x950CU)));
    return target();
}

// RVA 0x9600; ?SetSize@CArrayFValue@@QEAAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArrayFValue_SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9600U)));
    return target(self, p0, p1);
}

// RVA 0x9884; ?Create@CPointerMoniker@@SAPEAV1@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* CPointerMoniker_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9884U)));
    return target(p0);
}

// RVA 0x98E0; ?Release@CPointerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPointerMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98E0U)));
    return target(self);
}

// RVA 0x9940; ?BindToObject@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9940U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9C84; ?UnAssignEndpointProperty@@YAJPEAUHWND__@@HPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnAssignEndpointProperty(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C84U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9DEC; ?GetCurrentApartmentId@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCurrentApartmentId() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DECU)));
    return target();
}

// RVA 0x9EA0; ?Write@CBaseMInterfacePointerMarshalingStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMInterfacePointerMarshalingStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA010; ?Read@CBaseMInterfacePointerMarshalingStream@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMInterfacePointerMarshalingStream_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA010U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA0DC; ?ClipboardUninitialize@@YAXXZ; PDB internal.
inline void global_ClipboardUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0DCU)));
    target();
}

// RVA 0xA2F0; ?Create@CCompositeMoniker@@SAPEAV1@PEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_Create(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2F0U)));
    return target(p0, p1);
}

// RVA 0xA3E0; ?ParseDisplayName@CClassMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA684; ?ParseClassID@@YAJPEBGPEAKPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseClassID(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA684U)));
    return target(p0, p1, p2);
}

// RVA 0xA6E0; ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wUUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E0U)));
    return target(p0, p1);
}

// RVA 0xA9AC; ?InitializeAndReadIsAppContainer@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeAndReadIsAppContainer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9ACU)));
    return target(p0);
}

// RVA 0xA9EC; ?RegisterOLEAtoms@@YAXXZ; PDB internal.
inline void global_RegisterOLEAtoms() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9ECU)));
    target();
}

// RVA 0xAD34; ?CheckUninitDde@@YAXH@Z; PDB internal.
inline void global_CheckUninitDde(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD34U)));
    target(p0);
}

// RVA 0xADB4; ?StringCat@@YAJPEAPEAGPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StringCat(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADB4U)));
    return target(p0, p1);
}

// RVA 0xAE6C; ?CleanupApartment@CRunningObjectTable@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_CleanupApartment(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE6CU)));
    return target(self, p0);
}

// RVA 0xAF00; ?GetObjectW@CRunningObjectTable@@UEAAJPEAUIMoniker@@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_GetObjectW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF00U)));
    return target(self, p0, p1);
}

// RVA 0xAF70; ?Register@CRunningObjectTable@@UEAAJKPEAUIUnknown@@PEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Register(void* self, std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB294; ?IsInScm@CRunningObjectTable@@QEAAHPEAU_MnkEqBuf@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IsInScm(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB294U)));
    return target(self, p0);
}

// RVA 0xB480; ?ClipboardProcessUninitialize@@YAXXZ; PE export.
inline void global_ClipboardProcessUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB480U)));
    target();
}

// RVA 0xB52C; ?Request@COleStaticMutexSem@@QEAAXPEBDK0@Z; PDB internal.
inline void COleStaticMutexSem_Request(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB52CU)));
    target(self, p0, p1, p2);
}

// RVA 0xB5A4; ?Release@COleStaticMutexSem@@QEAAXXZ; PDB internal.
inline void COleStaticMutexSem_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5A4U)));
    target(self);
}

// RVA 0xB5B8; ?Init@COleStaticMutexSem@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleStaticMutexSem_Init(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5B8U)));
    return target(self);
}

// RVA 0xB7C4; ?GetDragDropExtensionPoint@@YAJPEAPEAUIDragDropExtensionForOLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDragDropExtensionPoint(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7C4U)));
    return target(p0);
}

// RVA 0xB8F8; ?AssignDragDropEndpointProperty@@YAJPEAUHWND__@@PEAUIDropTarget@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignDragDropEndpointProperty(void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F8U)));
    return target(p0, p1, p2);
}

// RVA 0xB9A4; ??$AssignEndpointObject@VCPrivDragDrop@@@@YAJPEAUHWND__@@AEBU_GUID@@PEAVCPrivDragDrop@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignEndpointObject_class_CPrivDragDrop(void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBAD0; ?GetPropPtr@CEndPointAtom@@QEAAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* CEndPointAtom_GetPropPtr(void* self) {
    using Fn = const void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAD0U)));
    return target(self);
}

// RVA 0xBBDC; ?InternalDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBDCU)));
    return target(p0, p1, p2);
}

// RVA 0xBF20; ?IsOleInitialized@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOleInitialized() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF20U)));
    return target();
}

// RVA 0xBFA4; ?GetMonikerCompareBuffer@@YAJPEAUIMoniker@@PEAVCTmpMkEqBuf@@PEAU_FILETIME@@PEAPEAUtagInterfaceData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMonikerCompareBuffer(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFA4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC130; ?Release@CStmBufRead@@QEAAXXZ; PDB internal.
inline void CStmBufRead_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC130U)));
    target(self);
}

// RVA 0xC130; ?Release@CStmBufWrite@@QEAAXXZ; PDB internal.
inline void CStmBufWrite_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC130U)));
    target(self);
}

// RVA 0xC3C8; ?IsReduced@@YAHPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsReduced(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3C8U)));
    return target(p0);
}

// RVA 0xC404; ?GetMonikerType@@YAKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetMonikerType(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC404U)));
    return target(p0);
}

// RVA 0xC4F0; ?GetComparisonData@CCompositeMoniker@@EEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC5B0; ?Reduce@CCompositeMoniker@@EEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC7A0; ?BindToObject@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC960; ?Last@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_Last(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC960U)));
    return target(self);
}

// RVA 0xC9B4; ?AllButLast@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_AllButLast(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9B4U)));
    return target(self);
}

// RVA 0xCA20; ?QueryInterface@CCompositeMoniker@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA20U)));
    return target(self, p0, p1);
}

// RVA 0xCAB8; ?Initialize@CCompositeMoniker@@QEAAHPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Initialize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCAB8U)));
    return target(self, p0, p1);
}

// RVA 0xCC64; ?GetDisableAllForOle32@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableAllForOle32(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC64U)));
    return target(p0);
}

// RVA 0xCD04; ?wRegOpenClassKey@@YAJAEBU_GUID@@KPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegOpenClassKey(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD04U)));
    return target(p0, p1, p2);
}

// RVA 0xD170; ?MonikerDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MonikerDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD170U)));
    return target(p0, p1, p2);
}

// RVA 0xD1F0; ?IsCompositeMoniker@@YAPEAVCCompositeMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsCompositeMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD1F0U)));
    return target(p0);
}

// RVA 0xD250; ?QueryInterface@CMonikerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMonikerFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD250U)));
    return target(self, p0, p1);
}

// RVA 0xD328; ?BuildRotData@@YAJPEAUIBindCtx@@PEAUIMoniker@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildRotData(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD328U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xD3F0; ?ForOle32@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ForOle32(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD5D0; ?GetClassObject@CSessionMoniker@@UEAAJAEBU_GUID@@KK0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetClassObject(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD5D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xD7A0; ?GetComparisonData@CSessionMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD7A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xD7F0; ?IsSystemMoniker@CSessionMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD7F0U)));
    return target(self, p0);
}

// RVA 0xD810; ?ParseDisplayName@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD810U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xD8A0; ?ComposeWith@CSessionMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD8A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xD940; ?BindToObject@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD940U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDA20; ?QueryInterface@CSessionMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDA20U)));
    return target(self, p0, p1);
}

// RVA 0xDAD0; ?Release@CSessionMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSessionMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDAD0U)));
    return target(self);
}

// RVA 0xDAE0; ?Release@CBaseMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDAE0U)));
    return target(self);
}

// RVA 0xDB40; ?QueryInterface@CBaseMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB40U)));
    return target(self, p0, p1);
}

// RVA 0xDC30; ?Reduce@CBaseMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC30U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDC90; ?Release@CClassMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC90U)));
    return target(self);
}

// RVA 0xDCC0; ?GetComparisonData@CClassMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDCC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDD10; ?Reduce@CClassMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDD70; ?BindToObject@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDF90; ?AddRef@CClassMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDF90U)));
    return target(self);
}

// RVA 0xDFA0; ?QueryInterface@CClassMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFA0U)));
    return target(self, p0, p1);
}

// RVA 0xE0F0; ?QueryInterface@CPrivDragDrop@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE0F0U)));
    return target(self, p0, p1);
}

// RVA 0xE1F0; ?Release@CPrivDragDrop@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivDragDrop_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1F0U)));
    return target(self);
}

// RVA 0xE2D0; ?Release@CDAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDAHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2D0U)));
    return target(self);
}

// RVA 0xE2D0; ?Release@COAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COAHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2D0U)));
    return target(self);
}

// RVA 0xE2E0; ?SendOnDataChange@CDAHolder@@UEAAJPEAUIDataObject@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_SendOnDataChange(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE4F0; ?Advise@CDAHolder@@UEAAJPEAUIDataObject@@PEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_Advise(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4F0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xE770; ?Release@CBindCtx@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindCtx_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE770U)));
    return target(self);
}

// RVA 0xE8A0; ?QueryInterface@CBindCtx@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8A0U)));
    return target(self, p0, p1);
}

// RVA 0xE950; ?RevokeObjectParam@CBindCtx@@UEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RevokeObjectParam(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE950U)));
    return target(self, p0);
}

// RVA 0xEB60; ?GetObjectParam@CBindCtx@@UEAAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetObjectParam(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB60U)));
    return target(self, p0, p1);
}

// RVA 0xECA0; ?RegisterObjectParam@CBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RegisterObjectParam(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xECA0U)));
    return target(self, p0, p1);
}

// RVA 0xF050; ?GetRunningObjectTable@CBindCtx@@UEAAJPEAPEAUIRunningObjectTable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetRunningObjectTable(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF050U)));
    return target(self, p0);
}

// RVA 0xF090; ?GetBindOptions@CBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetBindOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF090U)));
    return target(self, p0);
}

// RVA 0xF100; ?SetBindOptions@CBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_SetBindOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF100U)));
    return target(self, p0);
}

// RVA 0xF170; ?RemoveAll@CMapKeyToValue@@QEAAXXZ; PDB internal.
inline void CMapKeyToValue_RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF170U)));
    target(self);
}

// RVA 0xF250; ?GetNextAssoc@CMapKeyToValue@@QEBAXPEAPEAXKPEAXPEAI1@Z; PDB internal.
inline void CMapKeyToValue_GetNextAssoc(const void* self, void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(const void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF250U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xF884; ?TryTypeLib@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryTypeLib(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF884U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xF910; ?QueryInterface@CAbstractMarshalingStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractMarshalingStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF910U)));
    return target(self, p0, p1);
}

// RVA 0xF9D0; ?TryInterfaceHelperForOle32@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryInterfaceHelperForOle32(const void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xFA74; ??9iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEBAHAEBV01@@Z; PDB internal.
[[nodiscard]] inline std::int32_t iterator_operator(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFA74U)));
    return target(self, p0);
}

// RVA 0xFAB0; ??4iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAAEAV01@AEBV01@@Z; PDB internal.
[[nodiscard]] inline void* iterator_operator_2(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFAB0U)));
    return target(self, p0);
}

// RVA 0xFAB0; ??4iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAAEAV01@AEBV01@@Z; PDB internal.
[[nodiscard]] inline void* iterator_operator_3(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFAB0U)));
    return target(self, p0);
}

// RVA 0xFB28; ??Eiterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAXH@Z; PDB internal.
inline void iterator_operator_4(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFB28U)));
    target(self, p0);
}

// RVA 0xFB28; ??Eiterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAXH@Z; PDB internal.
inline void iterator_operator_5(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFB28U)));
    target(self, p0);
}

// RVA 0xFB7C; ?CreateFromTypeInfo@Interceptor@@CAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_CreateFromTypeInfo(const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFB7CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xFC60; ?InnerRelease@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFC60U)));
    return target(self);
}

// RVA 0xFCB8; ?InitUsingTypeInfo@Interceptor@@AEAAJAEBU_GUID@@PEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_InitUsingTypeInfo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFCB8U)));
    return target(self, p0, p1);
}

// RVA 0x10050; ?InnerAddRef@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10050U)));
    return target(self);
}

// RVA 0x10108; ??$Release@UMD_INTERFACE@@@@YAXAEAPEAUMD_INTERFACE@@@Z; PDB internal.
inline void global_Release_struct_MD_INTERFACE(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10108U)));
    target(p0);
}

// RVA 0x10130; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10130U)));
    target(p0);
}

// RVA 0x10170; ??$Release@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@@Z; PDB internal.
inline void global_Release_struct_ICallFrameEvents(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10170U)));
    target(p0);
}

// RVA 0x10170; ??$Release@UICallInterceptor@@@@YAXAEAPEAUICallInterceptor@@@Z; PDB internal.
inline void global_Release_struct_ICallInterceptor(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10170U)));
    target(p0);
}

// RVA 0x10170; ??$Release@UITypeInfo@@@@YAXAEAPEAUITypeInfo@@@Z; PDB internal.
inline void global_Release_struct_ITypeInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10170U)));
    target(p0);
}

// RVA 0x10170; ??$Release@UIUnknown@@@@YAXAEAPEAUIUnknown@@@Z; PDB internal.
inline void global_Release_struct_IUnknown(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10170U)));
    target(p0);
}

// RVA 0x101BC; ?GetInterfaceHelperClsid@@YAJAEBU_GUID@@PEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetInterfaceHelperClsid(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x101BCU)));
    return target(p0, p1, p2);
}

// RVA 0x103E0; ?CanBeAgedOut@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__CanBeAgedOut(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103E0U)));
    return target(self, p0);
}

// RVA 0x103E0; ?CanBeAgedOut@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__CanBeAgedOut(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103E0U)));
    return target(self, p0);
}

// RVA 0x1040C; ?AddToCache@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAJPEAV?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1040CU)));
    return target(self, p0);
}

// RVA 0x104C4; ?Release@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__Release(void* self, std::int32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104C4U)));
    return target(self, p0);
}

// RVA 0x10570; ?GetVtbl@@YAJPEAUITypeInfo@@AEBU_GUID@@PEAPEAUTYPEINFOVTBL@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetVtbl(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10570U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10840; ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER__e9e4379c574b80e9(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10840U)));
    return target(self);
}

// RVA 0x10840; ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP__2e8f477d4a0f846f(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10840U)));
    return target(self);
}

// RVA 0x109A0; ?InitMetaDataCache@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitMetaDataCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x109A0U)));
    return target();
}

// RVA 0x10A50; ?InitTypeInfoCache@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitTypeInfoCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10A50U)));
    return target();
}

// RVA 0x10C50; ?FInit@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C50U)));
    return target(self);
}

// RVA 0x10CAC; ?Shutdown@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__Shutdown(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10CACU)));
    target(self);
}

// RVA 0x10E98; ?AgeOutEntries@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__AgeOutEntries(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E98U)));
    target(self);
}

// RVA 0x11154; ?FindExisting@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAJAEBU_GUID@@PEAPEAUINTERFACE_HELPER_CLSID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11154U)));
    return target(self, p0, p1);
}

// RVA 0x11220; ?FInit@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_TYPEINFOVTBL__FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11220U)));
    return target(self);
}

// RVA 0x1127C; ?FindExisting@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAJAEBU_GUID@@PEAPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_TYPEINFOVTBL__FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1127CU)));
    return target(self, p0, p1);
}

// RVA 0x1133C; ?Shutdown@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_TYPEINFOVTBL__Shutdown(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1133CU)));
    target(self);
}

// RVA 0x11530; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11530U)));
    return target(self);
}

// RVA 0x11570; ?First@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAA?AViterator@1@XZ; PDB internal.
[[nodiscard]] inline void* MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11570U)));
    return target(self);
}

// RVA 0x115B8; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115B8U)));
    target(self);
}

// RVA 0x115B8; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115B8U)));
    target(self);
}

// RVA 0x115DC; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115DCU)));
    return target(self, p0);
}

// RVA 0x115DC; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115DCU)));
    return target(self, p0);
}

// RVA 0x115FC; ?First@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAA?AViterator@1@XZ; PDB internal.
[[nodiscard]] inline void* MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115FCU)));
    return target(self);
}

// RVA 0x11644; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11644U)));
    return target(self, p0, p1);
}

// RVA 0x11710; ?ReleaseLock@XSLOCK@@QEAAXXZ; PDB internal.
inline void XSLOCK_ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11710U)));
    target(self);
}

// RVA 0x1179C; ?LockExclusive@XSLOCK@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t XSLOCK_LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1179CU)));
    return target(self, p0);
}

// RVA 0x11824; ?LockShared@XSLOCK@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t XSLOCK_LockShared(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11824U)));
    return target(self, p0);
}

// RVA 0x118E4; ?StringFromGuid@@YAXAEBU_GUID@@PEAG@Z; PDB internal.
inline void global_StringFromGuid(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x118E4U)));
    target(p0, p1);
}

// RVA 0x11A10; ?GetTypeInfoFromIID@@YAJAEBU_GUID@@PEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTypeInfoFromIID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11A10U)));
    return target(p0, p1);
}

// RVA 0x11D9C; ?Init@SysInfo@@SAJPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_Init(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D9CU)));
    return target(p0);
}

// RVA 0x12008; ??9iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEBAHAEBV01@@Z; PDB internal.
[[nodiscard]] inline std::int32_t iterator_operator_6(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12008U)));
    return target(self, p0);
}

// RVA 0x12050; ?INIT_DISABLED_FEATURES@DISABLED_FEATURES@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_INIT_DISABLED_FEATURES(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12050U)));
    return target(p0, p1, p2);
}

// RVA 0x12138; ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_a58c4261ba75c965(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12138U)));
    target(self, p0);
}

// RVA 0x12138; ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__46bc774fd0ecf34f(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12138U)));
    target(self, p0);
}

// RVA 0x12178; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_3567a800aae976e8(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12178U)));
    target(self, p0, p1, p2);
}

// RVA 0x12248; ?find@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_ed7323184571de22(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12248U)));
    return target(self, p0, p1);
}

// RVA 0x122A4; ?find@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__8ca876f0c684738c(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122A4U)));
    return target(self, p0, p1);
}

// RVA 0x12394; ?FreeTypeInfoCache@@YAXXZ; PDB internal.
inline void global_FreeTypeInfoCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12394U)));
    target();
}

// RVA 0x1241C; ?ClipboardInitializeWindow@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ClipboardInitializeWindow() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1241CU)));
    return target();
}

// RVA 0x124E0; ?OleOpenClipboard@@YAJPEAUHWND__@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleOpenClipboard(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124E0U)));
    return target(p0, p1);
}

// RVA 0x12604; ?CreateWrapperClipDataObjectFromFormatsArray@@YAJPEAPEAUIDataObject@@_NPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateWrapperClipDataObjectFromFormatsArray(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12604U)));
    return target(p0, p1, p2);
}

// RVA 0x12698; ?Create@CClipDataObject@@SAJPEAUFORMATETCDATAARRAY@@_NPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_Create(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12698U)));
    return target(p0, p1, p2);
}

// RVA 0x12834; ?CallerCanAccessClipboardData@@YAJPEAUIDataObject@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CallerCanAccessClipboardData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12834U)));
    return target(p0, p1);
}

// RVA 0x1288C; ?GetClipDataObjectFromTLS@@YAXPEAPEAUIDataObject@@@Z; PDB internal.
inline void global_GetClipDataObjectFromTLS(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1288CU)));
    target(p0);
}

// RVA 0x1292C; ?InternalRelease@CClipDataObject@@AEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1292CU)));
    return target(self);
}

// RVA 0x12980; ?Release@CClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12980U)));
    return target(self);
}

// RVA 0x129E0; ?AddRef@CClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129E0U)));
    return target(self);
}

// RVA 0x12C18; ?OleGetClipboardInternal@@YAJPEAPEAUIDataObject@@PEBG_NPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleGetClipboardInternal(void* p0, const void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C18U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12C70; ?SetClipDataObjectInTLS@@YAXPEAUIDataObject@@K@Z; PDB internal.
inline void global_SetClipDataObjectInTLS(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C70U)));
    target(p0, p1);
}

// RVA 0x12DC8; ?InitializeTracing@@YAXPEBG@Z; PDB internal.
inline void global_InitializeTracing(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DC8U)));
    target(p0);
}

// RVA 0x13054; ?IsCurrentBinaryEnabledForTracing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsCurrentBinaryEnabledForTracing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13054U)));
    return target();
}

// RVA 0x13154; ?_RegisterClipFormat@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global__RegisterClipFormat(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13154U)));
    return target(p0);
}

// RVA 0x13244; ?UninitializeTracing@@YAXPEBG@Z; PDB internal.
inline void global_UninitializeTracing(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13244U)));
    target(p0);
}

// RVA 0x13408; ?_PictFreeLibraries@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFreeLibraries() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13408U)));
    return target();
}

// RVA 0x134D0; ?VerifyThreadId@CThreadCheck@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CThreadCheck_VerifyThreadId(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134D0U)));
    return target(self);
}

// RVA 0x13524; ?MnkUnicodeToMulti@@YAJPEAGGAEAPEADAEAGAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MnkUnicodeToMulti(void* p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13524U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x138B0; ?Unadvise@COAHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x138B0U)));
    return target(self, p0);
}

// RVA 0x13950; ?Advise@COAHolder@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13950U)));
    return target(self, p0, p1);
}

// RVA 0x13B34; ?SafeReleaseAndNULL@@YAXPEAPEAUIUnknown@@@Z; PDB internal.
inline void global_SafeReleaseAndNULL(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13B34U)));
    target(p0);
}

// RVA 0x13B70; ?SafeRelease@CSafeRefCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSafeRefCount_SafeRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13B70U)));
    return target(self);
}

// RVA 0x13C18; ?IsTokenAppContainer@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTokenAppContainer(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13C18U)));
    return target(p0, p1);
}

// RVA 0x13CD0; ?SuspendImpersonate@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SuspendImpersonate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13CD0U)));
    return target(p0);
}

// RVA 0x13DF0; ?Release@CMarshalImplPStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMarshalImplPStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13DF0U)));
    return target(self);
}

// RVA 0x13DF0; ?Release@CTrackingCompositeMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingCompositeMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13DF0U)));
    return target(self);
}

// RVA 0x13DF0; ?Release@CTrackingFileMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingFileMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13DF0U)));
    return target(self);
}

// RVA 0x13E30; ?MarshalInterface@CMarshalImplPStream@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13E30U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x13F10; ?GetMarshalSizeMax@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13F10U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x14010; ?GetUnmarshalClass@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14010U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x14068; ?DupWCHARString@@YAJPEBGAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DupWCHARString(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14068U)));
    return target(p0, p1, p2);
}

// RVA 0x14120; ?SetOleautModule@@YAXPEAUHINSTANCE__@@@Z; PE export.
inline void global_SetOleautModule(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14120U)));
    target(p0);
}

// RVA 0x14140; ?UtCopyFormatEtc@@YAHPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCopyFormatEtc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14140U)));
    return target(p0, p1);
}

// RVA 0x14180; ?CharUpperStub@@YAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_CharUpperStub(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14180U)));
    return target(p0);
}

// RVA 0x141F0; ?IsUserHiveOK@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUserHiveOK(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x141F0U)));
    return target(p0, p1);
}

// RVA 0x1431C; ?FInit@CMutexSem2@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMutexSem2_FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1431CU)));
    return target(self);
}

// RVA 0x1431C; ?FInit@XLOCK@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t XLOCK_FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1431CU)));
    return target(self);
}

// RVA 0x14350; ?InnerAddRef@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14350U)));
    return target(self);
}

// RVA 0x14390; ?Release@CAbstractStream@@MEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAbstractStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14390U)));
    return target(self);
}

// RVA 0x144FC; ?InternalRelease@?$ComPtr@UIDataObject@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDataObject__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x144FCU)));
    return target(self);
}

// RVA 0x145A0; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_d12d29952ac50729(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145A0U)));
    return target(self);
}

// RVA 0x145D0; ?AddRef@CPicture@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPicture_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145D0U)));
    return target(self);
}

// RVA 0x145F0; ?AddRef@CFont@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFont_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145F0U)));
    return target(self);
}

// RVA 0x14660; ?RevokeHelper@CRunningObjectTable@@AEAAJKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_RevokeHelper(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14660U)));
    return target(self, p0, p1);
}

// RVA 0x148F0; ?GetTimeOfLastChange@CRunningObjectTable@@UEAAJPEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_GetTimeOfLastChange(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x148F0U)));
    return target(self, p0, p1);
}

// RVA 0x14900; ?Revoke@CRunningObjectTable@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Revoke(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14900U)));
    return target(self, p0);
}

// RVA 0x14960; ?Release@CCacheViewImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheViewImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14960U)));
    return target(self);
}

// RVA 0x149B0; ?GetExtent@CCacheViewImpl@COleCache@@UEAAJKJPEAUtagDVTARGETDEVICE@@PEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetExtent(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x149B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x14A40; ?GetAdvise@CCacheViewImpl@COleCache@@UEAAJPEAK0PEAPEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetAdvise(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14A40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x14AE0; ?SetAdvise@CCacheViewImpl@COleCache@@UEAAJKKPEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_SetAdvise(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14AE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x14CF0; ?AddRef@CCacheViewImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheViewImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14CF0U)));
    return target(self);
}

// RVA 0x14D90; ?GetComparisonData@CFileMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x14E58; ?ValidateAnsiPath@CFileMoniker@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ValidateAnsiPath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E58U)));
    return target(self);
}

// RVA 0x14FD0; ?GetDisplayName@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14FD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x150AC; ?GenerateDisplayName@CFileMoniker@@QEAAJKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GenerateDisplayName(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x150ACU)));
    return target(self, p0, p1);
}

// RVA 0x15114; ?GetDisplayNameLength@CFileMoniker@@QEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetDisplayNameLength(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15114U)));
    return target(self, p0);
}

// RVA 0x151C0; ?GetTimeOfLastChange@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x15390; ?Reduce@CFileMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15390U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x15460; ?GetSizeMax@CFileMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15460U)));
    return target(self, p0);
}

// RVA 0x15510; ?Save@CFileMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15510U)));
    return target(self, p0, p1);
}

// RVA 0x15670; ?GetClassID@CFileMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15670U)));
    return target(self, p0);
}

// RVA 0x156B0; ?QueryInterface@CFileMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156B0U)));
    return target(self, p0, p1);
}

// RVA 0x1575C; ?Initialize@CFileMoniker@@AEAAHGPEBGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Initialize(void* self, std::uint16_t p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1575CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x15834; ?Initialize@CFileMoniker@@AEAAHGPEADGPEAGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Initialize_2(void* self, std::uint16_t p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15834U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x15AE0; ?Release@CCacheUnkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheUnkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15AE0U)));
    return target(self);
}

// RVA 0x15B20; ?QueryInterface@CCacheUnkImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheUnkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15B20U)));
    return target(self, p0, p1);
}

// RVA 0x15C70; ?Release@CPrivUnknown@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C70U)));
    return target(self);
}

// RVA 0x15C80; ?QueryInterface@CPrivUnknown@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivUnknown_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C80U)));
    return target(self, p0, p1);
}

// RVA 0x15F28; ?UtGetIconData@@YAJPEAUIDataObject@@AEBU_GUID@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetIconData(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F28U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1615C; ?HIconAndSourceFromClass@@YAPEAUHICON__@@AEBU_GUID@@PEAGKPEAI@Z; PDB internal.
[[nodiscard]] inline void* global_HIconAndSourceFromClass(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1615CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x161CC; ?FIconFileFromClass@@YAHAEBU_GUID@@PEAGIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FIconFileFromClass(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161CCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16C38; ?IconLabelTextOut@@YAXPEAUHDC__@@PEAUHFONT__@@HHIPEAUtagRECT@@PEBD@Z; PDB internal.
inline void global_IconLabelTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, const void* p6) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C38U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x16E94; ?wBindIfRunning@@YAXPEAUIUnknown@@@Z; PDB internal.
inline void global_wBindIfRunning(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E94U)));
    target(p0);
}

// RVA 0x16EDC; ?OleLoadWithoutBinding@@YAJPEAUIStorage@@HAEBU_GUID@@PEAUIOleClientSite@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleLoadWithoutBinding(void* p0, std::int32_t p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16EDCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x17290; ?StRead@@YAJPEAUIStream@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StRead(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17290U)));
    return target(p0, p1, p2);
}

// RVA 0x17468; ?UtGetUNICODEData@@YAJKPEADPEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetUNICODEData(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17468U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x17520; ?Release@CDefClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17520U)));
    return target(self);
}

// RVA 0x17520; ?Release@CInterfaceFromWindowProp@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInterfaceFromWindowProp_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17520U)));
    return target(self);
}

// RVA 0x17580; ?CreateInstance@CDefClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17580U)));
    return target(self, p0, p1, p2);
}

// RVA 0x17660; ?wValidateFormatEtc@@YAJKPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateFormatEtc(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17660U)));
    return target(p0, p1, p2);
}

// RVA 0x176BC; ?UtQueryPictFormat@@YAHPEAUIDataObject@@PEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtQueryPictFormat(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x176BCU)));
    return target(p0, p1);
}

// RVA 0x179C4; ?WriteCompObjStm@@YAJPEAUIStorage@@PEAVCompObjStmData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteCompObjStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x179C4U)));
    return target(p0, p1);
}

// RVA 0x17B68; ?ANSIStrToStm@@YAJAEAVCStmBufWrite@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ANSIStrToStm(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B68U)));
    return target(p0, p1);
}

// RVA 0x17BDC; ?Write@CStmBufWrite@@QEAAJPEBXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_Write(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17BDCU)));
    return target(self, p0, p1);
}

// RVA 0x17C64; ?CreateStream@CStmBufWrite@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_CreateStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C64U)));
    return target(self, p0, p1);
}

// RVA 0x17CD4; ?Flush@CStmBufWrite@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_Flush(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17CD4U)));
    return target(self);
}

// RVA 0x17E94; ?ANSIStmToStr@@YAJAEAVCStmBufRead@@PEAPEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ANSIStmToStr(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E94U)));
    return target(p0, p1, p2);
}

// RVA 0x18118; ?ReadCompObjStm@@YAJPEAUIStorage@@PEAVCompObjStmData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadCompObjStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18118U)));
    return target(p0, p1);
}

// RVA 0x18324; ?Read@CStmBufRead@@QEAAJPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufRead_Read(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18324U)));
    return target(self, p0, p1);
}

// RVA 0x183F8; ?OpenStream@CStmBufRead@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufRead_OpenStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x183F8U)));
    return target(self, p0, p1);
}

// RVA 0x184CC; ?PutUNICODEUserType@@YAJPEAVCompObjStmData@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PutUNICODEUserType(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x184CCU)));
    return target(p0, p1);
}

// RVA 0x18538; ?PutUNICODEProgID@@YAJPEAVCompObjStmData@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PutUNICODEProgID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18538U)));
    return target(p0, p1);
}

// RVA 0x185A4; ?UtPutUNICODEData@@YAJKPEAGPEAPEADPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtPutUNICODEData(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185A4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x18CF4; ?UtDupString@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupString(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18CF4U)));
    return target(p0);
}

// RVA 0x18D20; ?UtDupPtr@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupPtr(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18D20U)));
    return target(p0, p1);
}

// RVA 0x190D8; ?SafeRelease@CRefExportCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRefExportCount_SafeRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x190D8U)));
    return target(self);
}

// RVA 0x19160; ?DecrementNestCount@CRefExportCount@@QEAAXXZ; PDB internal.
inline void CRefExportCount_DecrementNestCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19160U)));
    target(self);
}

// RVA 0x19404; ?CreateDataAdviseCache@CDataAdviseCache@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_CreateDataAdviseCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19404U)));
    return target(p0);
}

// RVA 0x194F4; ?Create@CDefObject@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@KPEAUIClassFactory@@@Z; PDB internal.
[[nodiscard]] inline void* CDefObject_Create(void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x194F4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19A60; ?CleanupFn@CDefObject@@EEAAXXZ; PDB internal.
inline void CDefObject_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A60U)));
    target(self);
}

// RVA 0x19BB0; ?GetClassBits@CDefObject@@AEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClassBits(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19BB0U)));
    return target(self, p0);
}

// RVA 0x19C70; ?SaveCompleted@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19C70U)));
    return target(self, p0);
}

// RVA 0x19D80; ?Save@CDefObject@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19D80U)));
    return target(self, p0, p1);
}

// RVA 0x19F10; ?Load@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19F10U)));
    return target(self, p0);
}

// RVA 0x1A090; ?InitNew@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A090U)));
    return target(self, p0);
}

// RVA 0x1A1E0; ?IsDirty@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A1E0U)));
    return target(self);
}

// RVA 0x1A2C0; ?GetClassID@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A2C0U)));
    return target(self, p0);
}

// RVA 0x1A320; ?LockRunning@CDefObject@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_LockRunning(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A320U)));
    return target(self, p0, p1);
}

// RVA 0x1A400; ?SetContainedObject@CDefObject@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetContainedObject(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A400U)));
    return target(self, p0);
}

// RVA 0x1A500; ?IsRunning@CDefObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A500U)));
    return target(self);
}

// RVA 0x1A5D0; ?Stop@CDefObject@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Stop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A5D0U)));
    return target(self);
}

// RVA 0x1A650; ?GetUserType@CDefObject@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A650U)));
    return target(self, p0, p1);
}

// RVA 0x1A780; ?GetUserClassID@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A780U)));
    return target(self, p0);
}

// RVA 0x1A880; ?GetMiscStatus@CDefObject@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A880U)));
    return target(self, p0, p1);
}

// RVA 0x1A9B0; ?Unadvise@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A9B0U)));
    return target(self, p0);
}

// RVA 0x1AA80; ?Advise@CDefObject@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AA80U)));
    return target(self, p0, p1);
}

// RVA 0x1ABC0; ?GetExtent@CDefObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ABC0U)));
    return target(self, p0, p1);
}

// RVA 0x1ACE0; ?GetClipboardData@CDefObject@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ACE0U)));
    return target(self, p0, p1);
}

// RVA 0x1ADC0; ?GetMoniker@CDefObject@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ADC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1AEC0; ?Close@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AEC0U)));
    return target(self, p0);
}

// RVA 0x1AFD0; ?SetHostNames@CDefObject@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AFD0U)));
    return target(self, p0, p1);
}

// RVA 0x1B170; ?SetClientSite@CDefObject@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B170U)));
    return target(self, p0);
}

// RVA 0x1B280; ?EnumFormatEtc@CDefObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B280U)));
    return target(self, p0, p1);
}

// RVA 0x1B360; ?GetData@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B360U)));
    return target(self, p0, p1);
}

// RVA 0x1B490; ?Release@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B490U)));
    return target(self);
}

// RVA 0x1B4D0; ?AddRef@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B4D0U)));
    return target(self);
}

// RVA 0x1B510; ?QueryInterface@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B510U)));
    return target(self, p0, p1);
}

// RVA 0x1B580; ?CreateDelegate@CDefObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_CreateDelegate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B580U)));
    return target(self);
}

// RVA 0x1B83C; ?DuSetClientSite@@YAJHPEAUIOleClientSite@@PEAPEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DuSetClientSite(std::int32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B83CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1B8F0; ?CleanupFn@COleCache@@EEAAXXZ; PDB internal.
inline void COleCache_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B8F0U)));
    target(self);
}

// RVA 0x1B96C; ?AspectsUpdated@COleCache@@AEAAXK@Z; PDB internal.
inline void COleCache_AspectsUpdated(void* self, std::uint32_t p0) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B96CU)));
    target(self, p0);
}

// RVA 0x1BA18; ?SaveTOC@COleCache@@AEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SaveTOC(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BA18U)));
    return target(self, p0, p1);
}

// RVA 0x1BB5C; ?Locate@COleCache@@AEAAPEAVCCacheNode@@KJPEAUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline void* COleCache_Locate(void* self, std::uint32_t p0, std::int32_t p1, void* p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BB5CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x1BC3C; ?Locate@COleCache@@AEAAPEAVCCacheNode@@PEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* COleCache_Locate_2(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BC3CU)));
    return target(self, p0, p1);
}

// RVA 0x1BD50; ?SaveCompleted@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BD50U)));
    return target(self, p0);
}

// RVA 0x1BE30; ?Save@COleCache@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BE30U)));
    return target(self, p0, p1);
}

// RVA 0x1BF60; ?Load@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BF60U)));
    return target(self, p0);
}

// RVA 0x1C120; ?InitNew@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C120U)));
    return target(self, p0);
}

// RVA 0x1C210; ?IsDirty@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C210U)));
    return target(self);
}

// RVA 0x1C290; ?SetData@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C290U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1C470; ?Cache@COleCache@@UEAAJPEAUtagFORMATETC@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Cache(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C470U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1C788; ?FindObjectFormat@COleCache@@AEAAXPEAUIStorage@@@Z; PDB internal.
inline void COleCache_FindObjectFormat(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C788U)));
    target(self, p0);
}

// RVA 0x1C914; ?UpdateCacheNodeForNative@COleCache@@AEAAPEAVCCacheNode@@XZ; PDB internal.
[[nodiscard]] inline void* COleCache_UpdateCacheNodeForNative(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C914U)));
    return target(self);
}

// RVA 0x1CA1C; ?GetExtent@COleCache@@QEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CA1CU)));
    return target(self, p0, p1);
}

// RVA 0x1CB40; ?Release@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleCache_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CB40U)));
    return target(self);
}

// RVA 0x1CB90; ?AddRef@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleCache_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CB90U)));
    return target(self);
}

// RVA 0x1CBE0; ?QueryInterface@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CBE0U)));
    return target(self, p0, p1);
}

// RVA 0x1CFA8; ?GetNext@?$CArray@VCCacheNode@@@@QEAAPEAVCCacheNode@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CCacheNode__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CFA8U)));
    return target(self, p0);
}

// RVA 0x1D01C; ?GetItem@?$CArray@VCCacheNode@@@@QEAAPEAVCCacheNode@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CCacheNode__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D01CU)));
    return target(self, p0);
}

// RVA 0x1D048; ?AddItem@?$CArray@VCCacheNode@@@@QEAAKAEBVCCacheNode@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CCacheNode__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D048U)));
    return target(self, p0);
}

// RVA 0x1D234; ?AddReservedItem@?$CArray@VCCacheNode@@@@QEAAHAEBVCCacheNode@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__AddReservedItem(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D234U)));
    return target(self, p0, p1);
}

// RVA 0x1D3AC; ?Release@?$CArray@VCCacheNode@@@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CCacheNode__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D3ACU)));
    return target(self);
}

// RVA 0x1D400; ?GetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D400U)));
    return target(self, p0, p1);
}

// RVA 0x1D4D8; ?UtRemoveExtraOlePresStreams@@YAXPEAUIStorage@@H@Z; PDB internal.
inline void global_UtRemoveExtraOlePresStreams(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D4D8U)));
    target(p0, p1);
}

// RVA 0x1D570; ?UtGetPresStreamName@@YAXPEAGH@Z; PDB internal.
inline void global_UtGetPresStreamName(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D570U)));
    target(p0, p1);
}

// RVA 0x1D638; ?CreateOlePresObj@CCacheNode@@AEAAJPEAPEAUIOlePresObj@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_CreateOlePresObj(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D638U)));
    return target(self, p0, p1);
}

// RVA 0x1D7AC; ?SetDataWDO@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HAEAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D7ACU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1D89C; ?SetStg@CCacheNode@@QEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetStg(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D89CU)));
    return target(self, p0);
}

// RVA 0x1D8B8; ?GetExtent@CCacheNode@@QEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D8B8U)));
    return target(self, p0, p1);
}

// RVA 0x1D958; ?GetData@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D958U)));
    return target(self, p0, p1);
}

// RVA 0x1DACC; ?Save@CCacheNode@@QEAAJPEAUIStorage@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DACCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x1DD30; ??4CCacheNode@@QEAAAEBV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline const void* CCacheNode_operator(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DD30U)));
    return target(self, p0);
}

// RVA 0x1DE40; ?GetExtent@CMfObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DE40U)));
    return target(self, p0, p1);
}

// RVA 0x1DEB0; ?DiscardHPRES@CMfObject@@UEAAXXZ; PDB internal.
inline void CMfObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DEB0U)));
    target(self);
}

// RVA 0x1DEE0; ?IsBlank@CMfObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DEE0U)));
    return target(self);
}

// RVA 0x1DEF0; ?Save@CMfObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DEF0U)));
    return target(self, p0);
}

// RVA 0x1DFB0; ?CleanStack@CMfObject@@AEAAXXZ; PDB internal.
inline void CMfObject_CleanStack(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DFB0U)));
    target(self);
}

// RVA 0x1E010; ?PopDc@CMfObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_PopDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E010U)));
    return target(self);
}

// RVA 0x1E08C; ?PushDc@CMfObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_PushDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E08CU)));
    return target(self);
}

// RVA 0x1E0FC; ?SetPictExt@CMfObject@@AEAAXPEAUHDC__@@HH@Z; PDB internal.
inline void CMfObject_SetPictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E0FCU)));
    target(self, p0, p1, p2);
}

// RVA 0x1E1E8; ?SetPictOrg@CMfObject@@AEAAXPEAUHDC__@@HHH@Z; PDB internal.
inline void CMfObject_SetPictOrg(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E1E8U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x1E248; ?CallbackFuncForDraw@CMfObject@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_CallbackFuncForDraw(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E248U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1E558; ?ChangeData@CMfObject@@AEAAJPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E558U)));
    return target(self, p0, p1);
}

// RVA 0x1E670; ?SetDataWDO@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E670U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1E6F0; ?GetDataHere@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E6F0U)));
    return target(self, p0, p1);
}

// RVA 0x1E7A0; ?GetData@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E7A0U)));
    return target(self, p0, p1);
}

// RVA 0x1E850; ?Release@CMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMfObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E850U)));
    return target(self);
}

// RVA 0x1E8A8; ?UtGetHMFPICT@@YAPEAXPEAUHMETAFILE__@@HKK@Z; PDB internal.
[[nodiscard]] inline void* global_UtGetHMFPICT(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E8A8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1E940; ?VerifyStructFromHGlobal@@YAJGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifyStructFromHGlobal(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E940U)));
    return target(p0, p1);
}

// RVA 0x1E98C; ?UtHMFToMFStm@@YAJPEAPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHMFToMFStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E98CU)));
    return target(p0, p1, p2);
}

// RVA 0x1EA6C; ?StSetSize@@YAJPEAUIStream@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSetSize(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EA6CU)));
    return target(p0, p1, p2);
}

// RVA 0x1EC74; ?wCoIsOle1Class@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoIsOle1Class(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EC74U)));
    return target(p0);
}

// RVA 0x1EDD4; ?UtDupGlobal@@YAPEAXPEAXI@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupGlobal(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EDD4U)));
    return target(p0, p1);
}

// RVA 0x1EE8C; ?UtHMFToPlaceableMFStm@@YAJPEAPEAXKJJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHMFToPlaceableMFStm(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EE8CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1EF90; ?IsSameAsObjectFormatEtc@@YAJPEAUtagFORMATETC@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSameAsObjectFormatEtc(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EF90U)));
    return target(p0, p1);
}

// RVA 0x1EFD4; ?UtWriteOlePresStmHeader@@YAJPEAUIStream@@PEAUtagFORMATETC@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtWriteOlePresStmHeader(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EFD4U)));
    return target(p0, p1, p2);
}

// RVA 0x1F2B8; ?OleGetClipboardData@CClipDataObject@@AEAAJIPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_OleGetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F2B8U)));
    return target(self, p0, p1);
}

// RVA 0x1F380; ?GetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F380U)));
    return target(self, p0, p1);
}

// RVA 0x1F8CC; ?GetFormatEtcDataArray@CClipDataObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetFormatEtcDataArray(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F8CCU)));
    return target(self);
}

// RVA 0x1FAC4; ?CanRetrieveOle2FromOle1@@YAHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CanRetrieveOle2FromOle1(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FAC4U)));
    return target(p0);
}

// RVA 0x1FC30; ?CreateInstance@CFileMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FC30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1FE80; ?Create@CFileMoniker@@SAPEAV1@PEBGGG@Z; PDB internal.
[[nodiscard]] inline void* CFileMoniker_Create(const void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = void* (*)(const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FE80U)));
    return target(p0, p1, p2);
}

// RVA 0x1FFF8; ?ExpandUNCName@@YAJPEAGPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExpandUNCName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FFF8U)));
    return target(p0, p1, p2);
}

// RVA 0x200A4; ?IsAbsoluteNonUNCPath@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsAbsoluteNonUNCPath(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x200A4U)));
    return target(p0);
}

// RVA 0x20130; ?Save@CExtentList@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20130U)));
    return target(self, p0);
}

// RVA 0x201B0; ?AddExtent@CExtentList@@QEAAJPEBU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_AddExtent(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x201B0U)));
    return target(self, p0);
}

// RVA 0x20234; ?Ole232DllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole232DllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20234U)));
    return target(p0, p1, p2);
}

// RVA 0x20308; ?CopyPathToUnicodeExtent@@YAJPEAGKAEAPEAU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyPathToUnicodeExtent(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20308U)));
    return target(p0, p1, p2);
}

// RVA 0x203A4; ?IsFileMoniker@@YAPEAVCFileMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsFileMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x203A4U)));
    return target(p0);
}

// RVA 0x20470; ?ReadStorageProperties@@YAJPEAUIStorage@@PEAU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_ReadStorageProperties(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20470U)));
    return target(p0, p1);
}

// RVA 0x2054C; ?IsUIAccessToken@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUIAccessToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2054CU)));
    return target(p0, p1);
}

// RVA 0x205A8; ?GetDisableDispatch@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableDispatch(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x205A8U)));
    return target(p0);
}

// RVA 0x205F8; ?CreateInstance@?$GenericInstantiator@UDISPATCH_INTERCEPTOR@@@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t GenericInstantiator_struct_DISPATCH_INTERCEPTOR__CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x205F8U)));
    return target(p0, p1, p2);
}

// RVA 0x206EC; ?ForTypeInfo@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ForTypeInfo(const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x206ECU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x207C8; ?TryInterfaceHelper@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryInterfaceHelper(const void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x207C8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2091C; ?GetDisableAll@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableAll(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2091CU)));
    return target(p0);
}

// RVA 0x2096C; ?SanityCheck@@YAJPEBUtagCInterfaceStubHeader@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SanityCheck(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2096CU)));
    return target(p0, p1);
}

// RVA 0x20988; ?Init@CallFrame@@QEAAXPEAXPEAUMD_METHOD@@PEAVInterceptor@@@Z; PDB internal.
inline void CallFrame_Init(void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20988U)));
    target(self, p0, p1, p2);
}

// RVA 0x209D4; ?MemoryIncrement@CallFrame@@QEAAPEAEPEAEPEBEH@Z; PDB internal.
[[nodiscard]] inline void* CallFrame_MemoryIncrement(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x209D4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x20B60; ?WalkWorker@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_WalkWorker(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20B60U)));
    target(self, p0, p1);
}

// RVA 0x21250; ?GetIIDAndMethod@CallFrame@@UEAAJPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21250U)));
    return target(self, p0, p1);
}

// RVA 0x21280; ?WalkFrame@CallFrame@@UEAAJKPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21280U)));
    return target(self, p0, p1);
}

// RVA 0x21540; ?Release@CallFrame@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21540U)));
    return target(self);
}

// RVA 0x215E8; ?Load@OLEAUTOMATION_FUNCTIONS@@AEAAXXZ; PDB internal.
inline void OLEAUTOMATION_FUNCTIONS_Load(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x215E8U)));
    target(self);
}

// RVA 0x21720; ?IsBSTR@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsBSTR(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21720U)));
    return target(self, p0);
}

// RVA 0x21764; ?IsVariant@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsVariant(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21764U)));
    return target(self, p0);
}

// RVA 0x217A8; ?IsEqualPfn@OLEAUTOMATION_FUNCTIONS@@AEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsEqualPfn(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x217A8U)));
    return target(self, p0, p1);
}

// RVA 0x217D4; ?LoadOleAut32@OLEAUTOMATION_FUNCTIONS@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_LoadOleAut32(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x217D4U)));
    return target(self);
}

// RVA 0x21824; ?GetProc@OLEAUTOMATION_FUNCTIONS@@AEAAJJPEBDPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_GetProc(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21824U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21870; ?InnerQueryInterface@DISPATCH_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21870U)));
    return target(self, p0, p1);
}

// RVA 0x218C0; ?SetIID@DISPATCH_INTERCEPTOR@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x218C0U)));
    return target(self, p0);
}

// RVA 0x219E0; ?SetAsBaseFor@DISPATCH_INTERCEPTOR@@UEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x219E0U)));
    return target(self, p0, p1);
}

// RVA 0x21B30; ?InnerRelease@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21B30U)));
    return target(self);
}

// RVA 0x21BA0; ?InnerQueryInterface@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21BA0U)));
    return target(self, p0, p1);
}

// RVA 0x21D00; ?SetIID@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21D00U)));
    return target(self, p0);
}

// RVA 0x21D60; ?GetInternalInterceptor@LEGACY_INTERCEPTOR@@QEAAJAEBU_GUID@@PEAPEAUICallInterceptor@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetInternalInterceptor(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21D60U)));
    return target(self, p0, p1);
}

// RVA 0x21ED4; ?ReleaseMemoryInterceptor@LEGACY_INTERCEPTOR@@QEAAXXZ; PDB internal.
inline void LEGACY_INTERCEPTOR_ReleaseMemoryInterceptor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21ED4U)));
    target(self);
}

// RVA 0x21F30; ?ReleaseRemoteInterceptor@LEGACY_INTERCEPTOR@@QEAAXXZ; PDB internal.
inline void LEGACY_INTERCEPTOR_ReleaseRemoteInterceptor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21F30U)));
    target(self);
}

// RVA 0x22050; ?GetIID@LEGACY_INTERCEPTOR@@UEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIID(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22050U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x220C0; ?RegisterSink@LEGACY_INTERCEPTOR@@UEAAJPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_RegisterSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x220C0U)));
    return target(self, p0);
}

// RVA 0x220E0; ?Release@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x220E0U)));
    return target(self);
}

// RVA 0x22120; ?AddRef@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22120U)));
    return target(self);
}

// RVA 0x22160; ?QueryInterface@Interceptor@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22160U)));
    return target(self, p0, p1);
}

// RVA 0x221C0; ?CallIndirect@Interceptor@@UEAAJPEAJKPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_CallIndirect(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x221C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x22330; ?InnerQueryInterface@Interceptor@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22330U)));
    return target(self, p0, p1);
}

// RVA 0x22440; ?SetMetaData@Interceptor@@AEAAJPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetMetaData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22440U)));
    return target(self, p0);
}

// RVA 0x22590; ?SetIID@Interceptor@@EEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22590U)));
    return target(self, p0);
}

// RVA 0x22660; ?Release@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22660U)));
    return target(self);
}

// RVA 0x226A0; ?AddRef@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x226A0U)));
    return target(self);
}

// RVA 0x226E0; ?RegisterSink@Interceptor@@EEAAJPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_RegisterSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x226E0U)));
    return target(self, p0);
}

// RVA 0x2273C; ?AgeOutEntries@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_TYPEINFOVTBL__AgeOutEntries(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2273CU)));
    target(self);
}

// RVA 0x22A00; ?DDELibMain@@YAHPEAXGGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DDELibMain(void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22A00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x22BCC; ?DeleteSelf@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__DeleteSelf(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22BCCU)));
    target(self);
}

// RVA 0x22C8C; ?CreateVtblFromTypeInfo@@YAJPEAUITypeInfo@@0AEBU_GUID@@1HGPEAUtagMethodInfo@@PEAPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateVtblFromTypeInfo(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, std::uint16_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22C8CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x23218; ?Release@MD_INTERFACE@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MD_INTERFACE_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23218U)));
    return target(self);
}

// RVA 0x2331C; ?AddToCache@MD_INTERFACE@@QEAAJPEAUMD_INTERFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2331CU)));
    return target(self, p0);
}

// RVA 0x233B4; ?SetDerivesFromIDispatch@MD_INTERFACE@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_SetDerivesFromIDispatch(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x233B4U)));
    return target(self, p0);
}

// RVA 0x233E4; ?SetMetaData@MD_INTERFACE@@QEAAJPEAUTYPEINFOVTBL@@PEBUtagCInterfaceStubHeader@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_SetMetaData(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x233E4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x23668; ?SetParamMetaData@MD_METHOD@@QEAAXPEAUMD_PARAM@@@Z; PDB internal.
inline void MD_METHOD_SetParamMetaData(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23668U)));
    target(self, p0);
}

// RVA 0x237B4; ?SetMetaData@MD_METHOD@@QEAAXPEBUtagCInterfaceStubHeader@@KPEAUMD_INTERFACE@@PEAUTYPEINFOVTBL@@@Z; PDB internal.
inline void MD_METHOD_SetMetaData(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x237B4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x239C0; ?CopyString@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CopyString(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x239C0U)));
    return target(p0);
}

// RVA 0x23A2C; ?FindExisting@MD_INTERFACE_CACHE@@QEAAJAEBU_GUID@@PEAPEAUMD_INTERFACE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_CACHE_FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23A2CU)));
    return target(self, p0, p1);
}

// RVA 0x23AE4; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23AE4U)));
    return target(self, p0);
}

// RVA 0x23B04; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23B04U)));
    return target(self, p0, p1);
}

// RVA 0x23B78; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23B78U)));
    target(self);
}

// RVA 0x23B9C; ?find@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__23d341d6b50a183f(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23B9CU)));
    return target(self, p0, p1);
}

// RVA 0x23BFC; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__3c97dd7489d36af9(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23BFCU)));
    target(self, p0, p1, p2);
}

// RVA 0x23D5C; ?ToUtf8@@YAPEADPEBGK@Z; PDB internal.
[[nodiscard]] inline void* global_ToUtf8(const void* p0, std::uint32_t p1) {
    using Fn = void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D5CU)));
    return target(p0, p1);
}

// RVA 0x23E00; ?CopyString@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_CopyString_2(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23E00U)));
    return target(p0);
}

// RVA 0x23E5C; ?DeleteSelf@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__DeleteSelf(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23E5CU)));
    target(self);
}

// RVA 0x23F1C; ?AddToCache@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAJPEAV?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23F1CU)));
    return target(self, p0);
}

// RVA 0x23FD4; ?Release@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__Release(void* self, std::int32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23FD4U)));
    return target(self, p0);
}

// RVA 0x240B0; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x240B0U)));
    return target(self, p0, p1);
}

// RVA 0x24124; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUTYPEINFOVTBL@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__e6fa8f4f29c0a8ba(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24124U)));
    target(self, p0, p1, p2);
}

// RVA 0x24394; ?CheckTypeInfo@@YAJPEAUITypeInfo@@PEAPEAU1@1PEAGPEAHPEAU_GUID@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckTypeInfo(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24394U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2452C; ?GetBaseInterfaceIID@@YAJPEAUITypeInfo@@PEAU_GUID@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetBaseInterfaceIID(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2452CU)));
    return target(p0, p1, p2);
}

// RVA 0x2465C; ?CreateCommonDdeWindow@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateCommonDdeWindow() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2465CU)));
    return target();
}

// RVA 0x2478C; ??$SetConcurrent@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@PEAU0@@Z; PDB internal.
inline void global_SetConcurrent_struct_ICallFrameEvents(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2478CU)));
    target(p0, p1);
}

// RVA 0x247E0; ?Interceptor_AddRef@@YAKPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Interceptor_AddRef(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x247E0U)));
    return target(p0);
}

// RVA 0x24820; ?Interceptor_Release@@YAKPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Interceptor_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24820U)));
    return target(p0);
}

// RVA 0x24858; ??$Set@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_ICallFrameEvents(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24858U)));
    target(p0, p1);
}

// RVA 0x248A8; ??$Set@UMD_INTERFACE@@@@YAXAEAPEAUMD_INTERFACE@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_MD_INTERFACE(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x248A8U)));
    target(p0, p1);
}

// RVA 0x248E0; ?Interceptor_QueryInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Interceptor_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x248E0U)));
    return target(p0, p1, p2);
}

// RVA 0x25780; ?CleanupFn@CRefExportCount@@EEAAXXZ; PE export.
inline void CRefExportCount_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(self);
}

// RVA 0x25780; ?DebugServerRelease@CDdeServerCallMgr@@UEAAXPEAX@Z; PE export.
inline void CDdeServerCallMgr_DebugServerRelease(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(self, p0);
}

// RVA 0x25780; ?DebugServerRelease@CRpcStubBufferImpl@CDdeObject@@UEAAXPEAX@Z; PE export.
inline void CRpcStubBufferImpl_DebugServerRelease(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(self, p0);
}

// RVA 0x25780; ?Disconnect@CDdeServerCallMgr@@UEAAXXZ; PE export.
inline void CDdeServerCallMgr_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(self);
}

// RVA 0x25780; ?Disconnect@CRpcStubBufferImpl@CDdeObject@@UEAAXXZ; PE export.
inline void CRpcStubBufferImpl_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(self);
}

// RVA 0x25780; ?HWND_UserFree64Ext@@YAXPEAKPEAPEAUHWND__@@@Z; PE export.
inline void global_HWND_UserFree64Ext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(p0, p1);
}

// RVA 0x25780; ?HWND_UserFreeExt@@YAXPEAKPEAPEAUHWND__@@@Z; PE export.
inline void global_HWND_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(p0, p1);
}

// RVA 0x25780; ?OnDataChange@CAdvSinkImpl@CDefObject@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PE export.
inline void CAdvSinkImpl_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(self, p0, p1);
}

// RVA 0x25780; ?OnExtentChange@CAdviseSinkImpl@CDefClient@@UEAAXKPEAUtagSIZE@@@Z; PE export.
inline void CAdviseSinkImpl_OnExtentChange(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(self, p0, p1);
}

// RVA 0x25780; ?OnViewChange@CAdvSinkImpl@CDefLink@@UEAAXKJ@Z; PE export.
inline void CAdvSinkImpl_OnViewChange(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(self, p0, p1);
}

// RVA 0x25780; ?OnViewChange@CAdvSinkImpl@CDefObject@@UEAAXKJ@Z; PE export.
inline void CAdvSinkImpl_OnViewChange_2(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(self, p0, p1);
}

// RVA 0x25780; ?OnViewChange@CAdviseSinkImpl@CDefClient@@UEAAXKJ@Z; PE export.
inline void CAdviseSinkImpl_OnViewChange(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(self, p0, p1);
}

// RVA 0x25780; ?SetMapping@CProxyManagerImpl@CDdeObject@@UEAAXPEAX@Z; PE export.
inline void CProxyManagerImpl_SetMapping(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25780U)));
    target(self, p0);
}

// RVA 0x2F550; ?AddRef@CClipClientDataWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipClientDataWrapper_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F550U)));
    return target(self);
}

// RVA 0x2F550; ?AddRef@DefaultIBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DefaultIBindStatusCallback_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F550U)));
    return target(self);
}

// RVA 0x2F570; ?GetBindInfo@DefaultIBindStatusCallback@@UEAAJPEAKPEAU_tagBINDINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetBindInfo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F570U)));
    return target(self, p0, p1);
}

// RVA 0x2F570; ?GetTypeInfoCount@CFont@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F570U)));
    return target(self, p0);
}

// RVA 0x2F570; ?GetTypeInfoCount@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F570U)));
    return target(self, p0);
}

// RVA 0x2F5D0; ?IsSystemMoniker@CAntiMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F5D0U)));
    return target(self, p0);
}

// RVA 0x2F600; ?IsSystemMoniker@CPointerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F600U)));
    return target(self, p0);
}

// RVA 0x2F690; ?GetClassID@CLUAMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F690U)));
    return target(self, p0);
}

// RVA 0x2F6A0; ?GetSizeMax@CLUAMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6A0U)));
    return target(self, p0);
}

// RVA 0x2F6B0; ?GetTimeOfLastChange@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F6B0; ?GetTimeOfLastChange@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F6B0; ?GetTimeOfLastChange@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F6C0; ?Hash@CLUAMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6C0U)));
    return target(self, p0);
}

// RVA 0x2F6D0; ?IsSystemMoniker@CLUAMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6D0U)));
    return target(self, p0);
}

// RVA 0x2F780; ?AddRef@CBaseMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F780U)));
    return target(self);
}

// RVA 0x2F780; ?AddRef@CBindHost@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindHost_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F780U)));
    return target(self);
}

// RVA 0x2F780; ?AddRef@CBrokeredClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBrokeredClipDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F780U)));
    return target(self);
}

// RVA 0x2F780; ?AddRef@CDAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDAHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F780U)));
    return target(self);
}

// RVA 0x2F780; ?AddRef@CLUAMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CLUAMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F780U)));
    return target(self);
}

// RVA 0x2F780; ?AddRef@COAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COAHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F780U)));
    return target(self);
}

// RVA 0x2F780; ?AddRef@CPointerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPointerMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F780U)));
    return target(self);
}

// RVA 0x2F780; ?AddRef@CSessionMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSessionMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F780U)));
    return target(self);
}

// RVA 0x2F780; ?AddRef@CSyncSync@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSyncSync_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F780U)));
    return target(self);
}

// RVA 0x2F790; ?BindToObject@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F790U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2F790; ?BindToStorage@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F790U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2F790; ?BindToStorage@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F790U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2F7A0; ?ComposeWith@CBaseMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F7A0; ?GetDisplayName@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F7B0; ?Inverse@CBaseMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7B0U)));
    return target(self, p0);
}

// RVA 0x2F7C0; ?ParseDisplayName@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2F7D0; ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCOleStaticMutexSem@@@Z; PDB internal.
inline void CHashTable_Initialize(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7D0U)));
    target(self, p0, p1);
}

// RVA 0x2F7F0; ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCRWLock@@@Z; PDB internal.
inline void CHashTable_Initialize_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7F0U)));
    target(self, p0, p1);
}

// RVA 0x2F830; ?AddRef@CallFrame@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F830U)));
    return target(self);
}

// RVA 0x2F900; ?GetCallFrame@CallFrame@@UEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CallFrame_GetCallFrame(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F900U)));
    return target(self);
}

// RVA 0x2F910; ?GetDestCtx@MarshallingChannel@@UEAAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F910U)));
    return target(self, p0, p1);
}

// RVA 0x2F920; ?GetProtocolVersion@MarshallingChannel@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F920U)));
    return target(self, p0);
}

// RVA 0x2F930; ?GetReturnValue@CallFrame@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F930U)));
    return target(self);
}

// RVA 0x2F940; ?GetStackLocation@CallFrame@@UEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CallFrame_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F940U)));
    return target(self);
}

// RVA 0x2F950; ?InnerAddRef@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F950U)));
    return target(self);
}

// RVA 0x2FAE0; ?SetReturnValue@CallFrame@@UEAAXJ@Z; PDB internal.
inline void CallFrame_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FAE0U)));
    target(self, p0);
}

// RVA 0x2FAF0; ?SetStackLocation@CallFrame@@UEAAXPEAX@Z; PDB internal.
inline void CallFrame_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FAF0U)));
    target(self, p0);
}

// RVA 0x2FB00; ?AddRef@CBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindStatusCallback_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB00U)));
    return target(self);
}

// RVA 0x2FB00; ?AddRef@ComPsClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPsClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB00U)));
    return target(self);
}

// RVA 0x2FB10; ?Commit@CAbstractStream@@MEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CAbstractStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?Connect@CDdeServerCallMgr@@UEAAJPEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Connect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?Connect@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_Connect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?DisconnectObject@CClassMoniker@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CClassMoniker_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?DisconnectObject@CMarshalImplPStream@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?FreeBuffer@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?FreeBuffer@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?GetBindInfo@CBindStatusCallback@@UEAAJPEAKPEAU_tagBINDINFO@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_GetBindInfo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0, p1);
}

// RVA 0x2FB10; ?GetBuffer@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0, p1);
}

// RVA 0x2FB10; ?GetBuffer@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0, p1);
}

// RVA 0x2FB10; ?GetConnectionStatus@CProxyManagerImpl@CDdeObject@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_GetConnectionStatus(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self);
}

// RVA 0x2FB10; ?GetDestCtx@CDdeServerCallMgr@@UEAAJPEAKPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0, p1);
}

// RVA 0x2FB10; ?GetMapping@CProxyManagerImpl@CDdeObject@@UEAAPEAXXZ; PE export.
[[nodiscard]] inline void* CProxyManagerImpl_GetMapping(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self);
}

// RVA 0x2FB10; ?GetPriority@CBindStatusCallback@@UEAAJPEAJ@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_GetPriority(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?GetProtocolVersion@CDdeServerCallMgr@@UEAAJPEAK@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?GetProtocolVersion@DDE_CHANNEL@@UEAAJPEAK@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?GetServerObjectContext@CProxyManagerImpl@CDdeObject@@UEAAPEAUIObjContext@@XZ; PE export.
[[nodiscard]] inline void* CProxyManagerImpl_GetServerObjectContext(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self);
}

// RVA 0x2FB10; ?InitNew@CFont@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CFont_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self);
}

// RVA 0x2FB10; ?IsConnected@CDdeServerCallMgr@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self);
}

// RVA 0x2FB10; ?IsConnected@DDE_CHANNEL@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self);
}

// RVA 0x2FB10; ?IsDirty@CFont@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CFont_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self);
}

// RVA 0x2FB10; ?IsDirty@CPersistStgImpl@CDdeObject@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPersistStgImpl_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self);
}

// RVA 0x2FB10; ?IsDirty@CPicture@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPicture_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self);
}

// RVA 0x2FB10; ?IsIIDSupported@CDdeServerCallMgr@@UEAAPEAUIRpcStubBuffer@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline void* CDdeServerCallMgr_IsIIDSupported(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?IsIIDSupported@CRpcStubBufferImpl@CDdeObject@@UEAAPEAUIRpcStubBuffer@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline void* CRpcStubBufferImpl_IsIIDSupported(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?IsRunning@COleItemContainerImpl@CDdeObject@@UEAAJPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?LockContainer@COleItemContainerImpl@CDdeObject@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_LockContainer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?LockServer@CDefClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CDefClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?LockServer@CMonikerFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CMonikerFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?LockServer@CStdClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CStdClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?LockServer@ComPsClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t ComPsClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?OnCodeInstallProblem@DefaultIBindStatusCallback@@UEAAJKPEBG0K@Z; PE export.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnCodeInstallProblem(void* self, std::uint32_t p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FB10; ?OnDataAvailable@CBindStatusCallback@@UEAAJKKPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnDataAvailable(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FB10; ?OnLowResource@CBindStatusCallback@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnLowResource(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?OnObjectAvailable@CBindStatusCallback@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnObjectAvailable(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0, p1);
}

// RVA 0x2FB10; ?OnProgress@CBindStatusCallback@@UEAAJKKKPEBG@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnProgress(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FB10; ?OnShowWindow@COleClientSiteImpl@CDefClient@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_OnShowWindow(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?OnStartBinding@CBindStatusCallback@@UEAAJKPEAUIBinding@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnStartBinding(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0, p1);
}

// RVA 0x2FB10; ?PrivHeapFree@@YAHPEAXK0@Z; PE export.
[[nodiscard]] inline std::int32_t global_PrivHeapFree(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(p0, p1, p2);
}

// RVA 0x2FB10; ?ReleaseMarshalData@CMarshalImplPStream@@UEAAJPEAUIStream@@@Z; PE export.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0);
}

// RVA 0x2FB10; ?Revert@CAbstractStream@@MEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CAbstractStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self);
}

// RVA 0x2FB10; ?SendReceive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0, p1);
}

// RVA 0x2FB10; ?SendReceive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0, p1);
}

// RVA 0x2FB10; ?SetMoniker@COleObjectImpl@CDdeObject@@UEAAJKPEAUIMoniker@@@Z; PE export.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB10U)));
    return target(self, p0, p1);
}

// RVA 0x2FB40; ?GetReturnValue@LEGACY_FRAME@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB40U)));
    return target(self);
}

// RVA 0x2FB50; ?GetStackLocation@LEGACY_FRAME@@UEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* LEGACY_FRAME_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB50U)));
    return target(self);
}

// RVA 0x2FB60; ?GetStackSize@LEGACY_INTERCEPTOR@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB60U)));
    return target(self, p0, p1);
}

// RVA 0x2FB70; ?InnerAddRef@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB70U)));
    return target(self);
}

// RVA 0x2FB80; ?SetReturnValue@LEGACY_FRAME@@UEAAXJ@Z; PDB internal.
inline void LEGACY_FRAME_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB80U)));
    target(self, p0);
}

// RVA 0x2FB90; ?SetStackLocation@LEGACY_FRAME@@UEAAXPEAX@Z; PDB internal.
inline void LEGACY_FRAME_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB90U)));
    target(self, p0);
}

// RVA 0x2FBE0; ?AddRef@CBindCtx@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindCtx_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBE0U)));
    return target(self);
}

// RVA 0x2FBE0; ?AddRef@CClassObj@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassObj_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBE0U)));
    return target(self);
}

// RVA 0x2FBE0; ?AddRef@CCompositeMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCompositeMonikerEnum_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBE0U)));
    return target(self);
}

// RVA 0x2FBE0; ?AddRef@CInterfaceFromWindowProp@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInterfaceFromWindowProp_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBE0U)));
    return target(self);
}

// RVA 0x2FBE0; ?AddRef@CPrivDragDrop@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivDragDrop_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBE0U)));
    return target(self);
}

// RVA 0x2FBE0; ?AddRef@CPunkForRelease@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPunkForRelease_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBE0U)));
    return target(self);
}

// RVA 0x2FBE0; ?AddRef@CRotMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRotMonikerEnum_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBE0U)));
    return target(self);
}

// RVA 0x2FBE0; ?AddRef@CUrlMonWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUrlMonWrapper_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBE0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CAbstractStream@@MEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAbstractStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CDefClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CDelayUnlockContainer@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDelayUnlockContainer_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CEMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEMfObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CEnumCategoriesOfClass@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategoriesOfClass_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CEnumClassesOfCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumClassesOfCategories_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CEnumConnectionsImpl@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumConnectionsImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CEnumVerb@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumVerb_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CFontEventsCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFontEventsCP_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CGdiCustodian@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGdiCustodian_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CNotifyCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CNotifyCP_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CPackagerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPackagerMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CStdClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CStdClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FBF0; ?AddRef@CsCatInfo@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CsCatInfo_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    return target(self);
}

// RVA 0x2FC00; ?GetClassID@CPackagerMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC00U)));
    return target(self, p0);
}

// RVA 0x2FC10; ?AddRef@CCacheStream@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CCacheStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?AddRef@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?AddRef@CFilteredRunningObjectTable@@EEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CFilteredRunningObjectTable_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?AddRef@CMonikerFactory@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CMonikerFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?AddRef@CPageHolder@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CPageHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?AddRef@CRunningObjectTable@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRunningObjectTable_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?AddRef@CStreamDummy@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CStreamDummy_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?AddRef@DDE_CHANNEL@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?AddRef@InterfaceWalkerFree@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t InterfaceWalkerFree_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?AddRef@SSimpleWalker@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t SSimpleWalker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?CountRefs@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_CountRefs(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?CountRefs@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_CountRefs(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?IsDirty@CBaseMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?IsDirty@CClassMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CClassMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?IsDirty@CObjrefMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?IsDirty@CPackagerMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?Release@CCacheStream@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CCacheStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?Release@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?Release@CFilteredRunningObjectTable@@EEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CFilteredRunningObjectTable_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?Release@CMonikerFactory@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CMonikerFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?Release@CPageHolder@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CPageHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?Release@CRunningObjectTable@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRunningObjectTable_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?Release@CStreamDummy@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CStreamDummy_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?Release@DDE_CHANNEL@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?Release@InterfaceWalkerFree@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t InterfaceWalkerFree_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?Release@SSimpleWalker@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t SSimpleWalker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC10; ?RequestNewObjectLayout@COleClientSiteImpl@CDefClient@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_RequestNewObjectLayout(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC10U)));
    return target(self);
}

// RVA 0x2FC20; ?AddRef@CUnknownImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC20U)));
    return target(self);
}

// RVA 0x2FC70; ?GetObjectStorage@COleItemContainerImpl@CDdeObject@@UEAAJPEAGPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_GetObjectStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FC80; ?GetClassID@CPersistStgImpl@CDdeObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC80U)));
    return target(self, p0);
}

// RVA 0x2FC80; ?GetUserClassID@COleObjectImpl@CDdeObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC80U)));
    return target(self, p0);
}

// RVA 0x2FCA0; ?EnumVerbs@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCA0U)));
    return target(self, p0);
}

// RVA 0x2FCA0; ?GetUserType@COleObjectImpl@CDdeObject@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCA0U)));
    return target(self, p0, p1);
}

// RVA 0x2FCB0; ?DebugServerQueryInterface@CDdeServerCallMgr@@UEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_DebugServerQueryInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?DebugServerQueryInterface@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_DebugServerQueryInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?Cancel@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Cancel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?Cancel@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Cancel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?Clone@CPictioFileStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?Clone@CStreamDummy@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?Commit@CReadOnlyStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?Commit@CStreamDummy@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?ContextInvoke@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcStubBuffer@@PEAUtagIPIDEntry@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_ContextInvoke(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FD00; ?ContextInvoke@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcStubBuffer@@PEAUtagIPIDEntry@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_ContextInvoke(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FD00; ?DAdvise@CFont@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FD00; ?DUnadvise@CFont@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?EnumConnectionPoints@CFont@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumConnectionPoints(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?EnumConnectionPoints@CPicture@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_EnumConnectionPoints(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?EnumDAdvise@CFont@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?EnumFormatEtc@CFont@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?FreeBuffer@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?GetBuffer@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?GetCallContext@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetCallContext(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?GetCallContext@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetCallContext(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?GetCanonicalFormatEtc@CFont@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?GetClipboardData@COleObjectImpl@CDdeObject@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?GetComparisonData@CBaseMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?GetDestCtxEx@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetDestCtxEx(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?GetDestCtxEx@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetDestCtxEx(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?GetExtent@COleObjectImpl@CDdeObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?GetPageContainer@CPageHolder@@UEAAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetPageContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?GetSizeMax@CBaseMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?GetState@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetState(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?GetState@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetState(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?GetTimeOfLastChange@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?Hash@CBaseMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?InitFromData@COleObjectImpl@CDdeObject@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?IsConnected@MarshallingChannel@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self);
}

// RVA 0x2FD00; ?IsEqual@CBaseMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?IsRunning@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?Load@CBaseMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?MonikerBindToObject@CBindHost@@UEAAJPEAUIMoniker@@PEAUIBindCtx@@PEAUIBindStatusCallback@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_MonikerBindToObject(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2FD00; ?NoteChangeTime@CFilteredRunningObjectTable@@EEAAJKPEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_NoteChangeTime(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?Read@CStreamDummy@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?Receive2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?Receive2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?Receive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?Receive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?Receive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?Receive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?Register@CFilteredRunningObjectTable@@EEAAJKPEAUIUnknown@@PEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_Register(void* self, std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FD00; ?RegisterAsync@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIAsyncManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_RegisterAsync(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?RegisterAsync@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIAsyncManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_RegisterAsync(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?ReleaseMarshalData@CallFrame@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2FD00; ?Revert@CReadOnlyStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self);
}

// RVA 0x2FD00; ?Revert@CStreamDummy@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self);
}

// RVA 0x2FD00; ?Revoke@CFilteredRunningObjectTable@@EEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_Revoke(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?Save@CBaseMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?Send2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?Send2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?Send@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?Send@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUISynchronize@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?Send@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?Send@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUISynchronize@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD00; ?SendReceive@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?SetClass@CLimitedWritableStorage@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetClass(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?SetParam@CallFrame@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?SetParam@DISPATCH_FRAME@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?ShowObject@COleClientSiteImpl@CDefClient@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_ShowObject(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self);
}

// RVA 0x2FD00; ?Stat@CPictioFileStream@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?Stat@CStreamDummy@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?Write@CReadOnlyStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FD10; ?AddRef@CUnknownImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD10U)));
    return target(self);
}

// RVA 0x2FD70; ?DAdvise@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FD70; ?DAdvise@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FD70; ?DAdvise@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FD80; ?DUnadvise@CCacheDataImpl@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD80U)));
    return target(self, p0);
}

// RVA 0x2FDE0; ?DUnadvise@CClipClientDataWrapper@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDE0U)));
    return target(self, p0);
}

// RVA 0x2FDE0; ?DUnadvise@CFormatOnlyDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDE0U)));
    return target(self, p0);
}

// RVA 0x2FEF0; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_8126204e04213d47(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FEF0U)));
    return target(self);
}

// RVA 0x2FEF0; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_ad927525fe64b798(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FEF0U)));
    return target(self);
}

// RVA 0x2FEF0; ?AddRef@CEnumCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategories_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FEF0U)));
    return target(self);
}

// RVA 0x2FFA0; ?GetDestCtx@DDE_CHANNEL@@UEAAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FFA0U)));
    return target(self, p0, p1);
}

// RVA 0x2FFA0; ?GetTrustLevel@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__9d8873b96e52d9d6(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FFA0U)));
    return target(self, p0);
}

// RVA 0x2FFA0; ?GetTrustLevel@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_d7c003a8181abe71(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FFA0U)));
    return target(self, p0);
}

// RVA 0x2FFA0; ?GetTrustLevel@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_2962f66b7b63dd19(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FFA0U)));
    return target(self, p0);
}

// RVA 0x301A0; ?AddRef@?$CWrapperBase@UIEnumFORMATETC@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumFORMATETC__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301A0U)));
    return target(self);
}

// RVA 0x301A0; ?AddRef@?$CWrapperBase@UIEnumSTATSTG@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumSTATSTG__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301A0U)));
    return target(self);
}

// RVA 0x301A0; ?AddRef@?$CWrapperBase@UIStorage@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStorage__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301A0U)));
    return target(self);
}

// RVA 0x301A0; ?AddRef@?$CWrapperBase@UIStream@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStream__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301A0U)));
    return target(self);
}

// RVA 0x301A0; ?AddRef@?$CWrapperBase@UIUnknown@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IUnknown__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301A0U)));
    return target(self);
}

// RVA 0x301B0; ?EnumDAdvise@CCacheDataImpl@COleCache@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301B0U)));
    return target(self, p0);
}

// RVA 0x301B0; ?EnumDAdvise@CClipClientDataWrapper@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301B0U)));
    return target(self, p0);
}

// RVA 0x301B0; ?EnumDAdvise@CFormatOnlyDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301B0U)));
    return target(self, p0);
}

// RVA 0x301C0; ?GetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301C0U)));
    return target(self, p0, p1);
}

// RVA 0x301C0; ?GetDataHere@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301C0U)));
    return target(self, p0, p1);
}

// RVA 0x301C0; ?SetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30220; ?AddRef@CEnumFormatEtcDataArray@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtcDataArray_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30220U)));
    return target(self);
}

// RVA 0x30250; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_f54f3ecaa1996b91(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30250U)));
    return target(self);
}

// RVA 0x30250; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___8a1a49e61dbcadd6(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30250U)));
    return target(self);
}

// RVA 0x30250; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_ad1c0edf59fae9a5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30250U)));
    return target(self);
}

// RVA 0x30250; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_c9758be3b53d0750(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30250U)));
    return target(self);
}

// RVA 0x30250; ?AddRef@CPictioFileStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPictioFileStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30250U)));
    return target(self);
}

// RVA 0x30260; ?AddRef@CDropTarget@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDropTarget_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30260U)));
    return target(self);
}

// RVA 0x30270; ?QueryInterface@CDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDropTarget_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30270U)));
    return target(self, p0, p1);
}

// RVA 0x30280; ?AddRef@CAdvSinkImpl@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30280U)));
    return target(self);
}

// RVA 0x30280; ?AddRef@CAdvSinkImpl@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30280U)));
    return target(self);
}

// RVA 0x30350; ?AddRef@CDragDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDragDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30350U)));
    return target(self);
}

// RVA 0x30350; ?AddRef@CEnumFmt@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30350U)));
    return target(self);
}

// RVA 0x30350; ?AddRef@CEnumSTATDATA@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumSTATDATA_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30350U)));
    return target(self);
}

// RVA 0x30350; ?AddRef@CGenObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGenObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30350U)));
    return target(self);
}

// RVA 0x30350; ?AddRef@CMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMfObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30350U)));
    return target(self);
}

// RVA 0x30360; ?Reset@CEnumFmt@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30360U)));
    return target(self);
}

// RVA 0x30370; ?Reset@CEnumConnectionsImpl@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30370U)));
    return target(self);
}

// RVA 0x30370; ?Reset@CEnumSTATDATA@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30370U)));
    return target(self);
}

// RVA 0x30370; ?Reset@CEnumVerb@@EEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30370U)));
    return target(self);
}

// RVA 0x30370; ?Reset@CRotMonikerEnum@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30370U)));
    return target(self);
}

// RVA 0x303C0; ?AddRef@CPrivUnknown@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x303C0U)));
    return target(self);
}

// RVA 0x303C0; ?AddRef@CPrivUnknown@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x303C0U)));
    return target(self);
}

// RVA 0x30480; ?Reset@CEnumCategoriesOfClass@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30480U)));
    return target(self);
}

// RVA 0x30490; ?AddRef@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30490U)));
    return target(self);
}

// RVA 0x30490; ?AddRef@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30490U)));
    return target(self);
}

// RVA 0x30500; ?GetConnectionInterface@CFontEventsCP@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_GetConnectionInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30500U)));
    return target(self, p0);
}

// RVA 0x305B0; ?SetHdc@CFont@@UEAAJPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetHdc(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x305B0U)));
    return target(self, p0);
}

// RVA 0x30610; ?GetUnmarshalClass@CPicture@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30610U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x30630; ?Enum@CPointerMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30630U)));
    return target(self, p0, p1);
}

// RVA 0x30630; ?QueryInterface@CCacheStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30630U)));
    return target(self, p0, p1);
}

// RVA 0x30630; ?QueryInterface@CGdiCustodian@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30630U)));
    return target(self, p0, p1);
}

// RVA 0x30630; ?QueryInterface@CStreamDummy@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30630U)));
    return target(self, p0, p1);
}

// RVA 0x306E0; ?DisconnectObject@CPicture@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306E0U)));
    return target(self, p0);
}

// RVA 0x306E0; ?GetMarshalSizeMax@CPicture@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306E0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x306E0; ?MarshalInterface@CPicture@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306E0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x306E0; ?ReleaseMarshalData@CPicture@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306E0U)));
    return target(self, p0);
}

// RVA 0x306E0; ?UnmarshalInterface@CPicture@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30780; ?Commit@CPictioFileStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30780U)));
    return target(self, p0);
}

// RVA 0x30780; ?Revert@CPictioFileStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30780U)));
    return target(self);
}

// RVA 0x30790; ?GetConnectionInterface@CNotifyCP@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_GetConnectionInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30790U)));
    return target(self, p0);
}

// RVA 0x307A0; ?Skip@CEnumConnectionsImpl@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x307A0U)));
    return target(self, p0);
}

// RVA 0x307D8; ?SetInvalidParameter@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXXZ; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__SetInvalidParameter(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x307D8U)));
    target(self);
}

// RVA 0x307D8; ?SetInvalidParameter_NullPointer@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXXZ; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__Set_96fae80478afa824(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x307D8U)));
    target(self);
}

// RVA 0x307E0; ?Clone@CAbstractStream@@MEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x307E0U)));
    return target(self, p0);
}

// RVA 0x30E20; ??__Fwrapper@?1??Instance@DragDropLogging@@KAPEAV1@XZ@YAXXZ; PDB internal.
inline void wrapper__dynamic_atexit_destructor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30E20U)));
    target(self);
}

// RVA 0x30E30; ??__Fwrapper@?1??Instance@DragDropTelemetry@@KAPEAV1@XZ@YAXXZ; PDB internal.
inline void wrapper__dynamic_atexit_destructor_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30E30U)));
    target(self);
}

// RVA 0x3C4A0; ?SetAsBaseFor@LEGACY_INTERCEPTOR@@UEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C4A0U)));
    return target(self, p0, p1);
}

// RVA 0x3C4E0; ?ReleaseBoundObjects@CBindCtx@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_ReleaseBoundObjects(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C4E0U)));
    return target(self);
}

// RVA 0x3C530; ?SetAssocValue@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAX@Z; PDB internal.
inline void CMapKeyToValue_SetAssocValue(const void* self, void* p0, void* p1) {
    using Fn = void (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C530U)));
    target(self, p0, p1);
}

// RVA 0x3C55C; ?FreeAssocKey@CMapKeyToValue@@AEBAXPEAUCAssoc@1@@Z; PDB internal.
inline void CMapKeyToValue_FreeAssocKey(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C55CU)));
    target(self, p0);
}

// RVA 0x3C57C; ?GetAssocKeyPtr@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAPEAXPEAI@Z; PDB internal.
inline void CMapKeyToValue_GetAssocKeyPtr(const void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C57CU)));
    target(self, p0, p1, p2);
}

// RVA 0x3C5A4; ?CompareAssocKey@CMapKeyToValue@@AEBAHPEAUCAssoc@1@PEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_CompareAssocKey(const void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C5A4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C5F8; ?GetAssocAt@CMapKeyToValue@@AEBAPEAUCAssoc@1@PEAXIAEAI@Z; PDB internal.
[[nodiscard]] inline void* CMapKeyToValue_GetAssocAt(const void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C5F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C6A0; ?NewAssoc@CMapKeyToValue@@AEAAPEAUCAssoc@1@IPEAXI0@Z; PDB internal.
[[nodiscard]] inline void* CMapKeyToValue_NewAssoc(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C6A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3C7AC; ?InitHashTable@CMapKeyToValue@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_InitHashTable(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C7ACU)));
    return target(self);
}

// RVA 0x3C7F8; ?Lookup@CMapKeyToValue@@QEBAHPEAXI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_Lookup(const void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C7F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C85C; ?SetAt@CMapKeyToValue@@QEAAHPEAXI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_SetAt(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C85CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C900; ?RemoveKey@CMapKeyToValue@@QEAAHPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_RemoveKey(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C900U)));
    return target(self, p0, p1);
}

// RVA 0x3C9CC; ?FreeDataChain@CPlex@@QEAAXXZ; PDB internal.
inline void CPlex_FreeDataChain(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C9CCU)));
    target(self);
}

// RVA 0x3CA30; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CA30U)));
    return target(self);
}

// RVA 0x3CA30; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CA30U)));
    return target(self);
}

// RVA 0x3D198; ?CalculateSpinCount@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_CalculateSpinCount() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D198U)));
    return target();
}

// RVA 0x3D230; ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStringFromUUID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D230U)));
    return target(p0, p1);
}

// RVA 0x3D2C0; ?CAntiMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CAntiMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D2C0U)));
    return target(p0, p1, p2);
}

// RVA 0x3D2D0; ?CItemMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D2D0U)));
    return target(p0, p1, p2);
}

// RVA 0x3D2F0; ?CPointerMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CPointerMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D2F0U)));
    return target(p0, p1, p2);
}

// RVA 0x3D300; ?FindMaximalFileMoniker@@YAJPEAGKPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMaximalFileMoniker(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D300U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3D3DC; ?FindUNCEndServer@@YAXPEBGPEAG@Z; PDB internal.
inline void global_FindUNCEndServer(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D3DCU)));
    target(p0, p1);
}

// RVA 0x3D450; ?RunningMoniker@@YAHPEAUIBindCtx@@PEAGKPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RunningMoniker(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D450U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3DF50; ?AsyncGetClassBits@CUrlMonWrapper@@UEAAJAEBU_GUID@@PEBG1KK1PEAUIBindCtx@@K0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUrlMonWrapper_AsyncGetClassBits(void* self, const void* p0, const void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6, std::uint32_t p7, const void* p8, std::uint32_t p9) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DF50U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x3E220; ?CommonPrefixWith@CClassMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E220U)));
    return target(self, p0, p1);
}

// RVA 0x3E310; ?ComposeWith@CClassMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E310U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3E3D0; ?Enum@CClassMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E3D0U)));
    return target(self, p0, p1);
}

// RVA 0x3E3F0; ?GetClassID@CClassMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E3F0U)));
    return target(self, p0);
}

// RVA 0x3E410; ?GetDisplayName@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E410U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3E5D0; ?GetMarshalSizeMax@CClassMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E5D0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3E600; ?GetSizeMax@CClassMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E600U)));
    return target(self, p0);
}

// RVA 0x3E620; ?GetUnmarshalClass@CClassMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E620U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3E660; ?Hash@CClassMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E660U)));
    return target(self, p0);
}

// RVA 0x3E680; ?Inverse@CClassMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E680U)));
    return target(self, p0);
}

// RVA 0x3E680; ?Inverse@CLUAMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E680U)));
    return target(self, p0);
}

// RVA 0x3E680; ?Inverse@CSessionMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E680U)));
    return target(self, p0);
}

// RVA 0x3E690; ?IsEqual@CClassMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E690U)));
    return target(self, p0);
}

// RVA 0x3E740; ?IsSystemMoniker@CClassMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E740U)));
    return target(self, p0);
}

// RVA 0x3E760; ?Load@CClassMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E760U)));
    return target(self, p0);
}

// RVA 0x3E8B0; ?MarshalInterface@CClassMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E8B0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3E900; ?OnStopBinding@CBindStatusCallback@@UEAAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnStopBinding(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E900U)));
    return target(self, p0, p1);
}

// RVA 0x3E940; ?ParseDisplayName@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E940U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x3EA70; ?QueryInterface@CBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EA70U)));
    return target(self, p0, p1);
}

// RVA 0x3EB40; ?QueryInterface@CUrlMonWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUrlMonWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EB40U)));
    return target(self, p0, p1);
}

// RVA 0x3EBF0; ?RelativePathTo@CClassMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EBF0U)));
    return target(self, p0, p1);
}

// RVA 0x3EC20; ?Release@CBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindStatusCallback_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EC20U)));
    return target(self);
}

// RVA 0x3EC80; ?Release@CUrlMonWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUrlMonWrapper_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EC80U)));
    return target(self);
}

// RVA 0x3ECB0; ?ReleaseMarshalData@CClassMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ECB0U)));
    return target(self, p0);
}

// RVA 0x3ED20; ?Reset@CBindStatusCallback@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ED20U)));
    return target(self);
}

// RVA 0x3ED60; ?Save@CClassMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ED60U)));
    return target(self, p0, p1);
}

// RVA 0x3EDF8; ?SetParameters@CClassMoniker@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_SetParameters(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EDF8U)));
    return target(self, p0);
}

// RVA 0x3EED0; ?Signal@CBindStatusCallback@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Signal(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EED0U)));
    return target(self);
}

// RVA 0x3EF70; ?UnmarshalInterface@CClassMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EF70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3F010; ?Wait@CBindStatusCallback@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Wait(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F010U)));
    return target(self, p0, p1);
}

// RVA 0x3F560; ?AddRef@CMarshalImplPStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMarshalImplPStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F560U)));
    return target(self);
}

// RVA 0x3F560; ?AddRef@CTrackingCompositeMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingCompositeMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F560U)));
    return target(self);
}

// RVA 0x3F560; ?AddRef@CTrackingFileMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingFileMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F560U)));
    return target(self);
}

// RVA 0x3F598; ?AllButFirst@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_AllButFirst(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F598U)));
    return target(self);
}

// RVA 0x3F620; ?BindToStorage@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F620U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3F7B0; ?CCompositeMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CCompositeMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F7B0U)));
    return target(p0, p1, p2);
}

// RVA 0x3F7C0; ?CommonPrefixWith@CCompositeMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F7C0U)));
    return target(self, p0, p1);
}

// RVA 0x3FA60; ?ComposeWith@CCompositeMoniker@@EEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FA60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3FA80; ?ComposeWithEnum@@YAJPEAUIMoniker@@PEAUIEnumMoniker@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ComposeWithEnum(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FA80U)));
    return target(p0, p1, p2);
}

// RVA 0x3FB94; ?Count@CCompositeMoniker@@QEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Count(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FB94U)));
    return target(self, p0);
}

// RVA 0x3FC48; ?Create@CCompositeMonikerEnum@@SAPEAUIEnumMoniker@@HPEAVCCompositeMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_Create(std::int32_t p0, void* p1) {
    using Fn = void* (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FC48U)));
    return target(p0, p1);
}

// RVA 0x3FCE0; ?EnableTracking@CTrackingCompositeMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingCompositeMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FCE0U)));
    return target(self, p0, p1);
}

// RVA 0x3FDC0; ?Enum@CCompositeMoniker@@EEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FDC0U)));
    return target(self, p0, p1);
}

// RVA 0x3FE14; ?First@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FE14U)));
    return target(self);
}

// RVA 0x3FE70; ?GetClassID@CCompositeMoniker@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FE70U)));
    return target(self, p0);
}

// RVA 0x3FEB0; ?GetDisplayName@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FEB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x400B8; ?GetNext@CCompositeMonikerEnum@@AEAAPEAUIMoniker@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x400B8U)));
    return target(self, p0);
}

// RVA 0x40120; ?GetSizeMax@CCompositeMoniker@@EEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40120U)));
    return target(self, p0);
}

// RVA 0x40250; ?GetTimeOfLastChange@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40250U)));
    return target(self, p0, p1, p2);
}

// RVA 0x40490; ?Hash@CCompositeMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40490U)));
    return target(self, p0);
}

// RVA 0x40540; ?Inverse@CCompositeMoniker@@EEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40540U)));
    return target(self, p0);
}

// RVA 0x4063C; ?InverseFromEnum@@YAJPEAUIEnumMoniker@@PEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InverseFromEnum(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4063CU)));
    return target(p0, p1);
}

// RVA 0x40760; ?IsEqual@CCompositeMoniker@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40760U)));
    return target(self, p0);
}

// RVA 0x40970; ?IsRunning@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40970U)));
    return target(self, p0, p1, p2);
}

// RVA 0x40BC0; ?IsSystemMoniker@CCompositeMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40BC0U)));
    return target(self, p0);
}

// RVA 0x40C00; ?Load@CCompositeMoniker@@EEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40C00U)));
    return target(self, p0);
}

// RVA 0x40D90; ?Next@CCompositeMonikerEnum@@UEAAJKPEAPEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40D90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x40E70; ?ParseDisplayName@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40E70U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x41014; ?Pop@CCompositeMonikerEnum@@AEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_Pop(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41014U)));
    return target(self);
}

// RVA 0x410A4; ?Push@CCompositeMonikerEnum@@AEAAHPEAVCCompositeMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Push(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x410A4U)));
    return target(self, p0);
}

// RVA 0x41140; ?QueryInterface@CCompositeMonikerEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41140U)));
    return target(self, p0, p1);
}

// RVA 0x411E0; ?RelativePathTo@CCompositeMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x411E0U)));
    return target(self, p0, p1);
}

// RVA 0x417E0; ?Release@CCompositeMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCompositeMonikerEnum_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x417E0U)));
    return target(self);
}

// RVA 0x41810; ?Reset@CCompositeMonikerEnum@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41810U)));
    return target(self);
}

// RVA 0x418B0; ?Save@CCompositeMoniker@@EEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x418B0U)));
    return target(self, p0, p1);
}

// RVA 0x41A20; ?Skip@CCompositeMonikerEnum@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41A20U)));
    return target(self, p0);
}

// RVA 0x41F04; ?CallInitCommonControls@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CallInitCommonControls() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41F04U)));
    return target();
}

// RVA 0x42150; ?GetPriority@DefaultIBindStatusCallback@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetPriority(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42150U)));
    return target(self, p0);
}

// RVA 0x421A0; ?GetWindow@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetWindow(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x421A0U)));
    return target(self, p0, p1);
}

// RVA 0x421C0; ?Init@DefaultIBindStatusCallback@@QEAAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_Init(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x421C0U)));
    return target(self, p0);
}

// RVA 0x422F0; ?OnDataAvailable@DefaultIBindStatusCallback@@UEAAJKKPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnDataAvailable(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x422F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x42370; ?OnLowResource@DefaultIBindStatusCallback@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnLowResource(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42370U)));
    return target(self, p0);
}

// RVA 0x423C0; ?OnObjectAvailable@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnObjectAvailable(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x423C0U)));
    return target(self, p0, p1);
}

// RVA 0x42420; ?OnProgress@DefaultIBindStatusCallback@@UEAAJKKKPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnProgress(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42420U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x42510; ?OnStartBinding@DefaultIBindStatusCallback@@UEAAJKPEAUIBinding@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnStartBinding(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42510U)));
    return target(self, p0, p1);
}

// RVA 0x425B0; ?OnStopBinding@DefaultIBindStatusCallback@@UEAAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnStopBinding(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x425B0U)));
    return target(self, p0, p1);
}

// RVA 0x42630; ?QueryInterface@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42630U)));
    return target(self, p0, p1);
}

// RVA 0x42710; ?Release@DefaultIBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DefaultIBindStatusCallback_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42710U)));
    return target(self);
}

// RVA 0x42850; ?BindToObject@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42850U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x42E90; ?BindToStorage@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42E90U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4300C; ?CalcFileMonikerHash@@YAJPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcFileMonikerHash(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4300CU)));
    return target(p0, p1, p2);
}

// RVA 0x431D0; ?CommonPrefixWith@CFileMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x431D0U)));
    return target(self, p0, p1);
}

// RVA 0x4325C; ?CompareNCharacters@@YAHPEAG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompareNCharacters(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4325CU)));
    return target(p0, p1, p2);
}

// RVA 0x432D0; ?ComposeWith@CFileMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x432D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x43580; ?CopyPathFromUnicodeExtent@@YAJPEFAU_MONIKEREXTENT@@AEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyPathFromUnicodeExtent(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43580U)));
    return target(p0, p1, p2);
}

// RVA 0x43638; ?CountSegments@@YAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CountSegments(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43638U)));
    return target(p0);
}

// RVA 0x436E0; ?DetermineLongestString@@YAHPEAGAEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DetermineLongestString(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x436E0U)));
    return target(p0, p1, p2);
}

// RVA 0x43754; ?DetermineUnicodePath@CFileMoniker@@QEAAJPEADAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_DetermineUnicodePath(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43754U)));
    return target(self, p0, p1, p2);
}

// RVA 0x438E0; ?EnableTracking@CFileMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x438E0U)));
    return target(self, p0, p1);
}

// RVA 0x43A20; ?EnableTracking@CTrackingFileMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingFileMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43A20U)));
    return target(self, p0, p1);
}

// RVA 0x43A80; ?Enum@CAntiMoniker@@EEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43A80U)));
    return target(self, p0, p1);
}

// RVA 0x43A80; ?Enum@CBaseMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43A80U)));
    return target(self, p0, p1);
}

// RVA 0x43A80; ?Enum@CFileMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43A80U)));
    return target(self, p0, p1);
}

// RVA 0x43A80; ?Enum@CItemMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43A80U)));
    return target(self, p0, p1);
}

// RVA 0x43A80; ?Enum@CObjrefMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43A80U)));
    return target(self, p0, p1);
}

// RVA 0x43AB0; ?FileBindToObject@@YAJPEAUIMoniker@@PEAGAEBU_GUID@@PEAUIBindCtx@@PEAUtagBIND_OPTS2@@02PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FileBindToObject(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43AB0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x43D04; ?GetShellLink@CFileMoniker@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetShellLink(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43D04U)));
    return target(self);
}

// RVA 0x43DC0; ?Hash@CFileMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43DC0U)));
    return target(self, p0);
}

// RVA 0x43E80; ?Inverse@CFileMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43E80U)));
    return target(self, p0);
}

// RVA 0x43EF0; ?IsDirty@CFileMoniker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43EF0U)));
    return target(self);
}

// RVA 0x43F10; ?IsEqual@CFileMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43F10U)));
    return target(self, p0);
}

// RVA 0x44024; ?IsOle1Class@CFileMoniker@@AEAAHPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsOle1Class(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44024U)));
    return target(self, p0);
}

// RVA 0x440D0; ?IsRunning@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x440D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x44230; ?IsSystemMoniker@CFileMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44230U)));
    return target(self, p0);
}

// RVA 0x44270; ?Load@CFileMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44270U)));
    return target(self, p0);
}

// RVA 0x44468; ?MnkMultiToUnicode@@YAJPEADAEAPEAGKAEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MnkMultiToUnicode(void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44468U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x44590; ?ParseDisplayName@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44590U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x447D0; ?Peel@@YAHPEAGGPEAPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Peel(void* p0, std::uint16_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x447D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x44A00; ?QueryInterface@CTrackingCompositeMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingCompositeMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44A00U)));
    return target(self, p0, p1);
}

// RVA 0x44A00; ?QueryInterface@CTrackingFileMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingFileMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44A00U)));
    return target(self, p0, p1);
}

// RVA 0x44A94; ?ReadAnsiStringStream@@YAJPEAUIStream@@AEAPEADAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadAnsiStringStream(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44A94U)));
    return target(p0, p1, p2);
}

// RVA 0x44BD0; ?RelativePathTo@CFileMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44BD0U)));
    return target(self, p0, p1);
}

// RVA 0x44D60; ?ResolveShellLink@CFileMoniker@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ResolveShellLink(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44D60U)));
    return target(self, p0);
}

// RVA 0x44FA4; ?RestoreShellLink@CFileMoniker@@AEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_RestoreShellLink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44FA4U)));
    return target(self, p0);
}

// RVA 0x45134; ?SetPathShellLink@CFileMoniker@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_SetPathShellLink(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45134U)));
    return target(self);
}

// RVA 0x455A4; ?UpdateClsid@@YAXPEAU_GUID@@@Z; PDB internal.
inline void global_UpdateClsid(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x455A4U)));
    target(p0);
}

// RVA 0x45610; ?wCommonPrefixWith@CFileMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_wCommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45610U)));
    return target(self, p0, p1);
}

// RVA 0x45B98; ?ApartmentDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApartmentDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45B98U)));
    return target(p0, p1, p2);
}

// RVA 0x45C70; ?CreateInstance@CClassMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45C70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x45DA0; ?CreateInstance@CObjrefMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45DA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x45E60; ?GetApartmentClass@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetApartmentClass(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45E60U)));
    return target(p0, p1, p2);
}

// RVA 0x45F40; ?ParseDisplayName@CFileMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45F40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46050; ?ParseDisplayName@CObjrefMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46050U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46324; ?BindSpeedFromBindCtx@@YAKPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_BindSpeedFromBindCtx(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46324U)));
    return target(p0);
}

// RVA 0x463B0; ?BindToObject@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x463B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x464E0; ?BindToStorage@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x464E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46600; ?CommonPrefixWith@CItemMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46600U)));
    return target(self, p0, p1);
}

// RVA 0x466C0; ?ComposeWith@CItemMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x466C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x466C0; ?ComposeWith@CPointerMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x466C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46770; ?ExtractUnicodeString@@YAJPEADGAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractUnicodeString(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46770U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x46880; ?GetDisplayName@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46880U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46970; ?Hash@CItemMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46970U)));
    return target(self, p0);
}

// RVA 0x46A30; ?IsEqual@CItemMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46A30U)));
    return target(self, p0);
}

// RVA 0x46AB8; ?IsItemMoniker@@YAPEAVCItemMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsItemMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46AB8U)));
    return target(p0);
}

// RVA 0x46B20; ?IsRunning@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46B20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46D20; ?IsSystemMoniker@CItemMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46D20U)));
    return target(self, p0);
}

// RVA 0x46D50; ?Load@CItemMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46D50U)));
    return target(self, p0);
}

// RVA 0x46F00; ?ParseDisplayName@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46F00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x470F0; ?RegisterContainerBound@@YAJPEAUIBindCtx@@PEAUIOleItemContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterContainerBound(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x470F0U)));
    return target(p0, p1);
}

// RVA 0x471F0; ?RelativePathTo@CItemMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x471F0U)));
    return target(self, p0, p1);
}

// RVA 0x47240; ?Release@CDelayUnlockContainer@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDelayUnlockContainer_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47240U)));
    return target(self);
}

// RVA 0x472D8; ?WriteDoubleString@@YAJPEAUIStream@@PEAGGPEADG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteDoubleString(void* p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x472D8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x47440; ?CommonPrefixWith@CAntiMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47440U)));
    return target(self, p0, p1);
}

// RVA 0x47520; ?ComposeWith@CAntiMoniker@@EEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47520U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4763C; ?Create@CAntiMoniker@@SAPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline void* CAntiMoniker_Create(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4763CU)));
    return target(p0);
}

// RVA 0x4774C; ?Create@CAntiMoniker@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CAntiMoniker_Create_2() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4774CU)));
    return target();
}

// RVA 0x477C0; ?GetClassID@CAntiMoniker@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x477C0U)));
    return target(self, p0);
}

// RVA 0x47800; ?GetComparisonData@CAntiMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47800U)));
    return target(self, p0, p1, p2);
}

// RVA 0x47830; ?GetDisplayName@CAntiMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47830U)));
    return target(self, p0, p1, p2);
}

// RVA 0x47900; ?GetSizeMax@CAntiMoniker@@EEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47900U)));
    return target(self, p0);
}

// RVA 0x47940; ?Hash@CAntiMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47940U)));
    return target(self, p0);
}

// RVA 0x4797C; ?IsAntiMoniker@@YAPEAVCAntiMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsAntiMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4797CU)));
    return target(p0);
}

// RVA 0x479F0; ?IsEqual@CAntiMoniker@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x479F0U)));
    return target(self, p0);
}

// RVA 0x47A50; ?Load@CAntiMoniker@@EEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47A50U)));
    return target(self, p0);
}

// RVA 0x47AB0; ?ParseDisplayName@CAntiMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47AB0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x47B20; ?QueryInterface@CAntiMoniker@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47B20U)));
    return target(self, p0, p1);
}

// RVA 0x47BB0; ?RelativePathTo@CAntiMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47BB0U)));
    return target(self, p0, p1);
}

// RVA 0x47C20; ?Save@CAntiMoniker@@EEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47C20U)));
    return target(self, p0, p1);
}

// RVA 0x47D64; ?Create@CBindCtx@@SAPEAUIBindCtx@@_N@Z; PDB internal.
[[nodiscard]] inline void* CBindCtx_Create(bool p0) {
    using Fn = void* (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47D64U)));
    return target(p0);
}

// RVA 0x47DA0; ?Clone@CCompositeMonikerEnum@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DA0U)));
    return target(self, p0);
}

// RVA 0x47DA0; ?EnumAdvise@COAHolder@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DA0U)));
    return target(self, p0);
}

// RVA 0x47DA0; ?EnumObjectParam@CBindCtx@@UEAAJPEAPEAUIEnumString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_EnumObjectParam(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DA0U)));
    return target(self, p0);
}

// RVA 0x47DA0; ?GetContainer@COleClientSiteImpl@CDefClient@@UEAAJPEAPEAUIOleContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_GetContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DA0U)));
    return target(self, p0);
}

// RVA 0x47DE0; ?RegisterObjectBound@CBindCtx@@UEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RegisterObjectBound(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DE0U)));
    return target(self, p0);
}

// RVA 0x47EA0; ?RevokeObjectBound@CBindCtx@@UEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RevokeObjectBound(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47EA0U)));
    return target(self, p0);
}

// RVA 0x47F20; ?BindToStorage@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x47F20; ?BindToStorage@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x47F20; ?BindToStorage@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x47F20; ?BindToStorage@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x47F90; ?CommonPrefixWith@CPointerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F90U)));
    return target(self, p0, p1);
}

// RVA 0x48030; ?DisconnectObject@CPointerMoniker@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48030U)));
    return target(self, p0);
}

// RVA 0x48050; ?GetClassID@CPointerMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48050U)));
    return target(self, p0);
}

// RVA 0x48090; ?GetDisplayName@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48090U)));
    return target(self, p0, p1, p2);
}

// RVA 0x480F0; ?GetMarshalSizeMax@CPointerMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x480F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x48110; ?GetTimeOfLastChange@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48110U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48170; ?GetUnmarshalClass@CPointerMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48170U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x481B0; ?Hash@CPointerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x481B0U)));
    return target(self, p0);
}

// RVA 0x481F0; ?Inverse@CItemMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x481F0U)));
    return target(self, p0);
}

// RVA 0x481F0; ?Inverse@CPointerMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x481F0U)));
    return target(self, p0);
}

// RVA 0x48230; ?IsEqual@CPointerMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48230U)));
    return target(self, p0);
}

// RVA 0x48284; ?IsPointerMoniker@@YAPEAVCPointerMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsPointerMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48284U)));
    return target(p0);
}

// RVA 0x482E0; ?IsRunning@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x482E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48340; ?MarshalInterface@CPointerMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48340U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x483D0; ?ParseDisplayName@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x483D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x484F0; ?QueryInterface@CPointerMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x484F0U)));
    return target(self, p0, p1);
}

// RVA 0x485E0; ?RelativePathTo@CPointerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x485E0U)));
    return target(self, p0, p1);
}

// RVA 0x48630; ?ReleaseMarshalData@CPointerMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48630U)));
    return target(self, p0);
}

// RVA 0x48640; ?UnmarshalInterface@CPointerMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48640U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48950; ?CommonPrefixWith@CObjrefMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48950U)));
    return target(self, p0, p1);
}

// RVA 0x489FC; ?Create@CObjrefMoniker@@SAPEAV1@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* CObjrefMoniker_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x489FCU)));
    return target(p0);
}

// RVA 0x48A50; ?GetClassID@CObjrefMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48A50U)));
    return target(self, p0);
}

// RVA 0x48A90; ?GetDisplayName@CObjrefMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48A90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48D90; ?GetSizeMax@CObjrefMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48D90U)));
    return target(self, p0);
}

// RVA 0x48E00; ?GetTimeOfLastChange@CObjrefMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48E00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48FD0; ?IsEqual@CObjrefMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48FD0U)));
    return target(self, p0);
}

// RVA 0x49070; ?IsSystemMoniker@CObjrefMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49070U)));
    return target(self, p0);
}

// RVA 0x49090; ?Load@CObjrefMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49090U)));
    return target(self, p0);
}

// RVA 0x490C0; ?QueryInterface@CObjrefMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x490C0U)));
    return target(self, p0, p1);
}

// RVA 0x49150; ?Save@CObjrefMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49150U)));
    return target(self, p0, p1);
}

// RVA 0x492F0; ?BindToObject@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x492F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x49400; ?CommonPrefixWith@CLUAMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49400U)));
    return target(self, p0, p1);
}

// RVA 0x494D0; ?ComposeWith@CLUAMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x494D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49580; ?CreateInstance@CLUAMoniker@@UEAAJAEBU_GUID@@PEAUIUnknown@@KKKPEAUtagMULTI_QI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_CreateInstance(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49580U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x497B0; ?GetClassObject@CLUAMoniker@@UEAAJAEBU_GUID@@KK0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetClassObject(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x497B0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x499F0; ?GetComparisonData@CLUAMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x499F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49A30; ?GetDisplayName@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49B80; ?IsEqual@CLUAMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49B80U)));
    return target(self, p0);
}

// RVA 0x49C10; ?Load@CLUAMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49C10U)));
    return target(self, p0);
}

// RVA 0x49C80; ?ParseDisplayName@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49C80U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x49D10; ?QueryInterface@CLUAMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49D10U)));
    return target(self, p0, p1);
}

// RVA 0x49E20; ?Release@CLUAMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CLUAMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49E20U)));
    return target(self);
}

// RVA 0x49E30; ?Save@CLUAMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49E30U)));
    return target(self, p0, p1);
}

// RVA 0x49E80; ?CommonPrefixWith@CSessionMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49E80U)));
    return target(self, p0, p1);
}

// RVA 0x49F60; ?GetClassID@CSessionMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49F60U)));
    return target(self, p0);
}

// RVA 0x49F80; ?GetDisplayName@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49F80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A0E0; ?GetSizeMax@CSessionMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A0E0U)));
    return target(self, p0);
}

// RVA 0x4A100; ?Hash@CSessionMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A100U)));
    return target(self, p0);
}

// RVA 0x4A120; ?IsEqual@CSessionMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A120U)));
    return target(self, p0);
}

// RVA 0x4A1C0; ?Load@CSessionMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A1C0U)));
    return target(self, p0);
}

// RVA 0x4A240; ?Save@CSessionMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A240U)));
    return target(self, p0, p1);
}

// RVA 0x4A2A0; ?QueryInterface@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A2A0U)));
    return target(self, p0, p1);
}

// RVA 0x4A320; ?UnmarshalInterface@CMarshalImplPStream@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A320U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A470; ?CommonPrefixWith@CBaseMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A470U)));
    return target(self, p0, p1);
}

// RVA 0x4A480; ?IsRunning@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A480U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A580; ?IsSystemMoniker@CBaseMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A580U)));
    return target(self, p0);
}

// RVA 0x4A580; ?IsSystemMoniker@CPackagerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A580U)));
    return target(self, p0);
}

// RVA 0x4A5C0; ?RelativePathTo@CBaseMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A5C0U)));
    return target(self, p0, p1);
}

// RVA 0x4A5C0; ?RelativePathTo@CObjrefMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A5C0U)));
    return target(self, p0, p1);
}

// RVA 0x4A5E0; ?CreateDlg@CHlprDialog@@UEAAPEAUHWND__@@PEAUHINSTANCE__@@PEBGPEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CHlprDialog_CreateDlg(void* self, void* p0, const void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A5E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A6F4; ?DeleteExtent@CExtentList@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_DeleteExtent(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A6F4U)));
    return target(self, p0);
}

// RVA 0x4A768; ?FindExtent@CExtentList@@QEAAJGAEAPEFAU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_FindExtent(void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A768U)));
    return target(self, p0, p1);
}

// RVA 0x4A7F8; ?Load@CExtentList@@QEAAJPEAUIStream@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_Load(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A7F8U)));
    return target(self, p0, p1);
}

// RVA 0x4A870; ?wCoGetClassExt@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetClassExt(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A870U)));
    return target(p0, p1);
}

// RVA 0x4A948; ?wCoGetClassPattern@@YAJPEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetClassPattern(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A948U)));
    return target(p0, p1);
}

// RVA 0x4ACA8; ?AddEntry@CProcessExtensionTbl@@AEAAJAEBU_GUID@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProcessExtensionTbl_AddEntry(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ACA8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4ADD0; ?CleanupExtEntry@@YAXPEAUSHashChain@@@Z; PDB internal.
inline void global_CleanupExtEntry(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ADD0U)));
    target(p0);
}

// RVA 0x4AE18; ?GetClsid@CProcessExtensionTbl@@QEAAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProcessExtensionTbl_GetClsid(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AE18U)));
    return target(self, p0, p1);
}

// RVA 0x4B07C; ?InitTbl@CScmPatternTbl@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CScmPatternTbl_InitTbl(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B07CU)));
    return target(self);
}

// RVA 0x4B6E0; ?SearchForPattern@CPatternTbl@@AEAAJPEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPatternTbl_SearchForPattern(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B6E0U)));
    return target(self, p0, p1);
}

// RVA 0x4B934; ?IsLongComponent@@YAHPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLongComponent(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B934U)));
    return target(p0, p1);
}

// RVA 0x4BA30; ?CheckDownloadRegistrySettings@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_CheckDownloadRegistrySettings() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BA30U)));
    return target();
}

// RVA 0x4BB84; ?wCLSIDFromOle1Class@@YAJPEBGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromOle1Class(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BB84U)));
    return target(p0, p1, p2);
}

// RVA 0x4BD30; ?wCLSIDFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BD30U)));
    return target(p0, p1);
}

// RVA 0x4BD84; ?wCoGetTreatAsClass@@YAJAEBU_GUID@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetTreatAsClass(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BD84U)));
    return target(p0, p1);
}

// RVA 0x4BE80; ?wCoTreatAsClass@@YAJAEBU_GUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoTreatAsClass(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BE80U)));
    return target(p0, p1);
}

// RVA 0x4C000; ?wOle1ClassFromCLSID2@@YAHAEBU_GUID@@PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wOle1ClassFromCLSID2(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C000U)));
    return target(p0, p1, p2);
}

// RVA 0x4C068; ?wRegGetClassExt@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegGetClassExt(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C068U)));
    return target(p0, p1);
}

// RVA 0x4C180; ?wRegQueryClassValue@@YAJAEBU_GUID@@PEBGPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegQueryClassValue(const void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C180U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4C3A0; ?Ole10_CLSIDFromString@@YAJPEBGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_CLSIDFromString(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C3A0U)));
    return target(p0, p1, p2);
}

// RVA 0x4C530; ?Ole10_StringFromCLSID@@YAJAEBU_GUID@@PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_StringFromCLSID(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C530U)));
    return target(p0, p1, p2);
}

// RVA 0x4C988; ?BuildRotDataFromDisplayName@@YAJPEAUIBindCtx@@PEAUIMoniker@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildRotDataFromDisplayName(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C988U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4CB5C; ?CharPrevStub@@YAPEAGPEBG0@Z; PDB internal.
[[nodiscard]] inline void* global_CharPrevStub(const void* p0, const void* p1) {
    using Fn = void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CB5CU)));
    return target(p0, p1);
}

// RVA 0x4CC4C; ?Align@CarefulBufferReader@@QEAAXH@Z; PDB internal.
inline void CarefulBufferReader_Align(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CC4CU)));
    target(self, p0);
}

// RVA 0x4F230; ?QueryInterface@CDelayUnlockContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDelayUnlockContainer_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F230U)));
    return target(self, p0, p1);
}

// RVA 0x4F230; ?QueryInterface@CPunkForRelease@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPunkForRelease_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F230U)));
    return target(self, p0, p1);
}

// RVA 0x4F290; ?Release@CPunkForRelease@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPunkForRelease_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F290U)));
    return target(self);
}

// RVA 0x4FF48; ?SetContextFlagsForAsyncCall@@YAXPEAKPEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void global_SetContextFlagsForAsyncCall(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FF48U)));
    target(p0, p1);
}

// RVA 0x53C10; ?HSTRING_Helper_MarshalNative@@YAPEAEKPEAE_NPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_HSTRING_Helper_MarshalNative(std::uint32_t p0, void* p1, bool p2, void* p3) {
    using Fn = void* (*)(std::uint32_t, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53C10U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x53D00; ?HSTRING_Helper_UpdateSizeRemaining@@YAXAEAKK@Z; PDB internal.
inline void global_HSTRING_Helper_UpdateSizeRemaining(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53D00U)));
    target(p0, p1);
}

// RVA 0x53D28; ?ReadULONG@CarefulBufferReader@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CarefulBufferReader_ReadULONG(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53D28U)));
    return target(self);
}

// RVA 0x54E54; ??$Set@UICallFrame@@@@YAXAEAPEAUICallFrame@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_ICallFrame(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54E54U)));
    target(p0, p1);
}

// RVA 0x54E54; ??$Set@UIMarshallingManager@@@@YAXAEAPEAUIMarshallingManager@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_IMarshallingManager(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54E54U)));
    target(p0, p1);
}

// RVA 0x54ED0; ?AddRef@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54ED0U)));
    return target(self);
}

// RVA 0x54FF8; ?DebuggerFriendlyExceptionFilter@@YAJPEAU_EXCEPTION_POINTERS@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DebuggerFriendlyExceptionFilter(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54FF8U)));
    return target(p0, p1);
}

// RVA 0x55014; ?For@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_For(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55014U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x550DC; ?Free@CallFrame@@QEAAXPEAX@Z; PDB internal.
inline void CallFrame_Free(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x550DCU)));
    target(self, p0);
}

// RVA 0x55138; ?GetDisableDispatchForOle32@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableDispatchForOle32(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55138U)));
    return target(p0);
}

// RVA 0x551A0; ?GetIID@Interceptor@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetIID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x551A0U)));
    return target(self, p0);
}

// RVA 0x551D0; ?GetIID@Interceptor@@EEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetIID_2(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x551D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x55290; ?GetMarshallerFor@MarshallingChannel@@UEAAJAEBU_GUID@@PEAXPEAPEAUIMarshalSomeone@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetMarshallerFor(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55290U)));
    return target(self, p0, p1, p2);
}

// RVA 0x55310; ?GetMethodInfo@Interceptor@@EEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetMethodInfo(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55310U)));
    return target(self, p0, p1, p2);
}

// RVA 0x55410; ?GetNdrVersion@Interceptor@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetNdrVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55410U)));
    return target(self, p0);
}

// RVA 0x55450; ?GetNdrVersion@LEGACY_INTERCEPTOR@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetNdrVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55450U)));
    return target(self, p0);
}

// RVA 0x55510; ?GetRegisteredSink@Interceptor@@EEAAJPEAPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetRegisteredSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55510U)));
    return target(self, p0);
}

// RVA 0x55550; ?GetStackSize@Interceptor@@EEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55550U)));
    return target(self, p0, p1);
}

// RVA 0x555F0; ?GetStandardMarshallerFor@MarshallingChannel@@UEAAJAEBU_GUID@@PEAXPEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetStandardMarshallerFor(void* self, const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x555F0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x55680; ?GetUnmarshaller@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAUIMarshalSomeone@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetUnmarshaller(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55680U)));
    return target(self, p0, p1);
}

// RVA 0x556F0; ?InnerQueryInterface@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x556F0U)));
    return target(self, p0, p1);
}

// RVA 0x557E0; ?InnerRelease@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x557E0U)));
    return target(self);
}

// RVA 0x55990; ?QueryInterface@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55990U)));
    return target(self, p0, p1);
}

// RVA 0x559F0; ?QueryInterface@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x559F0U)));
    return target(self, p0, p1);
}

// RVA 0x55A50; ?Release@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55A50U)));
    return target(self);
}

// RVA 0x55A90; ?ReleaseMarshalData@Interceptor@@EEAAJKPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ReleaseMarshalData(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55A90U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x55C20; ?SetAsBaseFor@Interceptor@@EEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C20U)));
    return target(self, p0, p1);
}

// RVA 0x55CD0; ?Unmarshal@Interceptor@@EEAAJKPEAXKHKPEAU__MIDL_ICallFrame_0004@@PEAKPEAPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_Unmarshal(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55CD0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x56444; ?grow@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_21263b0d01680752(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56444U)));
    target(self);
}

// RVA 0x564FC; ?grow@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__309c09dc735c37af(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x564FCU)));
    target(self);
}

// RVA 0x565C0; ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ; PDB internal.
inline void EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER__e3bb3e679ff0a887(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x565C0U)));
    target(self);
}

// RVA 0x56600; ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ; PDB internal.
inline void EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP__54e9318102216365(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56600U)));
    target(self);
}

// RVA 0x566E0; ?CreateInstance@ComPsClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x566E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x567E0; ?CreateProxy@ComPsClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIRpcProxyBuffer@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateProxy(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x567E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x56850; ?CreateStub@ComPsClassFactory@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateStub(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56850U)));
    return target(self, p0, p1, p2);
}

// RVA 0x568C0; ?QueryInterface@ComPsClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x568C0U)));
    return target(self, p0, p1);
}

// RVA 0x56970; ?Release@ComPsClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPsClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56970U)));
    return target(self);
}

// RVA 0x56AA0; ?IsIidInList@@YAHAEBU_GUID@@PEAPEBU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsIidInList(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56AA0U)));
    return target(p0, p1);
}

// RVA 0x56CCC; ?RegisterUnregisterProxy@@YAJHPEAUHINSTANCE__@@PEAPEBUtagProxyFileInfo@@PEBU_GUID@@PEAPEBU3@3@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterUnregisterProxy(std::int32_t p0, void* p1, const void* p2, const void* p3, const void* p4, const void* p5) {
    using Fn = std::int32_t (*)(std::int32_t, void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56CCCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x57050; ??$Release@UICallFrame@@@@YAXAEAPEAUICallFrame@@@Z; PDB internal.
inline void global_Release_struct_ICallFrame(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57050U)));
    target(p0);
}

// RVA 0x57050; ??$Release@UICallFrameWalker@@@@YAXAEAPEAUICallFrameWalker@@@Z; PDB internal.
inline void global_Release_struct_ICallFrameWalker(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57050U)));
    target(p0);
}

// RVA 0x57050; ??$Release@UIMarshallingManager@@@@YAXAEAPEAUIMarshallingManager@@@Z; PDB internal.
inline void global_Release_struct_IMarshallingManager(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57050U)));
    target(p0);
}

// RVA 0x570F4; ?AddRefInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_AddRefInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x570F4U)));
    return target(self, p0, p1);
}

// RVA 0x57140; ?Copy@OAUTIL@@QEAAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* OAUTIL_Copy(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57140U)));
    return target(self, p0);
}

// RVA 0x57170; ?OnWalkInterface@InterfaceWalkerFree@@UEAAJAEBU_GUID@@PEAPEAXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t InterfaceWalkerFree_OnWalkInterface(void* self, const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57170U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x571F0; ?QueryInterface@InterfaceWalkerFree@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t InterfaceWalkerFree_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x571F0U)));
    return target(self, p0, p1);
}

// RVA 0x5726C; ?ReleaseInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_ReleaseInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5726CU)));
    return target(self, p0, p1);
}

// RVA 0x572B8; ?SafeArrayClear@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayClear(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x572B8U)));
    return target(self, p0, p1);
}

// RVA 0x57354; ?SafeArrayCopy@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayCopy(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57354U)));
    return target(self, p0, p1);
}

// RVA 0x574FC; ?SafeArrayCopyData@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayCopyData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x574FCU)));
    return target(self, p0, p1);
}

// RVA 0x57830; ?SafeArrayDestroy@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayDestroy(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57830U)));
    return target(self, p0);
}

// RVA 0x578BC; ?VariantClear@OAUTIL@@QEAAJPEAUtagVARIANT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_VariantClear(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x578BCU)));
    return target(self, p0, p1);
}

// RVA 0x57A94; ?VariantCopy@OAUTIL@@QEAAJPEAUtagVARIANT@@0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_VariantCopy(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57A94U)));
    return target(self, p0, p1, p2);
}

// RVA 0x57E50; ?Walk@OAUTIL@@AEAAJPEAUtagSAFEARRAY@@PEAUIRecordInfo@@KPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57E50U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x57F88; ?Walk@OAUTIL@@AEAAJPEAUtagSAFEARRAY@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57F88U)));
    return target(self, p0, p1);
}

// RVA 0x58050; ?Walk@OAUTIL@@QEAAJKPEAUtagDISPPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_3(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58050U)));
    return target(self, p0, p1);
}

// RVA 0x5810C; ?Walk@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5810CU)));
    return target(self, p0);
}

// RVA 0x58124; ?Walk@OAUTIL@@QEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58124U)));
    return target(self, p0);
}

// RVA 0x581E8; ?WalkInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAXPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkInterface(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x581E8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x586AC; ??$Release@UDISPATCH_SERVER_FRAME@@@@YAXAEAPEAUDISPATCH_SERVER_FRAME@@@Z; PDB internal.
inline void global_Release_struct_DISPATCH_SERVER_FRAME(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x586ACU)));
    target(p0);
}

// RVA 0x58A50; ?AddRef@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58A50U)));
    return target(self);
}

// RVA 0x58A90; ?CallIndirect@LEGACY_INTERCEPTOR@@UEAAJPEAJKPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_CallIndirect(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58A90U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x59040; ?Free@DISPATCH_CLIENT_FRAME@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59040U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x594E0; ?Free@DISPATCH_SERVER_FRAME@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x594E0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x59620; ?FreeParam@DISPATCH_CLIENT_FRAME@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59620U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x59810; ?FreeParam@DISPATCH_SERVER_FRAME@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59810U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x598C0; ?GetIDsOfNames@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x598C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x59900; ?GetIID@LEGACY_INTERCEPTOR@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIID_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59900U)));
    return target(self, p0);
}

// RVA 0x59920; ?GetIIDAndMethod@DISPATCH_FRAME@@UEAAJPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59920U)));
    return target(self, p0, p1);
}

// RVA 0x59970; ?GetInfo@LEGACY_FRAME@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59970U)));
    return target(self, p0);
}

// RVA 0x59B40; ?GetMemoryFrame@LEGACY_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetMemoryFrame(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59B40U)));
    return target(self);
}

// RVA 0x59B7C; ?GetMemoryFrameFor@LEGACY_INTERCEPTOR@@QEAAJPEAPEAUICallFrame@@PEAULEGACY_FRAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetMemoryFrameFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59B7CU)));
    return target(self, p0, p1);
}

// RVA 0x59C20; ?GetMethodInfo@LEGACY_INTERCEPTOR@@UEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetMethodInfo(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59C20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x59D80; ?GetNames@LEGACY_FRAME@@UEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59D80U)));
    return target(self, p0, p1);
}

// RVA 0x59DF0; ?GetParam@DISPATCH_FRAME@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59DF0U)));
    return target(self, p0, p1);
}

// RVA 0x59E20; ?GetParamInfo@DISPATCH_FRAME@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59E20U)));
    return target(self, p0, p1);
}

// RVA 0x59EA0; ?GetRegisteredSink@LEGACY_INTERCEPTOR@@UEAAJPEAPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetRegisteredSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59EA0U)));
    return target(self, p0);
}

// RVA 0x59ED4; ?GetRemoteFrame@LEGACY_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetRemoteFrame(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59ED4U)));
    return target(self);
}

// RVA 0x59F10; ?GetRemoteFrameFor@LEGACY_INTERCEPTOR@@QEAAJPEAPEAUICallFrame@@PEAULEGACY_FRAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetRemoteFrameFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59F10U)));
    return target(self, p0, p1);
}

// RVA 0x59FB0; ?GetStackSize@DISPATCH_INTERCEPTOR@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59FB0U)));
    return target(self, p0, p1);
}

// RVA 0x5A020; ?GetTypeInfo@LEGACY_INTERCEPTOR@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A020U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5A050; ?GetTypeInfoCount@LEGACY_INTERCEPTOR@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A050U)));
    return target(self, p0);
}

// RVA 0x5A06C; ?InitializeInvoke@DISPATCH_CLIENT_FRAME@@QEAAXXZ; PDB internal.
inline void DISPATCH_CLIENT_FRAME_InitializeInvoke(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A06CU)));
    target(self);
}

// RVA 0x5A0B0; ?InnerQueryInterface@LEGACY_FRAME@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A0B0U)));
    return target(self, p0, p1);
}

// RVA 0x5A140; ?InnerRelease@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A140U)));
    return target(self);
}

// RVA 0x5A244; ?Invoke@DISPATCH_FRAME@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_Invoke(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A244U)));
    return target(self, p0);
}

// RVA 0x5A3F0; ?Invoke@LEGACY_INTERCEPTOR@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A3F0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5A6D0; ?OnCall@LEGACY_INTERCEPTOR@@UEAAJPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_OnCall(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A6D0U)));
    return target(self, p0);
}

// RVA 0x5A710; ?ProxyPreCheck@DISPATCH_CLIENT_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_ProxyPreCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A710U)));
    return target(self);
}

// RVA 0x5AA00; ?QueryInterface@LEGACY_FRAME@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AA00U)));
    return target(self, p0, p1);
}

// RVA 0x5AA60; ?Release@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AA60U)));
    return target(self);
}

// RVA 0x5AAA0; ?ReleaseMarshalData@DISPATCH_CLIENT_FRAME@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AAA0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5AB50; ?StubPostCheck@DISPATCH_SERVER_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_StubPostCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AB50U)));
    return target(self);
}

// RVA 0x5AC1C; ?StubPreCheck@DISPATCH_SERVER_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_StubPreCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AC1CU)));
    return target(self);
}

// RVA 0x5AD80; ?Unmarshal@DISPATCH_CLIENT_FRAME@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AD80U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5AEB0; ?Unmarshal@DISPATCH_INTERCEPTOR@@UEAAJKPEAXKHKPEAU__MIDL_ICallFrame_0004@@PEAKPEAPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_Unmarshal(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AEB0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5B070; ?ReleaseMarshalData@DISPATCH_SERVER_FRAME@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B070U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5B070; ?ReleaseMarshalData@LEGACY_INTERCEPTOR@@UEAAJKPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_ReleaseMarshalData(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B070U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5B070; ?Unmarshal@DISPATCH_SERVER_FRAME@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B070U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5B090; ?WalkFrame@DISPATCH_FRAME@@UEAAJKPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B090U)));
    return target(self, p0, p1);
}

// RVA 0x5B1F8; ?FIsLCID@@YAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FIsLCID(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B1F8U)));
    return target(p0);
}

// RVA 0x5B380; ?_LocalFree@@YAXPEAX@Z; PDB internal.
inline void global__LocalFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B380U)));
    target(p0);
}

// RVA 0x5B390; ?grow@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__74db46e9df054744(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B390U)));
    target(self);
}

// RVA 0x5B448; ?CbParam@CallFrame@@QEBAKKAEBUPARAM_DESCRIPTION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_CbParam(const void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B448U)));
    return target(self, p0, p1);
}

// RVA 0x5B860; ?Free@CallFrame@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_Free_2(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B860U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5BF40; ?FreeParam@CallFrame@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BF40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5C1C8; ?GetFrame@CallFrame@@QEAAPEAV1@AEAPEAV1@PEAX@Z; PDB internal.
[[nodiscard]] inline void* CallFrame_GetFrame(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C1C8U)));
    return target(self, p0, p1);
}

// RVA 0x5C250; ?GetInfo@CallFrame@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C250U)));
    return target(self, p0);
}

// RVA 0x5C620; ?GetNames@CallFrame@@UEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C620U)));
    return target(self, p0, p1);
}

// RVA 0x5C6D0; ?GetParam@CallFrame@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C6D0U)));
    return target(self, p0, p1);
}

// RVA 0x5C8E0; ?GetParamInfo@CallFrame@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C8E0U)));
    return target(self, p0, p1);
}

// RVA 0x5CE0C; ?NdrClientZeroOut@@YAXPEAU_MIDL_STUB_MESSAGE@@PEBEPEAE@Z; PDB internal.
inline void global_NdrClientZeroOut(void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CE0CU)));
    target(p0, p1, p2);
}

// RVA 0x5CE70; ?OnWalkInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SSimpleWalker_OnWalkInterface(void* self, const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CE70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5CF4C; ?OutCopy@CallFrame@@QEAAXPEAE0PEBE@Z; PDB internal.
inline void CallFrame_OutCopy(void* self, void* p0, void* p1, const void* p2) {
    using Fn = void (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CF4CU)));
    target(self, p0, p1, p2);
}

// RVA 0x5D01C; ?OutInit@CallFrame@@QEAAXPEAV1@PEAPEAE1PEBE@Z; PDB internal.
inline void CallFrame_OutInit(void* self, void* p0, void* p1, void* p2, const void* p3) {
    using Fn = void (*)(void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D01CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5D110; ?OutZero@CallFrame@@QEAAXPEAEPEBEH@Z; PDB internal.
inline void CallFrame_OutZero(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D110U)));
    target(self, p0, p1, p2);
}

// RVA 0x5D19C; ?ProxyInitialize@@YAJPEAU__MIDL_ICallFrame_0004@@PEAUMarshallingChannel@@PEAU_RPC_MESSAGE@@PEAU_MIDL_STUB_MESSAGE@@PEBU_MIDL_STUB_DESC@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ProxyInitialize(void* p0, void* p1, void* p2, void* p3, const void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D19CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x5D2A0; ?QueryInterface@CallFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D2A0U)));
    return target(self, p0, p1);
}

// RVA 0x5D350; ?QueryInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SSimpleWalker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D350U)));
    return target(self, p0, p1);
}

// RVA 0x5D3A0; ?ReleaseInterfaces@SSimpleWalker@@QEAAXXZ; PDB internal.
inline void SSimpleWalker_ReleaseInterfaces(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D3A0U)));
    target(self);
}

// RVA 0x5D460; ?Unmarshal@CallFrame@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D460U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5D920; ?SafeArrayMarshal@OLEAUTOMATION_FUNCTIONS@@CAPEAEPEAKPEAEPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline void* OLEAUTOMATION_FUNCTIONS_SafeArrayMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D920U)));
    return target(p0, p1, p2);
}

// RVA 0x5D970; ?SafeArraySize@OLEAUTOMATION_FUNCTIONS@@CAKPEAKKPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t OLEAUTOMATION_FUNCTIONS_SafeArraySize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D970U)));
    return target(p0, p1, p2);
}

// RVA 0x5D9C0; ?SafeArrayUnmarshal@OLEAUTOMATION_FUNCTIONS@@CAPEAEPEAKPEAEPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline void* OLEAUTOMATION_FUNCTIONS_SafeArrayUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D9C0U)));
    return target(p0, p1, p2);
}

// RVA 0x5DA10; ?CopyRecord@OAUTIL@@AEAAJPEAX0PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecord(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DA10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5DB9C; ?CopyRecordAndAlloc@OAUTIL@@AEAAJPEAUIRecordInfo@@PEAXPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecordAndAlloc(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DB9CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5DCF4; ?CopyRecordField@OAUTIL@@AEAAJPEAE0PEAUtagTYPEDESC@@PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecordField(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DCF4U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5E170; ?FreeRecord@OAUTIL@@AEAAJPEAXPEAUIRecordInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecord(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E170U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5E218; ?FreeRecord@OAUTIL@@AEAAJPEAXPEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecord_2(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E218U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5E394; ?FreeRecordField@OAUTIL@@AEAAJPEAEPEAUtagTYPEDESC@@PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecordField(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E394U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5E6C8; ?SizeOfTYPEDESC@@YAJPEAUITypeInfo@@PEAUtagTYPEDESC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SizeOfTYPEDESC(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E6C8U)));
    return target(p0, p1, p2);
}

// RVA 0x5E894; ?WalkRecord@OAUTIL@@AEAAJPEAXPEAUIRecordInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecord(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E894U)));
    return target(self, p0, p1);
}

// RVA 0x5E91C; ?WalkRecord@OAUTIL@@AEAAJPEAXPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecord_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E91CU)));
    return target(self, p0, p1);
}

// RVA 0x5EA88; ?WalkRecordField@OAUTIL@@AEAAJPEAEPEAUtagTYPEDESC@@PEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecordField(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EA88U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5ED3C; ?WalkThroughAlias@@YAJPEAPEAUITypeInfo@@PEAPEAUtagTYPEATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WalkThroughAlias(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ED3CU)));
    return target(p0, p1);
}

// RVA 0x5F060; ?ComputeVariance@CallFrame@@QEAAXPEAEPEBEPEAK2H@Z; PDB internal.
inline void CallFrame_ComputeVariance(void* self, void* p0, const void* p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F060U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5F290; ?CopyConformantArrayPriv@CallFrame@@QEAAXPEAEPEAPEAEPEBEH@Z; PDB internal.
inline void CallFrame_CopyConformantArrayPriv(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F290U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5F308; ?CopyEmbeddedPointers@CallFrame@@QEAAXPEAE0PEBEH@Z; PDB internal.
inline void CallFrame_CopyEmbeddedPointers(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F308U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5F3BC; ?CopyEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAE0PEBEH@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_CopyEmbeddedRepeatPointers(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = const void* (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F3BCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5F4D4; ?CopyWorker@CallFrame@@QEAAXPEAEPEAPEAEPEBEH@Z; PDB internal.
inline void CallFrame_CopyWorker(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F4D4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x60610; ?FreeEmbeddedPointers@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_FreeEmbeddedPointers(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60610U)));
    target(self, p0, p1);
}

// RVA 0x606AC; ?FreeEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAEPEBE@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_FreeEmbeddedRepeatPointers(void* self, void* p0, const void* p1) {
    using Fn = const void* (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x606ACU)));
    return target(self, p0, p1);
}

// RVA 0x60790; ?FreeWorker@CallFrame@@QEAAXPEAEPEBEH@Z; PDB internal.
inline void CallFrame_FreeWorker(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60790U)));
    target(self, p0, p1, p2);
}

// RVA 0x61200; ?IsSAFEARRAY@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsSAFEARRAY(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61200U)));
    return target(self, p0);
}

// RVA 0x61244; ?ThrowIfError@@YAXJ@Z; PDB internal.
inline void global_ThrowIfError(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61244U)));
    target(p0);
}

// RVA 0x61278; ?WalkEmbeddedPointers@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_WalkEmbeddedPointers(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61278U)));
    target(self, p0, p1);
}

// RVA 0x612FC; ?WalkEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAEPEBE@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_WalkEmbeddedRepeatPointers(void* self, void* p0, const void* p1) {
    using Fn = const void* (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x612FCU)));
    return target(self, p0, p1);
}

// RVA 0x616BC; ?Register@AppRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AppRegistration_Register(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x616BCU)));
    return target(self);
}

// RVA 0x618DC; ?Register@ClassRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClassRegistration_Register(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x618DCU)));
    return target(self);
}

// RVA 0x6223C; ?Unregister@ClassRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClassRegistration_Unregister(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6223CU)));
    return target(self);
}

// RVA 0x628B0; ?Clone@CRotMonikerEnum@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x628B0U)));
    return target(self, p0);
}

// RVA 0x62960; ?EnumRunning@CFilteredRunningObjectTable@@EEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_EnumRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62960U)));
    return target(self, p0);
}

// RVA 0x629D0; ?EnumRunning@CRunningObjectTable@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_EnumRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x629D0U)));
    return target(self, p0);
}

// RVA 0x62A34; ?GetLocalRunningObjectForDde@@YAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetLocalRunningObjectForDde(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62A34U)));
    return target(p0, p1);
}

// RVA 0x62A80; ?GetObjectW@CFilteredRunningObjectTable@@EEAAJPEAUIMoniker@@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_GetObjectW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62A80U)));
    return target(self, p0, p1);
}

// RVA 0x62B00; ?GetTimeOfLastChange@CFilteredRunningObjectTable@@EEAAJPEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_GetTimeOfLastChange(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62B00U)));
    return target(self, p0, p1);
}

// RVA 0x62B28; ?IGetObject@CRunningObjectTable@@QEAAJPEAU_MnkEqBuf@@PEAPEAUIUnknown@@K_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IGetObject(void* self, void* p0, void* p1, std::uint32_t p2, bool p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62B28U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x62C38; ?IGetObjectByPath@CRunningObjectTable@@QEAAJPEAGPEAPEAUIUnknown@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IGetObjectByPath(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62C38U)));
    return target(self, p0, p1, p2);
}

// RVA 0x62D30; ?IsRunning@CFilteredRunningObjectTable@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62D30U)));
    return target(self, p0);
}

// RVA 0x62D60; ?IsRunning@CRunningObjectTable@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62D60U)));
    return target(self, p0);
}

// RVA 0x62D70; ?LoadResultFromScm@CRotMonikerEnum@@QEAAJPEAU_MkInterfaceList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_LoadResultFromScm(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62D70U)));
    return target(self, p0);
}

// RVA 0x62EB0; ?Next@CRotMonikerEnum@@UEAAJKPEAPEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62EB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x62F70; ?NoteChangeTime@CRunningObjectTable@@UEAAJKPEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_NoteChangeTime(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62F70U)));
    return target(self, p0, p1);
}

// RVA 0x63060; ?OnDisconnect@CRunningObjectTable@@UEAAXPEAX@Z; PDB internal.
inline void CRunningObjectTable_OnDisconnect(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63060U)));
    target(self, p0);
}

// RVA 0x63080; ?QueryInterface@CFilteredRunningObjectTable@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63080U)));
    return target(self, p0, p1);
}

// RVA 0x630D0; ?QueryInterface@CRotMonikerEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x630D0U)));
    return target(self, p0, p1);
}

// RVA 0x63160; ?QueryInterface@CRunningObjectTable@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63160U)));
    return target(self, p0, p1);
}

// RVA 0x631E0; ?Release@CRotMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRotMonikerEnum_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x631E0U)));
    return target(self);
}

// RVA 0x63210; ?Skip@CRotMonikerEnum@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63210U)));
    return target(self, p0);
}

// RVA 0x6323C; ?_EnumRunning@CRunningObjectTable@@QEAAJPEAPEAUIEnumMoniker@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable__EnumRunning(void* self, void* p0, bool p1) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6323CU)));
    return target(self, p0, p1);
}

// RVA 0x63358; ?_GetObject@CRunningObjectTable@@QEAAJPEAUIMoniker@@PEAPEAUIUnknown@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable__GetObject(void* self, void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63358U)));
    return target(self, p0, p1, p2);
}

// RVA 0x63404; ?_GetTimeOfLastChange@CRunningObjectTable@@QEAAJPEAUIMoniker@@PEAU_FILETIME@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable__GetTimeOfLastChange(void* self, void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63404U)));
    return target(self, p0, p1, p2);
}

// RVA 0x634C0; ?_IsRunning@CRunningObjectTable@@QEAAJPEAUIMoniker@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable__IsRunning(void* self, void* p0, bool p1) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x634C0U)));
    return target(self, p0, p1);
}

// RVA 0x63628; ??$AssignEndpointObject@VCInterfaceFromWindowProp@@@@YAJPEAUHWND__@@AEBU_GUID@@PEAVCInterfaceFromWindowProp@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignEndpointObject_class_CInterfaceFromWindowProp(void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63628U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x63ABC; ?AssignClipboardEndpointProperty@@YAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignClipboardEndpointProperty(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63ABCU)));
    return target(p0);
}

// RVA 0x63B50; ?CoDecMTAWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z; PDB internal.
inline void global_CoDecMTAWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63B50U)));
    target(p0, p1, p2);
}

// RVA 0x63B60; ?CreateDropWrapper@@YAJPEAUIDataObject@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDropWrapper(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63B60U)));
    return target(p0, p1);
}

// RVA 0x63C14; ?GetInterfaceFromWindowProp@@YAJPEAUHWND__@@AEBU_GUID@@HPEAPEAUIUnknown@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetInterfaceFromWindowProp(void* p0, const void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63C14U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x63CC0; ?GetInterfaceFromWindowProp@CInterfaceFromWindowProp@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAUIUnknown@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInterfaceFromWindowProp_GetInterfaceFromWindowProp(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63CC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x63D70; ?InternalAddRef@?$ComPtr@UIDataObject@@@WRL@Microsoft@@IEBAXXZ; PDB internal.
inline void ComPtr_struct_IDataObject__InternalAddRef(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63D70U)));
    target(self);
}

// RVA 0x63DB0; ?IsBrokeredTarget@CPrivDragDrop@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_IsBrokeredTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63DB0U)));
    return target(self, p0);
}

// RVA 0x642F0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___4f1febb104e9c3dd(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x642F0U)));
    return target(self, p0, p1);
}

// RVA 0x64370; ?QueryInterface@CInterfaceFromWindowProp@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInterfaceFromWindowProp_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64370U)));
    return target(self, p0, p1);
}

// RVA 0x643F0; ?Release@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___957f3195ef3811cb(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x643F0U)));
    return target(self);
}

// RVA 0x64468; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64468U)));
    return target();
}

// RVA 0x64494; ?UnmarshalFromEndpointProperty@@YAJPEAUHWND__@@HHPEAPEAUIUnknown@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmarshalFromEndpointProperty(void* p0, std::int32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64494U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x647E8; ?DocumentLevelConnect@CDdeObject@@AEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_DocumentLevelConnect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x647E8U)));
    return target(self, p0);
}

// RVA 0x65010; ?BindToObject@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65010U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x65290; ?CPackagerMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CPackagerMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65290U)));
    return target(p0, p1, p2);
}

// RVA 0x652D0; ?CommonPrefixWith@CPackagerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x652D0U)));
    return target(self, p0, p1);
}

// RVA 0x65330; ?ComposeWith@CPackagerMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65330U)));
    return target(self, p0, p1, p2);
}

// RVA 0x65398; ?Create@CPackagerMoniker@@SAJPEAGPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Create(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65398U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x65550; ?Enum@CPackagerMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65550U)));
    return target(self, p0, p1);
}

// RVA 0x655B0; ?GetDisplayName@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x655B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x65620; ?GetSizeMax@CPackagerMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65620U)));
    return target(self, p0);
}

// RVA 0x65670; ?GetTimeOfLastChange@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65670U)));
    return target(self, p0, p1, p2);
}

// RVA 0x656E0; ?Hash@CPackagerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x656E0U)));
    return target(self, p0);
}

// RVA 0x65730; ?Inverse@CPackagerMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65730U)));
    return target(self, p0);
}

// RVA 0x65780; ?IsEqual@CPackagerMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65780U)));
    return target(self, p0);
}

// RVA 0x657D0; ?IsRunning@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x657D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x65830; ?Load@CPackagerMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65830U)));
    return target(self, p0);
}

// RVA 0x65880; ?ParseDisplayName@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65880U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x658F0; ?QueryInterface@CPackagerMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x658F0U)));
    return target(self, p0, p1);
}

// RVA 0x659D0; ?Reduce@CPackagerMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x659D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x65A40; ?RelativePathTo@CPackagerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65A40U)));
    return target(self, p0, p1);
}

// RVA 0x65AA0; ?Release@CPackagerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPackagerMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65AA0U)));
    return target(self);
}

// RVA 0x65B10; ?Save@CPackagerMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65B10U)));
    return target(self, p0, p1);
}

// RVA 0x65F1C; ?AdviseOn@CDdeObject@@AEAAJGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_AdviseOn(void* self, std::uint16_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65F1CU)));
    return target(self, p0, p1);
}

// RVA 0x660C8; ?AllocDdeChannel@CDdeObject@@QEAAHPEAPEAVDDE_CHANNEL@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_AllocDdeChannel(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x660C8U)));
    return target(self, p0, p1);
}

// RVA 0x6627C; ?ChangeTopic@CDdeObject@@AEAAJPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_ChangeTopic(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6627CU)));
    return target(self, p0);
}

// RVA 0x66464; ?Create@CDdeObject@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@KGPEAGPEAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline void* CDdeObject_Create(void* p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, std::uint16_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66464U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x66618; ?DeclareVisibility@CDdeObject@@AEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_DeclareVisibility(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66618U)));
    return target(self, p0, p1);
}

// RVA 0x666CC; ?DeleteChannel@CDdeObject@@AEAAXPEAVDDE_CHANNEL@@@Z; PDB internal.
inline void CDdeObject_DeleteChannel(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x666CCU)));
    target(self, p0);
}

// RVA 0x6686C; ?Execute@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEAXHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Execute(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6686CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x66920; ?GetBuffer2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetBuffer2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66920U)));
    return target(self, p0, p1);
}

// RVA 0x66920; ?GetBuffer2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetBuffer2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66920U)));
    return target(self, p0, p1);
}

// RVA 0x66978; ?InitSysConv@CDdeObject@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_InitSysConv(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66978U)));
    return target(self);
}

// RVA 0x669D0; ?Invoke@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Invoke(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x669D0U)));
    return target(self, p0, p1);
}

// RVA 0x669D0; ?Invoke@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_Invoke(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x669D0U)));
    return target(self, p0, p1);
}

// RVA 0x669E0; ?IsFormatAvailable@CDdeObject@@AEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_IsFormatAvailable(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x669E0U)));
    return target(self, p0);
}

// RVA 0x66B14; ?KeepData@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_KeepData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66B14U)));
    return target(self, p0, p1);
}

// RVA 0x66C24; ?LaunchApp@CDdeObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_LaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66C24U)));
    return target(self);
}

// RVA 0x66EA0; ?MaybeUnlaunchApp@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_MaybeUnlaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66EA0U)));
    return target(self);
}

// RVA 0x66F2C; ?OleCallBack@CDdeObject@@QEAAJHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OleCallBack(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66F2CU)));
    return target(self, p0, p1);
}

// RVA 0x6733C; ?OnData@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnData(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6733CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x676B8; ?OnDataAvailable@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnDataAvailable(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x676B8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x67748; ?OnInitAck@CDdeObject@@QEAAXPEAVDDE_CHANNEL@@PEAUHWND__@@@Z; PDB internal.
inline void CDdeObject_OnInitAck(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67748U)));
    target(self, p0, p1);
}

// RVA 0x677A0; ?OnTerminate@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnTerminate(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x677A0U)));
    return target(self, p0, p1);
}

// RVA 0x67924; ?OnTimer@CDdeObject@@QEAAXPEAVDDE_CHANNEL@@@Z; PDB internal.
inline void CDdeObject_OnTimer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67924U)));
    target(self, p0);
}

// RVA 0x6798C; ?Poke@CDdeObject@@AEAAJGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Poke(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6798CU)));
    return target(self, p0, p1);
}

// RVA 0x67A5C; ?PostSysCommand@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEBDHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_PostSysCommand(void* self, void* p0, const void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67A5CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x67C30; ?QueryInterface@CUnknownImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnknownImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67C30U)));
    return target(self, p0, p1);
}

// RVA 0x67DD0; ?QueryInterface@DDE_CHANNEL@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67DD0U)));
    return target(self, p0, p1);
}

// RVA 0x67E90; ?Release@CUnknownImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67E90U)));
    return target(self);
}

// RVA 0x67EF8; ?ReleaseReference@DDE_CHANNEL@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_ReleaseReference(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67EF8U)));
    return target(self);
}

// RVA 0x67F44; ?Save@CDdeObject@@AEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67F44U)));
    return target(self, p0);
}

// RVA 0x67FC4; ?SendOnClose@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SendOnClose(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67FC4U)));
    return target(self);
}

// RVA 0x68014; ?SendOnDataChange@CDdeObject@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SendOnDataChange(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68014U)));
    return target(self, p0);
}

// RVA 0x680BC; ?SetTopic@CDdeObject@@QEAAXG@Z; PDB internal.
inline void CDdeObject_SetTopic(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x680BCU)));
    target(self, p0);
}

// RVA 0x68170; ?TLSGetDdeClientWindow@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* global_TLSGetDdeClientWindow() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68170U)));
    return target();
}

// RVA 0x68224; ?TermConv@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_TermConv(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68224U)));
    return target(self, p0, p1);
}

// RVA 0x682BC; ?UnAdviseOn@CDdeObject@@AEAAJGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UnAdviseOn(void* self, std::uint16_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x682BCU)));
    return target(self, p0, p1);
}

// RVA 0x6844C; ?UnlaunchApp@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UnlaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6844CU)));
    return target(self);
}

// RVA 0x684F4; ?Update@CDdeObject@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Update(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x684F4U)));
    return target(self, p0);
}

// RVA 0x68564; ?UpdateAdviseCounts@CDdeObject@@AEAAJGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UpdateAdviseCounts(void* self, std::uint16_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68564U)));
    return target(self, p0, p1, p2);
}

// RVA 0x68670; ?CanCallBack@CDdeObject@@AEAAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_CanCallBack(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68670U)));
    return target(self, p0);
}

// RVA 0x686A4; ?wAllocDdePokeBlock@@YAPEADKGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wAllocDdePokeBlock(std::uint32_t p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(std::uint32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x686A4U)));
    return target(p0, p1, p2);
}

// RVA 0x68738; ?wAtomFromCLSID@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wAtomFromCLSID(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68738U)));
    return target(p0);
}

// RVA 0x68798; ?wAtomLenA@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wAtomLenA(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68798U)));
    return target(p0);
}

// RVA 0x687EC; ?wAtomName@@YAPEAGG@Z; PDB internal.
[[nodiscard]] inline void* global_wAtomName(std::uint16_t p0) {
    using Fn = void* (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x687ECU)));
    return target(p0);
}

// RVA 0x68828; ?wAtomNameA@@YAPEADG@Z; PDB internal.
[[nodiscard]] inline void* global_wAtomNameA(std::uint16_t p0) {
    using Fn = void* (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68828U)));
    return target(p0);
}

// RVA 0x68864; ?wClearWaitState@@YAHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClearWaitState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68864U)));
    return target(p0);
}

// RVA 0x68918; ?wDupAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wDupAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68918U)));
    return target(p0);
}

// RVA 0x689A4; ?wExtendAtom@@YAGGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wExtendAtom(std::uint16_t p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x689A4U)));
    return target(p0, p1);
}

// RVA 0x68A68; ?wFreeData@@YAXPEAXGH@Z; PDB internal.
inline void global_wFreeData(void* p0, std::uint16_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68A68U)));
    target(p0, p1, p2);
}

// RVA 0x68AD0; ?wFreePokeData@@YAXPEAVDDE_CHANNEL@@H@Z; PDB internal.
inline void global_wFreePokeData(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68AD0U)));
    target(p0, p1);
}

// RVA 0x68B3C; ?wGetExeNameAtom@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGetExeNameAtom(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68B3CU)));
    return target(p0);
}

// RVA 0x68BD4; ?wGlobalAddAtom@@YAGPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGlobalAddAtom(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68BD4U)));
    return target(p0);
}

// RVA 0x68BF8; ?wGlobalAddAtomA@@YAGPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGlobalAddAtomA(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68BF8U)));
    return target(p0);
}

// RVA 0x68C18; ?wHandleCopy@@YAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wHandleCopy(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C18U)));
    return target(p0, p1);
}

// RVA 0x68CF8; ?wHandleFromDdeData@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wHandleFromDdeData(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68CF8U)));
    return target(p0);
}

// RVA 0x68E08; ?wInitiate@@YAHPEAVDDE_CHANNEL@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wInitiate(void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68E08U)));
    return target(p0, p1, p2);
}

// RVA 0x68E6C; ?wIsOldServer@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wIsOldServer(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68E6CU)));
    return target(p0);
}

// RVA 0x68F48; ?wNewHandle@@YAPEAXPEADK@Z; PDB internal.
[[nodiscard]] inline void* global_wNewHandle(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68F48U)));
    return target(p0, p1);
}

// RVA 0x68FCC; ?wNormalize@@YAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wNormalize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68FCCU)));
    return target(p0, p1);
}

// RVA 0x690E4; ?wPreparePokeBlock@@YAPEAXPEAXGGH@Z; PDB internal.
[[nodiscard]] inline void* global_wPreparePokeBlock(void* p0, std::uint16_t p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x690E4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x691C4; ?wScanItemOptions@@YAJGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wScanItemOptions(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x691C4U)));
    return target(p0, p1);
}

// RVA 0x69298; ?wTransferHandle@@YAJPEAPEAX0G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wTransferHandle(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69298U)));
    return target(p0, p1, p2);
}

// RVA 0x692EC; ?wVerifyFormatEtc@@YAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wVerifyFormatEtc(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x692ECU)));
    return target(p0);
}

// RVA 0x697E0; ?EnumObjects@COleItemContainerImpl@CDdeObject@@UEAAJKPEAPEAUIEnumUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_EnumObjects(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x697E0U)));
    return target(self, p0, p1);
}

// RVA 0x69800; ?GetObjectW@COleItemContainerImpl@CDdeObject@@UEAAJPEAGKPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_GetObjectW(void* self, void* p0, std::uint32_t p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69800U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x69A60; ?ParseDisplayName@COleItemContainerImpl@CDdeObject@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69A60U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x69B80; ?AddRef@CDataObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDataObjectImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B80U)));
    return target(self);
}

// RVA 0x69B80; ?AddRef@COleItemContainerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleItemContainerImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B80U)));
    return target(self);
}

// RVA 0x69B80; ?AddRef@COleObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleObjectImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B80U)));
    return target(self);
}

// RVA 0x69B80; ?AddRef@CPersistStgImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPersistStgImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B80U)));
    return target(self);
}

// RVA 0x69B80; ?AddRef@CProxyManagerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CProxyManagerImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B80U)));
    return target(self);
}

// RVA 0x69B80; ?AddRef@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B80U)));
    return target(self);
}

// RVA 0x69C40; ?CreateServer@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@KPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_CreateServer(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69C40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x69CE0; ?Disconnect@CProxyManagerImpl@CDdeObject@@UEAAXXZ; PDB internal.
inline void CProxyManagerImpl_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69CE0U)));
    target(self);
}

// RVA 0x69DD0; ?EstablishIID@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_EstablishIID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69DD0U)));
    return target(self, p0, p1);
}

// RVA 0x69E30; ?HandsOffStorage@CPersistStgImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69E30U)));
    return target(self);
}

// RVA 0x69E90; ?InitNew@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69E90U)));
    return target(self, p0);
}

// RVA 0x69F80; ?IsConnected@CProxyManagerImpl@CDdeObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69F80U)));
    return target(self);
}

// RVA 0x69FA0; ?Load@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69FA0U)));
    return target(self, p0);
}

// RVA 0x6A240; ?LockConnection@CProxyManagerImpl@CDdeObject@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_LockConnection(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A240U)));
    return target(self, p0, p1);
}

// RVA 0x6A2C0; ?QueryInterface@CDataObjectImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A2C0U)));
    return target(self, p0, p1);
}

// RVA 0x6A2C0; ?QueryInterface@COleItemContainerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A2C0U)));
    return target(self, p0, p1);
}

// RVA 0x6A2C0; ?QueryInterface@COleObjectImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A2C0U)));
    return target(self, p0, p1);
}

// RVA 0x6A2C0; ?QueryInterface@CPersistStgImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A2C0U)));
    return target(self, p0, p1);
}

// RVA 0x6A2C0; ?QueryInterface@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A2C0U)));
    return target(self, p0, p1);
}

// RVA 0x6A2C0; ?QueryInterface@CRpcStubBufferImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A2C0U)));
    return target(self, p0, p1);
}

// RVA 0x6A320; ?Release@CDataObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDataObjectImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A320U)));
    return target(self);
}

// RVA 0x6A320; ?Release@COleItemContainerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleItemContainerImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A320U)));
    return target(self);
}

// RVA 0x6A320; ?Release@COleObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleObjectImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A320U)));
    return target(self);
}

// RVA 0x6A320; ?Release@CPersistStgImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPersistStgImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A320U)));
    return target(self);
}

// RVA 0x6A320; ?Release@CProxyManagerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CProxyManagerImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A320U)));
    return target(self);
}

// RVA 0x6A320; ?Release@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A320U)));
    return target(self);
}

// RVA 0x6A360; ?Save@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A360U)));
    return target(self, p0, p1);
}

// RVA 0x6A3E0; ?SaveCompleted@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A3E0U)));
    return target(self, p0);
}

// RVA 0x6A490; ?wTerminateIsComing@@YAHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wTerminateIsComing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A490U)));
    return target(p0);
}

// RVA 0x6A4EC; ?Convert20TargetDevice@@YAJPEBUtagDVTARGETDEVICE@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Convert20TargetDevice(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A4ECU)));
    return target(p0, p1);
}

// RVA 0x6A7F0; ?DAdvise@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A7F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6A990; ?DUnadvise@CDataObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A990U)));
    return target(self, p0);
}

// RVA 0x6AB00; ?EnumDAdvise@CDataObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AB00U)));
    return target(self, p0);
}

// RVA 0x6AB60; ?EnumFormatEtc@CDataObjectImpl@CDdeObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AB60U)));
    return target(self, p0, p1);
}

// RVA 0x6AB80; ?GetCanonicalFormatEtc@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AB80U)));
    return target(self, p0, p1);
}

// RVA 0x6ABD0; ?GetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ABD0U)));
    return target(self, p0, p1);
}

// RVA 0x6AD90; ?GetDataHere@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AD90U)));
    return target(self, p0, p1);
}

// RVA 0x6AE80; ?QueryGetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AE80U)));
    return target(self, p0);
}

// RVA 0x6AEB0; ?RequestData@CDdeObject@@AEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_RequestData(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AEB0U)));
    return target(self, p0);
}

// RVA 0x6AF60; ?SetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6B034; ?SetTargetDevice@CDdeObject@@AEAAJPEBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SetTargetDevice(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B034U)));
    return target(self, p0);
}

// RVA 0x6B120; ?Advise@COleObjectImpl@CDdeObject@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B120U)));
    return target(self, p0, p1);
}

// RVA 0x6B240; ?Close@COleObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B240U)));
    return target(self, p0);
}

// RVA 0x6B360; ?DoVerb@COleObjectImpl@CDdeObject@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B360U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6B560; ?EnumAdvise@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B560U)));
    return target(self, p0);
}

// RVA 0x6B5C0; ?GetClientSite@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B5C0U)));
    return target(self, p0);
}

// RVA 0x6B610; ?GetMiscStatus@COleObjectImpl@CDdeObject@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B610U)));
    return target(self, p0, p1);
}

// RVA 0x6B620; ?GetMoniker@COleObjectImpl@CDdeObject@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B620U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6B6A0; ?IsUpToDate@COleObjectImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B6A0U)));
    return target(self);
}

// RVA 0x6B6C0; ?SetClientSite@COleObjectImpl@CDdeObject@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B6C0U)));
    return target(self, p0);
}

// RVA 0x6B750; ?SetColorScheme@COleObjectImpl@CDdeObject@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B750U)));
    return target(self, p0);
}

// RVA 0x6B820; ?SetExtent@COleObjectImpl@CDdeObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B820U)));
    return target(self, p0, p1);
}

// RVA 0x6B910; ?SetHostNames@COleObjectImpl@CDdeObject@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B910U)));
    return target(self, p0, p1);
}

// RVA 0x6BAF0; ?Unadvise@COleObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BAF0U)));
    return target(self, p0);
}

// RVA 0x6BB90; ?Update@COleObjectImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Update(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BB90U)));
    return target(self);
}

// RVA 0x6BDA0; ?SendReceive2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_SendReceive2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BDA0U)));
    return target(self, p0, p1);
}

// RVA 0x6BE28; ?Add@CDdeConnectionTable@@QEAAJKGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Add(void* self, std::uint32_t p0, std::uint16_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE28U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6BEFC; ?Erase@CDdeConnectionTable@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Erase(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BEFCU)));
    return target(self);
}

// RVA 0x6BF4C; ?Lookup@CDdeConnectionTable@@QEAAJGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Lookup(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BF4CU)));
    return target(self, p0, p1);
}

// RVA 0x6BFBC; ?Subtract@CDdeConnectionTable@@QEAAJKPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Subtract(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BFBCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6C06C; ?DispatchCall@@YAJPEAUtagDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DispatchCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C06CU)));
    return target(p0);
}

// RVA 0x6C0CC; ?AddClient@@YAHPEAPEAXPEAX1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddClient(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C0CCU)));
    return target(p0, p1, p2);
}

// RVA 0x6C3FC; ?CreateInstance@CDDEServer@@AEAAJAEBU_GUID@@PEAGPEADPEAUIUnknown@@PEAPEAVCDefClient@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_CreateInstance(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C3FCU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6C53C; ?DestroyInstance@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DestroyInstance(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C53CU)));
    return target(self);
}

// RVA 0x6C5A0; ?FindClient@@YAPEAXPEAX0H@Z; PDB internal.
[[nodiscard]] inline void* global_FindClient(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C5A0U)));
    return target(p0, p1, p2);
}

// RVA 0x6C634; ?FreeSrvrMem@CDDEServer@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_FreeSrvrMem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C634U)));
    return target(self);
}

// RVA 0x6C74C; ?IsSingleServerInstance@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSingleServerInstance() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C74CU)));
    return target();
}

// RVA 0x6C840; ?Lock@CDDEServer@@QEAAXHPEAUHWND__@@@Z; PDB internal.
inline void CDDEServer_Lock(void* self, std::int32_t p0, void* p1) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C840U)));
    target(self, p0, p1);
}

// RVA 0x6C91C; ?MaybeCreateDocWindow@@YAJGGPEAUHWND__@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MaybeCreateDocWindow(std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C91CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6CBC0; ?QueryInterface@CDdeServerCallMgr@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CBC0U)));
    return target(self, p0, p1);
}

// RVA 0x6CCA4; ?QueryRevokeClassFactory@CDDEServer@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_QueryRevokeClassFactory(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CCA4U)));
    return target(self);
}

// RVA 0x6CD00; ?RequestDataStd@@YAJGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RequestDataStd(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CD00U)));
    return target(p0, p1);
}

// RVA 0x6CDBC; ?Revoke@CDDEServer@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_Revoke(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CDBCU)));
    return target(self);
}

// RVA 0x6CF20; ?SendReceive2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_SendReceive2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CF20U)));
    return target(self, p0, p1);
}

// RVA 0x6CF9C; ?SendServerTerminateMsg@CDDEServer@@AEAAXXZ; PDB internal.
inline void CDDEServer_SendServerTerminateMsg(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CF9CU)));
    target(self);
}

// RVA 0x6D0BC; ?SetClientSite@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SetClientSite(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D0BCU)));
    return target(self);
}

// RVA 0x6D11C; ?SrvrExecute@CDDEServer@@QEAAJPEAUHWND__@@PEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_SrvrExecute(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D11CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6D608; ?SrvrHandleIncomingCall@@YAJPEAVCDDEServer@@PEAUHWND__@@PEAX1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SrvrHandleIncomingCall(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D608U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6D6E0; ?TLSGetDdeServer@@YAPEAUHWND__@@XZ; PDB internal.
[[nodiscard]] inline void* global_TLSGetDdeServer() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D6E0U)));
    return target();
}

// RVA 0x6D728; ?ValidateSrvrClass@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateSrvrClass(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D728U)));
    return target(p0, p1);
}

// RVA 0x6DC40; ?Create@CDefClient@@SAJPEAVCDDEServer@@PEAUIUnknown@@PEAGHHHPEAPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Create(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DC40U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6DE78; ?DoInitNew@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DoInitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DE78U)));
    return target(self);
}

// RVA 0x6E018; ?DocDispatchIncomingCall@@YAJPEAUtagDOCDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DocDispatchIncomingCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E018U)));
    return target(p0);
}

// RVA 0x6E270; ?DocDoVerbItem@CDefClient@@QEAAJPEADGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocDoVerbItem(void* self, void* p0, std::uint16_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E270U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6E3A4; ?DocExecute@CDefClient@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocExecute(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E3A4U)));
    return target(self, p0);
}

// RVA 0x6E608; ?DocHandleIncomingCall@@YAJPEAUtagDOCDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DocHandleIncomingCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E608U)));
    return target(p0);
}

// RVA 0x6E6EC; ?DocShowItem@CDefClient@@QEAAJPEADH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocShowItem(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E6ECU)));
    return target(self, p0, p1);
}

// RVA 0x6E7B4; ?FindDocObj@CDDEServer@@QEAAPEAVCDefClient@@PEAD@Z; PDB internal.
[[nodiscard]] inline void* CDDEServer_FindDocObj(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E7B4U)));
    return target(self, p0);
}

// RVA 0x6E814; ?FreeGDIdata@@YAHPEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreeGDIdata(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E814U)));
    return target(p0, p1);
}

// RVA 0x6E884; ?FreePokeData@@YAXPEAX@Z; PDB internal.
inline void global_FreePokeData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E884U)));
    target(p0);
}

// RVA 0x6E8E8; ?PostAckToClient@@YAHPEAUHWND__@@0GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PostAckToClient(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E8E8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6E97C; ?ReleaseObjPtrs@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_ReleaseObjPtrs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E97CU)));
    return target(self);
}

// RVA 0x6EA44; ?Revoke@CDefClient@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Revoke(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EA44U)));
    return target(self, p0);
}

// RVA 0x6EA84; ?SendExecuteAck@CDefClient@@QEAAXJ@Z; PDB internal.
inline void CDefClient_SendExecuteAck(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EA84U)));
    target(self, p0);
}

// RVA 0x6F0B4; ?DestroyDdeSrvrWindow@@YAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DestroyDdeSrvrWindow(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F0B4U)));
    return target(p0, p1);
}

// RVA 0x6F190; ?IsRunningInThisTask@@YAJPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRunningInThisTask(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F190U)));
    return target(p0, p1);
}

// RVA 0x6F24C; ?CLSIDFromAtom@@YAHGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CLSIDFromAtom(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F24CU)));
    return target(p0, p1);
}

// RVA 0x6F2F8; ?CLSIDFromAtomWithTreatAs@@YAJPEAGPEAU_GUID@@PEAW4CNVTYP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CLSIDFromAtomWithTreatAs(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F2F8U)));
    return target(p0, p1, p2);
}

// RVA 0x6F3E0; ?CreateAnsiFromUnicode@@YAPEADPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CreateAnsiFromUnicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F3E0U)));
    return target(p0);
}

// RVA 0x6F498; ?CreateUnicodeFromAnsi@@YAPEAGPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_CreateUnicodeFromAnsi(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F498U)));
    return target(p0);
}

// RVA 0x6F548; ?DuplicateAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_DuplicateAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F548U)));
    return target(p0);
}

// RVA 0x6F5B0; ?IsFile@@YAHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsFile(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F5B0U)));
    return target(p0, p1);
}

// RVA 0x6F734; ?IsOleCommand@@YAHGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOleCommand(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F734U)));
    return target(p0, p1);
}

// RVA 0x6F7A4; ?IsWindowValid@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsWindowValid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F7A4U)));
    return target(p0);
}

// RVA 0x6F7D4; ?MakeDataAtom@@YAGGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MakeDataAtom(std::uint16_t p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F7D4U)));
    return target(p0, p1);
}

// RVA 0x6F88C; ?MakeGlobal@@YAPEAXPEAD@Z; PDB internal.
[[nodiscard]] inline void* global_MakeGlobal(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F88CU)));
    return target(p0);
}

// RVA 0x6F98C; ?ScanArg@@YAPEADPEAD@Z; PDB internal.
[[nodiscard]] inline void* global_ScanArg(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F98CU)));
    return target(p0);
}

// RVA 0x6F9EC; ?ScanBoolArg@@YAPEADPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_ScanBoolArg(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F9ECU)));
    return target(p0, p1);
}

// RVA 0x6FA6C; ?ScanCommand@@YAGPEADGPEAPEADPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ScanCommand(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FA6CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6FB40; ?ScanNumArg@@YAPEADPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_ScanNumArg(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FB40U)));
    return target(p0, p1);
}

// RVA 0x6FB94; ?UtilQueryProtocol@@YAHGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtilQueryProtocol(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FB94U)));
    return target(p0, p1);
}

// RVA 0x6FC90; ?wCompatibleClasses@@YAJGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCompatibleClasses(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FC90U)));
    return target(p0, p1);
}

// RVA 0x6FF94; ?wFileBind@@YAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wFileBind(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FF94U)));
    return target(p0, p1);
}

// RVA 0x70064; ?DuplicateBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70064U)));
    return target(p0);
}

// RVA 0x70198; ?DuplicateMetaFile@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateMetaFile(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70198U)));
    return target(p0);
}

// RVA 0x70268; ?GetData@CDefClient@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70268U)));
    return target(self, p0, p1);
}

// RVA 0x704C0; ?GetStdItemIndex@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetStdItemIndex(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x704C0U)));
    return target(p0);
}

// RVA 0x70590; ?MakeDDEData@@YAHPEAXHPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MakeDDEData(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70590U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x706DC; ?MakeItemData@@YAPEAXPEAUDDEPOKE@@PEAXG@Z; PDB internal.
[[nodiscard]] inline void* global_MakeItemData(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x706DCU)));
    return target(p0, p1, p2);
}

// RVA 0x707A4; ?ScanItemOptions@@YAJPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScanItemOptions(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x707A4U)));
    return target(p0, p1);
}

// RVA 0x70824; ?wSetTymed@@YAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wSetTymed(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70824U)));
    return target(p0);
}

// RVA 0x70868; ?AdviseData@CDefClient@@QEAAJPEAUHWND__@@GPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_AdviseData(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70868U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x70AC0; ?AdviseStdItems@CDefClient@@QEAAJPEAUHWND__@@GPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_AdviseStdItems(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70AC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x70B38; ?AreNoClients@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AreNoClients(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70B38U)));
    return target(p0);
}

// RVA 0x70BA0; ?DeleteAdviseInfo@CDefClient@@QEAAXXZ; PDB internal.
inline void CDefClient_DeleteAdviseInfo(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70BA0U)));
    target(self);
}

// RVA 0x70C7C; ?DeleteFromItemsList@CDefClient@@QEAAXPEAUHWND__@@@Z; PDB internal.
inline void CDefClient_DeleteFromItemsList(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70C7CU)));
    target(self, p0);
}

// RVA 0x70DC0; ?FindItem@CDefClient@@AEAAJPEAGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_FindItem(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70DC0U)));
    return target(self, p0, p1);
}

// RVA 0x70E88; ?IsFormatAvailable@CDefClient@@AEAAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_IsFormatAvailable(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70E88U)));
    return target(self, p0);
}

// RVA 0x70EC0; ?ItemCallBack@CDefClient@@AEAAJHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_ItemCallBack(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70EC0U)));
    return target(self, p0, p1);
}

// RVA 0x71008; ?NoItemConnections@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_NoItemConnections(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71008U)));
    return target(self);
}

// RVA 0x71098; ?PokeData@CDefClient@@QEAAJPEAUHWND__@@GPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_PokeData(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71098U)));
    return target(self, p0, p1, p2);
}

// RVA 0x713C0; ?RegisterItem@CDefClient@@AEAAJPEAGPEAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_RegisterItem(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x713C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x715D0; ?ReleaseAllItems@CDefClient@@QEAAXXZ; PDB internal.
inline void CDefClient_ReleaseAllItems(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x715D0U)));
    target(self);
}

// RVA 0x71610; ?RequestData@CDefClient@@QEAAJPEAUHWND__@@GGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_RequestData(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71610U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x71738; ?SearchItem@CDefClient@@AEAAPEAV1@PEAG@Z; PDB internal.
[[nodiscard]] inline void* CDefClient_SearchItem(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71738U)));
    return target(self, p0);
}

// RVA 0x7179C; ?UnAdviseData@CDefClient@@QEAAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_UnAdviseData(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7179CU)));
    return target(self, p0, p1);
}

// RVA 0x71B34; ?Convert10TargetDevice@@YAJPEAXPEAPEAUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Convert10TargetDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71B34U)));
    return target(p0, p1);
}

// RVA 0x71E2C; ?FixWriteBug@@YAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixWriteBug(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71E2CU)));
    return target(p0, p1);
}

// RVA 0x71F90; ?PokeStdItems@CDefClient@@QEAAJPEAUHWND__@@GPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_PokeStdItems(void* self, void* p0, std::uint16_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71F90U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x72180; ?QueryInterface@CUnknownImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnknownImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72180U)));
    return target(self, p0, p1);
}

// RVA 0x72250; ?Release@CUnknownImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72250U)));
    return target(self);
}

// RVA 0x72284; ?SendDataMsg1@CDefClient@@AEAAHPEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SendDataMsg1(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72284U)));
    return target(self, p0, p1);
}

// RVA 0x724E8; ?SendDataMsg@CDefClient@@AEAAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SendDataMsg(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x724E8U)));
    return target(self, p0);
}

// RVA 0x72594; ?SendDevInfo@CDefClient@@AEAAXPEAUHWND__@@@Z; PDB internal.
inline void CDefClient_SendDevInfo(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72594U)));
    target(self, p0);
}

// RVA 0x72664; ?SendRenameMsgs@CDefClient@@AEAAXPEAX@Z; PDB internal.
inline void CDefClient_SendRenameMsgs(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72664U)));
    target(self, p0);
}

// RVA 0x727B0; ?SendTerminateMsg@CDefClient@@AEAAXXZ; PDB internal.
inline void CDefClient_SendTerminateMsg(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x727B0U)));
    target(self);
}

// RVA 0x72898; ?SetStdInfo@CDefClient@@AEAAJPEAUHWND__@@PEAGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SetStdInfo(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72898U)));
    return target(self, p0, p1, p2);
}

// RVA 0x729D0; ?Terminate@CDefClient@@QEAAJPEAUHWND__@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Terminate(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x729D0U)));
    return target(self, p0, p1);
}

// RVA 0x72A6C; ?TerminateNonRenameClients@CDefClient@@AEAAXPEAV1@@Z; PDB internal.
inline void CDefClient_TerminateNonRenameClients(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72A6CU)));
    target(self, p0);
}

// RVA 0x72C24; ?DoOle20UnAdviseAll@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DoOle20UnAdviseAll(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72C24U)));
    return target(self);
}

// RVA 0x72CC0; ?AddRef@CAdviseSinkImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72CC0U)));
    return target(self);
}

// RVA 0x72CC0; ?AddRef@COleClientSiteImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleClientSiteImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72CC0U)));
    return target(self);
}

// RVA 0x72D00; ?OnClose@CAdviseSinkImpl@CDefClient@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72D00U)));
    target(self);
}

// RVA 0x72EC0; ?OnDataChange@CAdviseSinkImpl@CDefClient@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72EC0U)));
    target(self, p0, p1);
}

// RVA 0x72EE0; ?OnRename@CAdviseSinkImpl@CDefClient@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72EE0U)));
    target(self, p0);
}

// RVA 0x72F30; ?OnSave@CAdviseSinkImpl@CDefClient@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72F30U)));
    target(self);
}

// RVA 0x72F60; ?QueryInterface@CAdviseSinkImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdviseSinkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72F60U)));
    return target(self, p0, p1);
}

// RVA 0x72F60; ?QueryInterface@COleClientSiteImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72F60U)));
    return target(self, p0, p1);
}

// RVA 0x72FC0; ?Release@CAdviseSinkImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72FC0U)));
    return target(self);
}

// RVA 0x72FC0; ?Release@COleClientSiteImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleClientSiteImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72FC0U)));
    return target(self);
}

// RVA 0x73000; ?GetMoniker@COleClientSiteImpl@CDefClient@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73000U)));
    return target(self, p0, p1, p2);
}

// RVA 0x73030; ?SaveObject@COleClientSiteImpl@CDefClient@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_SaveObject(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73030U)));
    return target(self);
}

// RVA 0x73180; ?Clone@CEnumSTATDATA@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73180U)));
    return target(self, p0);
}

// RVA 0x731F0; ?EnumAdvise@CDAHolder@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x731F0U)));
    return target(self, p0);
}

// RVA 0x73290; ?Next@CEnumSTATDATA@@UEAAJKPEAUtagSTATDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73290U)));
    return target(self, p0, p1, p2);
}

// RVA 0x73320; ?QueryInterface@CDAHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73320U)));
    return target(self, p0, p1);
}

// RVA 0x733A0; ?QueryInterface@CEnumSTATDATA@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x733A0U)));
    return target(self, p0, p1);
}

// RVA 0x73420; ?Release@CEnumSTATDATA@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumSTATDATA_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73420U)));
    return target(self);
}

// RVA 0x73440; ?Skip@CEnumSTATDATA@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73440U)));
    return target(self, p0);
}

// RVA 0x734A0; ?QueryInterface@COAHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x734A0U)));
    return target(self, p0, p1);
}

// RVA 0x73540; ?SendOnClose@COAHolder@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnClose(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73540U)));
    return target(self);
}

// RVA 0x73604; ?SendOnLinkSrcChange@COAHolder@@QEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnLinkSrcChange(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73604U)));
    return target(self, p0);
}

// RVA 0x73730; ?SendOnRename@COAHolder@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnRename(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73730U)));
    return target(self, p0);
}

// RVA 0x73810; ?SendOnSave@COAHolder@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnSave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73810U)));
    return target(self);
}

// RVA 0x738D4; ?EnsureCLSIDIsRegistered@@YAXAEBU_GUID@@PEAUIStorage@@@Z; PDB internal.
inline void global_EnsureCLSIDIsRegistered(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x738D4U)));
    target(p0, p1);
}

// RVA 0x73984; ?wClearRelativeMoniker@@YAXPEAUIUnknown@@0@Z; PDB internal.
inline void global_wClearRelativeMoniker(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73984U)));
    target(p0, p1);
}

// RVA 0x73B58; ?wCreateFromDataEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateFromDataEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73B58U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x73EC0; ?wCreateFromFileEx@@YAJPEAUIMoniker@@PEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@3PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateFromFileEx(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73EC0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x73FDC; ?wCreateLinkEx@@YAJPEAUIMoniker@@AEBU_GUID@@PEAUIDataObject@@1KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@3PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateLinkEx(void* p0, const void* p1, void* p2, const void* p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73FDCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x74404; ?wCreatePackageEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@HPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreatePackageEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, std::int32_t p11, void* p12) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74404U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x7467C; ?wDoLockUnlock@@YAXPEAUIUnknown@@@Z; PDB internal.
inline void global_wDoLockUnlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7467CU)));
    target(p0);
}

// RVA 0x74720; ?wDoUpdate@@YAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wDoUpdate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74720U)));
    return target(p0);
}

// RVA 0x747A8; ?wGetEnumFormatEtc@@YAJPEAUIDataObject@@KPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetEnumFormatEtc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x747A8U)));
    return target(p0, p1, p2);
}

// RVA 0x748A8; ?wGetMonikerAndClassFromFile@@YAJPEBGHPEAPEAUIMoniker@@PEAHPEAU_GUID@@PEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetMonikerAndClassFromFile(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x748A8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x74A98; ?wGetMonikerAndClassFromObject@@YAJPEAUIDataObject@@PEAPEAUIMoniker@@PEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetMonikerAndClassFromObject(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74A98U)));
    return target(p0, p1, p2);
}

// RVA 0x74B90; ?wInitializeCacheEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wInitializeCacheEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74B90U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x74F40; ?wLoadAndInitObjectEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wLoadAndInitObjectEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74F40U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x75074; ?wNeedToPackage@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wNeedToPackage(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75074U)));
    return target(p0);
}

// RVA 0x75280; ?wQueryEmbedFormats@@YAGPEAUIDataObject@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wQueryEmbedFormats(void* p0, void* p1) {
    using Fn = std::uint16_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75280U)));
    return target(p0, p1);
}

// RVA 0x75484; ?wQueryFormatSupport@@YAJPEAXKPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wQueryFormatSupport(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75484U)));
    return target(p0, p1, p2);
}

// RVA 0x75520; ?wQueryLinkFormats@@YAGPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wQueryLinkFormats(void* p0) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75520U)));
    return target(p0);
}

// RVA 0x7567C; ?wQueryUseCustomLink@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wQueryUseCustomLink(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7567CU)));
    return target(p0);
}

// RVA 0x756E8; ?wSaveObjectWithoutCommit@@YAJPEAUIUnknown@@PEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wSaveObjectWithoutCommit(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x756E8U)));
    return target(p0, p1, p2);
}

// RVA 0x757E8; ?wStuffIconOfFileEx@@YAJPEBGHKKPEAUtagFORMATETC@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStuffIconOfFileEx(const void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x757E8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x75944; ?wValidateCreateParams@@YAJKKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@0PEAUIOleClientSite@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateCreateParams(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75944U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x75A80; ?wValidateFormatEtcEx@@YAJKPEAKPEAUtagFORMATETC@@1PEAPEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateFormatEtcEx(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75A80U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x76EE8; ?BmDuplicate@@YAPEAUHBITMAP__@@PEAU1@PEAKPEAUtagBITMAP@@@Z; PDB internal.
[[nodiscard]] inline void* global_BmDuplicate(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76EE8U)));
    return target(p0, p1, p2);
}

// RVA 0x778B0; ?GetUNICODEProgID@@YAJPEAVCompObjStmData@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUNICODEProgID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x778B0U)));
    return target(p0, p1);
}

// RVA 0x77A00; ?AddRef@CAdviseSinkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77A00U)));
    return target(self);
}

// RVA 0x77A40; ?AddRef@CCacheDataImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheDataImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77A40U)));
    return target(self);
}

// RVA 0x77A90; ?AddRef@CCacheUnkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheUnkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77A90U)));
    return target(self);
}

// RVA 0x77AC8; ?DeleteAllItems@?$CArray@VCCacheNode@@@@QEAAXXZ; PDB internal.
inline void CArray_class_CCacheNode__DeleteAllItems(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77AC8U)));
    target(self);
}

// RVA 0x77B80; ?DeleteItem@?$CArray@VCCacheNode@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__DeleteItem(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77B80U)));
    return target(self, p0);
}

// RVA 0x77C80; ?DiscardCache@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_DiscardCache(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77C80U)));
    return target(self, p0);
}

// RVA 0x77D90; ?EnumCache@COleCache@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_EnumCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77D90U)));
    return target(self, p0);
}

// RVA 0x77E00; ?EnumFormatEtc@CCacheDataImpl@COleCache@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77E00U)));
    return target(self, p0, p1);
}

// RVA 0x77E80; ?Freeze@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_Freeze(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77E80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x77FE0; ?GetCanonicalFormatEtc@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77FE0U)));
    return target(self, p0, p1);
}

// RVA 0x78010; ?GetClassID@COleCache@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78010U)));
    return target(self, p0);
}

// RVA 0x78070; ?GetColorSet@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetColorSet(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78070U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x78120; ?GetDataHere@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78120U)));
    return target(self, p0, p1);
}

// RVA 0x78250; ?HandsOffStorage@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78250U)));
    return target(self);
}

// RVA 0x78310; ?InitCache@COleCache@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_InitCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78310U)));
    return target(self, p0);
}

// RVA 0x78384; ?Load@COleCache@@QEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Load_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78384U)));
    return target(self, p0, p1);
}

// RVA 0x78440; ?LoadTOC@COleCache@@AEAAJPEAUIStream@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_LoadTOC(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78440U)));
    return target(self, p0, p1);
}

// RVA 0x78674; ?OnCrash@COleCache@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnCrash(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78674U)));
    return target(self);
}

// RVA 0x78760; ?OnDataChange@CAdviseSinkImpl@COleCache@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnDataChange_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78760U)));
    target(self, p0, p1);
}

// RVA 0x78800; ?OnRename@CAdviseSinkImpl@COleCache@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnRename_2(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78800U)));
    target(self, p0);
}

// RVA 0x78830; ?OnRun@COleCache@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnRun(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78830U)));
    return target(self, p0);
}

// RVA 0x78910; ?OnClose@CAdviseSinkImpl@COleCache@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnClose_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78910U)));
    target(self);
}

// RVA 0x78910; ?OnSave@CAdviseSinkImpl@COleCache@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnSave_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78910U)));
    target(self);
}

// RVA 0x78910; ?OnViewChange@CAdviseSinkImpl@COleCache@@UEAAXKJ@Z; PDB internal.
inline void CAdviseSinkImpl_OnViewChange_2(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78910U)));
    target(self, p0, p1);
}

// RVA 0x78920; ?OnStop@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnStop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78920U)));
    return target(self);
}

// RVA 0x789E0; ?QueryGetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x789E0U)));
    return target(self, p0);
}

// RVA 0x78AD0; ?QueryInterface@CAdviseSinkImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdviseSinkImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78AD0U)));
    return target(self, p0, p1);
}

// RVA 0x78B80; ?QueryInterface@CCacheDataImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78B80U)));
    return target(self, p0, p1);
}

// RVA 0x78BF0; ?QueryInterface@CCacheViewImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78BF0U)));
    return target(self, p0, p1);
}

// RVA 0x78C60; ?Release@CAdviseSinkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78C60U)));
    return target(self);
}

// RVA 0x78CA0; ?Release@CCacheDataImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheDataImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78CA0U)));
    return target(self);
}

// RVA 0x78CF0; ?SetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78CF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x78D6C; ?ShiftToEnd@?$CArray@VCCacheNode@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__ShiftToEnd(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78D6CU)));
    return target(self, p0);
}

// RVA 0x78E10; ?Uncache@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Uncache(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78E10U)));
    return target(self, p0);
}

// RVA 0x78E90; ?Unfreeze@CCacheViewImpl@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_Unfreeze(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78E90U)));
    return target(self, p0);
}

// RVA 0x78FB0; ?UpdateCache@COleCache@@UEAAJPEAUIDataObject@@KPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_UpdateCache(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78FB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x79248; ?CreateAndLoadPresObj@CCacheNode@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_CreateAndLoadPresObj(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79248U)));
    return target(self, p0);
}

// RVA 0x7944C; ?DiscardPresentation@CCacheNode@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_DiscardPresentation(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7944CU)));
    return target(self, p0);
}

// RVA 0x79600; ?GetColorSet@CCacheNode@@QEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79600U)));
    return target(self, p0, p1, p2);
}

// RVA 0x79688; ?GetDataHere@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79688U)));
    return target(self, p0, p1);
}

// RVA 0x796FC; ?GetStm@CCacheNode@@QEAAPEAUIStream@@HK@Z; PDB internal.
[[nodiscard]] inline void* CCacheNode_GetStm(void* self, std::int32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x796FCU)));
    return target(self, p0, p1);
}

// RVA 0x7982C; ?Load@CCacheNode@@QEAAJPEAUIStream@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Load(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7982CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x79A2C; ?LoadTOCEntry@CCacheNode@@QEAAJPEAUIStream@@AEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_LoadTOCEntry(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79A2CU)));
    return target(self, p0, p1);
}

// RVA 0x79BB0; ?QueryFormatSupport@CCacheNode@@AEAAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_QueryFormatSupport(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79BB0U)));
    return target(self, p0);
}

// RVA 0x79C9C; ?SaveTOCEntry@CCacheNode@@QEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SaveTOCEntry(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79C9CU)));
    return target(self, p0, p1);
}

// RVA 0x79E48; ?SetupAdviseConnection@CCacheNode@@QEAAJPEAUIDataObject@@PEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetupAdviseConnection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79E48U)));
    return target(self, p0, p1);
}

// RVA 0x79F94; ?TearDownAdviseConnection@CCacheNode@@QEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_TearDownAdviseConnection(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79F94U)));
    return target(self, p0);
}

// RVA 0x79FF8; ?Unfreeze@CCacheNode@@QEAAJAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Unfreeze(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79FF8U)));
    return target(self, p0);
}

// RVA 0x7A0C4; ?Update@CCacheNode@@QEAAJPEAUIDataObject@@KAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Update(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A0C4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7A208; ?wGetData@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetData(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A208U)));
    return target(p0, p1, p2);
}

// RVA 0x7A8A8; ??4CStatData@@QEAAAEBV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline const void* CStatData_operator(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A8A8U)));
    return target(self, p0);
}

// RVA 0x7A9EC; ?AddItem@?$CArray@VCFormatEtc@@@@QEAAKAEBVCFormatEtc@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CFormatEtc__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A9ECU)));
    return target(self, p0);
}

// RVA 0x7ACA4; ?AddItem@?$CArray@VCStatData@@@@QEAAKAEBVCStatData@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CStatData__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ACA4U)));
    return target(self, p0);
}

// RVA 0x7AF40; ?AddRef@CEnumFormatEtc@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtc_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AF40U)));
    return target(self);
}

// RVA 0x7AF40; ?AddRef@CEnumStatData@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumStatData_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AF40U)));
    return target(self);
}

// RVA 0x7AF80; ?Clone@CEnumFormatEtc@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AF80U)));
    return target(self, p0);
}

// RVA 0x7B020; ?Clone@CEnumStatData@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B020U)));
    return target(self, p0);
}

// RVA 0x7B0B8; ?CreateEnumFormatEtc@CEnumFormatEtc@@SAPEAUIEnumFORMATETC@@PEAV?$CArray@VCCacheNode@@@@@Z; PDB internal.
[[nodiscard]] inline void* CEnumFormatEtc_CreateEnumFormatEtc(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B0B8U)));
    return target(p0);
}

// RVA 0x7B134; ?CreateEnumStatData@CEnumStatData@@SAPEAUIEnumSTATDATA@@PEAV?$CArray@VCCacheNode@@@@@Z; PDB internal.
[[nodiscard]] inline void* CEnumStatData_CreateEnumStatData(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B134U)));
    return target(p0);
}

// RVA 0x7B1B0; ?GetItem@?$CArray@VCFormatEtc@@@@QEAAPEAVCFormatEtc@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CFormatEtc__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B1B0U)));
    return target(self, p0);
}

// RVA 0x7B1DC; ?GetItem@?$CArray@VCStatData@@@@QEAAPEAVCStatData@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CStatData__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B1DCU)));
    return target(self, p0);
}

// RVA 0x7B20C; ?GetNext@?$CArray@VCFormatEtc@@@@QEAAPEAVCFormatEtc@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CFormatEtc__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B20CU)));
    return target(self, p0);
}

// RVA 0x7B28C; ?GetNext@?$CArray@VCStatData@@@@QEAAPEAVCStatData@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CStatData__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B28CU)));
    return target(self, p0);
}

// RVA 0x7B310; ?Next@CEnumFormatEtc@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B310U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7B400; ?Next@CEnumStatData@@UEAAJKPEAUtagSTATDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B400U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7B540; ?QueryInterface@CEnumFormatEtc@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B540U)));
    return target(self, p0, p1);
}

// RVA 0x7B5F0; ?QueryInterface@CEnumStatData@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B5F0U)));
    return target(self, p0, p1);
}

// RVA 0x7B694; ?Release@?$CArray@VCFormatEtc@@@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CFormatEtc__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B694U)));
    return target(self);
}

// RVA 0x7B6E0; ?Release@?$CArray@VCStatData@@@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CStatData__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B6E0U)));
    return target(self);
}

// RVA 0x7B730; ?Release@CEnumFormatEtc@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtc_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B730U)));
    return target(self);
}

// RVA 0x7B770; ?Release@CEnumStatData@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumStatData_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B770U)));
    return target(self);
}

// RVA 0x7B7B0; ?Reset@CEnumFormatEtc@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B7B0U)));
    return target(self);
}

// RVA 0x7B7B0; ?Reset@CEnumStatData@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B7B0U)));
    return target(self);
}

// RVA 0x7B7E0; ?Skip@CEnumFormatEtc@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B7E0U)));
    return target(self, p0);
}

// RVA 0x7B860; ?Skip@CEnumStatData@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B860U)));
    return target(self, p0);
}

// RVA 0x7B92C; ??$Initialize@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Initialize_struct_IDataObject(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B92CU)));
    return target(self, p0);
}

// RVA 0x7BA44; ??$Register@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IDataObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BA44U)));
    return target(self, p0);
}

// RVA 0x7C228; ?CreateClipDataObjectFromPersistedData@@YAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateClipDataObjectFromPersistedData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C228U)));
    return target(p0, p1);
}

// RVA 0x7C2B0; ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z; PDB internal.
inline void HStringReference_CreateReference(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C2B0U)));
    target(self, p0, p1, p2);
}

// RVA 0x7C300; ?DisconnectObject@FtmBase@WRL@Microsoft@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C300U)));
    return target(self, p0);
}

// RVA 0x7C350; ?EnumFormatEtc@CClipClientDataWrapper@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C350U)));
    return target(self, p0, p1);
}

// RVA 0x7C3F8; ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z; PDB internal.
[[nodiscard]] inline bool ResourceString_FindAndSize(void* p0, std::uint32_t p1, std::uint16_t p2, const void* p3, void* p4) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C3F8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7C4CC; ?FlushTextViaGetData@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushTextViaGetData(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C4CCU)));
    target(p0, p1);
}

// RVA 0x7C554; ?FlushViaGetData@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushViaGetData(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C554U)));
    target(p0, p1);
}

// RVA 0x7C678; ?FlushViaUser32Render@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushViaUser32Render(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C678U)));
    target(p0, p1);
}

// RVA 0x7C7E0; ?GetCanonicalFormatEtc@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C7E0U)));
    return target(self, p0, p1);
}

// RVA 0x7C8FC; ?GetCopiedFormatEtcDataArraySize@@YAJPEAUFORMATETCDATAARRAY@@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCopiedFormatEtcDataArraySize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C8FCU)));
    return target(p0, p1);
}

// RVA 0x7CA50; ?GetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CA50U)));
    return target(self, p0, p1);
}

// RVA 0x7CCFC; ?GetDataFromStorage@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@PEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataFromStorage(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CCFCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7CEE8; ?GetDataFromStream@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@PEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataFromStream(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CEE8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7D130; ?GetDataHere@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D130U)));
    return target(self, p0, p1);
}

// RVA 0x7D214; ?GetDataInfo@@YAJPEAUIDataObject@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D214U)));
    return target(p0, p1);
}

// RVA 0x7D810; ?GetInnerDataObject@CClipClientDataWrapper@@UEAAJPEAPEAUIDataObject@@PEAPEAUIClipboardTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetInnerDataObject(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D810U)));
    return target(self, p0, p1);
}

// RVA 0x7D9F0; ?GetMarshalSizeMax@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D9F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7DA80; ?GetNative@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetNative(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DA80U)));
    return target(p0, p1);
}

// RVA 0x7DC80; ?GetObjectLink@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetObjectLink(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DC80U)));
    return target(p0, p1);
}

// RVA 0x7E04C; ?GetOwnerLink@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOwnerLink(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E04CU)));
    return target(p0, p1);
}

// RVA 0x7E244; ?GetPrintableFormat@@YAJGPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPrintableFormat(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E244U)));
    return target(p0, p1);
}

// RVA 0x7E570; ?GetUnmarshalClass@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAU4@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E570U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7E600; ?HandleFromHandle@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleFromHandle(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E600U)));
    return target(p0, p1, p2);
}

// RVA 0x7E6D0; ?IsInitialized@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEBA_NXZ; PDB internal.
[[nodiscard]] inline bool GitPtrImpl_class_Windows__Internal__GitPtr__IsInitialized(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E6D0U)));
    return target(self);
}

// RVA 0x7E6E0; ?LoadPersistedDataObjectFromHGlobal@@YAJPEAXPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadPersistedDataObjectFromHGlobal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E6E0U)));
    return target(p0, p1);
}

// RVA 0x7EA40; ?MapCFToFormatetc@@YAJPEAUHWND__@@IPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapCFToFormatetc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EA40U)));
    return target(p0, p1, p2);
}

// RVA 0x7EAE0; ?MarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EAE0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7EB70; ?OleSetClipboardInternal@@YAJPEAUIDataObject@@0PEAPEAXPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleSetClipboardInternal(void* p0, void* p1, void* p2, const void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EB70U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7EC34; ?PersistDataObjectToHGlobal@@YAPEAXPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline void* global_PersistDataObjectToHGlobal(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EC34U)));
    return target(p0);
}

// RVA 0x7ECF0; ?QueryGetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ECF0U)));
    return target(self, p0);
}

// RVA 0x7ED40; ?QueryInterface@CClipClientDataWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ED40U)));
    return target(self, p0, p1);
}

// RVA 0x7EF00; ?Release@CClipClientDataWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipClientDataWrapper_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EF00U)));
    return target(self);
}

// RVA 0x7EF60; ?ReleaseMarshalData@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EF60U)));
    return target(self, p0);
}

// RVA 0x7EFB0; ?RenderCurrentFormat@@YAJPEAUHWND__@@IPEAUtagSTGMEDIUM@@PEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderCurrentFormat(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EFB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7F060; ?RenderFormat@@YAJPEAUHWND__@@IPEAUIDataObject@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderFormat(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F060U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7F460; ?SetClipboardDataObject@@YAJPEAUHWND__@@PEAUIDataObject@@1PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardDataObject(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F460U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7F60C; ?SetClipboardFormats@@YAJPEAUHWND__@@PEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardFormats(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F60CU)));
    return target(p0, p1);
}

// RVA 0x7FCD0; ?SetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FCD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80190; ?UnmarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80190U)));
    return target(self, p0, p1, p2);
}

// RVA 0x802FC; ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____EnsureCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x802FCU)));
    target(self);
}

// RVA 0x80364; ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80364U)));
    target(self);
}

// RVA 0x80D4C; ??$?0$0CO@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0CO@G@Z; PDB internal.
inline void HStringReference_ctor_46(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80D4CU)));
    target(self, p0);
}

// RVA 0x80DA4; ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z; PDB internal.
inline void AutoValue_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__0a878847daa05db0(void* self, const void* p0, void* p1) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80DA4U)));
    target(self, p0, p1);
}

// RVA 0x80E38; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_1__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_8c28bfb1883e6e53(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80E38U)));
    return target(p0, p1, p2);
}

// RVA 0x80F00; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_1__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_4929f5f143ba37ad(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80F00U)));
    return target(p0, p1, p2);
}

// RVA 0x80FB4; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_1__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_da02556be1b7cd80(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80FB4U)));
    return target(p0, p1, p2);
}

// RVA 0x81068; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_e1bd3a44441c48db(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81068U)));
    return target(p0, p1, p2);
}

// RVA 0x81148; ??$Do@V<lambda_64b3c133b1496a83a5ca03d0e407f8a6>@@V<lambda_ab6b6e5ae267ceb76e0259969d86d157>@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV<lambda_64b3c133b1496a83a5ca03d0e407f8a6>@@AEBV<lambda_ab6b6e5ae267ceb76e0259969d86d157>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t InvalidationChecker_class_Windows__Foundation__Collections__Internal__Vector_st_1422698719d06a09(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81148U)));
    return target(self, p0, p1, p2);
}

// RVA 0x811F8; ??$Initialize@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Initialize_struct_IDataObject_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x811F8U)));
    return target(self, p0);
}

// RVA 0x81444; ??$Make@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@5678@@Z; PDB internal.
[[nodiscard]] inline void* Details_Make_class_Windows__Foundation__Collections__Internal__Vector_struct_HS_8c6baff7b6ed76e3(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81444U)));
    return target(self, p0, p1);
}

// RVA 0x815E0; ??$Register@UIClipboardBrokerInternal@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIClipboardBrokerInternal@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IClipboardBrokerInternal(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x815E0U)));
    return target(self, p0);
}

// RVA 0x81648; ??$Register@UIDropTarget@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIDropTarget@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IDropTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81648U)));
    return target(self, p0);
}

// RVA 0x81948; ??$_Cleanup@I@Detail@Collections@Foundation@Windows@@YAXPEAPEAUHSTRING__@@I@Z; PDB internal.
inline void Detail__Cleanup_unsigned_int(void* self, void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81948U)));
    target(self, p0, p1);
}

// RVA 0x81984; ??$_DoWithInvalidationCheck@V<lambda_1cb8cfc46162e77e322fb538c626e947>@@V<lambda_d60cbe68a99142d6bfb2c59745ec8ebf>@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_1cb8cfc46162e77e322fb538c626e947>@@AEBV<lambda_d60cbe68a99142d6bfb2c59745ec8ebf>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_f50d3775ff041df3(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81984U)));
    return target(self, p0, p1);
}

// RVA 0x81A20; ??$_DoWithInvalidationCheck@V<lambda_1e27ae15a4d5e4e1b5064bee53045000>@@V<lambda_7f7ac9e8e5fe168aaab43b01ddc93d8e>@@@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_1e27ae15a4d5e4e1b5064bee53045000>@@AEBV<lambda_7f7ac9e8e5fe168aaab43b01ddc93d8e>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__6b046c97d80390f1(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81A20U)));
    return target(self, p0, p1);
}

// RVA 0x81ABC; ??$_DoWithInvalidationCheck@V<lambda_adcf77fed4cd5e091de54a2e7f51401d>@@V<lambda_cb8e9f4175a9d0c4f021efeed632ee7d>@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_adcf77fed4cd5e091de54a2e7f51401d>@@AEBV<lambda_cb8e9f4175a9d0c4f021efeed632ee7d>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_529c1773d52bd326(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81ABCU)));
    return target(self, p0, p1);
}

// RVA 0x81B58; ??$_IteratorGetMany@U?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUHSTRING__@@$00@123@IPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__IteratorGetMany_struct_Windows__Foundation__Collections__IIterator_impl_5027a027c26727c7(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81B58U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x81C38; ??$_VectorGetMany@U?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUHSTRING__@@$00@123@IIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__VectorGetMany_struct_Windows__Foundation__Collections__IVectorView_impl_aa12f3211315c774(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81C38U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x81C38; ??$_VectorGetMany@U?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUHSTRING__@@$00@123@IIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__VectorGetMany_struct_Windows__Foundation__Collections__IVector_impl_str_9e5d573d7d0a5e83(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81C38U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x81D34; ??$_VectorReplaceAll@U?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUHSTRING__@@$00@123@IPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__VectorReplaceAll_struct_Windows__Foundation__Collections__IVector_impl__6acdd344e2363205(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81D34U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82D40; ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_c8cd52fb48a9fb4b(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82D40U)));
    return target(self);
}

// RVA 0x82D40; ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_94168d8325cee5f6(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82D40U)));
    return target(self);
}

// RVA 0x82D40; ?AddRef@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_16b33102cd7d2853(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82D40U)));
    return target(self);
}

// RVA 0x82D40; ?AddRef@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_a2322e945eb51a4b(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82D40U)));
    return target(self);
}

// RVA 0x82D70; ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_37ab3d030ea85031(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82D70U)));
    return target(self);
}

// RVA 0x82D70; ?AddRef@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__0dd4d02c84aaac32(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82D70U)));
    return target(self);
}

// RVA 0x82DA0; ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_57336300473fbb1f(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82DA0U)));
    return target(self, p0);
}

// RVA 0x82DB4; ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___struct_Microsoft__affaace895e1be66(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82DB4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82E14; ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_CanCastTo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82E14U)));
    return target(self, p0, p1);
}

// RVA 0x82E70; ?CleanupClipboardThreadpoolWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z; PDB internal.
inline void global_CleanupClipboardThreadpoolWorker(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82E70U)));
    target(p0, p1, p2, p3);
}

// RVA 0x82F10; ?Clear@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_cdcc2e0c1af28a48(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82F10U)));
    return target(self);
}

// RVA 0x82FF0; ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* Details_CreateWeakReference(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82FF0U)));
    return target(self, p0);
}

// RVA 0x83050; ?Destroy@StringLifetimeTraits@XWinRT@@SAXPEAPEAUHSTRING__@@@Z; PDB internal.
inline void StringLifetimeTraits_Destroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83050U)));
    target(p0);
}

// RVA 0x83080; ?DragDropBroker_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DragDropBroker_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83080U)));
    return target(p0, p1, p2);
}

// RVA 0x83108; ?EnsureCallerIsWindowOwner@CDragDropBroker@@AEAAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_EnsureCallerIsWindowOwner(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83108U)));
    return target(self, p0);
}

// RVA 0x831B0; ?First@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUHSTRING__@@@345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_4b89ddba97331bfb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x831B0U)));
    return target(self, p0);
}

// RVA 0x83200; ?First@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUHSTRING__@@@345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_1522122d0c631cf3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83200U)));
    return target(self, p0);
}

// RVA 0x83290; ?FlushClipboard@CClipboardBroker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_FlushClipboard(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83290U)));
    return target(self);
}

// RVA 0x83380; ?FlushClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_FlushClipboard(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83380U)));
    return target(self);
}

// RVA 0x833C0; ?GetAt@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_14bd3f1b8d245ef4(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833C0U)));
    return target(self, p0, p1);
}

// RVA 0x83410; ?GetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_ce536cc75a637bdc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83410U)));
    return target(self, p0, p1);
}

// RVA 0x834C0; ?GetClipboard@CClipboardBroker@@UEAAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetClipboard(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x834C0U)));
    return target(self, p0, p1);
}

// RVA 0x835E0; ?GetClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetClipboard(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x835E0U)));
    return target(self, p0, p1);
}

// RVA 0x83640; ?GetClipboardEnterpriseId@CClipboardBroker@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetClipboardEnterpriseId(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83640U)));
    return target(self, p0);
}

// RVA 0x83750; ?GetClipboardEnterpriseId@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetClipboardEnterpriseId(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83750U)));
    return target(self, p0);
}

// RVA 0x83798; ?GetDragDropHostCLSID@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDragDropHostCLSID(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83798U)));
    return target(p0);
}

// RVA 0x838A0; ?GetExternalReference@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetExternalReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x838A0U)));
    return target(self, p0);
}

// RVA 0x838E0; ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d0887b8b3db56f24(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x838E0U)));
    return target(self, p0, p1);
}

// RVA 0x838E0; ?GetIids@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__078ffebe169484b5(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x838E0U)));
    return target(self, p0, p1);
}

// RVA 0x83950; ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_104ea43693477f61(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83950U)));
    return target(self, p0, p1);
}

// RVA 0x83950; ?GetIids@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_05e7fb97ebaed17a(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83950U)));
    return target(self, p0, p1);
}

// RVA 0x839D0; ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_996398fc607a53c2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x839D0U)));
    return target(self, p0, p1);
}

// RVA 0x839D0; ?GetIids@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_0ae3be1cd56000c2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x839D0U)));
    return target(self, p0, p1);
}

// RVA 0x83A50; ?GetMany@?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t IIterator_impl_struct_HSTRING_____1__GetMany(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83A50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83A60; ?GetMany@?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t IVectorView_impl_struct_HSTRING_____1__GetMany(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83A60U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x83A60; ?GetMany@?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t IVector_impl_struct_HSTRING_____1__GetMany(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83A60U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x83A70; ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__ed7798dcd43107f5(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83A70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83B60; ?GetMany@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_eae97db6a888b0d6(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83B60U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x83C60; ?GetMany@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_fb15a03f8ffbdb6e(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83C60U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x83E10; ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d63cde51afa12510(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E10U)));
    return target(self, p0);
}

// RVA 0x83E10; ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_0fc7f528074e4782(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E10U)));
    return target(self, p0);
}

// RVA 0x83E10; ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_9c16602e820ea58d(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E10U)));
    return target(self, p0);
}

// RVA 0x83E40; ?GetRuntimeClassName@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__e33848bee04b5971(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E40U)));
    return target(self, p0);
}

// RVA 0x83E60; ?GetRuntimeClassName@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_2db69f2273c44afa(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E60U)));
    return target(self, p0);
}

// RVA 0x83E80; ?GetRuntimeClassName@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_b8caa9ce4df2e482(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E80U)));
    return target(self, p0);
}

// RVA 0x83EA0; ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_780b780dad294533(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83EA0U)));
    return target(self, p0);
}

// RVA 0x83EA0; ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_dced2066f3725819(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83EA0U)));
    return target(self, p0);
}

// RVA 0x83EA0; ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_969c4ae24abf8b5a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83EA0U)));
    return target(self, p0);
}

// RVA 0x83ED0; ?GetView@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_e2e7029a26688d7c(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83ED0U)));
    return target(self, p0);
}

// RVA 0x83FB0; ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d6b3966e748432d0(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83FB0U)));
    return target(self, p0);
}

// RVA 0x84080; ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_05abf88738afd87a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84080U)));
    return target(self, p0);
}

// RVA 0x84080; ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_217572eed8b3c9f3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84080U)));
    return target(self, p0);
}

// RVA 0x84150; ?IndexOf@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_e5187cebe6f312c8(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84150U)));
    return target(self, p0, p1, p2);
}

// RVA 0x841C0; ?IndexOf@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_ebba6f081b7e3690(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x841C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84334; ?IndexOfInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_56fa2209fa522371(void* self, void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84334U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x843D0; ?Initialize@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__ada6d2d60ad2a4cc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x843D0U)));
    return target(self);
}

// RVA 0x84420; ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_44372ac95d239fab(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84420U)));
    return target(self, p0, p1);
}

// RVA 0x84430; ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_87ec915cecfa2b5a(void* self, std::uint32_t p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84430U)));
    return target(self, p0, p1, p2);
}

// RVA 0x845C8; ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_Windows__Foundation__Collections__Internal__AgileVector_struct_HST_cca8df9621f368b5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x845C8U)));
    return target(self);
}

// RVA 0x845EC; ?InternalRelease@?$ComPtr@V?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_Windows__Foundation__Collections__Internal__SimpleVectorIterator_s_836595c09c474403(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x845ECU)));
    return target(self);
}

// RVA 0x84610; ?InternalRelease@?$ComPtr@V?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_Windows__Foundation__Collections__Internal__SimpleVectorView_struc_2d2fa071b7df0754(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84610U)));
    return target(self);
}

// RVA 0x84640; ?IsDataPackageLocked@CClipboardBroker@@UEAAJAEBU_GUID@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_IsDataPackageLocked(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84640U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84670; ?IsDataPackageLocked@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJAEBU_GUID@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_IsDataPackageLocked(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84670U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8470C; ?IsPackageLockedForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t EdpDataPackageProtectMap_IsPackageLockedForProcess(void* self, std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8470CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x84840; ?LockDataPackage@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_LockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84840U)));
    return target(self, p0, p1);
}

// RVA 0x848D0; ?LockDataPackage@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_LockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x848D0U)));
    return target(self, p0, p1);
}

// RVA 0x84968; ?LockPackageForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EdpDataPackageProtectMap_LockPackageForProcess(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84968U)));
    return target(self, p0, p1);
}

// RVA 0x84A9C; ?Make@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@SAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@2345@PEAPEAV12345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__3d842f9abaaa706c(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84A9CU)));
    return target(p0, p1);
}

// RVA 0x84B38; ?MoniterBrokeredClipboardOwner@@YAXK@Z; PDB internal.
inline void global_MoniterBrokeredClipboardOwner(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84B38U)));
    target(p0);
}

// RVA 0x84C30; ?MoveNext@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__9c492073cb546fea(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84C30U)));
    return target(self, p0);
}

// RVA 0x84D40; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_f8b54142e7d7afb8(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84D40U)));
    return target(self, p0, p1);
}

// RVA 0x84D40; ?QueryInterface@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_d674eaf5e73caeb8(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84D40U)));
    return target(self, p0, p1);
}

// RVA 0x84D50; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d62d6440c47a6cfd(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84D50U)));
    return target(self, p0, p1);
}

// RVA 0x84D50; ?QueryInterface@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_15130df002b01830(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84D50U)));
    return target(self, p0, p1);
}

// RVA 0x84D60; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_11c00f221351a88a(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84D60U)));
    return target(self, p0, p1);
}

// RVA 0x84DE0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_a8e5b9dec3925b1b(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84DE0U)));
    return target(self, p0, p1);
}

// RVA 0x84DF0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_580913ed044cace3(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84DF0U)));
    return target(self, p0, p1);
}

// RVA 0x84E70; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_57f7de50b0c5732a(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84E70U)));
    return target(self, p0, p1);
}

// RVA 0x84E70; ?QueryInterface@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__42467aea5863d5d1(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84E70U)));
    return target(self, p0, p1);
}

// RVA 0x84ED0; ?RegisterDropTarget@CDragDropBroker@@UEAAJPEAUHWND__@@PEAUIDropTarget@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_RegisterDropTarget(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84ED0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84F70; ?Release@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_5db1f951fde92706(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84F70U)));
    return target(self);
}

// RVA 0x85000; ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_10556ad55405e8ac(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85000U)));
    return target(self);
}

// RVA 0x850A0; ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_f911eb01558fe8ab(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x850A0U)));
    return target(self);
}

// RVA 0x85130; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_8a6ad03117dfcf26(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85130U)));
    return target(self);
}

// RVA 0x85130; ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_107844a32b8eb999(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85130U)));
    return target(self);
}

// RVA 0x851B0; ?Release@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_509ede644b731081(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x851B0U)));
    return target(self);
}

// RVA 0x85230; ?Release@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__a68db433807f0c6f(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85230U)));
    return target(self);
}

// RVA 0x85240; ?Release@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_8d89093eef25c7f4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85240U)));
    return target(self);
}

// RVA 0x85250; ?Release@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_81d58ff5c8eb95ac(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85250U)));
    return target(self);
}

// RVA 0x85260; ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_30886ad4c20cb7ce(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85260U)));
    return target(self, p0);
}

// RVA 0x85270; ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_1db079fe078bab4b(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85270U)));
    return target(self);
}

// RVA 0x85280; ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_e5a40f79ae648743(void* self, std::uint32_t p0, bool p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85280U)));
    return target(self, p0, p1);
}

// RVA 0x853F0; ?ReplaceAll@?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t IVector_impl_struct_HSTRING_____1__ReplaceAll(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x853F0U)));
    return target(self, p0, p1);
}

// RVA 0x85400; ?ReplaceAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_35eceb4c11cc1388(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85400U)));
    return target(self, p0, p1);
}

// RVA 0x855C0; ?RequestAccessToReadContent@CClipboardBroker@@UEAAJHKPEBG0000PEAUHWND__@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_RequestAccessToReadContent(void* self, std::int32_t p0, std::uint32_t p1, const void* p2, const void* p3, const void* p4, const void* p5, const void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, const void*, const void*, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x855C0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x859B0; ?RequestAccessToReadContent@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJHKPEBG0000PEAUHWND__@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_RequestAccessToReadContent(void* self, std::int32_t p0, std::uint32_t p1, const void* p2, const void* p3, const void* p4, const void* p5, const void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, const void*, const void*, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x859B0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x85A9C; ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_f5600e6475ad0164(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85A9CU)));
    return target(self, p0);
}

// RVA 0x85B10; ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t WeakReferenceImpl_Resolve(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B10U)));
    return target(self, p0, p1);
}

// RVA 0x85BD0; ?SetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_282ef46eeece7570(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85BD0U)));
    return target(self, p0, p1);
}

// RVA 0x85D20; ?SetClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_SetClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85D20U)));
    return target(self, p0);
}

// RVA 0x85FA0; ?SetClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_SetClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85FA0U)));
    return target(self, p0);
}

// RVA 0x85FF0; ?SetClipboardEnterpriseId@CClipboardBroker@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_SetClipboardEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85FF0U)));
    return target(self, p0);
}

// RVA 0x86100; ?SetClipboardEnterpriseId@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_SetClipboardEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86100U)));
    return target(self, p0);
}

// RVA 0x86150; ?UnlockDataPackage@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_UnlockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86150U)));
    return target(self, p0, p1);
}

// RVA 0x861E0; ?UnlockDataPackage@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_UnlockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x861E0U)));
    return target(self, p0, p1);
}

// RVA 0x86278; ?UnlockPackageForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EdpDataPackageProtectMap_UnlockPackageForProcess(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86278U)));
    return target(self, p0, p1);
}

// RVA 0x863C0; ?UnregisterDropTarget@CDragDropBroker@@UEAAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_UnregisterDropTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x863C0U)));
    return target(self, p0);
}

// RVA 0x863F0; ?ValidateAndAcquireACImpersonationSource@CClipboardBroker@@EEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_ValidateAndAcquireACImpersonationSource(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x863F0U)));
    return target(self, p0, p1);
}

// RVA 0x864B0; ?ValidateAndAcquireACImpersonationSource@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_ValidateAndAcquireACImpersonationSource(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x864B0U)));
    return target(self, p0, p1);
}

// RVA 0x86510; ?ValidateAndAcquireACImpersonationSourceInternal@CClipboardBrokerMTAHelper@CClipboardBroker@@EEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerMTAHelper_ValidateAndAcquireACImpersonationSourceInternal(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86510U)));
    return target(self, p0, p1);
}

// RVA 0x866CC; ?_EraseAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
inline void Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_083ae97594a61c41(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x866CCU)));
    target(self, p0, p1);
}

// RVA 0x86704; ?_Free@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUHSTRING__@@I@Z; PDB internal.
inline void Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_02a3239b86ca6086(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86704U)));
    target(p0, p1);
}

// RVA 0x86760; ?get_Current@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__e68ac57701aa09f8(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86760U)));
    return target(self, p0);
}

// RVA 0x867A0; ?get_HasCurrent@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__d9915ecc2532357a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x867A0U)));
    return target(self, p0);
}

// RVA 0x86810; ?get_Size@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_7414a8e1b1215dfb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86810U)));
    return target(self, p0);
}

// RVA 0x868B0; ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_428fa9033369da23(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x868B0U)));
    return target(self, p0);
}

// RVA 0x86C9C; ?CaptureCallerToken@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CaptureCallerToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86C9CU)));
    return target(p0);
}

// RVA 0x86CF8; ?CheckCallerIntegrityLevelIsAtLeast@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckCallerIntegrityLevelIsAtLeast(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86CF8U)));
    return target(p0);
}

// RVA 0x86D54; ?GetClipboardOwnerWindowProperty@@YAJPEAUHWND__@@PEAPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClipboardOwnerWindowProperty(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86D54U)));
    return target(p0, p1, p2);
}

// RVA 0x86E1C; ?GetPackageClipboardOwnerInternal@@YAJPEAUHWND__@@PEAPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageClipboardOwnerInternal(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86E1CU)));
    return target(p0, p1, p2);
}

// RVA 0x86FC0; ?GetThreadIntegrityLevel@@YAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetThreadIntegrityLevel(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86FC0U)));
    return target(p0);
}

// RVA 0x870D4; ?GetTokenFromHwnd@@YAJPEAUHWND__@@PEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTokenFromHwnd(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x870D4U)));
    return target(p0, p1, p2);
}

// RVA 0x87198; ?OleCheckCallerForClipboardAccess@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleCheckCallerForClipboardAccess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87198U)));
    return target(p0);
}

// RVA 0x87270; ?OleCheckClipboardCallerIntegrityLevel@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_OleCheckClipboardCallerIntegrityLevel() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87270U)));
    return target();
}

// RVA 0x87320; ?ScheduleClipboardWorkWithPLM@@YAJKPEAPEAUIOSTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScheduleClipboardWorkWithPLM(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87320U)));
    return target(p0, p1);
}

// RVA 0x873F8; ?SetClipboardOwnerWindowProperty@@YAJPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardOwnerWindowProperty(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x873F8U)));
    return target(p0, p1, p2);
}

// RVA 0x87528; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_a21fb9ddfa051616(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87528U)));
    return target(p0, p1, p2);
}

// RVA 0x88578; ??$MakeAndInitialize@VClipboardDataObjectTask@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVClipboardDataObjectTask@@AEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_ClipboardDataObjectTask__class_ClipboardDataObj_91f74cfce57bc9b4(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88578U)));
    return target(self, p0, p1);
}

// RVA 0x88578; ??$MakeAndInitialize@VClipboardDataObjectTask@@V1@K@Details@WRL@Microsoft@@YAJPEAPEAVClipboardDataObjectTask@@$$QEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_ClipboardDataObjectTask__class_ClipboardDataObj_91f74cfce57bc9b4_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88578U)));
    return target(self, p0, p1);
}

// RVA 0x89EF8; ?Attach@?$ComPtr@UIStorage@@@WRL@Microsoft@@QEAAXPEAUIStorage@@@Z; PDB internal.
inline void ComPtr_struct_IStorage__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89EF8U)));
    target(self, p0);
}

// RVA 0x89EF8; ?Attach@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void ComPtr_struct_IStream__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89EF8U)));
    target(self, p0);
}

// RVA 0x89F50; ?Attach@?$ComPtr@VClipboardDataObjectTask@@@WRL@Microsoft@@QEAAXPEAVClipboardDataObjectTask@@@Z; PDB internal.
inline void ComPtr_class_ClipboardDataObjectTask__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89F50U)));
    target(self, p0);
}

// RVA 0x89F90; ?Clone@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89F90U)));
    return target(self, p0);
}

// RVA 0x8A060; ?Clone@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A060U)));
    return target(self, p0);
}

// RVA 0x8A130; ?Clone@CLimitedWritableStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A130U)));
    return target(self, p0);
}

// RVA 0x8A200; ?Clone@CReadOnlyStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A200U)));
    return target(self, p0);
}

// RVA 0x8A2D0; ?Commit@CLimitedWritableStorage@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A2D0U)));
    return target(self, p0);
}

// RVA 0x8A330; ?Commit@CLimitedWritableStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A330U)));
    return target(self, p0);
}

// RVA 0x8A390; ?CopyTo@CLimitedWritableStorage@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CopyTo(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A390U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8A390; ?CopyTo@CReadOnlyStorage@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CopyTo(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A390U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8A69C; ?Create@CBrokeredClipDataObject@@SAJPEAUIDataObject@@K_NPEAPEAXPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_Create(void* p0, std::uint32_t p1, bool p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, bool, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A69CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8A7B0; ?CreateStorage@CLimitedWritableStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CreateStorage(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A7B0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8A8C0; ?CreateStream@CLimitedWritableStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CreateStream(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A8C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8A9D0; ?CreateStorage@CReadOnlyStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CreateStorage(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A9D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8A9D0; ?CreateStream@CReadOnlyStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CreateStream(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A9D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8AA00; ?DAdvise@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AA00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8AA00; ?DUnadvise@CBrokeredClipDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AA00U)));
    return target(self, p0);
}

// RVA 0x8AA00; ?EnumDAdvise@CBrokeredClipDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AA00U)));
    return target(self, p0);
}

// RVA 0x8AA30; ?DestroyElement@CLimitedWritableStorage@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_DestroyElement(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AA30U)));
    return target(self, p0);
}

// RVA 0x8AB40; ?EnumElements@CLimitedWritableStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_EnumElements(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AB40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8AB40; ?EnumElements@CReadOnlyStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_EnumElements(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AB40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8AC40; ?EnumFormatEtc@CBrokeredClipDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AC40U)));
    return target(self, p0, p1);
}

// RVA 0x8AD60; ?EnumFormatEtc@CFormatOnlyDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AD60U)));
    return target(self, p0, p1);
}

// RVA 0x8AE20; ?GetCanonicalFormatEtc@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AE20U)));
    return target(self, p0, p1);
}

// RVA 0x8AEE0; ?GetCanonicalFormatEtc@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AEE0U)));
    return target(self, p0, p1);
}

// RVA 0x8AF40; ?GetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AF40U)));
    return target(self, p0, p1);
}

// RVA 0x8B1D0; ?GetDataHere@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B1D0U)));
    return target(self, p0, p1);
}

// RVA 0x8B3A0; ?InvokeAsClipboard@CBrokeredClipDataObject@@UEAAJPEAUIRunAsClipboard@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_InvokeAsClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B3A0U)));
    return target(self, p0);
}

// RVA 0x8B4F4; ?LinkCall@ClipboardDataObjectTask@@AEAA_NPEAVCancellableCall@@@Z; PDB internal.
[[nodiscard]] inline bool ClipboardDataObjectTask_LinkCall(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B4F4U)));
    return target(self, p0);
}

// RVA 0x8B5E0; ?MTACallCancellationWorker@ClipboardDataObjectTask@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void ClipboardDataObjectTask_MTACallCancellationWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B5E0U)));
    target(p0, p1, p2);
}

// RVA 0x8B660; ?MTATaskCleanupWorker@ClipboardDataObjectTask@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void ClipboardDataObjectTask_MTATaskCleanupWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B660U)));
    target(p0, p1, p2);
}

// RVA 0x8B6D0; ?MoveElementTo@CLimitedWritableStorage@@UEAAJPEBGPEAUIStorage@@0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_MoveElementTo(void* self, const void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B6D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8B7E0; ?Next@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B7E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B7E0; ?Next@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJKPEAUtagSTATSTG@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B7E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B860; ?OpenStorage@CLimitedWritableStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_OpenStorage(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B860U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8B980; ?OpenStorage@CReadOnlyStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_OpenStorage(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B980U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8BAA0; ?OpenStream@CLimitedWritableStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_OpenStream(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BAA0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8BBB0; ?OpenStream@CReadOnlyStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_OpenStream(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBB0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8BCC0; ?QueryGetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BCC0U)));
    return target(self, p0);
}

// RVA 0x8BD70; ?QueryGetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BD70U)));
    return target(self, p0);
}

// RVA 0x8BDC0; ?QueryInterface@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BDC0U)));
    return target(self, p0, p1);
}

// RVA 0x8BE60; ?QueryInterface@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BE60U)));
    return target(self, p0, p1);
}

// RVA 0x8BF00; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_9aaf49118653ac5c(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BF00U)));
    return target(self, p0, p1);
}

// RVA 0x8BF10; ?QueryInterface@CBrokeredClipDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BF10U)));
    return target(self, p0, p1);
}

// RVA 0x8BFF0; ?QueryInterface@CLimitedStreamBase@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BFF0U)));
    return target(self, p0, p1);
}

// RVA 0x8C090; ?QueryInterface@CReadOnlyStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C090U)));
    return target(self, p0, p1);
}

// RVA 0x8C110; ?QueryInterface@CUnkownOnlyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnkownOnlyWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C110U)));
    return target(self, p0, p1);
}

// RVA 0x8C170; ?Read@CLimitedStreamBase@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C170U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C1E4; ?RegisterClipboardFormatIfNeeded@@YAJPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterClipboardFormatIfNeeded(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C1E4U)));
    return target(p0, p1);
}

// RVA 0x8C230; ?Release@?$CWrapperBase@UIEnumFORMATETC@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumFORMATETC__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C230U)));
    return target(self);
}

// RVA 0x8C230; ?Release@?$CWrapperBase@UIEnumSTATSTG@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumSTATSTG__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C230U)));
    return target(self);
}

// RVA 0x8C290; ?Release@?$CWrapperBase@UIStorage@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStorage__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C290U)));
    return target(self);
}

// RVA 0x8C2F0; ?Release@?$CWrapperBase@UIStream@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStream__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C2F0U)));
    return target(self);
}

// RVA 0x8C350; ?Release@?$CWrapperBase@UIUnknown@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IUnknown__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C350U)));
    return target(self);
}

// RVA 0x8C3B0; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_e8f7fde2ec97d3b0(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C3B0U)));
    return target(self);
}

// RVA 0x8C430; ?Release@CBrokeredClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBrokeredClipDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C430U)));
    return target(self);
}

// RVA 0x8C470; ?RenameElement@CLimitedWritableStorage@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_RenameElement(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C470U)));
    return target(self, p0, p1);
}

// RVA 0x8C4E0; ?Reset@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C4E0U)));
    return target(self);
}

// RVA 0x8C4E0; ?Reset@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C4E0U)));
    return target(self);
}

// RVA 0x8C520; ?Revert@CLimitedWritableStorage@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C520U)));
    return target(self);
}

// RVA 0x8C560; ?Revert@CLimitedWritableStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C560U)));
    return target(self);
}

// RVA 0x8C5A0; ?RunToTimeLimit@ClipboardDataObjectTask@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardDataObjectTask_RunToTimeLimit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C5A0U)));
    return target(self);
}

// RVA 0x8C5B8; ?RuntimeClassInitialize@ClipboardDataObjectTask@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardDataObjectTask_RuntimeClassInitialize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C5B8U)));
    return target(self, p0);
}

// RVA 0x8C6E0; ?SetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C6E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C8C0; ?SetElementTimes@CLimitedWritableStorage@@UEAAJPEBGPEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetElementTimes(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C8C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8C9C0; ?SetStateBits@CLimitedWritableStorage@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetStateBits(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C9C0U)));
    return target(self, p0, p1);
}

// RVA 0x8CA30; ?Commit@CReadOnlyStorage@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA30U)));
    return target(self, p0);
}

// RVA 0x8CA30; ?DestroyElement@CReadOnlyStorage@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_DestroyElement(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA30U)));
    return target(self, p0);
}

// RVA 0x8CA30; ?MoveElementTo@CReadOnlyStorage@@UEAAJPEBGPEAUIStorage@@0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_MoveElementTo(void* self, const void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA30U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8CA30; ?RenameElement@CReadOnlyStorage@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_RenameElement(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA30U)));
    return target(self, p0, p1);
}

// RVA 0x8CA30; ?Revert@CReadOnlyStorage@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA30U)));
    return target(self);
}

// RVA 0x8CA30; ?SetClass@CReadOnlyStorage@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetClass(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA30U)));
    return target(self, p0);
}

// RVA 0x8CA30; ?SetElementTimes@CReadOnlyStorage@@UEAAJPEBGPEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetElementTimes(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA30U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8CA30; ?SetStateBits@CReadOnlyStorage@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetStateBits(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA30U)));
    return target(self, p0, p1);
}

// RVA 0x8CA60; ?Skip@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA60U)));
    return target(self, p0);
}

// RVA 0x8CA60; ?Skip@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA60U)));
    return target(self, p0);
}

// RVA 0x8CAC0; ?Stat@CLimitedStreamBase@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CAC0U)));
    return target(self, p0, p1);
}

// RVA 0x8CB30; ?Stat@CLimitedWritableStorage@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CB30U)));
    return target(self, p0, p1);
}

// RVA 0x8CB30; ?Stat@CReadOnlyStorage@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CB30U)));
    return target(self, p0, p1);
}

// RVA 0x8CB9C; ?UnlinkCall@ClipboardDataObjectTask@@AEAAXPEAVCancellableCall@@@Z; PDB internal.
inline void ClipboardDataObjectTask_UnlinkCall(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CB9CU)));
    target(self, p0);
}

// RVA 0x8CCA0; ?Write@CLimitedWritableStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CCA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CFD0; ?Clone@CEnumFormatEtcDataArray@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CFD0U)));
    return target(self, p0);
}

// RVA 0x8D07C; ?DibToPres@@YAJPEAXPEAVCPres@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DibToPres(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D07CU)));
    return target(p0, p1);
}

// RVA 0x8D110; ?DAdvise@CClipDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D110U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8D110; ?DUnadvise@CClipDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D110U)));
    return target(self, p0);
}

// RVA 0x8D110; ?EnumDAdvise@CClipDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D110U)));
    return target(self, p0);
}

// RVA 0x8D140; ?EnumFormatEtc@CClipDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D140U)));
    return target(self, p0, p1);
}

// RVA 0x8D20C; ?GetAndTranslateOle1@CClipDataObject@@AEAAJIPEAPEAG00PEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetAndTranslateOle1(void* self, std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D20CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8D3E0; ?GetCanonicalFormatEtc@CClipDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D3E0U)));
    return target(self, p0, p1);
}

// RVA 0x8D450; ?GetDataHere@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D450U)));
    return target(self, p0, p1);
}

// RVA 0x8D464; ?GetDataHereImpl@CClipDataObject@@IEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetDataHereImpl(void* self, void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D464U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D670; ?GetEmbedSourceFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetEmbedSourceFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D670U)));
    return target(self, p0);
}

// RVA 0x8D9D8; ?GetEmbeddedObjectFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetEmbeddedObjectFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D9D8U)));
    return target(self, p0);
}

// RVA 0x8DDB0; ?GetInnerDataObject@CClipDataObject@@UEAAJPEAPEAUIDataObject@@PEAPEAUIClipboardTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetInnerDataObject(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DDB0U)));
    return target(self, p0, p1);
}

// RVA 0x8DE3C; ?GetLinkSourceFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetLinkSourceFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE3CU)));
    return target(self, p0);
}

// RVA 0x8E170; ?GetObjectDescriptorFromOle1@CClipDataObject@@AEAAJIPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetObjectDescriptorFromOle1(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E170U)));
    return target(self, p0, p1);
}

// RVA 0x8E3E4; ?GetOle2FromOle1@CClipDataObject@@AEAAJIPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetOle2FromOle1(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E3E4U)));
    return target(self, p0, p1);
}

// RVA 0x8E4C8; ?IsOwnerLinkStdOleLink@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOwnerLinkStdOleLink() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E4C8U)));
    return target();
}

// RVA 0x8E53C; ?MediumContainsObject@@YAHPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MediumContainsObject(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E53CU)));
    return target(p0);
}

// RVA 0x8E560; ?MfToPres@@YAJPEAXPEAVCPres@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MfToPres(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E560U)));
    return target(p0, p1);
}

// RVA 0x8E68C; ?NativeToStorage@@YAJPEAUIStorage@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NativeToStorage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E68CU)));
    return target(p0, p1);
}

// RVA 0x8E7D0; ?Next@CEnumFormatEtcDataArray@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E7D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8E96C; ?OleIsClipboardFormatAvailable@CClipDataObject@@AEAAHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_OleIsClipboardFormatAvailable(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E96CU)));
    return target(self, p0);
}

// RVA 0x8E9A0; ?QueryGetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E9A0U)));
    return target(self, p0);
}

// RVA 0x8EA70; ?QueryInterface@CEnumFormatEtcDataArray@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EA70U)));
    return target(self, p0, p1);
}

// RVA 0x8EB20; ?Release@CEnumFormatEtcDataArray@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtcDataArray_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB20U)));
    return target(self);
}

// RVA 0x8EB50; ?Reset@CEnumFormatEtcDataArray@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB50U)));
    return target(self);
}

// RVA 0x8EB80; ?SetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8EC60; ?Skip@CEnumFormatEtcDataArray@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EC60U)));
    return target(self, p0);
}

// RVA 0x8EE78; ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z; PDB internal.
inline void global__TlgWriteActivityAutoStop_0__5(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EE78U)));
    target(p0, p1);
}

// RVA 0x8F5C0; ?CancelDrag@CDragOperation@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_CancelDrag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F5C0U)));
    return target(self);
}

// RVA 0x8F6EC; ?CompleteDrop@CDragOperation@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_CompleteDrop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F6ECU)));
    return target(self);
}

// RVA 0x8FA70; ?DragLeave@CDropTarget@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDropTarget_DragLeave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FA70U)));
    return target(self);
}

// RVA 0x8FAC4; ?DragOver@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_DragOver(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FAC4U)));
    return target(self);
}

// RVA 0x8FBF4; ?DragStarted@DragDropSession@DragDropTelemetry@@QEAAXPEBG@Z; PDB internal.
inline void DragDropSession_DragStarted(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FBF4U)));
    target(self, p0);
}

// RVA 0x8FF9C; ?DropCancelled@DragDropSession@DragDropTelemetry@@QEAAXXZ; PDB internal.
inline void DragDropSession_DropCancelled(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FF9CU)));
    target(self);
}

// RVA 0x90254; ?DropCompleted@DragDropSession@DragDropTelemetry@@QEAAX_NPEAUHWND__@@@Z; PDB internal.
inline void DragDropSession_DropCompleted(void* self, bool p0, void* p1) {
    using Fn = void (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90254U)));
    target(self, p0, p1);
}

// RVA 0x90634; ?GetControlKeysState@@YAGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetControlKeysState(std::int32_t p0) {
    using Fn = std::uint16_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90634U)));
    return target(p0);
}

// RVA 0x906DC; ?GetDefaultCursorObject@CDragDefaultCursors@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CDragDefaultCursors_GetDefaultCursorObject() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x906DCU)));
    return target();
}

// RVA 0x90768; ?GetDropTarget@CDragOperation@@AEAAJPEAUHWND__@@0PEAUIDropTarget@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetDropTarget(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90768U)));
    return target(self, p0, p1, p2);
}

// RVA 0x908A4; ?GetProcessNameFromId@DragDropTelemetryHelper@@SA_NKPEAGK@Z; PDB internal.
[[nodiscard]] inline bool DragDropTelemetryHelper_GetProcessNameFromId(std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = bool (*)(std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x908A4U)));
    return target(p0, p1, p2);
}

// RVA 0x90988; ?GetTargetDpiAwareness@@YAJPEAUHWND__@@PEAW4PROCESS_DPI_AWARENESS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTargetDpiAwareness(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90988U)));
    return target(p0, p1);
}

// RVA 0x90A04; ?GetWinRtExtension@CDragOperation@@AEAAJPEAPEAUIDragDropExtensionForOLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetWinRtExtension(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90A04U)));
    return target(self, p0);
}

// RVA 0x90A90; ?HandleFeedBack@CDragOperation@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_HandleFeedBack(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90A90U)));
    return target(self, p0);
}

// RVA 0x90B80; ?HandleMessages@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_HandleMessages(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90B80U)));
    return target(self);
}

// RVA 0x90E9C; ?Init@CDragDefaultCursors@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragDefaultCursors_Init(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90E9CU)));
    return target(self);
}

// RVA 0x90F50; ?InitScrollInt@CDragOperation@@AEAAXXZ; PDB internal.
inline void CDragOperation_InitScrollInt(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90F50U)));
    target(self);
}

// RVA 0x90FDC; ?Instance@DragDropLogging@@KAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* DragDropLogging_Instance() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90FDCU)));
    return target();
}

// RVA 0x91074; ?Instance@DragDropTelemetry@@KAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* DragDropTelemetry_Instance() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91074U)));
    return target();
}

// RVA 0x910FC; ?IsDropAllowed@CDragOperation@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool CDragOperation_IsDropAllowed(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x910FCU)));
    return target(self);
}

// RVA 0x91834; ?PumpUIMessagesWhileWaitingForThread@CDragOperation@@QEAAXPEAX@Z; PDB internal.
inline void CDragOperation_PumpUIMessagesWhileWaitingForThread(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91834U)));
    target(self, p0);
}

// RVA 0x91920; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_dab73959b6ceec86(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91920U)));
    return target(self, p0, p1);
}

// RVA 0x919A0; ?Release@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_fa8c2a7aa44259c2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x919A0U)));
    return target(self);
}

// RVA 0x91A20; ?Release@CDropTarget@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDropTarget_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91A20U)));
    return target(self);
}

// RVA 0x91A44; ?ReleaseCapture@CDragOperation@@QEAAXXZ; PDB internal.
inline void CDragOperation_ReleaseCapture(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91A44U)));
    target(self);
}

// RVA 0x91DB0; ?RuntimeClassInitialize@CDragOperation@@QEAAJPEAUIDataObject@@PEAUIDropSource@@KPEAKHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_RuntimeClassInitialize(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91DB0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x92390; ?SetDataObject@CDragOperation@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_SetDataObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92390U)));
    return target(self, p0);
}

// RVA 0x92470; ?StopActivity@DragDropSession@DragDropTelemetry@@MEAAXXZ; PDB internal.
inline void DragDropSession_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92470U)));
    target(self);
}

// RVA 0x927F4; ?UpdateTarget@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_UpdateTarget(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x927F4U)));
    return target(self);
}

// RVA 0x92D28; ?UseWin31DragDrop@@YAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UseWin31DragDrop(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92D28U)));
    return target(p0);
}

// RVA 0x92D90; ?WasAlreadyReportedToTelemetry@DragDropSession@DragDropTelemetry@@MEAA_NJ@Z; PDB internal.
[[nodiscard]] inline bool DragDropSession_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92D90U)));
    return target(self, p0);
}

// RVA 0x93828; ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short____Concat(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93828U)));
    return target(self, p0);
}

// RVA 0x938C4; ?CreateDragDataObject@@YAJPEAUtagInterfaceData@@HKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDragDataObject(void* p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938C4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9395C; ?CreateSharedDragFormats@@YAPEAXPEAUIDataObject@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_CreateSharedDragFormats(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9395CU)));
    return target(p0, p1);
}

// RVA 0x93C40; ?DAdvise@CDragDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93C40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x93CD0; ?DUnadvise@CDragDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93CD0U)));
    return target(self, p0);
}

// RVA 0x93D30; ?EnumDAdvise@CDragDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93D30U)));
    return target(self, p0);
}

// RVA 0x93D90; ?EnumFormatEtc@CDragDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93D90U)));
    return target(self, p0, p1);
}

// RVA 0x93E70; ?GetCanonicalFormatEtc@CDragDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93E70U)));
    return target(self, p0, p1);
}

// RVA 0x93EE0; ?GetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93EE0U)));
    return target(self, p0, p1);
}

// RVA 0x93F50; ?GetDataHere@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93F50U)));
    return target(self, p0, p1);
}

// RVA 0x93FB8; ?GetDataObjectFormatName@@YAJGPEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataObjectFormatName(std::uint16_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::uint16_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93FB8U)));
    return target(p0, p1, p2);
}

// RVA 0x9404C; ?GetFormatEtcDataArray@CDragDataObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetFormatEtcDataArray(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9404CU)));
    return target(self);
}

// RVA 0x94174; ?GetRealDataObjPtr@CDragDataObject@@AEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDragDataObject_GetRealDataObjPtr(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94174U)));
    return target(self);
}

// RVA 0x94260; ?QueryGetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94260U)));
    return target(self, p0);
}

// RVA 0x942C0; ?QueryInterface@CDragDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x942C0U)));
    return target(self, p0, p1);
}

// RVA 0x94390; ?Release@CDragDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDragDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94390U)));
    return target(self);
}

// RVA 0x943F0; ?SetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x943F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9454C; ?Create@CFrameFilter@@SAJPEAUtagOLEMENU@@PEAUHMENU__@@PEAUHWND__@@2PEAUIOleInPlaceFrame@@PEAUIOleInPlaceActiveObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_Create(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9454CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x946B8; ?DoContextSensitiveHelp@CFrameFilter@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_DoContextSensitiveHelp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x946B8U)));
    return target(self);
}

// RVA 0x94750; ?GetActiveObject@CFrameFilter@@UEAAJPEAPEAUIOleInPlaceActiveObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_GetActiveObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94750U)));
    return target(self, p0);
}

// RVA 0x947B0; ?InitLPACCEL@CPaccelEnum@@QEAAHPEAUHACCEL__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPaccelEnum_InitLPACCEL(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x947B0U)));
    return target(self, p0, p1);
}

// RVA 0x94850; ?IsMDIAccelerator@@YAHPEAUtagMSG@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMDIAccelerator(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94850U)));
    return target(p0, p1);
}

// RVA 0x94AA4; ?IsObjectMenu@CFrameFilter@@QEAAXII@Z; PDB internal.
inline void CFrameFilter_IsObjectMenu(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94AA4U)));
    target(self, p0, p1);
}

// RVA 0x94B6C; ?OnEnterMenuMode@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_OnEnterMenuMode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94B6CU)));
    target(self);
}

// RVA 0x94BF8; ?OnExitMenuMode@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_OnExitMenuMode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BF8U)));
    target(self);
}

// RVA 0x950EC; ?RemoveWndProc@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_RemoveWndProc(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x950ECU)));
    target(self);
}

// RVA 0x95154; ?wGetOleMenuPtr@@YAPEAUtagOLEMENU@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wGetOleMenuPtr(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95154U)));
    return target(p0);
}

// RVA 0x95920; ?AddConnection@CDefObject@@UEAAKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_AddConnection(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95920U)));
    return target(self, p0, p1);
}

// RVA 0x95970; ?DAdvise@CDefObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95970U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x95AE0; ?DUnadvise@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95AE0U)));
    return target(self, p0);
}

// RVA 0x95BC4; ?DoConversionIfSpecialClass@CDefObject@@AEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DoConversionIfSpecialClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95BC4U)));
    return target(self, p0);
}

// RVA 0x95D00; ?DoVerb@CDefObject@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95D00U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x95EB0; ?EnumAdvise@CDefObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95EB0U)));
    return target(self, p0);
}

// RVA 0x95F40; ?EnumDAdvise@CDefObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95F40U)));
    return target(self, p0);
}

// RVA 0x95FC0; ?EnumVerbs@CDefObject@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95FC0U)));
    return target(self, p0);
}

// RVA 0x96100; ?GetCanonicalFormatEtc@CDefObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96100U)));
    return target(self, p0, p1);
}

// RVA 0x96240; ?GetClientSite@CDefObject@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96240U)));
    return target(self, p0);
}

// RVA 0x962B4; ?GetDataDelegate@CDefObject@@QEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetDataDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x962B4U)));
    return target(self);
}

// RVA 0x96300; ?GetDataHere@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96300U)));
    return target(self, p0, p1);
}

// RVA 0x96464; ?GetOleDelegate@CDefObject@@QEAAPEAUIOleObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetOleDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96464U)));
    return target(self);
}

// RVA 0x96494; ?GetPSDelegate@CDefObject@@QEAAPEAUIPersistStorage@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetPSDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96494U)));
    return target(self);
}

// RVA 0x964D0; ?GetRunningClass@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetRunningClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x964D0U)));
    return target(self, p0);
}

// RVA 0x96530; ?HandsOffStorage@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96530U)));
    return target(self);
}

// RVA 0x96670; ?InitFromData@CDefObject@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96670U)));
    return target(self, p0, p1, p2);
}

// RVA 0x967A0; ?IsUpToDate@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x967A0U)));
    return target(self);
}

// RVA 0x968A0; ?OnClose@CAdvSinkImpl@CDefObject@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x968A0U)));
    target(self);
}

// RVA 0x96950; ?OnRename@CAdvSinkImpl@CDefObject@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdvSinkImpl_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96950U)));
    target(self, p0);
}

// RVA 0x96A10; ?OnSave@CAdvSinkImpl@CDefObject@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96A10U)));
    target(self);
}

// RVA 0x96AB0; ?QueryGetData@CDefObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96AB0U)));
    return target(self, p0);
}

// RVA 0x96C00; ?Release@CAdvSinkImpl@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96C00U)));
    return target(self);
}

// RVA 0x96C00; ?Release@CAdvSinkImpl@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96C00U)));
    return target(self);
}

// RVA 0x96C10; ?ReleaseConnection@CDefObject@@UEAAKKKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_ReleaseConnection(void* self, std::uint32_t p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96C10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96D00; ?Run@CDefObject@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Run(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96D00U)));
    return target(self, p0);
}

// RVA 0x970E0; ?SetColorScheme@CDefObject@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x970E0U)));
    return target(self, p0);
}

// RVA 0x97200; ?SetData@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97200U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97350; ?SetExtent@CDefObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97350U)));
    return target(self, p0, p1);
}

// RVA 0x97460; ?SetMoniker@CDefObject@@UEAAJKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97460U)));
    return target(self, p0, p1);
}

// RVA 0x97580; ?Update@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Update(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97580U)));
    return target(self);
}

// RVA 0x978D4; ?ExtractNameAndIndex@@YAHKPEAG0IPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractNameAndIndex(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x978D4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x979E0; ?RegReadDefValue@@YAJPEAUHKEY__@@PEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegReadDefValue(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x979E0U)));
    return target(p0, p1, p2);
}

// RVA 0x97EB0; ?Clone@CEnumFmt10@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97EB0U)));
    return target(self, p0);
}

// RVA 0x97FF0; ?Clone@CEnumFmt@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97FF0U)));
    return target(self, p0);
}

// RVA 0x98240; ?InitFromRegDb@CEnumFmt10@@UEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_InitFromRegDb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98240U)));
    return target(self, p0);
}

// RVA 0x984B0; ?InitFromScratch@CEnumFmt10@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_InitFromScratch(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x984B0U)));
    return target(self);
}

// RVA 0x98550; ?Next@CEnumFmt10@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98550U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98600; ?Next@CEnumFmt@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98600U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98920; ?OpenHKey@CEnumFmt@@UEAAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_OpenHKey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98920U)));
    return target(self, p0);
}

// RVA 0x989F0; ?QueryInterface@CEnumFmt@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x989F0U)));
    return target(self, p0, p1);
}

// RVA 0x98A70; ?Release@CEnumFmt10@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt10_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98A70U)));
    return target(self);
}

// RVA 0x98AF0; ?Release@CEnumFmt@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98AF0U)));
    return target(self);
}

// RVA 0x98B50; ?Skip@CEnumFmt10@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98B50U)));
    return target(self, p0);
}

// RVA 0x98B50; ?Skip@CEnumFmt@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98B50U)));
    return target(self, p0);
}

// RVA 0x98F30; ?Clone@CEnumVerb@@EEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98F30U)));
    return target(self, p0);
}

// RVA 0x98FD0; ?Next@CEnumVerb@@EEAAJKPEAUtagOLEVERB@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98FD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x990C0; ?QueryInterface@CEnumVerb@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x990C0U)));
    return target(self, p0, p1);
}

// RVA 0x99160; ?Release@CEnumVerb@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumVerb_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99160U)));
    return target(self);
}

// RVA 0x991E0; ?Skip@CEnumVerb@@EEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x991E0U)));
    return target(self, p0);
}

// RVA 0x99C30; ?QueryInterface@CDefClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99C30U)));
    return target(self, p0, p1);
}

// RVA 0x99CAC; ?ConvertMactPict@@YAPEAUHMETAFILE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertMactPict(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99CACU)));
    return target(p0);
}

// RVA 0x99DE0; ?GetColorSet@CMfObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99DE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x99EB4; ?IsMacPICTSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMacPICTSupported() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99EB4U)));
    return target();
}

// RVA 0x99F80; ?Load@CMfObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99F80U)));
    return target(self, p0, p1);
}

// RVA 0x9A014; ?LoadHPRES@CMfObject@@AEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CMfObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A014U)));
    return target(self);
}

// RVA 0x9A08C; ?LogMacPictMsg@@YAXK@Z; PDB internal.
inline void global_LogMacPictMsg(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A08CU)));
    target(p0);
}

// RVA 0x9A1A8; ?ScalePictExt@CMfObject@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CMfObject_ScalePictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A1A8U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9A214; ?ScaleRectExt@CMfObject@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CMfObject_ScaleRectExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A214U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9A288; ?ChangeData@CEMfObject@@AEAAJPEAUHENHMETAFILE__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A288U)));
    return target(self, p0, p1);
}

// RVA 0x9A500; ?DiscardHPRES@CEMfObject@@UEAAXXZ; PDB internal.
inline void CEMfObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A500U)));
    target(self);
}

// RVA 0x9A680; ?GetColorSet@CEMfObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A680U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9A7A0; ?GetData@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A7A0U)));
    return target(self, p0, p1);
}

// RVA 0x9A860; ?GetDataHere@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A860U)));
    return target(self, p0, p1);
}

// RVA 0x9AA60; ?GetExtent@CEMfObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AA60U)));
    return target(self, p0, p1);
}

// RVA 0x9AAD0; ?IsBlank@CEMfObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AAD0U)));
    return target(self);
}

// RVA 0x9AAE0; ?Load@CEMfObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AAE0U)));
    return target(self, p0, p1);
}

// RVA 0x9AB74; ?LoadHPRES@CEMfObject@@AEAAPEAUHENHMETAFILE__@@XZ; PDB internal.
[[nodiscard]] inline void* CEMfObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AB74U)));
    return target(self);
}

// RVA 0x9ABEC; ?M_HPRES@CEMfObject@@AEAAPEAUHENHMETAFILE__@@XZ; PDB internal.
[[nodiscard]] inline void* CEMfObject_M_HPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ABECU)));
    return target(self);
}

// RVA 0x9AC10; ?QueryInterface@CEMfObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AC10U)));
    return target(self, p0, p1);
}

// RVA 0x9AC10; ?QueryInterface@CGenObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AC10U)));
    return target(self, p0, p1);
}

// RVA 0x9AC10; ?QueryInterface@CMfObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AC10U)));
    return target(self, p0, p1);
}

// RVA 0x9AC90; ?Release@CEMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEMfObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AC90U)));
    return target(self);
}

// RVA 0x9AD00; ?Save@CEMfObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AD00U)));
    return target(self, p0);
}

// RVA 0x9AE40; ?SetDataWDO@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AE40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9B078; ?UtGetHEMFFromContentsStm@@YAXPEAUIStream@@PEAPEAX@Z; PDB internal.
inline void global_UtGetHEMFFromContentsStm(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B078U)));
    target(p0, p1);
}

// RVA 0x9B1F4; ?UtGetHEMFFromEMFStm@@YAJPEAUIStream@@PEAKPEAPEAUHENHMETAFILE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHEMFFromEMFStm(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B1F4U)));
    return target(p0, p1, p2);
}

// RVA 0x9B4CC; ?ChangeData@CGenObject@@AEAAJPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B4CCU)));
    return target(self, p0, p1);
}

// RVA 0x9B600; ?DibDraw@@YAJPEAXPEAUHDC__@@PEBU_RECTL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DibDraw(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B600U)));
    return target(p0, p1, p2);
}

// RVA 0x9B814; ?DibFillPaletteEntries@@YAXPEAEGPEAUtagLOGPALETTE@@@Z; PDB internal.
inline void global_DibFillPaletteEntries(void* p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B814U)));
    target(p0, p1, p2);
}

// RVA 0x9B878; ?DibMakeLogPalette@@YAPEAXPEAEGPEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline void* global_DibMakeLogPalette(void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B878U)));
    return target(p0, p1, p2);
}

// RVA 0x9B900; ?DiscardHPRES@CGenObject@@UEAAXXZ; PDB internal.
inline void CGenObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B900U)));
    target(self);
}

// RVA 0x9B974; ?GetBitmapData@CGenObject@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetBitmapData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B974U)));
    return target(self, p0, p1);
}

// RVA 0x9B9E0; ?GetColorSet@CGenObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B9E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9BB10; ?GetData@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BB10U)));
    return target(self, p0, p1);
}

// RVA 0x9BBF0; ?GetDataHere@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BBF0U)));
    return target(self, p0, p1);
}

// RVA 0x9BD50; ?GetExtent@CGenObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BD50U)));
    return target(self, p0, p1);
}

// RVA 0x9BDC0; ?IsBlank@CGenObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BDC0U)));
    return target(self);
}

// RVA 0x9BDD0; ?Load@CGenObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BDD0U)));
    return target(self, p0, p1);
}

// RVA 0x9BE60; ?LoadHPRES@CGenObject@@AEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CGenObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BE60U)));
    return target(self);
}

// RVA 0x9BEE0; ?Release@CGenObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGenObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BEE0U)));
    return target(self);
}

// RVA 0x9BF00; ?Save@CGenObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BF00U)));
    return target(self, p0);
}

// RVA 0x9BFC0; ?SetBitmapData@CGenObject@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_SetBitmapData(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BFC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9C120; ?SetDataWDO@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C120U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9C1C8; ?DuCacheDelegate@@YAPEAXPEAPEAUIUnknown@@AEBU_GUID@@PEAPEAXPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuCacheDelegate(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C1C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9C284; ?DuLockContainer@@YAXPEAUIOleClientSite@@HPEAH@Z; PDB internal.
inline void global_DuLockContainer(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C284U)));
    target(p0, p1, p2);
}

// RVA 0x9C550; ?AddRef@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefLink_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C550U)));
    return target(self);
}

// RVA 0x9C590; ?Advise@CDefLink@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C590U)));
    return target(self, p0, p1);
}

// RVA 0x9C6E0; ?BeginUpdates@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_BeginUpdates(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C6E0U)));
    target(self);
}

// RVA 0x9C770; ?BindIfRunning@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_BindIfRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C770U)));
    return target(self);
}

// RVA 0x9C920; ?BindToSource@CDefLink@@UEAAJKPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_BindToSource(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C920U)));
    return target(self, p0, p1);
}

// RVA 0x9D010; ?CleanupFn@CDefLink@@EEAAXXZ; PDB internal.
inline void CDefLink_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D010U)));
    target(self);
}

// RVA 0x9D170; ?Close@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D170U)));
    return target(self, p0);
}

// RVA 0x9D270; ?Create@CDefLink@@SAPEAUIUnknown@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CDefLink_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D270U)));
    return target(p0);
}

// RVA 0x9D380; ?DAdvise@CDefLink@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D380U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9D4C0; ?DUnadvise@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D4C0U)));
    return target(self, p0);
}

// RVA 0x9D590; ?DoVerb@CDefLink@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D590U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9D730; ?EnableTracking@CDefLink@@AEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D730U)));
    return target(self, p0, p1);
}

// RVA 0x9D7E0; ?EnumAdvise@CDefLink@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D7E0U)));
    return target(self, p0);
}

// RVA 0x9D850; ?EnumDAdvise@CDefLink@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D850U)));
    return target(self, p0);
}

// RVA 0x9D8C0; ?EnumFormatEtc@CDefLink@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D8C0U)));
    return target(self, p0, p1);
}

// RVA 0x9DA00; ?EnumVerbs@CDefLink@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DA00U)));
    return target(self, p0);
}

// RVA 0x9DB1C; ?GetAbsMkFromRel@CDefLink@@AEAAJPEAPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetAbsMkFromRel(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DB1CU)));
    return target(self, p0, p1);
}

// RVA 0x9DC10; ?GetBoundSource@CDefLink@@UEAAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetBoundSource(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DC10U)));
    return target(self, p0);
}

// RVA 0x9DD00; ?GetCanonicalFormatEtc@CDefLink@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DD00U)));
    return target(self, p0, p1);
}

// RVA 0x9DE30; ?GetClassID@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DE30U)));
    return target(self, p0);
}

// RVA 0x9DE70; ?GetClientSite@CDefLink@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DE70U)));
    return target(self, p0);
}

// RVA 0x9DF60; ?GetClipboardData@CDefLink@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DF60U)));
    return target(self, p0, p1);
}

// RVA 0x9E040; ?GetData@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E040U)));
    return target(self, p0, p1);
}

// RVA 0x9E19C; ?GetDataDelegate@CDefLink@@QEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetDataDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E19CU)));
    return target(self);
}

// RVA 0x9E1E0; ?GetDataHere@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E1E0U)));
    return target(self, p0, p1);
}

// RVA 0x9E340; ?GetExtent@CDefLink@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E340U)));
    return target(self, p0, p1);
}

// RVA 0x9E480; ?GetMiscStatus@CDefLink@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E480U)));
    return target(self, p0, p1);
}

// RVA 0x9E640; ?GetMoniker@CDefLink@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E640U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9E730; ?GetOleDelegate@CDefLink@@QEAAPEAUIOleObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetOleDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E730U)));
    return target(self);
}

// RVA 0x9E76C; ?GetOleItemContainerDelegate@CDefLink@@AEAAPEAUIOleItemContainer@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetOleItemContainerDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E76CU)));
    return target(self);
}

// RVA 0x9E7B0; ?GetRODelegate@CDefLink@@QEAAPEAUIRunnableObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetRODelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E7B0U)));
    return target(self);
}

// RVA 0x9E7F0; ?GetRunningClass@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetRunningClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E7F0U)));
    return target(self, p0);
}

// RVA 0x9E840; ?GetSourceDisplayName@CDefLink@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetSourceDisplayName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E840U)));
    return target(self, p0);
}

// RVA 0x9E980; ?GetSourceMoniker@CDefLink@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetSourceMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E980U)));
    return target(self, p0);
}

// RVA 0x9EA80; ?GetUpdateOptions@CDefLink@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUpdateOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EA80U)));
    return target(self, p0);
}

// RVA 0x9EAC0; ?GetUserClassID@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EAC0U)));
    return target(self, p0);
}

// RVA 0x9EB20; ?GetUserType@CDefLink@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EB20U)));
    return target(self, p0, p1);
}

// RVA 0x9EC70; ?HandsOffStorage@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EC70U)));
    return target(self);
}

// RVA 0x9ED00; ?InitFromData@CDefLink@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ED00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9EDF0; ?InitNew@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EDF0U)));
    return target(self, p0);
}

// RVA 0x9EF20; ?IsDirty@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EF20U)));
    return target(self);
}

// RVA 0x9EF80; ?IsReallyRunning@CDefLink@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsReallyRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EF80U)));
    return target(self);
}

// RVA 0x9F0C0; ?IsRunning@CDefLink@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F0C0U)));
    return target(self);
}

// RVA 0x9F100; ?IsUpToDate@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F100U)));
    return target(self);
}

// RVA 0x9F4E0; ?Load@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F4E0U)));
    return target(self, p0);
}

// RVA 0x9F8A0; ?LockRunning@CDefLink@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_LockRunning(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F8A0U)));
    return target(self, p0, p1);
}

// RVA 0x9F8A0; ?SetContainedObject@CDefLink@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetContainedObject(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F8A0U)));
    return target(self, p0);
}

// RVA 0x9F8D0; ?OnClose@CAdvSinkImpl@CDefLink@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnClose_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F8D0U)));
    target(self);
}

// RVA 0x9F9A0; ?OnDataChange@CAdvSinkImpl@CDefLink@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdvSinkImpl_OnDataChange_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F9A0U)));
    target(self, p0, p1);
}

// RVA 0x9FA30; ?OnRename@CAdvSinkImpl@CDefLink@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdvSinkImpl_OnRename_2(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA30U)));
    target(self, p0);
}

// RVA 0x9FB30; ?OnSave@CAdvSinkImpl@CDefLink@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnSave_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FB30U)));
    target(self);
}

// RVA 0x9FBE0; ?QueryGetData@CDefLink@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FBE0U)));
    return target(self, p0);
}

// RVA 0x9FD10; ?QueryInterface@CAdvSinkImpl@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdvSinkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FD10U)));
    return target(self, p0, p1);
}

// RVA 0x9FD10; ?QueryInterface@CAdvSinkImpl@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdvSinkImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FD10U)));
    return target(self, p0, p1);
}

// RVA 0x9FDB0; ?QueryInterface@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FDB0U)));
    return target(self, p0, p1);
}

// RVA 0x9FE10; ?QueryInterface@CPrivUnknown@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivUnknown_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FE10U)));
    return target(self, p0, p1);
}

// RVA 0xA0030; ?Release@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefLink_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0030U)));
    return target(self);
}

// RVA 0xA0070; ?Release@CPrivUnknown@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0070U)));
    return target(self);
}

// RVA 0xA0080; ?Run@CDefLink@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Run(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0080U)));
    return target(self, p0);
}

// RVA 0xA0150; ?Save@CDefLink@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0150U)));
    return target(self, p0, p1);
}

// RVA 0xA0540; ?SaveCompleted@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0540U)));
    return target(self, p0);
}

// RVA 0xA0630; ?SetClientSite@CDefLink@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0630U)));
    return target(self, p0);
}

// RVA 0xA0720; ?SetData@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0720U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA0850; ?SetExtent@CDefLink@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0850U)));
    return target(self, p0, p1);
}

// RVA 0xA0880; ?SetColorScheme@CDefLink@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0880U)));
    return target(self, p0);
}

// RVA 0xA0880; ?SetHostNames@CDefLink@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0880U)));
    return target(self, p0, p1);
}

// RVA 0xA08B0; ?SetMoniker@CDefLink@@UEAAJKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA08B0U)));
    return target(self, p0, p1);
}

// RVA 0xA09A0; ?SetSourceDisplayName@CDefLink@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetSourceDisplayName(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA09A0U)));
    return target(self, p0);
}

// RVA 0xA0AE0; ?SetSourceMoniker@CDefLink@@UEAAJPEAUIMoniker@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetSourceMoniker(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0AE0U)));
    return target(self, p0, p1);
}

// RVA 0xA0C60; ?SetUpdateOptions@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetUpdateOptions(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0C60U)));
    return target(self, p0);
}

// RVA 0xA0D90; ?SetUpdateTimes@CDefLink@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetUpdateTimes(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0D90U)));
    return target(self);
}

// RVA 0xA0ED0; ?Unadvise@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0ED0U)));
    return target(self, p0);
}

// RVA 0xA0FB0; ?UnbindSource@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_UnbindSource(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0FB0U)));
    return target(self);
}

// RVA 0xA11F0; ?Update@CDefLink@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Update(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA11F0U)));
    return target(self, p0);
}

// RVA 0xA13D0; ?Update@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Update_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA13D0U)));
    return target(self);
}

// RVA 0xA1484; ?UpdateAutoOnSave@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_UpdateAutoOnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1484U)));
    target(self);
}

// RVA 0xA14FC; ?UpdateMksFromAbs@CDefLink@@AEAAJPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_UpdateMksFromAbs(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA14FCU)));
    return target(self, p0, p1);
}

// RVA 0xA166C; ?UpdateRelMkFromAbsMk@CDefLink@@AEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CDefLink_UpdateRelMkFromAbsMk(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA166CU)));
    target(self, p0);
}

// RVA 0xA17C4; ?UpdateUserClassID@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_UpdateUserClassID(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA17C4U)));
    target(self);
}

// RVA 0xA210C; ?GenericObjectToIStorage@@YAJAEBVCGenericObject@@PEAUIStorage@@PEBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericObjectToIStorage(const void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA210CU)));
    return target(p0, p1, p2);
}

// RVA 0xA4494; ?Reset@CClass@@QEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_Reset(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4494U)));
    return target(self, p0);
}

// RVA 0xA44E4; ?Set@CClass@@QEAAJAEBU_GUID@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_Set(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA44E4U)));
    return target(self, p0, p1);
}

// RVA 0xA45D8; ?SetSz@CClass@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_SetSz(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA45D8U)));
    return target(self, p0);
}

// RVA 0xA4C88; ?wCLSIDFromOle1Class@@YAJPEAGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromOle1Class_2(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4C88U)));
    return target(p0, p1, p2);
}

// RVA 0xA4CD8; ?wClassesMatch@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClassesMatch(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4CD8U)));
    return target(p0, p1);
}

// RVA 0xA4CD8; ?wClassesMatchW@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClassesMatchW(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4CD8U)));
    return target(p0, p1);
}

// RVA 0xA4D48; ?wConvertIStorageToOLESTREAM@@YAJPEAUIStorage@@PEAU_OLESTREAM@@PEAVCGenericObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wConvertIStorageToOLESTREAM(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4D48U)));
    return target(p0, p1, p2);
}

// RVA 0xA4D9C; ?wConvertOLESTREAMToIStorage@@YAJPEAU_OLESTREAM@@PEAUIStorage@@PEAVCGenericObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wConvertOLESTREAMToIStorage(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4D9CU)));
    return target(p0, p1, p2);
}

// RVA 0xA4FB8; ?wProgIDFromCLSID@@YAJAEBU_GUID@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wProgIDFromCLSID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4FB8U)));
    return target(p0, p1);
}

// RVA 0xA501C; ?wWriteFmtUserType@@YAJPEAUIStorage@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wWriteFmtUserType(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA501CU)));
    return target(p0, p1);
}

// RVA 0xA560C; ?Ut10NativeStmToContentsStm@@YAJPEAUIStorage@@AEBU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ut10NativeStmToContentsStm(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA560CU)));
    return target(p0, p1, p2);
}

// RVA 0xA58D4; ?UtContentsStmTo10NativeStm@@YAJPEAUIStorage@@AEBU_GUID@@HPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtContentsStmTo10NativeStm(void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA58D4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA5B20; ?UtDIBFileStmToPBrushNativeStm@@YAJPEAUIStream@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtDIBFileStmToPBrushNativeStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5B20U)));
    return target(p0, p1);
}

// RVA 0xA5C24; ?UtGetHMFPICTFromMSDrawNativeStm@@YAJPEAUIStream@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFPICTFromMSDrawNativeStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5C24U)));
    return target(p0, p1, p2);
}

// RVA 0xA5CD4; ?UtPlaceableMFStmToMSDrawNativeStm@@YAJPEAUIStream@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtPlaceableMFStmToMSDrawNativeStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5CD4U)));
    return target(p0, p1);
}

// RVA 0xA5DC4; ?Init@CStmBufRead@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void CStmBufRead_Init(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5DC4U)));
    target(self, p0);
}

// RVA 0xA5E1C; ?Init@CStmBufWrite@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void CStmBufWrite_Init(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5E1CU)));
    target(self, p0);
}

// RVA 0xA5E74; ?OpenOrCreateStream@CStmBufWrite@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_OpenOrCreateStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5E74U)));
    return target(self, p0, p1);
}

// RVA 0xA5F20; ?StRead10NativeData@@YAJPEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StRead10NativeData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5F20U)));
    return target(p0, p1);
}

// RVA 0xA6040; ?StSave10ItemName@@YAJPEAUIStorage@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSave10ItemName(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6040U)));
    return target(p0, p1);
}

// RVA 0xA60D0; ?StSave10NativeData@@YAJPEAUIStorage@@PEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSave10NativeData(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA60D0U)));
    return target(p0, p1, p2);
}

// RVA 0xA619C; ?WriteStringStreamA@@YAJAEAVCStmBufWrite@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteStringStreamA(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA619CU)));
    return target(p0, p1);
}

// RVA 0xA6314; ?CalculateColorTableSize@@YAHIIIIPEAK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalculateColorTableSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6314U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA6430; ?CheckBitmapBits@@YAHQEAUtagBITMAPINFOHEADER@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckBitmapBits(const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6430U)));
    return target(p0, p1, p2);
}

// RVA 0xA65EC; ?DecrementExportCount@CRefExportCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRefExportCount_DecrementExportCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA65ECU)));
    return target(self);
}

// RVA 0xA664C; ?UtCompareFormatEtc@@YAHPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCompareFormatEtc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA664CU)));
    return target(p0, p1);
}

// RVA 0xA66BC; ?UtCompareTargetDevice@@YAHPEAUtagDVTARGETDEVICE@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCompareTargetDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA66BCU)));
    return target(p0, p1);
}

// RVA 0xA67F8; ?UtCopyStatData@@YAHPEAUtagSTATDATA@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCopyStatData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA67F8U)));
    return target(p0, p1);
}

// RVA 0xA68A0; ?UtCopyTargetDevice@@YAPEAUtagDVTARGETDEVICE@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_UtCopyTargetDevice(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA68A0U)));
    return target(p0);
}

// RVA 0xA68B8; ?UtCreateStorageOnHGlobal@@YAJPEAXHPEAPEAUIStorage@@PEAPEAUILockBytes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCreateStorageOnHGlobal(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA68B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA6944; ?UtGetTempFileName@@YAJPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetTempFileName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6944U)));
    return target(p0, p1);
}

// RVA 0xA69F4; ?UtHGLOBALtoHGLOBAL@@YAJPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoHGLOBAL(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA69F4U)));
    return target(p0, p1, p2);
}

// RVA 0xA6A98; ?UtHGLOBALtoStm@@YAJPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6A98U)));
    return target(p0, p1, p2);
}

// RVA 0xA6B24; ?UtHGLOBALtoStorage@@YAJPEAXPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoStorage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6B24U)));
    return target(p0, p1);
}

// RVA 0xA6C08; ?VerifyDVTARGETDEVICE16@@YAJPEFBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifyDVTARGETDEVICE16(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6C08U)));
    return target(p0);
}

// RVA 0xA76C4; ?UtConvertBitmapToDib@@YAPEAXPEAUHBITMAP__@@PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global_UtConvertBitmapToDib(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA76C4U)));
    return target(p0, p1);
}

// RVA 0xA7A20; ?UtConvertDibToBitmap@@YAPEAUHBITMAP__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_UtConvertDibToBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7A20U)));
    return target(p0);
}

// RVA 0xA7ABC; ?UtDupPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7ABCU)));
    return target(p0);
}

// RVA 0xA7B80; ?UtFormatToTymed@@YAKG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_UtFormatToTymed(std::uint16_t p0) {
    using Fn = std::uint32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7B80U)));
    return target(p0);
}

// RVA 0xA7BC8; ?UtGetClassID@@YAHPEAUIUnknown@@PEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetClassID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7BC8U)));
    return target(p0, p1);
}

// RVA 0xA7CAC; ?UtGetDibExtents@@YAXPEAUtagBITMAPINFOHEADER@@PEAJ1@Z; PDB internal.
inline void global_UtGetDibExtents(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7CACU)));
    target(p0, p1, p2);
}

// RVA 0xA7D74; ?UtIsFormatSupported@@YAHPEAUIDataObject@@KG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtIsFormatSupported(void* p0, std::uint32_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7D74U)));
    return target(p0, p1, p2);
}

// RVA 0xA8010; ?UtDIBStmToDIBFileStm@@YAJPEAUIStream@@K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtDIBStmToDIBFileStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8010U)));
    return target(p0, p1, p2);
}

// RVA 0xA8134; ?UtGetHDIBFromDIBFileStm@@YAJPEAUIStream@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHDIBFromDIBFileStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8134U)));
    return target(p0, p1);
}

// RVA 0xA81D0; ?UtGetHGLOBALFromStm@@YAJPEAUIStream@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHGLOBALFromStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA81D0U)));
    return target(p0, p1, p2);
}

// RVA 0xA828C; ?UtGetHMFFromMFStm@@YAJPEAUIStream@@KHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFFromMFStm(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA828CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8390; ?UtGetHMFPICTFromPlaceableMFStm@@YAJPEAUIStream@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFPICTFromPlaceableMFStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8390U)));
    return target(p0, p1);
}

// RVA 0xA8414; ?UtGetHPRESFromNative@@YAPEAXPEAUIStorage@@PEAUIStream@@GH@Z; PDB internal.
[[nodiscard]] inline void* global_UtGetHPRESFromNative(void* p0, void* p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8414U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA85A4; ?UtGetSizeAndExtentsFromPlaceableMFStm@@YAJPEAUIStream@@PEAKPEAJ2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetSizeAndExtentsFromPlaceableMFStm(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA85A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8708; ?UtHDIBFileToOlePresStm@@YAJPEAXPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHDIBFileToOlePresStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8708U)));
    return target(p0, p1);
}

// RVA 0xA880C; ?UtHDIBToDIBFileStm@@YAJPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHDIBToDIBFileStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA880CU)));
    return target(p0, p1, p2);
}

// RVA 0xA88C0; ?UtMFStmToPlaceableMFStm@@YAJPEAUIStream@@KJJ0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtMFStmToPlaceableMFStm(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA88C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA8978; ?UtOlePresStmToContentsStm@@YAJPEAUIStorage@@PEAGHPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtOlePresStmToContentsStm(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8978U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8C3C; ?UtOlePresStmToContentsStm@@YAJPEAUIStorage@@PEAGPEAUIStream@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtOlePresStmToContentsStm_2(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8C3CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8D7C; ?UtReadOlePresStmHeader@@YAJPEAUIStream@@PEAUtagFORMATETC@@PEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtReadOlePresStmHeader(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8D7CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA9030; ?CComCatCSCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CComCatCSCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9030U)));
    return target(p0, p1, p2);
}

// RVA 0xA91D0; ?EnumCategories@CComCat@@UEAAJKPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumCategories(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA91D0U)));
    return target(self, p0, p1);
}

// RVA 0xA934C; ?EnumCategoriesOfClass@CComCat@@CAJAEBU_GUID@@PEBGHPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumCategoriesOfClass(const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA934CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA9490; ?EnumImplCategoriesOfClass@CComCat@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumImplCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9490U)));
    return target(self, p0, p1);
}

// RVA 0xA95B0; ?EnumReqCategoriesOfClass@CComCat@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumReqCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA95B0U)));
    return target(self, p0, p1);
}

// RVA 0xA96C8; ?GetCategoryDesc@CComCat@@SAJPEAUHKEY__@@KPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCategoryDesc(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA96C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA9A10; ?GetCategoryDesc@CComCat@@UEAAJAEBU_GUID@@KPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCategoryDesc_2(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9A10U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA9C88; ?GetCsCatInfo@CComCat@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCsCatInfo(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9C88U)));
    return target(self);
}

// RVA 0xA9D80; ?GetKeyForReading@CComCat@@CAJAEBU_GUID@@PEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetKeyForReading(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9D80U)));
    return target(p0, p1);
}

// RVA 0xA9EE0; ?RecursiveRegDeleteKey@@YAJPEAUHKEY__@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RecursiveRegDeleteKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9EE0U)));
    return target(p0, p1);
}

// RVA 0xA9FE0; ?RegisterCategories@CComCat@@UEAAJKQEAUtagCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterCategories(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9FE0U)));
    return target(self, p0, p1);
}

// RVA 0xAA210; ?RegisterClassImplCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassImplCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA210U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAA230; ?RegisterClassReqCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassReqCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA230U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAA250; ?RegisterClassXXXCategories@CComCat@@AEAAJAEBU_GUID@@KQEAU2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassXXXCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA250U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAA650; ?UnRegisterCategories@CComCat@@UEAAJKQEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterCategories(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA650U)));
    return target(self, p0, p1);
}

// RVA 0xAA760; ?UnRegisterClassImplCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassImplCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA760U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAA780; ?UnRegisterClassReqCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassReqCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA780U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAA7A0; ?UnRegisterClassXXXCategories@CComCat@@AEAAJAEBU_GUID@@KQEAU2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassXXXCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA7A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAAAD0; ?Clone@CEnumCategories@@UEAAJPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAAD0U)));
    return target(self, p0);
}

// RVA 0xAAC20; ?Clone@CEnumCategoriesOfClass@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAC20U)));
    return target(self, p0);
}

// RVA 0xAAD30; ?Clone@CEnumClassesOfCategories@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAD30U)));
    return target(self, p0);
}

// RVA 0xAAEC0; ?Initialize@CEnumCategories@@QEAAJKPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Initialize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAEC0U)));
    return target(self, p0, p1);
}

// RVA 0xAAF20; ?Next@CEnumCategories@@UEAAJKPEAUtagCATEGORYINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAF20U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAB1B0; ?Next@CEnumCategoriesOfClass@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB1B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAB390; ?QueryInterface@CEnumCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB390U)));
    return target(self, p0, p1);
}

// RVA 0xAB410; ?QueryInterface@CEnumCategoriesOfClass@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB410U)));
    return target(self, p0, p1);
}

// RVA 0xAB490; ?Release@CEnumCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategories_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB490U)));
    return target(self);
}

// RVA 0xAB4C0; ?Release@CEnumCategoriesOfClass@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategoriesOfClass_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB4C0U)));
    return target(self);
}

// RVA 0xAB4F0; ?Reset@CEnumCategories@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB4F0U)));
    return target(self);
}

// RVA 0xAB540; ?Reset@CEnumClassesOfCategories@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB540U)));
    return target(self);
}

// RVA 0xAB590; ?Skip@CEnumCategories@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB590U)));
    return target(self, p0);
}

// RVA 0xAB680; ?Skip@CEnumCategoriesOfClass@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB680U)));
    return target(self, p0);
}

// RVA 0xAB710; ?Skip@CEnumClassesOfCategories@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB710U)));
    return target(self, p0);
}

// RVA 0xAB930; ?Clone@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB930U)));
    return target(self, p0);
}

// RVA 0xABAA0; ?Clone@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABAA0U)));
    return target(self, p0);
}

// RVA 0xABC10; ?EnumCategories@CsCatInfo@@UEAAJKPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumCategories(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABC10U)));
    return target(self, p0, p1);
}

// RVA 0xABD90; ?EnumClassesOfCategories@CsCatInfo@@UEAAJKQEBU_GUID@@K0PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumClassesOfCategories(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABD90U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xABF30; ?EnumImplCategoriesOfClass@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumImplCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABF30U)));
    return target(self, p0, p1);
}

// RVA 0xABFD0; ?EnumReqCategoriesOfClass@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumReqCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABFD0U)));
    return target(self, p0, p1);
}

// RVA 0xAC070; ?GetCategoryDesc@CsCatInfo@@UEAAJAEBU_GUID@@KPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_GetCategoryDesc(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC070U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAC11C; ?Initialize@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@QEAAJPEAPEAUIEnumCATEGORYINFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC11CU)));
    return target(self, p0, p1);
}

// RVA 0xAC11C; ?Initialize@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@QEAAJPEAPEAUIEnumGUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC11CU)));
    return target(self, p0, p1);
}

// RVA 0xAC1C0; ?IsClassOfCategories@CsCatInfo@@UEAAJAEBU_GUID@@KQEBU2@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_IsClassOfCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC1C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAC280; ?Next@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJKPEAUtagCATEGORYINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC280U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAC380; ?Next@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC380U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAC480; ?QueryInterface@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC480U)));
    return target(self, p0, p1);
}

// RVA 0xAC480; ?QueryInterface@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC480U)));
    return target(self, p0, p1);
}

// RVA 0xAC500; ?QueryInterface@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC500U)));
    return target(self, p0, p1);
}

// RVA 0xAC560; ?Release@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC560U)));
    return target(self);
}

// RVA 0xAC590; ?Release@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC590U)));
    return target(self);
}

// RVA 0xAC5C0; ?Release@CsCatInfo@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CsCatInfo_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC5C0U)));
    return target(self);
}

// RVA 0xAC5F0; ?Reset@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC5F0U)));
    return target(self);
}

// RVA 0xAC5F0; ?Reset@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC5F0U)));
    return target(self);
}

// RVA 0xAC680; ?Skip@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC680U)));
    return target(self, p0);
}

// RVA 0xAC7C0; ?Skip@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC7C0U)));
    return target(self, p0);
}

// RVA 0xAC8F4; ?CreateRainbowPalette@@YAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateRainbowPalette(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC8F4U)));
    return target(p0);
}

// RVA 0xAC95C; ?DecrementStreamCount@SysInfo@@AEAAXXZ; PDB internal.
inline void SysInfo_DecrementStreamCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC95CU)));
    target(self);
}

// RVA 0xAC9C4; ?FScrPalette@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_FScrPalette(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC9C4U)));
    return target(self);
}

// RVA 0xAC9F4; ?GetDefaultPalette@SysInfo@@QEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetDefaultPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC9F4U)));
    return target(self, p0);
}

// RVA 0xACA80; ?GetRainbowPalette@SysInfo@@QEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetRainbowPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACA80U)));
    return target(self, p0);
}

// RVA 0xACB08; ?GetScrPaletteSize@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrPaletteSize(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACB08U)));
    return target(self, p0);
}

// RVA 0xACB90; ?HrRegSetValueW@@YAJPEAUHKEY__@@PEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRegSetValueW(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACB90U)));
    return target(p0, p1, p2);
}

// RVA 0xACC2C; ?NameFromStmix@@YAPEAGK@Z; PDB internal.
[[nodiscard]] inline void* global_NameFromStmix(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACC2CU)));
    return target(p0);
}

// RVA 0xACC70; ?PixelsFromHimetric@@YAXPEAUtagSIZE@@@Z; PDB internal.
inline void global_PixelsFromHimetric(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACC70U)));
    target(p0);
}

// RVA 0xACCB8; ?RectInPixelsToHimetric@@YAXPEAUHDC__@@PEAUtagRECT@@1@Z; PDB internal.
inline void global_RectInPixelsToHimetric(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACCB8U)));
    target(p0, p1, p2);
}

// RVA 0xACD78; ?RegisterClassW@@YAJPEBGPEBUtagCLASS_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterClassW(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACD78U)));
    return target(p0, p1);
}

// RVA 0xACEF0; ?StdTypesGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_StdTypesGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACEF0U)));
    return target(p0, p1, p2);
}

// RVA 0xACF70; ?StdTypesRegisterServer@@YAJXZ; PE export.
[[nodiscard]] inline std::int32_t global_StdTypesRegisterServer() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACF70U)));
    return target();
}

// RVA 0xACF7C; ?SysCreateStream@SysInfo@@QEAAJKPEAKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysCreateStream(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACF7CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xAD0E4; ?SysDestroyStream@SysInfo@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysDestroyStream(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD0E4U)));
    return target(self, p0);
}

// RVA 0xAD148; ?SysOpenStream@SysInfo@@QEAAJKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysOpenStream(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD148U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAD1C8; ?_typesDllRegisterServer@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__typesDllRegisterServer() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD1C8U)));
    return target();
}

// RVA 0xAD2A0; ?AddRefHfont@CFont@@UEAAJPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_AddRefHfont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD2A0U)));
    return target(self, p0);
}

// RVA 0xAD330; ?Advise@CFontEventsCP@@UEAAJPEAUIUnknown@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD330U)));
    return target(self, p0, p1);
}

// RVA 0xAD4A0; ?Clone@CFont@@UEAAJPEAPEAUIFont@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD4A0U)));
    return target(self, p0);
}

// RVA 0xAD5E0; ?CreateFontW@@YAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFontW(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD5E0U)));
    return target(p0);
}

// RVA 0xAD680; ?CreateMatchingFont@CFont@@QEAAJPEAPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_CreateMatchingFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD680U)));
    return target(self, p0);
}

// RVA 0xAD808; ?DiscardFont@CFont@@QEAAJHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DiscardFont(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD808U)));
    return target(self, p0, p1);
}

// RVA 0xAD8A0; ?EnumConnections@CFontEventsCP@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_EnumConnections(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD8A0U)));
    return target(self, p0);
}

// RVA 0xAD980; ?FindConnectionPoint@CFont@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_FindConnectionPoint(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD980U)));
    return target(self, p0, p1);
}

// RVA 0xADA1C; ?FindMatchingFont@CFont@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_FindMatchingFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADA1CU)));
    return target(self, p0);
}

// RVA 0xADAC0; ?FrEq@@YAHPEAUFR@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FrEq(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADAC0U)));
    return target(p0, p1);
}

// RVA 0xADB40; ?GetClassID@CFont@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADB40U)));
    return target(self, p0);
}

// RVA 0xADB60; ?GetConnectionPointContainer@CFontEventsCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_GetConnectionPointContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADB60U)));
    return target(self, p0);
}

// RVA 0xADB60; ?GetConnectionPointContainer@CNotifyCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_GetConnectionPointContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADB60U)));
    return target(self, p0);
}

// RVA 0xADBC0; ?GetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADBC0U)));
    return target(self, p0, p1);
}

// RVA 0xADBC0; ?GetDataHere@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADBC0U)));
    return target(self, p0, p1);
}

// RVA 0xADBE0; ?GetIDsOfNames@CFont@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADBE0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xADCA0; ?GetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetPropsetData(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADCA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAE140; ?GetSizeMax@CFont@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE140U)));
    return target(self, p0);
}

// RVA 0xAE160; ?GetTypeInfo@CFont@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE160U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAE208; ?Hdc@CFont@@QEAAPEAUHDC__@@XZ; PDB internal.
[[nodiscard]] inline void* CFont_Hdc(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE208U)));
    return target(self);
}

// RVA 0xAE240; ?Invoke@CFont@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE240U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xAE6D0; ?IsEqual@CFont@@UEAAJPEAUIFont@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE6D0U)));
    return target(self, p0);
}

// RVA 0xAE850; ?Load@CFont@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE850U)));
    return target(self, p0, p1);
}

// RVA 0xAEB60; ?Load@CFont@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Load_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEB60U)));
    return target(self, p0);
}

// RVA 0xAED28; ?LogErr@@YAXPEAUIErrorLog@@PEBGJ@Z; PDB internal.
inline void global_LogErr(void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAED28U)));
    target(p0, p1, p2);
}

// RVA 0xAED8C; ?NewFcr@CFont@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_NewFcr(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAED8CU)));
    return target(self, p0);
}

// RVA 0xAEE80; ?NewFontCharSetOfFaceCallBack@@YAHPEAUtagENUMLOGFONTEXW@@PEAUtagNEWTEXTMETRICEXW@@HPEAUFONTFACEDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NewFontCharSetOfFaceCallBack(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEE80U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAEEB0; ?Notify@CFontEventsCP@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Notify(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEEB0U)));
    return target(self, p0);
}

// RVA 0xAEFEC; ?QueryFontInfo@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryFontInfo(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEFECU)));
    return target(self, p0, p1, p2);
}

// RVA 0xAF070; ?QueryGetData@CFont@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF070U)));
    return target(self, p0);
}

// RVA 0xAF0B0; ?QueryTextMetrics@CFont@@UEAAJPEAUtagTEXTMETRICW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryTextMetrics(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF0B0U)));
    return target(self, p0);
}

// RVA 0xAF138; ?ReadProp@@YAJPEAUIPropertyBag@@PEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadProp(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF138U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAF1C0; ?ReleaseHfont@CFont@@UEAAJPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_ReleaseHfont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF1C0U)));
    return target(self, p0);
}

// RVA 0xAF2C0; ?Save@CFont@@UEAAJPEAUIPropertyBag@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF2C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAF580; ?Save@CFont@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Save_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF580U)));
    return target(self, p0, p1);
}

// RVA 0xAF6B0; ?SetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF6B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAF728; ?SetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetPropsetData(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF728U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAFB10; ?SetRatio@CFont@@UEAAJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetRatio(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFB10U)));
    return target(self, p0, p1);
}

// RVA 0xAFB5C; ?UpdateFont@CFont@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UpdateFont(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFB5CU)));
    return target(self);
}

// RVA 0xAFDE4; ?UpdateFr@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UpdateFr(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFDE4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAFFA0; ?get_Bold@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Bold(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFFA0U)));
    return target(self, p0);
}

// RVA 0xB0000; ?get_Charset@CFont@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Charset(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0000U)));
    return target(self, p0);
}

// RVA 0xB0060; ?get_Italic@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Italic(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0060U)));
    return target(self, p0);
}

// RVA 0xB00B0; ?get_Name@CFont@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Name(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB00B0U)));
    return target(self, p0);
}

// RVA 0xB0150; ?get_Size@CFont@@UEAAJPEATtagCY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Size(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0150U)));
    return target(self, p0);
}

// RVA 0xB01B0; ?get_Strikethrough@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Strikethrough(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB01B0U)));
    return target(self, p0);
}

// RVA 0xB0200; ?get_Underline@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Underline(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0200U)));
    return target(self, p0);
}

// RVA 0xB0250; ?get_Weight@CFont@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Weight(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0250U)));
    return target(self, p0);
}

// RVA 0xB02B0; ?get_hFont@CFont@@UEAAJPEAPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_hFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB02B0U)));
    return target(self, p0);
}

// RVA 0xB0300; ?put_Bold@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Bold(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0300U)));
    return target(self, p0);
}

// RVA 0xB0340; ?put_Charset@CFont@@UEAAJF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Charset(void* self, std::int16_t p0) {
    using Fn = std::int32_t (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0340U)));
    return target(self, p0);
}

// RVA 0xB0390; ?put_Italic@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Italic(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0390U)));
    return target(self, p0);
}

// RVA 0xB03E0; ?put_Name@CFont@@UEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Name(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB03E0U)));
    return target(self, p0);
}

// RVA 0xB0510; ?put_Strikethrough@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Strikethrough(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0510U)));
    return target(self, p0);
}

// RVA 0xB0560; ?put_Underline@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Underline(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0560U)));
    return target(self, p0);
}

// RVA 0xB05B0; ?put_Weight@CFont@@UEAAJF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Weight(void* self, std::int16_t p0) {
    using Fn = std::int32_t (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB05B0U)));
    return target(self, p0);
}

// RVA 0xB06C8; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@@?$AdditionHelper@JJ$05@@SAXAEBJ0AEAJ@Z; PDB internal.
inline void AdditionHelper_long__long__6__AdditionThrow_class_SafeIntInternal__SafeIntExcep_6c70f55e60c3315f(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB06C8U)));
    target(p0, p1, p2);
}

// RVA 0xB06FC; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@@?$AdditionHelper@KK$00@@SAXAEBK0AEAK@Z; PDB internal.
inline void AdditionHelper_unsigned_long__unsigned_long__1__AdditionThrow_class_SafeIntInte_9be359028b92fca0(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB06FCU)));
    target(p0, p1, p2);
}

// RVA 0xB0828; ?AddObj@CGdiCustodian@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_AddObj(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0828U)));
    return target(self, p0);
}

// RVA 0xB085C; ?CallbackFuncForDraw@CPicture@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_CallbackFuncForDraw(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB085CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB0A00; ?CleanStack@CPicture@@AEAAXXZ; PDB internal.
inline void CPicture_CleanStack(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0A00U)));
    target(self);
}

// RVA 0xB0A70; ?Copy@CCacheStream@@UEAAJPEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_Copy(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0A70U)));
    return target(self, p0, p1);
}

// RVA 0xB0BBC; ?Create@CGdiCustodian@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0BBCU)));
    return target(p0);
}

// RVA 0xB0C60; ?CreatePicture@@YAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreatePicture(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0C60U)));
    return target(p0);
}

// RVA 0xB0D00; ?FindConnectionPoint@CPicture@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_FindConnectionPoint(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0D00U)));
    return target(self, p0, p1);
}

// RVA 0xB0D80; ?GetClassID@CPicture@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0D80U)));
    return target(self, p0);
}

// RVA 0xB0DA0; ?GetIDsOfNames@CPicture@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DA0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB0E60; ?GetMember@CPicture@@QEAAJKPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetMember(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E60U)));
    return target(self, p0, p1);
}

// RVA 0xB0F30; ?GetSizeMax@CPicture@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F30U)));
    return target(self, p0);
}

// RVA 0xB1000; ?GetTypeInfo@CPicture@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1000U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB10A8; ?HrCopyTo@@YAJPEAUIStream@@0J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrCopyTo(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB10A8U)));
    return target(p0, p1, p2);
}

// RVA 0xB1188; ?InHighContrastMode@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InHighContrastMode() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1188U)));
    return target();
}

// RVA 0xB11D0; ?Invoke@CPicture@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB11D0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB1610; ?IsCached@CCacheStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_IsCached(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1610U)));
    return target(self);
}

// RVA 0xB1620; ?OpenStream@CCacheStream@@UEAAJKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_OpenStream(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1620U)));
    return target(self, p0, p1);
}

// RVA 0xB1690; ?PictureChanged@CPicture@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PictureChanged(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1690U)));
    return target(self);
}

// RVA 0xB16CC; ?PopDc@CPicture@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PopDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB16CCU)));
    return target(self);
}

// RVA 0xB172C; ?PushDc@CPicture@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PushDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB172CU)));
    return target(self);
}

// RVA 0xB17B0; ?Release@CGdiCustodian@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGdiCustodian_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB17B0U)));
    return target(self);
}

// RVA 0xB1810; ?Render@CPicture@@UEAAJPEAUHDC__@@JJJJJJJJPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Render(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1810U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xB19C8; ?RenderBitmap@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderBitmap(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB19C8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB1D6C; ?RenderIcon@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderIcon(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1D6CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB1F68; ?RenderMetafile@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderMetafile(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1F68U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xB2278; ?SafeIntOnOverflow@?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@SAXXZ; PDB internal.
inline void SafeIntExceptionHandler_class_SafeIntException__SafeIntOnOverflow() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2278U)));
    target();
}

// RVA 0xB22A0; ?Save@CPicture@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB22A0U)));
    return target(self, p0, p1);
}

// RVA 0xB22E0; ?SaveAsFile@CPicture@@UEAAJPEAUIStream@@HPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveAsFile(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB22E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB2328; ?SaveHeader@CPicture@@QEAAJPEAUIStream@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveHeader(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2328U)));
    return target(self, p0, p1);
}

// RVA 0xB23E8; ?SaveOriginal@CPicture@@QEAAJPEAUIStream@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveOriginal(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB23E8U)));
    return target(self, p0, p1);
}

// RVA 0xB24D0; ?SavePicture@CPicture@@QEAAJPEAUIStream@@HHPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SavePicture(void* self, void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB24D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB25AC; ?ScalePictExt@CPicture@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CPicture_ScalePictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB25ACU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB2634; ?ScaleRectExt@CPicture@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CPicture_ScaleRectExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2634U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB26C0; ?SelectPicture@CPicture@@UEAAJPEAUHDC__@@PEAPEAU2@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SelectPicture(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB26C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB2740; ?SelectPicture@CPicture@@UEAAJPEAUHDC__@@PEAPEAU2@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SelectPicture_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2740U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB2810; ?SetPictExt@CPicture@@AEAAXPEAUHDC__@@HH@Z; PDB internal.
inline void CPicture_SetPictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2810U)));
    target(self, p0, p1, p2);
}

// RVA 0xB290C; ?SetPictOrg@CPicture@@AEAAXPEAUHDC__@@HHH@Z; PDB internal.
inline void CPicture_SetPictOrg(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB290CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB29D0; ?VgaPalIx@@YAHPEAUtagRGBQUAD@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VgaPalIx(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB29D0U)));
    return target(p0);
}

// RVA 0xB2B20; ?Write@CStreamDummy@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2B20U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB2B38; ?_FHbmpsOfHicon@@YAJPEAUHICON__@@PEAPEAUHBITMAP__@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FHbmpsOfHicon(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2B38U)));
    return target(p0, p1, p2);
}

// RVA 0xB2E18; ?_FSaveIconViaBitmaps@@YAJPEAUIStream@@JJPEAUHBITMAP__@@1PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FSaveIconViaBitmaps(void* p0, std::int32_t p1, std::int32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2E18U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB3188; ?_PictDibFromBitmap@@YAPEAXPEAUHBITMAP__@@PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global__PictDibFromBitmap(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3188U)));
    return target(p0, p1);
}

// RVA 0xB359C; ?_PictEmfToWmf@@YAPEAUHMETAFILE__@@PEAUHENHMETAFILE__@@@Z; PDB internal.
[[nodiscard]] inline void* global__PictEmfToWmf(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB359CU)));
    return target(p0);
}

// RVA 0xB3664; ?_PictFDibSection@@YAHPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFDibSection(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3664U)));
    return target(p0);
}

// RVA 0xB36C8; ?_PictFMemDC@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFMemDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB36C8U)));
    return target(p0);
}

// RVA 0xB3718; ?_PictLoadDIBitmap@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadDIBitmap(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3718U)));
    return target(p0, p1, p2);
}

// RVA 0xB3880; ?_PictLoadMetaFile@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadMetaFile(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3880U)));
    return target(p0, p1, p2);
}

// RVA 0xB3974; ?_PictLoadMetaFileRaw@@YAJPEAVCPicture@@PEAUIStream@@JPEAURECTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadMetaFileRaw(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3974U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB3BB0; ?_PictLoadUnknownMetaFile@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadUnknownMetaFile(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3BB0U)));
    return target(p0, p1, p2);
}

// RVA 0xB3CD8; ?_PictSaveBitmap@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveBitmap(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3CD8U)));
    return target(p0, p1, p2);
}

// RVA 0xB3DF4; ?_PictSaveEnhMetaFile@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveEnhMetaFile(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3DF4U)));
    return target(p0, p1, p2);
}

// RVA 0xB3EB8; ?_PictSaveMetaFile@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveMetaFile(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3EB8U)));
    return target(p0, p1, p2);
}

// RVA 0xB4048; ?_PictStretchBlt@@YAHPEAUHDC__@@HHHH0HHHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStretchBlt(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, void* p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::int32_t p9, std::uint32_t p10) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4048U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xB4524; ?_ResetOrigDC@@YAXPEAUHDC__@@HPEAUtagRECT@@1@Z; PDB internal.
inline void global__ResetOrigDC(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4524U)));
    target(p0, p1, p2, p3);
}

// RVA 0xB45AC; ?_SetDCToDrawInHimetric@@YAHPEAUHDC__@@PEAUtagRECT@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetDCToDrawInHimetric(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB45ACU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB4694; ?_SetMetaFileBitsSize@@YAPEAUHMETAFILE__@@PEAXK@Z; PDB internal.
[[nodiscard]] inline void* global__SetMetaFileBitsSize(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4694U)));
    return target(p0, p1);
}

// RVA 0xB46E0; ?_UtDupPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global__UtDupPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB46E0U)));
    return target(p0);
}

// RVA 0xB47B0; ?get_Attributes@CPicture@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Attributes(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB47B0U)));
    return target(self, p0);
}

// RVA 0xB4830; ?get_CurDC@CPicture@@UEAAJPEAPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_CurDC(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4830U)));
    return target(self, p0);
}

// RVA 0xB4880; ?get_Height@CPicture@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Height(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4880U)));
    return target(self, p0);
}

// RVA 0xB48C0; ?get_KeepOriginalFormat@CPicture@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_KeepOriginalFormat(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB48C0U)));
    return target(self, p0);
}

// RVA 0xB48E4; ?get_Mask@CPicture@@QEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Mask(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB48E4U)));
    return target(self, p0);
}

// RVA 0xB4A20; ?get_Width@CPicture@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Width(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4A20U)));
    return target(self, p0);
}

// RVA 0xB4A60; ?get_hPal@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_hPal(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4A60U)));
    return target(self, p0);
}

// RVA 0xB4AE0; ?get_hPal@CPicture@@UEAAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_hPal_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4AE0U)));
    return target(self, p0);
}

// RVA 0xB4B30; ?put_KeepOriginalFormat@CPicture@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_put_KeepOriginalFormat(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4B30U)));
    return target(self, p0);
}

// RVA 0xB4BB0; ?set_hPal@CPicture@@UEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_set_hPal(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4BB0U)));
    return target(self, p0);
}

// RVA 0xB5838; ?CreatePages@COlePropertySheet@@IEAAXAEBV?$CArray@U_GUID@@AEAU1@@@@Z; PDB internal.
inline void COlePropertySheet_CreatePages(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5838U)));
    target(self, p0);
}

// RVA 0xB5954; ?DoModal@COlePropertySheet@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_DoModal(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5954U)));
    return target(self);
}

// RVA 0xB5B98; ?DynLoad@@YAJPEADPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DynLoad(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5B98U)));
    return target(p0, p1);
}

// RVA 0xB5BF0; ?GetHelpDirW@CPageHolder@@IEAAHPEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetHelpDirW(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5BF0U)));
    return target(self, p0, p1);
}

// RVA 0xB5D30; ?GetLocaleID@CPageHolder@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetLocaleID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5D30U)));
    return target(self, p0);
}

// RVA 0xB5D4C; ?GetPageIDs@COlePropertySheet@@IEAAXAEAV?$CArray@U_GUID@@AEAU1@@@@Z; PDB internal.
inline void COlePropertySheet_GetPageIDs(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5D4CU)));
    target(self, p0);
}

// RVA 0xB615C; ?IsMnemonic@@YAHPEAUHWND__@@D@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMnemonic(void* p0, std::int8_t p1) {
    using Fn = std::int32_t (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB615CU)));
    return target(p0, p1);
}

// RVA 0xB621C; ?IsPageWindowUnicode@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPageWindowUnicode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB621CU)));
    return target(p0);
}

// RVA 0xB6244; ?OnActivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CPageHolder_OnActivate(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6244U)));
    return target(self, p0);
}

// RVA 0xB63F8; ?OnDeactivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CPageHolder_OnDeactivate(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB63F8U)));
    return target(self, p0);
}

// RVA 0xB646C; ?OnHelp@CPageHolder@@IEAAHPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_OnHelp(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB646CU)));
    return target(self, p0);
}

// RVA 0xB6554; ?OnSize@CPageHolder@@IEAAXXZ; PDB internal.
inline void CPageHolder_OnSize(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6554U)));
    target(self);
}

// RVA 0xB65D0; ?OnStatusChange@CPageHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_OnStatusChange(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB65D0U)));
    return target(self, p0);
}

// RVA 0xB6628; ?PageTranslateAccelerator@CPageHolder@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_PageTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6628U)));
    return target(self, p0, p1);
}

// RVA 0xB66B4; ?PreTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_PreTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB66B4U)));
    return target(self, p0, p1);
}

// RVA 0xB6810; ?QueryInterface@CPageHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6810U)));
    return target(self, p0, p1);
}

// RVA 0xB6860; ?SetSize@?$CArray@PEAVCPageHolder@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CPageHolder____class_CPageHolder______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6860U)));
    return target(self, p0, p1);
}

// RVA 0xB69F4; ?SetSize@?$CArray@U_GUID@@AEAU1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_struct__GUID__struct__GUID____SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB69F4U)));
    return target(self, p0, p1);
}

// RVA 0xB6B8C; ?SetSize@CPageHolderTemplate@@QEAAXAEAUtagSIZE@@@Z; PDB internal.
inline void CPageHolderTemplate_SetSize(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6B8CU)));
    target(self, p0);
}

// RVA 0xB6CE8; ?SiteTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_SiteTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6CE8U)));
    return target(self, p0, p1);
}

// RVA 0xB6D30; ?TranslateAcceleratorW@CPageHolder@@UEAAJPEAUtagMSG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_TranslateAcceleratorW(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6D30U)));
    return target(self, p0);
}

// RVA 0xB6F20; ?_PageHolderPageProc@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__PageHolderPageProc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6F20U)));
    return target(p0, p1, p2);
}

// RVA 0xB6F38; ?_PropertySheet@@YAHPEBU_PROPSHEETHEADERA_V2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PropertySheet(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6F38U)));
    return target(p0);
}

// RVA 0xB7014; ?CreateFileStream@@YAJPEAGKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFileStream(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7014U)));
    return target(p0, p1, p2);
}

// RVA 0xB71C0; ?HrFromDosError@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrFromDosError(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB71C0U)));
    return target(p0);
}

// RVA 0xB7200; ?QueryInterface@CPictioFileStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7200U)));
    return target(self, p0, p1);
}

// RVA 0xB7280; ?Read@CPictioFileStream@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7280U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB72C0; ?Release@CPictioFileStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPictioFileStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB72C0U)));
    return target(self);
}

// RVA 0xB7370; ?Write@CPictioFileStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7370U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB7730; ??A?$CMap@PEAGAEAPEAGKAEAK@@QEAAAEAKAEAPEAG@Z; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7730U)));
    return target(self, p0);
}

// RVA 0xB786C; ?AddProperty@CPropertySection@@QEAAXPEAVCProperty@@@Z; PDB internal.
inline void CPropertySection_AddProperty(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB786CU)));
    target(self, p0);
}

// RVA 0xB78D0; ?AddSection@CPropertySet@@QEAAJPEAVCPropertySection@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_AddSection(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB78D0U)));
    return target(self, p0);
}

// RVA 0xB7A18; ?CopyStringLower@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CopyStringLower(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7A18U)));
    return target(p0);
}

// RVA 0xB7BB0; ?DestructElements@@YAXPEAPEAVCProperty@@H@Z; PDB internal.
inline void global_DestructElements(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7BB0U)));
    target(p0, p1);
}

// RVA 0xB7BF8; ?DestructElements@@YAXPEAPEAVCPropertySection@@H@Z; PDB internal.
inline void global_DestructElements_2(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7BF8U)));
    target(p0, p1);
}

// RVA 0xB7C40; ?FreeValue@CProperty@@AEAAXXZ; PDB internal.
inline void CProperty_FreeValue(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7C40U)));
    target(self);
}

// RVA 0xB7C68; ?Get@CProperty@@QEAAPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline void* CProperty_Get(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7C68U)));
    return target(self, p0);
}

// RVA 0xB7D18; ?GetAssocAt@?$CMap@PEAGAEAPEAGKAEAK@@IEBAPEAUCAssoc@1@AEAPEAGAEAI@Z; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____GetAssocAt(const void* self, void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7D18U)));
    return target(self, p0, p1);
}

// RVA 0xB7DA0; ?GetID@CPropertySection@@QEAAHPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_GetID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7DA0U)));
    return target(self, p0, p1);
}

// RVA 0xB7E0C; ?GetNextAssoc@?$CMap@PEAGAEAPEAGKAEAK@@QEBAXAEAPEAXAEAPEAGAEAK@Z; PDB internal.
inline void CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____GetNextAssoc(const void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7E0CU)));
    target(self, p0, p1, p2);
}

// RVA 0xB7E9C; ?GetProperty@CPropertySection@@QEAAPEAVCProperty@@K@Z; PDB internal.
[[nodiscard]] inline void* CPropertySection_GetProperty(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7E9CU)));
    return target(self, p0);
}

// RVA 0xB7F18; ?InitHashTable@?$CMap@PEAGAEAPEAGKAEAK@@QEAAJIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____InitHashTable(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7F18U)));
    return target(self, p0, p1);
}

// RVA 0xB7FC4; ?Lookup@?$CMap@PEAGAEAPEAGKAEAK@@QEBAHAEAPEAGAEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____Lookup(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7FC4U)));
    return target(self, p0, p1);
}

// RVA 0xB7FF4; ?NewAssoc@?$CMap@PEAGAEAPEAGKAEAK@@IEAAPEAUCAssoc@1@XZ; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____NewAssoc(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7FF4U)));
    return target(self);
}

// RVA 0xB8064; ?ReadFromStream@CProperty@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_ReadFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8064U)));
    return target(self, p0);
}

// RVA 0xB8658; ?ReadFromStream@CPropertySet@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_ReadFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8658U)));
    return target(self, p0);
}

// RVA 0xB88E8; ?ReadNameDictFromStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_ReadNameDictFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB88E8U)));
    return target(self, p0);
}

// RVA 0xB8A68; ?RemoveAll@?$CMap@PEAGAEAPEAGKAEAK@@QEAAXXZ; PDB internal.
inline void CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8A68U)));
    target(self);
}

// RVA 0xB8ABC; ?RemoveAll@CPropertySection@@QEAAXXZ; PDB internal.
inline void CPropertySection_RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8ABCU)));
    target(self);
}

// RVA 0xB8B28; ?Set@CProperty@@QEAAHQEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_Set(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8B28U)));
    return target(self, p0);
}

// RVA 0xB8DE8; ?Set@CPropertySection@@QEAAHKPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_Set(void* self, std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8DE8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB8EC0; ?SetAt@?$CMap@PEAGAEAPEAGKAEAK@@QEAAJAEAPEAGAEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____SetAt(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EC0U)));
    return target(self, p0, p1);
}

// RVA 0xB8F0C; ?SetName@CPropertySection@@QEAAHKPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_SetName(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F0CU)));
    return target(self, p0, p1);
}

// RVA 0xB8F94; ?SetSize@?$CArray@PEAVCProperty@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CProperty____class_CProperty______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F94U)));
    return target(self, p0, p1);
}

// RVA 0xB9140; ?SetSize@?$CArray@PEAVCPropertySection@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CPropertySection____class_CPropertySection______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9140U)));
    return target(self, p0, p1);
}

// RVA 0xB93E0; ?WriteNameDictToStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_WriteNameDictToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB93E0U)));
    return target(self, p0);
}

// RVA 0xB94A0; ?WriteToStream@CProperty@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB94A0U)));
    return target(self, p0);
}

// RVA 0xB96B0; ?WriteToStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB96B0U)));
    return target(self, p0);
}

// RVA 0xB997C; ?WriteToStream@CPropertySet@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB997CU)));
    return target(self, p0);
}

// RVA 0xB9B5C; ?_PictStuffBMIH@@YAJPEAVCPicture@@PEAUIImageFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStuffBMIH(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9B5CU)));
    return target(p0, p1);
}

// RVA 0xB9CA8; ?_PictStuffFilter@@YAJPEAVCPicture@@PEAUIDataTransfer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStuffFilter(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9CA8U)));
    return target(p0, p1);
}

// RVA 0xBA038; ?CreateClassObj@@YAJP6AJPEAPEAUIUnknown@@@ZAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateClassObj(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA038U)));
    return target(p0, p1, p2);
}

// RVA 0xBA100; ?CreateInstance@CClassObj@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA100U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBA1A0; ?LockServer@CClassObj@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA1A0U)));
    return target(self, p0);
}

// RVA 0xBA1C0; ?QueryInterface@CClassObj@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA1C0U)));
    return target(self, p0, p1);
}

// RVA 0xBA240; ?Release@CClassObj@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassObj_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA240U)));
    return target(self);
}

// RVA 0xBA270; ?Advise@CNotifyCP@@UEAAJPEAUIUnknown@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA270U)));
    return target(self, p0, p1);
}

// RVA 0xBA314; ?Clear@CEnumConnectionsImpl@@QEAAXXZ; PDB internal.
inline void CEnumConnectionsImpl_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA314U)));
    target(self);
}

// RVA 0xBA3A0; ?Clone@CEnumConnectionsImpl@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA3A0U)));
    return target(self, p0);
}

// RVA 0xBA484; ?CopyFrom@CEnumConnectionsImpl@@QEAAJPEAVCRgPv@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_CopyFrom(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA484U)));
    return target(self, p0);
}

// RVA 0xBA558; ?EnsureSize@CRgPv@@QEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRgPv_EnsureSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA558U)));
    return target(self, p0);
}

// RVA 0xBA600; ?EnumConnections@CNotifyCP@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_EnumConnections(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA600U)));
    return target(self, p0);
}

// RVA 0xBA6F0; ?Next@CEnumConnectionsImpl@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA6F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBA7A8; ?Notify@CNotifyCP@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Notify(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA7A8U)));
    return target(self, p0);
}

// RVA 0xBA830; ?QueryInterface@CEnumConnectionsImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA830U)));
    return target(self, p0, p1);
}

// RVA 0xBA8B0; ?QueryInterface@CFontEventsCP@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA8B0U)));
    return target(self, p0, p1);
}

// RVA 0xBA8B0; ?QueryInterface@CNotifyCP@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA8B0U)));
    return target(self, p0, p1);
}

// RVA 0xBA930; ?Release@CEnumConnectionsImpl@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumConnectionsImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA930U)));
    return target(self);
}

// RVA 0xBA990; ?Release@CFontEventsCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFontEventsCP_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA990U)));
    return target(self);
}

// RVA 0xBA990; ?Release@CNotifyCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CNotifyCP_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA990U)));
    return target(self);
}

// RVA 0xBA9A4; ?SetPv@CRgPv@@QEAAXIPEAX@Z; PDB internal.
inline void CRgPv_SetPv(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA9A4U)));
    target(self, p0, p1);
}

// RVA 0xBA9D0; ?Unadvise@CFontEventsCP@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA9D0U)));
    return target(self, p0);
}

// RVA 0xBA9D0; ?Unadvise@CNotifyCP@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA9D0U)));
    return target(self, p0);
}

// RVA 0xBAA50; ?OleRealloc@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OleRealloc(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAA50U)));
    return target(p0, p1);
}

// RVA 0xBAC5C; ?Create@CSyncSync@@SAPEAV1@PEAVCPicture@@PEAUIImageFilter@@@Z; PDB internal.
[[nodiscard]] inline void* CSyncSync_Create(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAC5CU)));
    return target(p0, p1);
}

// RVA 0xBACE0; ?OnContinue@CSyncSync@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnContinue(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBACE0U)));
    return target(self, p0);
}

// RVA 0xBAD00; ?OnNextState@CSyncSync@@UEAAJGHPEAUISyncAdvise@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnNextState(void* self, std::uint16_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBAD20; ?OnShareFinished@CSyncSync@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnShareFinished(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAD20U)));
    return target(self);
}

// RVA 0xBAD40; ?OnShareWait@CSyncSync@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnShareWait(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAD40U)));
    return target(self, p0);
}

// RVA 0xBAD60; ?QueryInterface@CSyncSync@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAD60U)));
    return target(self, p0, p1);
}

// RVA 0xBADDC; ?_PictLoadSyncImage@@YAJAEBU_GUID@@PEAVCPicture@@PEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadSyncImage(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBADDCU)));
    return target(p0, p1, p2);
}

// RVA 0xBB0A4; ?BuildPalette@CBmpLoader@@AEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_BuildPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB0A4U)));
    return target(self, p0);
}

// RVA 0xBB270; ?CanonHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CanonHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB270U)));
    return target(self);
}

// RVA 0xBB4A8; ?CrackCoreHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CrackCoreHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB4A8U)));
    return target(self);
}

// RVA 0xBB668; ?CrackInfoHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CrackInfoHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB668U)));
    return target(self);
}

// RVA 0xBB974; ?CreateBitmapAndPalette@CBmpLoader@@AEAAJPEAVCPicture@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CreateBitmapAndPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB974U)));
    return target(self, p0);
}

// RVA 0xBBBF0; ?CreateDibSection@CBmpLoader@@AEAAJPEAUHDC__@@PEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CreateDibSection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBBF0U)));
    return target(self, p0, p1);
}

// RVA 0xBBCC0; ?Load@CBmpLoader@@QEAAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_Load(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBCC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBBD8C; ?_PictPaletteSize@@YAIPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__PictPaletteSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBD8CU)));
    return target(p0);
}

// RVA 0xBBE28; ?Create@CBindHost@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CBindHost_Create() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBE28U)));
    return target();
}

// RVA 0xBBEB8; ?Create@CPicture@@SAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline void* CPicture_Create(std::int32_t p0) {
    using Fn = void* (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBEB8U)));
    return target(p0);
}

// RVA 0xBBF50; ?CreateMoniker@CBindHost@@UEAAJPEAGPEAUIBindCtx@@PEAPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_CreateMoniker(void* self, void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBF50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBBFB0; ?MonikerBindToStorage@CBindHost@@UEAAJPEAUIMoniker@@PEAUIBindCtx@@PEAUIBindStatusCallback@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_MonikerBindToStorage(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBFB0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBC160; ?QueryInterface@CBindHost@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC160U)));
    return target(self, p0, p1);
}

// RVA 0xBC1E0; ?Release@CBindHost@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindHost_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC1E0U)));
    return target(self);
}

// RVA 0xBC1E0; ?Release@CSyncSync@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSyncSync_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC1E0U)));
    return target(self);
}

// RVA 0xBC1F0; ?_PictCallbackBindHost@@YAJPEAUIUnknown@@PEAPEAUIBindHost@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictCallbackBindHost(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC1F0U)));
    return target(p0, p1);
}

// RVA 0xBC2D8; ?_PictLoadURLSync@@YAJKPEAGPEAUIBindHost@@KAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadURLSync(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC2D8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xBC7EC; ?RefDec@CUnknown@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknown_RefDec(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC7ECU)));
    return target(self);
}

// RVA 0xBC840; ?CLIPFORMAT_UserFreeExt@@YAXPEAKPEAG@Z; PE export.
inline void global_CLIPFORMAT_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC840U)));
    target(p0, p1);
}

// RVA 0xBC850; ?CLIPFORMAT_UserMarshalExt@@YAPEAEPEAKPEAEPEAG@Z; PE export.
[[nodiscard]] inline void* global_CLIPFORMAT_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC850U)));
    return target(p0, p1, p2);
}

// RVA 0xBC860; ?CLIPFORMAT_UserSizeExt@@YAKPEAKKPEAG@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CLIPFORMAT_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC860U)));
    return target(p0, p1, p2);
}

// RVA 0xBC870; ?CLIPFORMAT_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAG@Z; PE export.
[[nodiscard]] inline void* global_CLIPFORMAT_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC870U)));
    return target(p0, p1, p2);
}

// RVA 0xBC880; ?HPALETTE_UserFreeExt@@YAXPEAKPEAPEAUHPALETTE__@@@Z; PE export.
inline void global_HPALETTE_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC880U)));
    target(p0, p1);
}

// RVA 0xBC8D0; ?HPALETTE_UserMarshalExt@@YAPEAEPEAKPEAEPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline void* global_HPALETTE_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC8D0U)));
    return target(p0, p1, p2);
}

// RVA 0xBC8E0; ?HPALETTE_UserSizeExt@@YAKPEAKKPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HPALETTE_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC8E0U)));
    return target(p0, p1, p2);
}

// RVA 0xBC8F0; ?HPALETTE_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline void* global_HPALETTE_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC8F0U)));
    return target(p0, p1, p2);
}

// RVA 0xBC970; ?HWND_UserMarshal64Ext@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserMarshal64Ext(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC970U)));
    return target(p0, p1, p2);
}

// RVA 0xBC970; ?HWND_UserMarshalExt@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC970U)));
    return target(p0, p1, p2);
}

// RVA 0xBC980; ?HWND_UserSize64Ext@@YAKPEAKKPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HWND_UserSize64Ext(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC980U)));
    return target(p0, p1, p2);
}

// RVA 0xBC980; ?HWND_UserSizeExt@@YAKPEAKKPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HWND_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC980U)));
    return target(p0, p1, p2);
}

// RVA 0xBC990; ?HWND_UserUnmarshal64Ext@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserUnmarshal64Ext(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC990U)));
    return target(p0, p1, p2);
}

// RVA 0xBC990; ?HWND_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC990U)));
    return target(p0, p1, p2);
}

// RVA 0xBC9A0; ?MonikerLoadTypeLib@@YAJPEBGPEAPEAUITypeLib@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_MonikerLoadTypeLib(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC9A0U)));
    return target(p0, p1);
}

// RVA 0xBCA90; ?STGMEDIUM_UserFreeExt@@YAXPEAKPEAUtagSTGMEDIUM@@@Z; PE export.
inline void global_STGMEDIUM_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCA90U)));
    target(p0, p1);
}

// RVA 0xBCAA0; ?STGMEDIUM_UserMarshalExt@@YAPEAEPEAKPEAEPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline void* global_STGMEDIUM_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCAA0U)));
    return target(p0, p1, p2);
}

// RVA 0xBCAB0; ?STGMEDIUM_UserSizeExt@@YAKPEAKKPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_STGMEDIUM_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCAB0U)));
    return target(p0, p1, p2);
}

// RVA 0xBCAC0; ?STGMEDIUM_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline void* global_STGMEDIUM_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCAC0U)));
    return target(p0, p1, p2);
}

// RVA 0xBCAD0; ?WriteStorageProperties@@YAJPEAUIStorage@@AEBU_GUID@@GPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t global_WriteStorageProperties(void* p0, const void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCAD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBCE50; ?LetExclusiveRun@XSLOCK@@AEAAXXZ; PDB internal.
inline void XSLOCK_LetExclusiveRun(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCE50U)));
    target(self);
}

// RVA 0xBD0DC; ?GuidFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GuidFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD0DCU)));
    return target(p0, p1);
}

// RVA 0xBD25C; ?HexStringToDword@@YAHAEAPEBGAEAKHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HexStringToDword(const void* p0, void* p1, std::int32_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD25CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBD30C; ?ToUnicode@@YAPEAGPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_ToUnicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD30CU)));
    return target(p0);
}

// RVA 0xBD368; ?ToUnicode@@YAXPEBDPEAGK@Z; PDB internal.
inline void global_ToUnicode_2(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD368U)));
    target(p0, p1, p2);
}

// RVA 0xBD410; ?AllocEntry@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@H@Z; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_AllocEntry(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD410U)));
    return target(self, p0);
}

// RVA 0xBD49C; ?AllocEntry@CPageAllocator@@QEAAPEAUtagPageEntry@@H@Z; PDB internal.
[[nodiscard]] inline void* CPageAllocator_AllocEntry(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD49CU)));
    return target(self, p0);
}

// RVA 0xBD57C; ?Cleanup@CInternalPageAllocator@@QEAAXXZ; PDB internal.
inline void CInternalPageAllocator_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD57CU)));
    target(self);
}

// RVA 0xBD634; ?Cleanup@CPageAllocator@@QEAAXXZ; PDB internal.
inline void CPageAllocator_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD634U)));
    target(self);
}

// RVA 0xBD6E4; ?GetEntryIndex@CInternalPageAllocator@@QEAAJPEAUtagPageEntry@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInternalPageAllocator_GetEntryIndex(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD6E4U)));
    return target(self, p0);
}

// RVA 0xBD790; ?GetEntryPtr@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@J@Z; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_GetEntryPtr(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD790U)));
    return target(self, p0);
}

// RVA 0xBD7FC; ?Grow@CInternalPageAllocator@@AEAAPEAUtagPageEntry@@XZ; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_Grow(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD7FCU)));
    return target(self);
}

// RVA 0xBD9A8; ?InitializeHeap@CPageAllocator@@AEAAHPEAVCOleStaticMutexSem@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageAllocator_InitializeHeap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD9A8U)));
    return target(self, p0);
}

// RVA 0xBDA08; ?ReleaseEntry@CPageAllocator@@QEAAXPEAUtagPageEntry@@@Z; PDB internal.
inline void CPageAllocator_ReleaseEntry(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDA08U)));
    target(self, p0);
}

// RVA 0xBDB00; ?Cleanup@CHashTable@@UEAAXP6AXPEAUSHashChain@@@Z@Z; PDB internal.
inline void CHashTable_Cleanup(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDB00U)));
    target(self, p0);
}

// RVA 0xBDBA0; ?Compare@CExtHashTable@@UEAAHPEBXPEAUSHashChain@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtHashTable_Compare(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDBA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBDBD0; ?EnumAndRemove@CHashTable@@UEAAHP6AHPEAUSHashChain@@PEAX@Z1PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CHashTable_EnumAndRemove(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDBD0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBDCBC; ?Lookup@CHashTable@@IEAAPEAUSHashChain@@KPEBX@Z; PDB internal.
[[nodiscard]] inline void* CHashTable_Lookup(void* self, std::uint32_t p0, const void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDCBCU)));
    return target(self, p0, p1);
}

// RVA 0xBDD58; ?InsertAt@CArrayFValue@@QEAAHHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArrayFValue_InsertAt(void* self, std::int32_t p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDD58U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBDE08; ?AicGetTokenForCOM@@YAJPEAUHWND__@@PEBGPEAU_GUID@@1111KKHPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AicGetTokenForCOM(void* p0, const void* p1, void* p2, const void* p3, const void* p4, const void* p5, const void* p6, std::uint32_t p7, std::uint32_t p8, std::int32_t p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, const void*, const void*, const void*, std::uint32_t, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDE08U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xBE278; ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpCreateBindingHandle(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE278U)));
    return target(p0, p1, p2);
}

// RVA 0xBE3C8; ?AicpStartAIS@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpStartAIS(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE3C8U)));
    return target(p0);
}

// RVA 0xBE504; ?ReportErrorOrigination@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXPEBU_RTL_CALL_SITE@34@@Z; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__Rep_909056e34df8062e(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE504U)));
    target(self, p0);
}

// RVA 0xBE518; ?RtlpDecodeBase64Chunklets@@YAJKP6A?AU_RTL_UCSCHAR_DECODER_RETURN_VALUE@@PEBE0@Z00AEAU_RTL_SMART_LBLOB_WRITING_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpDecodeBase64Chunklets(std::uint32_t p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE518U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xBE830; ?RtlpDecodeCharsUntilNotMatchPredicate@@YAJPEBE0P6A?AU_RTL_UCSCHAR_DECODER_RETURN_VALUE@@00@ZP6AEKPEAX@Z2PEAPEBEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpDecodeCharsUntilNotMatchPredicate(const void* p0, const void* p1, const void* p2, void* p3, void* p4, const void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE830U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xBE924; ?RtlpGenericBase64Encode@@YAJPEBU_LBLOB@@PEAU_RTL_SMART_LBLOB_UCSCHAR_WRITING_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpGenericBase64Encode(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE924U)));
    return target(p0, p1);
}

// RVA 0xBEAF0; ?RtlpMatchBase64Whitespace@@YAEKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_RtlpMatchBase64Whitespace(std::uint32_t p0, void* p1) {
    using Fn = std::uint8_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEAF0U)));
    return target(p0, p1);
}

// RVA 0xBFEF8; ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessHandle(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFEF8U)));
    return target(self, p0, p1);
}

// RVA 0xBFF98; ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessId(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFF98U)));
    return target(self, p0, p1);
}

// RVA 0xC000C; ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessToken(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC000CU)));
    return target(self, p0, p1);
}

// RVA 0xC00B0; ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetCallingProcessType(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC00B0U)));
    return target(self, p0);
}

// RVA 0xC0128; ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetProcessTypeFromWindow(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0128U)));
    return target(self, p0, p1);
}

// RVA 0xC03D0; ?OpenLongFileA@@YAHPEBDPEAU_OFLONGSTRUCTA@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OpenLongFileA(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC03D0U)));
    return target(p0, p1, p2);
}

// RVA 0xC0630; ?LoadSystemProc@@YAHPEADPEBDPEAPEAUHINSTANCE__@@PEAP6A_JXZ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadSystemProc(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0630U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC0960; ?Read@CBaseMarshalingStreamOnBuffer@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMarshalingStreamOnBuffer_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0960U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC0AC0; ?Write@CBaseMarshalingStreamOnBuffer@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMarshalingStreamOnBuffer_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0AC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC0C30; ?QueryInterface@CAbstractStream@@MEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0C30U)));
    return target(self, p0, p1);
}

// RVA 0xC0CE0; ?Stat@CAbstractStream@@MEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0CE0U)));
    return target(self, p0, p1);
}

// RVA 0xC0EA0; ?CarefullyQueryNewInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CarefullyQueryNewInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0EA0U)));
    return target(p0, p1, p2);
}

// RVA 0xC0F64; ?Ole10_ParseMoniker@@YAJPEAUIMoniker@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_ParseMoniker(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0F64U)));
    return target(p0, p1, p2);
}

// RVA 0xC11C0; ?IsPathSeparator@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPathSeparator(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC11C0U)));
    return target(p0);
}

// RVA 0xC11C0; ?IsSeparator@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeparator(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC11C0U)));
    return target(p0);
}

// RVA 0xC11EC; ?IsTaskName@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTaskName(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC11ECU)));
    return target(p0);
}

// RVA 0xC127C; ?Advise@CDataAdviseCache@@QEAAJPEAUIDataObject@@PEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_Advise(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC127CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC13BC; ?ClientToDelegate@CDataAdviseCache@@AEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_ClientToDelegate(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC13BCU)));
    return target(self, p0, p1);
}

// RVA 0xC1408; ?EnumAndAdvise@CDataAdviseCache@@QEAAJPEAUIDataObject@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_EnumAndAdvise(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1408U)));
    return target(self, p0, p1);
}

// RVA 0xC1588; ?Unadvise@CDataAdviseCache@@QEAAJPEAUIDataObject@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_Unadvise(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1588U)));
    return target(self, p0, p1);
}

// RVA 0xC163C; ?Create@CPlex@@SAPEAU1@AEAPEAU1@II@Z; PDB internal.
[[nodiscard]] inline void* CPlex_Create(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC163CU)));
    return target(p0, p1, p2);
}

} // namespace windissect_calls
