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
if (live_timestamp != 1610069469U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "2b989783ddec65f3463482cab2fffbb2106663b3f6ab24f52e4de6e90504bd2d"; }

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

// RVA 0x1AA0; ?WdtpRemotableHandle_UserUnmarshal@@YAPEAEPEAKPEAEPEA_J@Z; PDB internal.
[[nodiscard]] inline void* global_WdtpRemotableHandle_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AA0U)));
    return target(p0, p1, p2);
}

// RVA 0x3C00; ?serverThreadStart@ClipboardBrokerFactory@@CAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ClipboardBrokerFactory_serverThreadStart(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C00U)));
    return target(p0);
}

// RVA 0x3CDC; ?Create@CBrokerInstanceHolder@@SAJPEAUIClipboardBroker@@PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokerInstanceHolder_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CDCU)));
    return target(p0, p1);
}

// RVA 0x3DB8; ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Localize(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DB8U)));
    return target(self, p0, p1);
}

// RVA 0x3E38; ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Revoke(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E38U)));
    return target(self);
}

// RVA 0x3E7C; ??$Register@UIClipboardBroker@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IClipboardBroker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E7CU)));
    return target(self, p0);
}

// RVA 0x3EE4; ?InternalRelease@?$ComPtr@UIClipboardBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EE4U)));
    return target(self);
}

// RVA 0x3FC4; ?OleFlushClipboardInternal@@YAJPEBG_N1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleFlushClipboardInternal(const void* p0, bool p1, bool p2) {
    using Fn = std::int32_t (*)(const void*, bool, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FC4U)));
    return target(p0, p1, p2);
}

// RVA 0x4020; ?OleInternalOriginateError@@YAXJG@Z; PDB internal.
inline void global_OleInternalOriginateError(std::int32_t p0, std::uint16_t p1) {
    using Fn = void (*)(std::int32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4020U)));
    target(p0, p1);
}

// RVA 0x4200; ?IsCurrentClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_IsCurrentClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4200U)));
    return target(self, p0);
}

// RVA 0x42C0; ?IsCurrentClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_IsCurrentClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42C0U)));
    return target(self, p0);
}

// RVA 0x43B0; ?GetExternalReference@CClipboardBroker@@UEAAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetExternalReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43B0U)));
    return target(self, p0);
}

// RVA 0x44BC; ?OleIsCurrentClipboardInternal@@YAJPEAUIDataObject@@PEBG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleIsCurrentClipboardInternal(void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44BCU)));
    return target(p0, p1, p2);
}

// RVA 0x45A4; ?VerifyCallerIsClipboardOwner@@YAPEAUHWND__@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* global_VerifyCallerIsClipboardOwner(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45A4U)));
    return target(p0);
}

// RVA 0x45F8; ?GetCallerPackageName@@YAJPEA_NAEAY0IA@GPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCallerPackageName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45F8U)));
    return target(p0, p1, p2);
}

// RVA 0x4734; ?GetPackageOrBrowserFullName@@YAJPEAXPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageOrBrowserFullName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4734U)));
    return target(p0, p1, p2);
}

// RVA 0x47DC; ?GetOLEApartmentBrokerReference@@YAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOLEApartmentBrokerReference(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DCU)));
    return target(p0);
}

// RVA 0x4858; ?ClipboardInitializeBroker@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ClipboardInitializeBroker() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4858U)));
    return target();
}

// RVA 0x4878; ?CreateOLEApartmentBrokerReference@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateOLEApartmentBrokerReference() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4878U)));
    return target();
}

// RVA 0x4904; ?GetClipboardBroker@@YAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClipboardBroker(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4904U)));
    return target(p0);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING_______InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UICallingProcessInfo@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ICallingProcessInfo__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIClientSecurity@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClientSecurity__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIClipboardBrokerInternal@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardBrokerInternal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIClipboardTaskCompletion@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardTaskCompletion__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UICommonClipboardServices@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ICommonClipboardServices__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIDragDropBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDragDropBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIDragDropExtensionForOLE@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDragDropExtensionForOLE__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIDropTarget@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDropTarget__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIEnumFORMATETC@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IEnumFORMATETC__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIEnumSTATSTG@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IEnumSTATSTG__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIImpersonateClipboardOwner@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IImpersonateClipboardOwner__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IMarshal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IOSTaskCompletion__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIOleDragDropBrokerHost@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IOleDragDropBrokerHost__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIRuntimeBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IRuntimeBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIShellItem@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IShellItem__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIStorage@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStorage__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIStream@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStream__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IUnknown__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4A74; ?InternalRelease@?$ComPtr@UIUnwrappableDataObject@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IUnwrappableDataObject__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    return target(self);
}

// RVA 0x4AB4; ?_PictLoadPicture@@YAJPEAVCPicture@@PEAUIStream@@JHKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadPicture(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AB4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4AFC; ?_PictLoadNewImage@@YAJPEAVCPicture@@PEAUIStream@@JHKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadNewImage(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AFCU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4EA0; ?_PictLoadIconToPicInfo@@YAJPEAVCPicture@@PEAUIStream@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadIconToPicInfo(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EA0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4EF8; ?_PictLoadIcon@@YAJPEAUIStream@@PEAPEAUHBITMAP__@@1PEAPEAUHICON__@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadIcon(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EF8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x51EC; ?HrRead@@YAJPEAUIStream@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRead(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51ECU)));
    return target(p0, p1, p2);
}

// RVA 0x5260; ?QueryInterface@CPicture@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5260U)));
    return target(self, p0, p1);
}

// RVA 0x53C0; ?Load@CPicture@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53C0U)));
    return target(self, p0);
}

// RVA 0x53FC; ?PictSetSize@CPicture@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PictSetSize(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53FCU)));
    return target(self);
}

// RVA 0x54B0; ?get_Type@CPicture@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Type(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54B0U)));
    return target(self, p0);
}

// RVA 0x54F0; ?get_Handle@CPicture@@UEAAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Handle(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54F0U)));
    return target(self, p0);
}

// RVA 0x5550; ?get_Handle@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Handle_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5550U)));
    return target(self, p0);
}

// RVA 0x55C0; ?IsPending@CPicture@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_IsPending(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C0U)));
    return target(self);
}

// RVA 0x55E0; ?Release@CPicture@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPicture_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55E0U)));
    return target(self);
}

// RVA 0x588C; ?_ResToIcon@@YAPEAUHICON__@@PEAXPEAPEAUHBITMAP__@@1HHHHH@Z; PDB internal.
[[nodiscard]] inline void* global__ResToIcon(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x588CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5F6C; ?_RestoreBitmap@@YAXPEAUHDC__@@PEAUHBITMAP__@@@Z; PDB internal.
inline void global__RestoreBitmap(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F6CU)));
    target(p0, p1);
}

// RVA 0x5F9C; ?HimetricFromPixels@@YAJPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HimetricFromPixels(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F9CU)));
    return target(p0);
}

// RVA 0x5FFC; ?RoundDiv@@YAJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RoundDiv(std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FFCU)));
    return target(p0, p1);
}

// RVA 0x6020; ?GetScrColorCount@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrColorCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6020U)));
    return target(self, p0);
}

// RVA 0x606C; ?GetScrBitCount@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrBitCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x606CU)));
    return target(self, p0);
}

// RVA 0x60F8; ?GetStockBitmap@SysInfo@@QEAAJPEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetStockBitmap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60F8U)));
    return target(self, p0);
}

// RVA 0x61B8; ?GetColorBitmap@SysInfo@@QEAAJPEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetColorBitmap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61B8U)));
    return target(self, p0);
}

// RVA 0x6260; ?GetIconHeight@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetIconHeight(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6260U)));
    return target(self);
}

// RVA 0x628C; ?GetIconWidth@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetIconWidth(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x628CU)));
    return target(self);
}

// RVA 0x62B8; ?GetLogPixelsY@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetLogPixelsY(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62B8U)));
    return target(self);
}

// RVA 0x6304; ?GetLogPixelsX@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetLogPixelsX(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6304U)));
    return target(self);
}

// RVA 0x6350; ?GetHdc@SysInfo@@QEAAJPEAPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetHdc(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6350U)));
    return target(self, p0);
}

// RVA 0x6560; ?QueryInterface@CFont@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6560U)));
    return target(self, p0, p1);
}

// RVA 0x664C; ?ChkName@CFont@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_ChkName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x664CU)));
    return target(self, p0);
}

// RVA 0x6680; ?Release@CFont@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFont_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6680U)));
    return target(self);
}

// RVA 0x6A44; ?GetPv@CRgPv@@QEAAPEAXI@Z; PDB internal.
[[nodiscard]] inline void* CRgPv_GetPv(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A44U)));
    return target(self, p0);
}

// RVA 0x6A6C; ?UninitFontObject@CFont@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UninitFontObject() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A6CU)));
    return target();
}

// RVA 0x6AF8; ?OleFree@@YAXPEAX@Z; PDB internal.
inline void global_OleFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF8U)));
    target(p0);
}

// RVA 0x6B70; ?OleAlloc@@YAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OleAlloc(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B70U)));
    return target(p0);
}

// RVA 0x6D10; ?Unadvise@CDAHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D10U)));
    return target(self, p0);
}

// RVA 0x6DA8; ?UtReleaseStatData@@YAXPEAUtagSTATDATA@@@Z; PDB internal.
inline void global_UtReleaseStatData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DA8U)));
    target(p0);
}

// RVA 0x6EC0; ?Initialize@ClipboardBrokerFactory@@CAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardBrokerFactory_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EC0U)));
    return target();
}

// RVA 0x6FF4; ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Git_Acquire(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FF4U)));
    return target(self);
}

// RVA 0x7090; ?InternalRelease@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IGlobalInterfaceTable__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7090U)));
    return target(self);
}

// RVA 0x70D0; ?QueryInterface@CClipDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70D0U)));
    return target(self, p0, p1);
}

// RVA 0x71D0; ?Empty@CCacheStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_Empty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71D0U)));
    return target(self);
}

// RVA 0x71FC; ?SaveUnicodeAsAnsi@@YAJPEAUIStream@@PEAGGPEADG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SaveUnicodeAsAnsi(void* p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71FCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7354; ?CreateActiveObjectMoniker@@YAJAEBU_GUID@@PEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateActiveObjectMoniker(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7354U)));
    return target(p0, p1);
}

// RVA 0x75E0; ?Create@CItemMoniker@@SAPEAV1@PEBG0@Z; PDB internal.
[[nodiscard]] inline void* CItemMoniker_Create(const void* p0, const void* p1) {
    using Fn = void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75E0U)));
    return target(p0, p1);
}

// RVA 0x7750; ?GetComparisonData@CItemMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7750U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7810; ?GetTimeOfLastChange@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7810U)));
    return target(self, p0, p1, p2);
}

// RVA 0x78A0; ?GetSizeMax@CItemMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78A0U)));
    return target(self, p0);
}

// RVA 0x7900; ?Save@CItemMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7900U)));
    return target(self, p0, p1);
}

// RVA 0x7980; ?GetClassID@CItemMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7980U)));
    return target(self, p0);
}

// RVA 0x79C0; ?QueryInterface@CItemMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79C0U)));
    return target(self, p0, p1);
}

// RVA 0x7A38; ?Initialize@CItemMoniker@@AEAAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Initialize(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A38U)));
    return target(self, p0, p1);
}

// RVA 0x7B00; ?Initialize@CItemMoniker@@AEAAXPEAGGPEADG0G1G@Z; PDB internal.
inline void CItemMoniker_Initialize_2(void* self, void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, void* p4, std::uint16_t p5, void* p6, std::uint16_t p7) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B00U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x7B7C; ?UnInit@CItemMoniker@@AEAAXXZ; PDB internal.
inline void CItemMoniker_UnInit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B7CU)));
    target(self);
}

// RVA 0x7C5C; ?OpenClassesRootSpecial@CEnumClassesOfCategories@@AEAAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_OpenClassesRootSpecial(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C5CU)));
    return target(self, p0, p1);
}

// RVA 0x7D78; ?DecideToUseMergedHive@CEnumClassesOfCategories@@AEAAJPEAUHKEY__@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_DecideToUseMergedHive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D78U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7EE4; ?OpenKeyFromUserHive@CEnumClassesOfCategories@@AEAAJPEAXPEBGKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_OpenKeyFromUserHive(void* self, void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EE4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x80A0; ?Next@CEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8220; ?Release@CEnumClassesOfCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumClassesOfCategories_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8220U)));
    return target(self);
}

// RVA 0x8250; ?QueryInterface@CEnumClassesOfCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8250U)));
    return target(self, p0, p1);
}

// RVA 0x82CC; ?Initialize@CEnumClassesOfCategories@@QEAAJKQEBU_GUID@@K0PEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Initialize(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82CCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8430; ?IsClassOfCategoriesEx@CComCat@@SAJPEAUHKEY__@@PEAGKQEBU_GUID@@K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_IsClassOfCategoriesEx(void* p0, void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8430U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8938; ?wGUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8938U)));
    return target(p0, p1);
}

// RVA 0x8980; ?CComCatCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CComCatCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8980U)));
    return target(p0, p1, p2);
}

// RVA 0x8A70; ?IsClassOfCategories@CComCat@@UEAAJAEBU_GUID@@KQEBU2@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_IsClassOfCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A70U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8BE0; ?EnumClassesOfCategories@CComCat@@UEAAJKQEBU_GUID@@K0PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumClassesOfCategories(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BE0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8D90; ?Release@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CComCat_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D90U)));
    return target(self);
}

// RVA 0x8DE0; ?AddRef@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CComCat_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE0U)));
    return target(self);
}

// RVA 0x8E30; ?QueryInterface@CComCat@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E30U)));
    return target(self, p0, p1);
}

// RVA 0x8E98; ?Initialize@CComCat@@AEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_Initialize(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E98U)));
    return target(self, p0);
}

// RVA 0x8F90; ?Release@CInnerUnk@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInnerUnk_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F90U)));
    return target(self);
}

// RVA 0x8FE0; ?AddRef@CInnerUnk@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInnerUnk_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FE0U)));
    return target(self);
}

// RVA 0x9010; ?QueryInterface@CInnerUnk@CComCat@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInnerUnk_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9010U)));
    return target(self, p0, p1);
}

// RVA 0x90F0; ?Release@CStdClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CStdClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90F0U)));
    return target(self);
}

// RVA 0x9120; ?CreateInstance@CStdClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStdClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9120U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9200; ?QueryInterface@CStdClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStdClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9200U)));
    return target(self, p0, p1);
}

// RVA 0x9260; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_ee2b498102f3e6fe(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9260U)));
    return target(self);
}

// RVA 0x92E0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_b20eca9c20c14b52(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92E0U)));
    return target(self, p0, p1);
}

// RVA 0x92EC; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_526629a24c54bfdc(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92ECU)));
    return target(p0, p1, p2);
}

// RVA 0x93F0; ?RemoveClipboardDataObject@@YAJPEAUHWND__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemoveClipboardDataObject(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93F0U)));
    return target(p0, p1);
}

// RVA 0x9594; ?WriteAnsiStringStream@@YAJPEAUIStream@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteAnsiStringStream(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9594U)));
    return target(p0, p1, p2);
}

// RVA 0x9648; ?OpenSharedFileMapping@@YAPEAXPEAGKPEAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OpenSharedFileMapping(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9648U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x974C; ?Create@CRunningObjectTable@@SAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Create() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x974CU)));
    return target();
}

// RVA 0x9840; ?SetSize@CArrayFValue@@QEAAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArrayFValue_SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9840U)));
    return target(self, p0, p1);
}

// RVA 0x9AC4; ?Create@CPointerMoniker@@SAPEAV1@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* CPointerMoniker_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AC4U)));
    return target(p0);
}

// RVA 0x9B20; ?Release@CPointerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPointerMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B20U)));
    return target(self);
}

// RVA 0x9B80; ?BindToObject@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9EC4; ?UnAssignEndpointProperty@@YAJPEAUHWND__@@HPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnAssignEndpointProperty(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EC4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA02C; ?GetCurrentApartmentId@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCurrentApartmentId() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA02CU)));
    return target();
}

// RVA 0xA0E0; ?Write@CBaseMInterfacePointerMarshalingStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMInterfacePointerMarshalingStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA250; ?Read@CBaseMInterfacePointerMarshalingStream@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMInterfacePointerMarshalingStream_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA250U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA31C; ?ClipboardUninitialize@@YAXXZ; PDB internal.
inline void global_ClipboardUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA31CU)));
    target();
}

// RVA 0xA530; ?Create@CCompositeMoniker@@SAPEAV1@PEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_Create(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA530U)));
    return target(p0, p1);
}

// RVA 0xA620; ?ParseDisplayName@CClassMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA620U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA8C4; ?ParseClassID@@YAJPEBGPEAKPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseClassID(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8C4U)));
    return target(p0, p1, p2);
}

// RVA 0xA920; ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wUUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA920U)));
    return target(p0, p1);
}

// RVA 0xABEC; ?InitializeAndReadIsAppContainer@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeAndReadIsAppContainer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABECU)));
    return target(p0);
}

// RVA 0xAC2C; ?RegisterOLEAtoms@@YAXXZ; PDB internal.
inline void global_RegisterOLEAtoms() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC2CU)));
    target();
}

// RVA 0xAF74; ?CheckUninitDde@@YAXH@Z; PDB internal.
inline void global_CheckUninitDde(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF74U)));
    target(p0);
}

// RVA 0xAFF4; ?StringCat@@YAJPEAPEAGPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StringCat(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFF4U)));
    return target(p0, p1);
}

// RVA 0xB0AC; ?CleanupApartment@CRunningObjectTable@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_CleanupApartment(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0ACU)));
    return target(self, p0);
}

// RVA 0xB140; ?GetObjectW@CRunningObjectTable@@UEAAJPEAUIMoniker@@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_GetObjectW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB140U)));
    return target(self, p0, p1);
}

// RVA 0xB1B0; ?Register@CRunningObjectTable@@UEAAJKPEAUIUnknown@@PEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Register(void* self, std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB4D4; ?IsInScm@CRunningObjectTable@@QEAAHPEAU_MnkEqBuf@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IsInScm(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4D4U)));
    return target(self, p0);
}

// RVA 0xB6C0; ?ClipboardProcessUninitialize@@YAXXZ; PE export.
inline void global_ClipboardProcessUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6C0U)));
    target();
}

// RVA 0xB76C; ?Request@COleStaticMutexSem@@QEAAXPEBDK0@Z; PDB internal.
inline void COleStaticMutexSem_Request(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB76CU)));
    target(self, p0, p1, p2);
}

// RVA 0xB7E4; ?Release@COleStaticMutexSem@@QEAAXXZ; PDB internal.
inline void COleStaticMutexSem_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7E4U)));
    target(self);
}

// RVA 0xB7F8; ?Init@COleStaticMutexSem@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleStaticMutexSem_Init(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7F8U)));
    return target(self);
}

// RVA 0xBA04; ?GetDragDropExtensionPoint@@YAJPEAPEAUIDragDropExtensionForOLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDragDropExtensionPoint(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA04U)));
    return target(p0);
}

// RVA 0xBB38; ?AssignDragDropEndpointProperty@@YAJPEAUHWND__@@PEAUIDropTarget@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignDragDropEndpointProperty(void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB38U)));
    return target(p0, p1, p2);
}

// RVA 0xBBE4; ??$AssignEndpointObject@VCPrivDragDrop@@@@YAJPEAUHWND__@@AEBU_GUID@@PEAVCPrivDragDrop@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignEndpointObject_class_CPrivDragDrop(void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBE4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBD10; ?GetPropPtr@CEndPointAtom@@QEAAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* CEndPointAtom_GetPropPtr(void* self) {
    using Fn = const void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD10U)));
    return target(self);
}

// RVA 0xBE1C; ?InternalDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE1CU)));
    return target(p0, p1, p2);
}

// RVA 0xC160; ?IsOleInitialized@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOleInitialized() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC160U)));
    return target();
}

// RVA 0xC1E4; ?GetMonikerCompareBuffer@@YAJPEAUIMoniker@@PEAVCTmpMkEqBuf@@PEAU_FILETIME@@PEAPEAUtagInterfaceData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMonikerCompareBuffer(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1E4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC370; ?Release@CStmBufRead@@QEAAXXZ; PDB internal.
inline void CStmBufRead_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC370U)));
    target(self);
}

// RVA 0xC370; ?Release@CStmBufWrite@@QEAAXXZ; PDB internal.
inline void CStmBufWrite_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC370U)));
    target(self);
}

// RVA 0xC608; ?IsReduced@@YAHPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsReduced(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC608U)));
    return target(p0);
}

// RVA 0xC644; ?GetMonikerType@@YAKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetMonikerType(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC644U)));
    return target(p0);
}

// RVA 0xC730; ?GetComparisonData@CCompositeMoniker@@EEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC730U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC7F0; ?Reduce@CCompositeMoniker@@EEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC9E0; ?BindToObject@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xCBA0; ?Last@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_Last(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCBA0U)));
    return target(self);
}

// RVA 0xCBF4; ?AllButLast@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_AllButLast(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCBF4U)));
    return target(self);
}

// RVA 0xCC60; ?QueryInterface@CCompositeMoniker@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC60U)));
    return target(self, p0, p1);
}

// RVA 0xCCF8; ?Initialize@CCompositeMoniker@@QEAAHPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Initialize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCF8U)));
    return target(self, p0, p1);
}

// RVA 0xCEA4; ?GetDisableAllForOle32@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableAllForOle32(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCEA4U)));
    return target(p0);
}

// RVA 0xCF44; ?wRegOpenClassKey@@YAJAEBU_GUID@@KPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegOpenClassKey(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCF44U)));
    return target(p0, p1, p2);
}

// RVA 0xD3B0; ?MonikerDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MonikerDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3B0U)));
    return target(p0, p1, p2);
}

// RVA 0xD430; ?IsCompositeMoniker@@YAPEAVCCompositeMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsCompositeMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD430U)));
    return target(p0);
}

// RVA 0xD490; ?QueryInterface@CMonikerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMonikerFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD490U)));
    return target(self, p0, p1);
}

// RVA 0xD568; ?BuildRotData@@YAJPEAUIBindCtx@@PEAUIMoniker@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildRotData(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD568U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xD630; ?ForOle32@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ForOle32(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD630U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD810; ?GetClassObject@CSessionMoniker@@UEAAJAEBU_GUID@@KK0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetClassObject(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD810U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xD9E0; ?GetComparisonData@CSessionMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD9E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDA30; ?IsSystemMoniker@CSessionMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDA30U)));
    return target(self, p0);
}

// RVA 0xDA50; ?ParseDisplayName@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDA50U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xDAE0; ?ComposeWith@CSessionMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDAE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDB80; ?BindToObject@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDC60; ?QueryInterface@CSessionMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC60U)));
    return target(self, p0, p1);
}

// RVA 0xDD10; ?Release@CSessionMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSessionMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD10U)));
    return target(self);
}

// RVA 0xDD20; ?Release@CBaseMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD20U)));
    return target(self);
}

// RVA 0xDD80; ?QueryInterface@CBaseMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD80U)));
    return target(self, p0, p1);
}

// RVA 0xDE70; ?Reduce@CBaseMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDED0; ?Release@CClassMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDED0U)));
    return target(self);
}

// RVA 0xDF00; ?GetComparisonData@CClassMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDF00U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDF50; ?Reduce@CClassMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDF50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDFB0; ?BindToObject@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE1D0; ?AddRef@CClassMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1D0U)));
    return target(self);
}

// RVA 0xE1E0; ?QueryInterface@CClassMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1E0U)));
    return target(self, p0, p1);
}

// RVA 0xE330; ?QueryInterface@CPrivDragDrop@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE330U)));
    return target(self, p0, p1);
}

// RVA 0xE430; ?Release@CPrivDragDrop@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivDragDrop_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE430U)));
    return target(self);
}

// RVA 0xE510; ?Release@CDAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDAHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE510U)));
    return target(self);
}

// RVA 0xE510; ?Release@COAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COAHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE510U)));
    return target(self);
}

// RVA 0xE520; ?SendOnDataChange@CDAHolder@@UEAAJPEAUIDataObject@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_SendOnDataChange(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE520U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE730; ?Advise@CDAHolder@@UEAAJPEAUIDataObject@@PEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_Advise(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE730U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xE9B0; ?Release@CBindCtx@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindCtx_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9B0U)));
    return target(self);
}

// RVA 0xEAE0; ?QueryInterface@CBindCtx@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEAE0U)));
    return target(self, p0, p1);
}

// RVA 0xEB90; ?RevokeObjectParam@CBindCtx@@UEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RevokeObjectParam(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB90U)));
    return target(self, p0);
}

// RVA 0xEDA0; ?GetObjectParam@CBindCtx@@UEAAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetObjectParam(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEDA0U)));
    return target(self, p0, p1);
}

// RVA 0xEEE0; ?RegisterObjectParam@CBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RegisterObjectParam(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEEE0U)));
    return target(self, p0, p1);
}

// RVA 0xF290; ?GetRunningObjectTable@CBindCtx@@UEAAJPEAPEAUIRunningObjectTable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetRunningObjectTable(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF290U)));
    return target(self, p0);
}

// RVA 0xF2D0; ?GetBindOptions@CBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetBindOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF2D0U)));
    return target(self, p0);
}

// RVA 0xF340; ?SetBindOptions@CBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_SetBindOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF340U)));
    return target(self, p0);
}

// RVA 0xF3B0; ?RemoveAll@CMapKeyToValue@@QEAAXXZ; PDB internal.
inline void CMapKeyToValue_RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF3B0U)));
    target(self);
}

// RVA 0xF490; ?GetNextAssoc@CMapKeyToValue@@QEBAXPEAPEAXKPEAXPEAI1@Z; PDB internal.
inline void CMapKeyToValue_GetNextAssoc(const void* self, void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(const void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF490U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xFAC4; ?TryTypeLib@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryTypeLib(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFAC4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xFB50; ?QueryInterface@CAbstractMarshalingStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractMarshalingStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFB50U)));
    return target(self, p0, p1);
}

// RVA 0xFC10; ?TryInterfaceHelperForOle32@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryInterfaceHelperForOle32(const void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFC10U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xFCB4; ??9iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEBAHAEBV01@@Z; PDB internal.
[[nodiscard]] inline std::int32_t iterator_operator(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFCB4U)));
    return target(self, p0);
}

// RVA 0xFCF0; ??4iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAAEAV01@AEBV01@@Z; PDB internal.
[[nodiscard]] inline void* iterator_operator_2(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFCF0U)));
    return target(self, p0);
}

// RVA 0xFCF0; ??4iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAAEAV01@AEBV01@@Z; PDB internal.
[[nodiscard]] inline void* iterator_operator_3(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFCF0U)));
    return target(self, p0);
}

// RVA 0xFD68; ??Eiterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAXH@Z; PDB internal.
inline void iterator_operator_4(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFD68U)));
    target(self, p0);
}

// RVA 0xFD68; ??Eiterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAXH@Z; PDB internal.
inline void iterator_operator_5(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFD68U)));
    target(self, p0);
}

// RVA 0xFDBC; ?CreateFromTypeInfo@Interceptor@@CAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_CreateFromTypeInfo(const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFDBCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xFEA0; ?InnerRelease@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFEA0U)));
    return target(self);
}

// RVA 0xFEF8; ?InitUsingTypeInfo@Interceptor@@AEAAJAEBU_GUID@@PEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_InitUsingTypeInfo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFEF8U)));
    return target(self, p0, p1);
}

// RVA 0x10290; ?InnerAddRef@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10290U)));
    return target(self);
}

// RVA 0x10348; ??$Release@UMD_INTERFACE@@@@YAXAEAPEAUMD_INTERFACE@@@Z; PDB internal.
inline void global_Release_struct_MD_INTERFACE(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10348U)));
    target(p0);
}

// RVA 0x10370; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10370U)));
    target(p0);
}

// RVA 0x103B0; ??$Release@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@@Z; PDB internal.
inline void global_Release_struct_ICallFrameEvents(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103B0U)));
    target(p0);
}

// RVA 0x103B0; ??$Release@UICallInterceptor@@@@YAXAEAPEAUICallInterceptor@@@Z; PDB internal.
inline void global_Release_struct_ICallInterceptor(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103B0U)));
    target(p0);
}

// RVA 0x103B0; ??$Release@UITypeInfo@@@@YAXAEAPEAUITypeInfo@@@Z; PDB internal.
inline void global_Release_struct_ITypeInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103B0U)));
    target(p0);
}

// RVA 0x103B0; ??$Release@UIUnknown@@@@YAXAEAPEAUIUnknown@@@Z; PDB internal.
inline void global_Release_struct_IUnknown(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103B0U)));
    target(p0);
}

// RVA 0x103FC; ?GetInterfaceHelperClsid@@YAJAEBU_GUID@@PEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetInterfaceHelperClsid(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103FCU)));
    return target(p0, p1, p2);
}

// RVA 0x10620; ?CanBeAgedOut@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__CanBeAgedOut(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10620U)));
    return target(self, p0);
}

// RVA 0x10620; ?CanBeAgedOut@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__CanBeAgedOut(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10620U)));
    return target(self, p0);
}

// RVA 0x1064C; ?AddToCache@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAJPEAV?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1064CU)));
    return target(self, p0);
}

// RVA 0x10704; ?Release@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__Release(void* self, std::int32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10704U)));
    return target(self, p0);
}

// RVA 0x107B0; ?GetVtbl@@YAJPEAUITypeInfo@@AEBU_GUID@@PEAPEAUTYPEINFOVTBL@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetVtbl(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x107B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10A80; ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER__e9e4379c574b80e9(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10A80U)));
    return target(self);
}

// RVA 0x10A80; ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP__2e8f477d4a0f846f(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10A80U)));
    return target(self);
}

// RVA 0x10BE0; ?InitMetaDataCache@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitMetaDataCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10BE0U)));
    return target();
}

// RVA 0x10C90; ?InitTypeInfoCache@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitTypeInfoCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C90U)));
    return target();
}

// RVA 0x10E90; ?FInit@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E90U)));
    return target(self);
}

// RVA 0x10EEC; ?Shutdown@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__Shutdown(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10EECU)));
    target(self);
}

// RVA 0x110D8; ?AgeOutEntries@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__AgeOutEntries(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x110D8U)));
    target(self);
}

// RVA 0x11394; ?FindExisting@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAJAEBU_GUID@@PEAPEAUINTERFACE_HELPER_CLSID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11394U)));
    return target(self, p0, p1);
}

// RVA 0x11460; ?FInit@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_TYPEINFOVTBL__FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11460U)));
    return target(self);
}

// RVA 0x114BC; ?FindExisting@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAJAEBU_GUID@@PEAPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_TYPEINFOVTBL__FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114BCU)));
    return target(self, p0, p1);
}

// RVA 0x1157C; ?Shutdown@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_TYPEINFOVTBL__Shutdown(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1157CU)));
    target(self);
}

// RVA 0x11770; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11770U)));
    return target(self);
}

// RVA 0x117B0; ?First@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAA?AViterator@1@XZ; PDB internal.
[[nodiscard]] inline void* MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x117B0U)));
    return target(self);
}

// RVA 0x117F8; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x117F8U)));
    target(self);
}

// RVA 0x117F8; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x117F8U)));
    target(self);
}

// RVA 0x1181C; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1181CU)));
    return target(self, p0);
}

// RVA 0x1181C; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1181CU)));
    return target(self, p0);
}

// RVA 0x1183C; ?First@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAA?AViterator@1@XZ; PDB internal.
[[nodiscard]] inline void* MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1183CU)));
    return target(self);
}

// RVA 0x11884; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11884U)));
    return target(self, p0, p1);
}

// RVA 0x11950; ?ReleaseLock@XSLOCK@@QEAAXXZ; PDB internal.
inline void XSLOCK_ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11950U)));
    target(self);
}

// RVA 0x119DC; ?LockExclusive@XSLOCK@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t XSLOCK_LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119DCU)));
    return target(self, p0);
}

// RVA 0x11A64; ?LockShared@XSLOCK@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t XSLOCK_LockShared(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11A64U)));
    return target(self, p0);
}

// RVA 0x11B24; ?StringFromGuid@@YAXAEBU_GUID@@PEAG@Z; PDB internal.
inline void global_StringFromGuid(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B24U)));
    target(p0, p1);
}

// RVA 0x11C50; ?GetTypeInfoFromIID@@YAJAEBU_GUID@@PEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTypeInfoFromIID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C50U)));
    return target(p0, p1);
}

// RVA 0x11FDC; ?Init@SysInfo@@SAJPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_Init(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11FDCU)));
    return target(p0);
}

// RVA 0x12248; ??9iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEBAHAEBV01@@Z; PDB internal.
[[nodiscard]] inline std::int32_t iterator_operator_6(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12248U)));
    return target(self, p0);
}

// RVA 0x12290; ?INIT_DISABLED_FEATURES@DISABLED_FEATURES@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_INIT_DISABLED_FEATURES(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12290U)));
    return target(p0, p1, p2);
}

// RVA 0x12378; ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_a58c4261ba75c965(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12378U)));
    target(self, p0);
}

// RVA 0x12378; ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__46bc774fd0ecf34f(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12378U)));
    target(self, p0);
}

// RVA 0x123B8; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_3567a800aae976e8(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x123B8U)));
    target(self, p0, p1, p2);
}

// RVA 0x12488; ?find@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_ed7323184571de22(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12488U)));
    return target(self, p0, p1);
}

// RVA 0x124E4; ?find@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__8ca876f0c684738c(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124E4U)));
    return target(self, p0, p1);
}

// RVA 0x125D4; ?FreeTypeInfoCache@@YAXXZ; PDB internal.
inline void global_FreeTypeInfoCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125D4U)));
    target();
}

// RVA 0x1265C; ?ClipboardInitializeWindow@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ClipboardInitializeWindow() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1265CU)));
    return target();
}

// RVA 0x12720; ?OleOpenClipboard@@YAJPEAUHWND__@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleOpenClipboard(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12720U)));
    return target(p0, p1);
}

// RVA 0x12844; ?CreateWrapperClipDataObjectFromFormatsArray@@YAJPEAPEAUIDataObject@@_NPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateWrapperClipDataObjectFromFormatsArray(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12844U)));
    return target(p0, p1, p2);
}

// RVA 0x128D8; ?Create@CClipDataObject@@SAJPEAUFORMATETCDATAARRAY@@_NPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_Create(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128D8U)));
    return target(p0, p1, p2);
}

// RVA 0x12A74; ?CallerCanAccessClipboardData@@YAJPEAUIDataObject@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CallerCanAccessClipboardData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A74U)));
    return target(p0, p1);
}

// RVA 0x12ACC; ?GetClipDataObjectFromTLS@@YAXPEAPEAUIDataObject@@@Z; PDB internal.
inline void global_GetClipDataObjectFromTLS(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12ACCU)));
    target(p0);
}

// RVA 0x12B6C; ?InternalRelease@CClipDataObject@@AEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B6CU)));
    return target(self);
}

// RVA 0x12BC0; ?Release@CClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BC0U)));
    return target(self);
}

// RVA 0x12C20; ?AddRef@CClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C20U)));
    return target(self);
}

// RVA 0x12E58; ?OleGetClipboardInternal@@YAJPEAPEAUIDataObject@@PEBG_NPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleGetClipboardInternal(void* p0, const void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E58U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12EB0; ?SetClipDataObjectInTLS@@YAXPEAUIDataObject@@K@Z; PDB internal.
inline void global_SetClipDataObjectInTLS(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12EB0U)));
    target(p0, p1);
}

// RVA 0x13008; ?InitializeTracing@@YAXPEBG@Z; PDB internal.
inline void global_InitializeTracing(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13008U)));
    target(p0);
}

// RVA 0x13294; ?IsCurrentBinaryEnabledForTracing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsCurrentBinaryEnabledForTracing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13294U)));
    return target();
}

// RVA 0x13394; ?_RegisterClipFormat@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global__RegisterClipFormat(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13394U)));
    return target(p0);
}

// RVA 0x13484; ?UninitializeTracing@@YAXPEBG@Z; PDB internal.
inline void global_UninitializeTracing(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13484U)));
    target(p0);
}

// RVA 0x13648; ?_PictFreeLibraries@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFreeLibraries() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13648U)));
    return target();
}

// RVA 0x13710; ?VerifyThreadId@CThreadCheck@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CThreadCheck_VerifyThreadId(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13710U)));
    return target(self);
}

// RVA 0x13764; ?MnkUnicodeToMulti@@YAJPEAGGAEAPEADAEAGAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MnkUnicodeToMulti(void* p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13764U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x13AF0; ?Unadvise@COAHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13AF0U)));
    return target(self, p0);
}

// RVA 0x13B90; ?Advise@COAHolder@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13B90U)));
    return target(self, p0, p1);
}

// RVA 0x13D74; ?SafeReleaseAndNULL@@YAXPEAPEAUIUnknown@@@Z; PDB internal.
inline void global_SafeReleaseAndNULL(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13D74U)));
    target(p0);
}

// RVA 0x13DB0; ?SafeRelease@CSafeRefCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSafeRefCount_SafeRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13DB0U)));
    return target(self);
}

// RVA 0x13E58; ?IsTokenAppContainer@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTokenAppContainer(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13E58U)));
    return target(p0, p1);
}

// RVA 0x13F10; ?SuspendImpersonate@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SuspendImpersonate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13F10U)));
    return target(p0);
}

// RVA 0x14030; ?Release@CMarshalImplPStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMarshalImplPStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14030U)));
    return target(self);
}

// RVA 0x14030; ?Release@CTrackingCompositeMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingCompositeMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14030U)));
    return target(self);
}

// RVA 0x14030; ?Release@CTrackingFileMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingFileMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14030U)));
    return target(self);
}

// RVA 0x14070; ?MarshalInterface@CMarshalImplPStream@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14070U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x14150; ?GetMarshalSizeMax@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14150U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x14250; ?GetUnmarshalClass@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14250U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x142A8; ?DupWCHARString@@YAJPEBGAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DupWCHARString(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x142A8U)));
    return target(p0, p1, p2);
}

// RVA 0x14360; ?SetOleautModule@@YAXPEAUHINSTANCE__@@@Z; PE export.
inline void global_SetOleautModule(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14360U)));
    target(p0);
}

// RVA 0x14380; ?UtCopyFormatEtc@@YAHPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCopyFormatEtc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14380U)));
    return target(p0, p1);
}

// RVA 0x143C0; ?CharUpperStub@@YAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_CharUpperStub(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x143C0U)));
    return target(p0);
}

// RVA 0x14430; ?IsUserHiveOK@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUserHiveOK(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14430U)));
    return target(p0, p1);
}

// RVA 0x1455C; ?FInit@CMutexSem2@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMutexSem2_FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1455CU)));
    return target(self);
}

// RVA 0x1455C; ?FInit@XLOCK@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t XLOCK_FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1455CU)));
    return target(self);
}

// RVA 0x14590; ?InnerAddRef@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14590U)));
    return target(self);
}

// RVA 0x145D0; ?Release@CAbstractStream@@MEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAbstractStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145D0U)));
    return target(self);
}

// RVA 0x1473C; ?InternalRelease@?$ComPtr@UIDataObject@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDataObject__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1473CU)));
    return target(self);
}

// RVA 0x147F0; ?AddRef@CPicture@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPicture_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x147F0U)));
    return target(self);
}

// RVA 0x14810; ?AddRef@CFont@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFont_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14810U)));
    return target(self);
}

// RVA 0x14880; ?RevokeHelper@CRunningObjectTable@@AEAAJKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_RevokeHelper(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14880U)));
    return target(self, p0, p1);
}

// RVA 0x14B10; ?GetTimeOfLastChange@CRunningObjectTable@@UEAAJPEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_GetTimeOfLastChange(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14B10U)));
    return target(self, p0, p1);
}

// RVA 0x14B20; ?Revoke@CRunningObjectTable@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Revoke(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14B20U)));
    return target(self, p0);
}

// RVA 0x14B80; ?Release@CCacheViewImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheViewImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14B80U)));
    return target(self);
}

// RVA 0x14BD0; ?GetExtent@CCacheViewImpl@COleCache@@UEAAJKJPEAUtagDVTARGETDEVICE@@PEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetExtent(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14BD0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x14C60; ?GetAdvise@CCacheViewImpl@COleCache@@UEAAJPEAK0PEAPEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetAdvise(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x14D00; ?SetAdvise@CCacheViewImpl@COleCache@@UEAAJKKPEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_SetAdvise(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x14F10; ?AddRef@CCacheViewImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheViewImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F10U)));
    return target(self);
}

// RVA 0x14FB0; ?GetComparisonData@CFileMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14FB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x15078; ?ValidateAnsiPath@CFileMoniker@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ValidateAnsiPath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15078U)));
    return target(self);
}

// RVA 0x151F0; ?GetDisplayName@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x152CC; ?GenerateDisplayName@CFileMoniker@@QEAAJKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GenerateDisplayName(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x152CCU)));
    return target(self, p0, p1);
}

// RVA 0x15334; ?GetDisplayNameLength@CFileMoniker@@QEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetDisplayNameLength(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15334U)));
    return target(self, p0);
}

// RVA 0x153E0; ?GetTimeOfLastChange@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x155B0; ?Reduce@CFileMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x15680; ?GetSizeMax@CFileMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15680U)));
    return target(self, p0);
}

// RVA 0x15730; ?Save@CFileMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15730U)));
    return target(self, p0, p1);
}

// RVA 0x15890; ?GetClassID@CFileMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15890U)));
    return target(self, p0);
}

// RVA 0x158D0; ?QueryInterface@CFileMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x158D0U)));
    return target(self, p0, p1);
}

// RVA 0x1597C; ?Initialize@CFileMoniker@@AEAAHGPEBGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Initialize(void* self, std::uint16_t p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1597CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x15A54; ?Initialize@CFileMoniker@@AEAAHGPEADGPEAGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Initialize_2(void* self, std::uint16_t p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A54U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x15D00; ?Release@CCacheUnkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheUnkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D00U)));
    return target(self);
}

// RVA 0x15D40; ?QueryInterface@CCacheUnkImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheUnkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D40U)));
    return target(self, p0, p1);
}

// RVA 0x15E90; ?Release@CPrivUnknown@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E90U)));
    return target(self);
}

// RVA 0x15EA0; ?QueryInterface@CPrivUnknown@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivUnknown_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15EA0U)));
    return target(self, p0, p1);
}

// RVA 0x16148; ?UtGetIconData@@YAJPEAUIDataObject@@AEBU_GUID@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetIconData(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16148U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1637C; ?HIconAndSourceFromClass@@YAPEAUHICON__@@AEBU_GUID@@PEAGKPEAI@Z; PDB internal.
[[nodiscard]] inline void* global_HIconAndSourceFromClass(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1637CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x163EC; ?FIconFileFromClass@@YAHAEBU_GUID@@PEAGIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FIconFileFromClass(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163ECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16E58; ?IconLabelTextOut@@YAXPEAUHDC__@@PEAUHFONT__@@HHIPEAUtagRECT@@PEBD@Z; PDB internal.
inline void global_IconLabelTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, const void* p6) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E58U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x170B4; ?wBindIfRunning@@YAXPEAUIUnknown@@@Z; PDB internal.
inline void global_wBindIfRunning(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x170B4U)));
    target(p0);
}

// RVA 0x170FC; ?OleLoadWithoutBinding@@YAJPEAUIStorage@@HAEBU_GUID@@PEAUIOleClientSite@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleLoadWithoutBinding(void* p0, std::int32_t p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x170FCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x174B0; ?StRead@@YAJPEAUIStream@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StRead(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174B0U)));
    return target(p0, p1, p2);
}

// RVA 0x17688; ?UtGetUNICODEData@@YAJKPEADPEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetUNICODEData(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17688U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x17740; ?Release@CDefClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17740U)));
    return target(self);
}

// RVA 0x17740; ?Release@CInterfaceFromWindowProp@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInterfaceFromWindowProp_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17740U)));
    return target(self);
}

// RVA 0x177A0; ?CreateInstance@CDefClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x177A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x17880; ?wValidateFormatEtc@@YAJKPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateFormatEtc(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17880U)));
    return target(p0, p1, p2);
}

// RVA 0x178DC; ?UtQueryPictFormat@@YAHPEAUIDataObject@@PEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtQueryPictFormat(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x178DCU)));
    return target(p0, p1);
}

// RVA 0x17BE4; ?WriteCompObjStm@@YAJPEAUIStorage@@PEAVCompObjStmData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteCompObjStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17BE4U)));
    return target(p0, p1);
}

// RVA 0x17D88; ?ANSIStrToStm@@YAJAEAVCStmBufWrite@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ANSIStrToStm(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17D88U)));
    return target(p0, p1);
}

// RVA 0x17DFC; ?Write@CStmBufWrite@@QEAAJPEBXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_Write(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17DFCU)));
    return target(self, p0, p1);
}

// RVA 0x17E84; ?CreateStream@CStmBufWrite@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_CreateStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E84U)));
    return target(self, p0, p1);
}

// RVA 0x17EF4; ?Flush@CStmBufWrite@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_Flush(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17EF4U)));
    return target(self);
}

// RVA 0x180B4; ?ANSIStmToStr@@YAJAEAVCStmBufRead@@PEAPEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ANSIStmToStr(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x180B4U)));
    return target(p0, p1, p2);
}

// RVA 0x18338; ?ReadCompObjStm@@YAJPEAUIStorage@@PEAVCompObjStmData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadCompObjStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18338U)));
    return target(p0, p1);
}

// RVA 0x18544; ?Read@CStmBufRead@@QEAAJPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufRead_Read(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18544U)));
    return target(self, p0, p1);
}

// RVA 0x18618; ?OpenStream@CStmBufRead@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufRead_OpenStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18618U)));
    return target(self, p0, p1);
}

// RVA 0x186EC; ?PutUNICODEUserType@@YAJPEAVCompObjStmData@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PutUNICODEUserType(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x186ECU)));
    return target(p0, p1);
}

// RVA 0x18758; ?PutUNICODEProgID@@YAJPEAVCompObjStmData@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PutUNICODEProgID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18758U)));
    return target(p0, p1);
}

// RVA 0x187C4; ?UtPutUNICODEData@@YAJKPEAGPEAPEADPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtPutUNICODEData(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x187C4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x18F14; ?UtDupString@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupString(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18F14U)));
    return target(p0);
}

// RVA 0x18F40; ?UtDupPtr@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupPtr(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18F40U)));
    return target(p0, p1);
}

// RVA 0x192F8; ?SafeRelease@CRefExportCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRefExportCount_SafeRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x192F8U)));
    return target(self);
}

// RVA 0x19380; ?DecrementNestCount@CRefExportCount@@QEAAXXZ; PDB internal.
inline void CRefExportCount_DecrementNestCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19380U)));
    target(self);
}

// RVA 0x19624; ?CreateDataAdviseCache@CDataAdviseCache@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_CreateDataAdviseCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19624U)));
    return target(p0);
}

// RVA 0x19714; ?Create@CDefObject@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@KPEAUIClassFactory@@@Z; PDB internal.
[[nodiscard]] inline void* CDefObject_Create(void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19714U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19C80; ?CleanupFn@CDefObject@@EEAAXXZ; PDB internal.
inline void CDefObject_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19C80U)));
    target(self);
}

// RVA 0x19DD0; ?GetClassBits@CDefObject@@AEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClassBits(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19DD0U)));
    return target(self, p0);
}

// RVA 0x19E90; ?SaveCompleted@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19E90U)));
    return target(self, p0);
}

// RVA 0x19FA0; ?Save@CDefObject@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19FA0U)));
    return target(self, p0, p1);
}

// RVA 0x1A130; ?Load@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A130U)));
    return target(self, p0);
}

// RVA 0x1A2B0; ?InitNew@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A2B0U)));
    return target(self, p0);
}

// RVA 0x1A400; ?IsDirty@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A400U)));
    return target(self);
}

// RVA 0x1A4E0; ?GetClassID@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A4E0U)));
    return target(self, p0);
}

// RVA 0x1A540; ?LockRunning@CDefObject@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_LockRunning(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A540U)));
    return target(self, p0, p1);
}

// RVA 0x1A620; ?SetContainedObject@CDefObject@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetContainedObject(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A620U)));
    return target(self, p0);
}

// RVA 0x1A720; ?IsRunning@CDefObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A720U)));
    return target(self);
}

// RVA 0x1A7F0; ?Stop@CDefObject@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Stop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A7F0U)));
    return target(self);
}

// RVA 0x1A870; ?GetUserType@CDefObject@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A870U)));
    return target(self, p0, p1);
}

// RVA 0x1A9A0; ?GetUserClassID@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A9A0U)));
    return target(self, p0);
}

// RVA 0x1AAA0; ?GetMiscStatus@CDefObject@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AAA0U)));
    return target(self, p0, p1);
}

// RVA 0x1ABD0; ?Unadvise@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ABD0U)));
    return target(self, p0);
}

// RVA 0x1ACA0; ?Advise@CDefObject@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ACA0U)));
    return target(self, p0, p1);
}

// RVA 0x1ADE0; ?GetExtent@CDefObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ADE0U)));
    return target(self, p0, p1);
}

// RVA 0x1AF00; ?GetClipboardData@CDefObject@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AF00U)));
    return target(self, p0, p1);
}

// RVA 0x1AFE0; ?GetMoniker@CDefObject@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AFE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1B0E0; ?Close@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B0E0U)));
    return target(self, p0);
}

// RVA 0x1B1F0; ?SetHostNames@CDefObject@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B1F0U)));
    return target(self, p0, p1);
}

// RVA 0x1B390; ?SetClientSite@CDefObject@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B390U)));
    return target(self, p0);
}

// RVA 0x1B4A0; ?EnumFormatEtc@CDefObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B4A0U)));
    return target(self, p0, p1);
}

// RVA 0x1B580; ?GetData@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B580U)));
    return target(self, p0, p1);
}

// RVA 0x1B6B0; ?Release@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B6B0U)));
    return target(self);
}

// RVA 0x1B6F0; ?AddRef@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B6F0U)));
    return target(self);
}

// RVA 0x1B730; ?QueryInterface@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B730U)));
    return target(self, p0, p1);
}

// RVA 0x1B7A0; ?CreateDelegate@CDefObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_CreateDelegate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B7A0U)));
    return target(self);
}

// RVA 0x1BA5C; ?DuSetClientSite@@YAJHPEAUIOleClientSite@@PEAPEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DuSetClientSite(std::int32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BA5CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1BB10; ?CleanupFn@COleCache@@EEAAXXZ; PDB internal.
inline void COleCache_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BB10U)));
    target(self);
}

// RVA 0x1BB8C; ?AspectsUpdated@COleCache@@AEAAXK@Z; PDB internal.
inline void COleCache_AspectsUpdated(void* self, std::uint32_t p0) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BB8CU)));
    target(self, p0);
}

// RVA 0x1BC38; ?SaveTOC@COleCache@@AEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SaveTOC(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BC38U)));
    return target(self, p0, p1);
}

// RVA 0x1BD7C; ?Locate@COleCache@@AEAAPEAVCCacheNode@@KJPEAUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline void* COleCache_Locate(void* self, std::uint32_t p0, std::int32_t p1, void* p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BD7CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x1BE5C; ?Locate@COleCache@@AEAAPEAVCCacheNode@@PEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* COleCache_Locate_2(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BE5CU)));
    return target(self, p0, p1);
}

// RVA 0x1BF70; ?SaveCompleted@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BF70U)));
    return target(self, p0);
}

// RVA 0x1C050; ?Save@COleCache@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C050U)));
    return target(self, p0, p1);
}

// RVA 0x1C180; ?Load@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C180U)));
    return target(self, p0);
}

// RVA 0x1C340; ?InitNew@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C340U)));
    return target(self, p0);
}

// RVA 0x1C430; ?IsDirty@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C430U)));
    return target(self);
}

// RVA 0x1C4B0; ?SetData@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C4B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1C690; ?Cache@COleCache@@UEAAJPEAUtagFORMATETC@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Cache(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C690U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1C9A8; ?FindObjectFormat@COleCache@@AEAAXPEAUIStorage@@@Z; PDB internal.
inline void COleCache_FindObjectFormat(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C9A8U)));
    target(self, p0);
}

// RVA 0x1CB34; ?UpdateCacheNodeForNative@COleCache@@AEAAPEAVCCacheNode@@XZ; PDB internal.
[[nodiscard]] inline void* COleCache_UpdateCacheNodeForNative(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CB34U)));
    return target(self);
}

// RVA 0x1CC3C; ?GetExtent@COleCache@@QEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CC3CU)));
    return target(self, p0, p1);
}

// RVA 0x1CD60; ?Release@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleCache_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CD60U)));
    return target(self);
}

// RVA 0x1CDB0; ?AddRef@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleCache_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CDB0U)));
    return target(self);
}

// RVA 0x1CE00; ?QueryInterface@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CE00U)));
    return target(self, p0, p1);
}

// RVA 0x1D1C8; ?GetNext@?$CArray@VCCacheNode@@@@QEAAPEAVCCacheNode@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CCacheNode__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D1C8U)));
    return target(self, p0);
}

// RVA 0x1D23C; ?GetItem@?$CArray@VCCacheNode@@@@QEAAPEAVCCacheNode@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CCacheNode__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D23CU)));
    return target(self, p0);
}

// RVA 0x1D268; ?AddItem@?$CArray@VCCacheNode@@@@QEAAKAEBVCCacheNode@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CCacheNode__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D268U)));
    return target(self, p0);
}

// RVA 0x1D454; ?AddReservedItem@?$CArray@VCCacheNode@@@@QEAAHAEBVCCacheNode@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__AddReservedItem(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D454U)));
    return target(self, p0, p1);
}

// RVA 0x1D5CC; ?Release@?$CArray@VCCacheNode@@@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CCacheNode__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D5CCU)));
    return target(self);
}

// RVA 0x1D620; ?GetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D620U)));
    return target(self, p0, p1);
}

// RVA 0x1D6F8; ?UtRemoveExtraOlePresStreams@@YAXPEAUIStorage@@H@Z; PDB internal.
inline void global_UtRemoveExtraOlePresStreams(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D6F8U)));
    target(p0, p1);
}

// RVA 0x1D790; ?UtGetPresStreamName@@YAXPEAGH@Z; PDB internal.
inline void global_UtGetPresStreamName(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D790U)));
    target(p0, p1);
}

// RVA 0x1D858; ?CreateOlePresObj@CCacheNode@@AEAAJPEAPEAUIOlePresObj@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_CreateOlePresObj(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D858U)));
    return target(self, p0, p1);
}

// RVA 0x1D9CC; ?SetDataWDO@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HAEAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D9CCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1DABC; ?SetStg@CCacheNode@@QEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetStg(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DABCU)));
    return target(self, p0);
}

// RVA 0x1DAD8; ?GetExtent@CCacheNode@@QEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DAD8U)));
    return target(self, p0, p1);
}

// RVA 0x1DB78; ?GetData@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DB78U)));
    return target(self, p0, p1);
}

// RVA 0x1DCEC; ?Save@CCacheNode@@QEAAJPEAUIStorage@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DCECU)));
    return target(self, p0, p1, p2);
}

// RVA 0x1DF50; ??4CCacheNode@@QEAAAEBV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline const void* CCacheNode_operator(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DF50U)));
    return target(self, p0);
}

// RVA 0x1E060; ?GetExtent@CMfObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E060U)));
    return target(self, p0, p1);
}

// RVA 0x1E0D0; ?DiscardHPRES@CMfObject@@UEAAXXZ; PDB internal.
inline void CMfObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E0D0U)));
    target(self);
}

// RVA 0x1E100; ?IsBlank@CMfObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E100U)));
    return target(self);
}

// RVA 0x1E110; ?Save@CMfObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E110U)));
    return target(self, p0);
}

// RVA 0x1E1D0; ?CleanStack@CMfObject@@AEAAXXZ; PDB internal.
inline void CMfObject_CleanStack(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E1D0U)));
    target(self);
}

// RVA 0x1E230; ?PopDc@CMfObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_PopDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E230U)));
    return target(self);
}

// RVA 0x1E2AC; ?PushDc@CMfObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_PushDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E2ACU)));
    return target(self);
}

// RVA 0x1E31C; ?SetPictExt@CMfObject@@AEAAXPEAUHDC__@@HH@Z; PDB internal.
inline void CMfObject_SetPictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E31CU)));
    target(self, p0, p1, p2);
}

// RVA 0x1E408; ?SetPictOrg@CMfObject@@AEAAXPEAUHDC__@@HHH@Z; PDB internal.
inline void CMfObject_SetPictOrg(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E408U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x1E468; ?CallbackFuncForDraw@CMfObject@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_CallbackFuncForDraw(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E468U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1E778; ?ChangeData@CMfObject@@AEAAJPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E778U)));
    return target(self, p0, p1);
}

// RVA 0x1E890; ?SetDataWDO@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E890U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1E910; ?GetDataHere@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E910U)));
    return target(self, p0, p1);
}

// RVA 0x1E9C0; ?GetData@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E9C0U)));
    return target(self, p0, p1);
}

// RVA 0x1EA70; ?Release@CMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMfObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EA70U)));
    return target(self);
}

// RVA 0x1EAC8; ?UtGetHMFPICT@@YAPEAXPEAUHMETAFILE__@@HKK@Z; PDB internal.
[[nodiscard]] inline void* global_UtGetHMFPICT(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EAC8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1EB60; ?VerifyStructFromHGlobal@@YAJGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifyStructFromHGlobal(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EB60U)));
    return target(p0, p1);
}

// RVA 0x1EBAC; ?UtHMFToMFStm@@YAJPEAPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHMFToMFStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EBACU)));
    return target(p0, p1, p2);
}

// RVA 0x1EC8C; ?StSetSize@@YAJPEAUIStream@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSetSize(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EC8CU)));
    return target(p0, p1, p2);
}

// RVA 0x1EE94; ?wCoIsOle1Class@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoIsOle1Class(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EE94U)));
    return target(p0);
}

// RVA 0x1EFF4; ?UtDupGlobal@@YAPEAXPEAXI@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupGlobal(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EFF4U)));
    return target(p0, p1);
}

// RVA 0x1F0AC; ?UtHMFToPlaceableMFStm@@YAJPEAPEAXKJJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHMFToPlaceableMFStm(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F0ACU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1F1B0; ?IsSameAsObjectFormatEtc@@YAJPEAUtagFORMATETC@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSameAsObjectFormatEtc(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F1B0U)));
    return target(p0, p1);
}

// RVA 0x1F1F4; ?UtWriteOlePresStmHeader@@YAJPEAUIStream@@PEAUtagFORMATETC@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtWriteOlePresStmHeader(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F1F4U)));
    return target(p0, p1, p2);
}

// RVA 0x1F4D8; ?OleGetClipboardData@CClipDataObject@@AEAAJIPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_OleGetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F4D8U)));
    return target(self, p0, p1);
}

// RVA 0x1F5A0; ?GetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F5A0U)));
    return target(self, p0, p1);
}

// RVA 0x1FAEC; ?GetFormatEtcDataArray@CClipDataObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetFormatEtcDataArray(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FAECU)));
    return target(self);
}

// RVA 0x1FCE4; ?CanRetrieveOle2FromOle1@@YAHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CanRetrieveOle2FromOle1(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FCE4U)));
    return target(p0);
}

// RVA 0x1FE50; ?CreateInstance@CFileMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FE50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x200A0; ?Create@CFileMoniker@@SAPEAV1@PEBGGG@Z; PDB internal.
[[nodiscard]] inline void* CFileMoniker_Create(const void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = void* (*)(const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x200A0U)));
    return target(p0, p1, p2);
}

// RVA 0x20218; ?ExpandUNCName@@YAJPEAGPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExpandUNCName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20218U)));
    return target(p0, p1, p2);
}

// RVA 0x202C4; ?IsAbsoluteNonUNCPath@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsAbsoluteNonUNCPath(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x202C4U)));
    return target(p0);
}

// RVA 0x20350; ?Save@CExtentList@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20350U)));
    return target(self, p0);
}

// RVA 0x203D0; ?AddExtent@CExtentList@@QEAAJPEBU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_AddExtent(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x203D0U)));
    return target(self, p0);
}

// RVA 0x20454; ?Ole232DllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole232DllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20454U)));
    return target(p0, p1, p2);
}

// RVA 0x20528; ?CopyPathToUnicodeExtent@@YAJPEAGKAEAPEAU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyPathToUnicodeExtent(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20528U)));
    return target(p0, p1, p2);
}

// RVA 0x205C4; ?IsFileMoniker@@YAPEAVCFileMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsFileMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x205C4U)));
    return target(p0);
}

// RVA 0x20690; ?ReadStorageProperties@@YAJPEAUIStorage@@PEAU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_ReadStorageProperties(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20690U)));
    return target(p0, p1);
}

// RVA 0x2076C; ?IsUIAccessToken@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUIAccessToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2076CU)));
    return target(p0, p1);
}

// RVA 0x207C8; ?GetDisableDispatch@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableDispatch(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x207C8U)));
    return target(p0);
}

// RVA 0x20818; ?CreateInstance@?$GenericInstantiator@UDISPATCH_INTERCEPTOR@@@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t GenericInstantiator_struct_DISPATCH_INTERCEPTOR__CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20818U)));
    return target(p0, p1, p2);
}

// RVA 0x2090C; ?ForTypeInfo@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ForTypeInfo(const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2090CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x209E8; ?TryInterfaceHelper@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryInterfaceHelper(const void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x209E8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x20B3C; ?GetDisableAll@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableAll(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20B3CU)));
    return target(p0);
}

// RVA 0x20B8C; ?SanityCheck@@YAJPEBUtagCInterfaceStubHeader@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SanityCheck(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20B8CU)));
    return target(p0, p1);
}

// RVA 0x20BA8; ?Init@CallFrame@@QEAAXPEAXPEAUMD_METHOD@@PEAVInterceptor@@@Z; PDB internal.
inline void CallFrame_Init(void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20BA8U)));
    target(self, p0, p1, p2);
}

// RVA 0x20BF4; ?MemoryIncrement@CallFrame@@QEAAPEAEPEAEPEBEH@Z; PDB internal.
[[nodiscard]] inline void* CallFrame_MemoryIncrement(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20BF4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x20D80; ?WalkWorker@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_WalkWorker(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20D80U)));
    target(self, p0, p1);
}

// RVA 0x21470; ?GetIIDAndMethod@CallFrame@@UEAAJPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21470U)));
    return target(self, p0, p1);
}

// RVA 0x214A0; ?WalkFrame@CallFrame@@UEAAJKPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x214A0U)));
    return target(self, p0, p1);
}

// RVA 0x21760; ?Release@CallFrame@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21760U)));
    return target(self);
}

// RVA 0x21808; ?Load@OLEAUTOMATION_FUNCTIONS@@AEAAXXZ; PDB internal.
inline void OLEAUTOMATION_FUNCTIONS_Load(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21808U)));
    target(self);
}

// RVA 0x21940; ?IsBSTR@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsBSTR(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21940U)));
    return target(self, p0);
}

// RVA 0x21984; ?IsVariant@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsVariant(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21984U)));
    return target(self, p0);
}

// RVA 0x219C8; ?IsEqualPfn@OLEAUTOMATION_FUNCTIONS@@AEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsEqualPfn(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x219C8U)));
    return target(self, p0, p1);
}

// RVA 0x219F4; ?LoadOleAut32@OLEAUTOMATION_FUNCTIONS@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_LoadOleAut32(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x219F4U)));
    return target(self);
}

// RVA 0x21A44; ?GetProc@OLEAUTOMATION_FUNCTIONS@@AEAAJJPEBDPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_GetProc(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21A44U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21A90; ?InnerQueryInterface@DISPATCH_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21A90U)));
    return target(self, p0, p1);
}

// RVA 0x21AE0; ?SetIID@DISPATCH_INTERCEPTOR@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21AE0U)));
    return target(self, p0);
}

// RVA 0x21C00; ?SetAsBaseFor@DISPATCH_INTERCEPTOR@@UEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21C00U)));
    return target(self, p0, p1);
}

// RVA 0x21D50; ?InnerRelease@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21D50U)));
    return target(self);
}

// RVA 0x21DC0; ?InnerQueryInterface@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21DC0U)));
    return target(self, p0, p1);
}

// RVA 0x21F20; ?SetIID@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21F20U)));
    return target(self, p0);
}

// RVA 0x21F80; ?GetInternalInterceptor@LEGACY_INTERCEPTOR@@QEAAJAEBU_GUID@@PEAPEAUICallInterceptor@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetInternalInterceptor(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21F80U)));
    return target(self, p0, p1);
}

// RVA 0x220F4; ?ReleaseMemoryInterceptor@LEGACY_INTERCEPTOR@@QEAAXXZ; PDB internal.
inline void LEGACY_INTERCEPTOR_ReleaseMemoryInterceptor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x220F4U)));
    target(self);
}

// RVA 0x22150; ?ReleaseRemoteInterceptor@LEGACY_INTERCEPTOR@@QEAAXXZ; PDB internal.
inline void LEGACY_INTERCEPTOR_ReleaseRemoteInterceptor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22150U)));
    target(self);
}

// RVA 0x22270; ?GetIID@LEGACY_INTERCEPTOR@@UEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIID(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22270U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x222E0; ?RegisterSink@LEGACY_INTERCEPTOR@@UEAAJPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_RegisterSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x222E0U)));
    return target(self, p0);
}

// RVA 0x22300; ?Release@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22300U)));
    return target(self);
}

// RVA 0x22340; ?AddRef@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22340U)));
    return target(self);
}

// RVA 0x22380; ?QueryInterface@Interceptor@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22380U)));
    return target(self, p0, p1);
}

// RVA 0x223E0; ?CallIndirect@Interceptor@@UEAAJPEAJKPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_CallIndirect(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x223E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x22550; ?InnerQueryInterface@Interceptor@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22550U)));
    return target(self, p0, p1);
}

// RVA 0x22660; ?SetMetaData@Interceptor@@AEAAJPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetMetaData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22660U)));
    return target(self, p0);
}

// RVA 0x227B0; ?SetIID@Interceptor@@EEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x227B0U)));
    return target(self, p0);
}

// RVA 0x22880; ?Release@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22880U)));
    return target(self);
}

// RVA 0x228C0; ?AddRef@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x228C0U)));
    return target(self);
}

// RVA 0x22900; ?RegisterSink@Interceptor@@EEAAJPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_RegisterSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22900U)));
    return target(self, p0);
}

// RVA 0x2295C; ?AgeOutEntries@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_TYPEINFOVTBL__AgeOutEntries(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2295CU)));
    target(self);
}

// RVA 0x22C20; ?DDELibMain@@YAHPEAXGGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DDELibMain(void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22C20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x22DEC; ?DeleteSelf@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__DeleteSelf(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22DECU)));
    target(self);
}

// RVA 0x22EAC; ?CreateVtblFromTypeInfo@@YAJPEAUITypeInfo@@0AEBU_GUID@@1HGPEAUtagMethodInfo@@PEAPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateVtblFromTypeInfo(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, std::uint16_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22EACU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x23438; ?Release@MD_INTERFACE@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MD_INTERFACE_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23438U)));
    return target(self);
}

// RVA 0x2353C; ?AddToCache@MD_INTERFACE@@QEAAJPEAUMD_INTERFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2353CU)));
    return target(self, p0);
}

// RVA 0x235D4; ?SetDerivesFromIDispatch@MD_INTERFACE@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_SetDerivesFromIDispatch(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x235D4U)));
    return target(self, p0);
}

// RVA 0x23604; ?SetMetaData@MD_INTERFACE@@QEAAJPEAUTYPEINFOVTBL@@PEBUtagCInterfaceStubHeader@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_SetMetaData(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23604U)));
    return target(self, p0, p1, p2);
}

// RVA 0x23888; ?SetParamMetaData@MD_METHOD@@QEAAXPEAUMD_PARAM@@@Z; PDB internal.
inline void MD_METHOD_SetParamMetaData(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23888U)));
    target(self, p0);
}

// RVA 0x239D4; ?SetMetaData@MD_METHOD@@QEAAXPEBUtagCInterfaceStubHeader@@KPEAUMD_INTERFACE@@PEAUTYPEINFOVTBL@@@Z; PDB internal.
inline void MD_METHOD_SetMetaData(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x239D4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x23BE0; ?CopyString@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CopyString(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23BE0U)));
    return target(p0);
}

// RVA 0x23C4C; ?FindExisting@MD_INTERFACE_CACHE@@QEAAJAEBU_GUID@@PEAPEAUMD_INTERFACE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_CACHE_FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23C4CU)));
    return target(self, p0, p1);
}

// RVA 0x23D04; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D04U)));
    return target(self, p0);
}

// RVA 0x23D24; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D24U)));
    return target(self, p0, p1);
}

// RVA 0x23D98; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D98U)));
    target(self);
}

// RVA 0x23DBC; ?find@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__23d341d6b50a183f(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23DBCU)));
    return target(self, p0, p1);
}

// RVA 0x23E1C; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__3c97dd7489d36af9(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23E1CU)));
    target(self, p0, p1, p2);
}

// RVA 0x23F7C; ?ToUtf8@@YAPEADPEBGK@Z; PDB internal.
[[nodiscard]] inline void* global_ToUtf8(const void* p0, std::uint32_t p1) {
    using Fn = void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23F7CU)));
    return target(p0, p1);
}

// RVA 0x24020; ?CopyString@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_CopyString_2(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24020U)));
    return target(p0);
}

// RVA 0x2407C; ?DeleteSelf@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__DeleteSelf(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2407CU)));
    target(self);
}

// RVA 0x2413C; ?AddToCache@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAJPEAV?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2413CU)));
    return target(self, p0);
}

// RVA 0x241F4; ?Release@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__Release(void* self, std::int32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x241F4U)));
    return target(self, p0);
}

// RVA 0x242D0; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x242D0U)));
    return target(self, p0, p1);
}

// RVA 0x24344; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUTYPEINFOVTBL@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__e6fa8f4f29c0a8ba(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24344U)));
    target(self, p0, p1, p2);
}

// RVA 0x245B4; ?CheckTypeInfo@@YAJPEAUITypeInfo@@PEAPEAU1@1PEAGPEAHPEAU_GUID@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckTypeInfo(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x245B4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2474C; ?GetBaseInterfaceIID@@YAJPEAUITypeInfo@@PEAU_GUID@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetBaseInterfaceIID(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2474CU)));
    return target(p0, p1, p2);
}

// RVA 0x2487C; ?CreateCommonDdeWindow@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateCommonDdeWindow() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2487CU)));
    return target();
}

// RVA 0x249AC; ??$SetConcurrent@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@PEAU0@@Z; PDB internal.
inline void global_SetConcurrent_struct_ICallFrameEvents(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x249ACU)));
    target(p0, p1);
}

// RVA 0x24A00; ?Interceptor_AddRef@@YAKPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Interceptor_AddRef(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A00U)));
    return target(p0);
}

// RVA 0x24A40; ?Interceptor_Release@@YAKPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Interceptor_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A40U)));
    return target(p0);
}

// RVA 0x24A78; ??$Set@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_ICallFrameEvents(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A78U)));
    target(p0, p1);
}

// RVA 0x24AC8; ??$Set@UMD_INTERFACE@@@@YAXAEAPEAUMD_INTERFACE@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_MD_INTERFACE(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24AC8U)));
    target(p0, p1);
}

// RVA 0x24B00; ?Interceptor_QueryInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Interceptor_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24B00U)));
    return target(p0, p1, p2);
}

// RVA 0x259A0; ?CleanupFn@CRefExportCount@@EEAAXXZ; PE export.
inline void CRefExportCount_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(self);
}

// RVA 0x259A0; ?DebugServerRelease@CDdeServerCallMgr@@UEAAXPEAX@Z; PE export.
inline void CDdeServerCallMgr_DebugServerRelease(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(self, p0);
}

// RVA 0x259A0; ?DebugServerRelease@CRpcStubBufferImpl@CDdeObject@@UEAAXPEAX@Z; PE export.
inline void CRpcStubBufferImpl_DebugServerRelease(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(self, p0);
}

// RVA 0x259A0; ?Disconnect@CDdeServerCallMgr@@UEAAXXZ; PE export.
inline void CDdeServerCallMgr_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(self);
}

// RVA 0x259A0; ?Disconnect@CRpcStubBufferImpl@CDdeObject@@UEAAXXZ; PE export.
inline void CRpcStubBufferImpl_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(self);
}

// RVA 0x259A0; ?HWND_UserFree64Ext@@YAXPEAKPEAPEAUHWND__@@@Z; PE export.
inline void global_HWND_UserFree64Ext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(p0, p1);
}

// RVA 0x259A0; ?HWND_UserFreeExt@@YAXPEAKPEAPEAUHWND__@@@Z; PE export.
inline void global_HWND_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(p0, p1);
}

// RVA 0x259A0; ?OnDataChange@CAdvSinkImpl@CDefObject@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PE export.
inline void CAdvSinkImpl_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(self, p0, p1);
}

// RVA 0x259A0; ?OnExtentChange@CAdviseSinkImpl@CDefClient@@UEAAXKPEAUtagSIZE@@@Z; PE export.
inline void CAdviseSinkImpl_OnExtentChange(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(self, p0, p1);
}

// RVA 0x259A0; ?OnViewChange@CAdvSinkImpl@CDefLink@@UEAAXKJ@Z; PE export.
inline void CAdvSinkImpl_OnViewChange(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(self, p0, p1);
}

// RVA 0x259A0; ?OnViewChange@CAdvSinkImpl@CDefObject@@UEAAXKJ@Z; PE export.
inline void CAdvSinkImpl_OnViewChange_2(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(self, p0, p1);
}

// RVA 0x259A0; ?OnViewChange@CAdviseSinkImpl@CDefClient@@UEAAXKJ@Z; PE export.
inline void CAdviseSinkImpl_OnViewChange(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(self, p0, p1);
}

// RVA 0x259A0; ?SetMapping@CProxyManagerImpl@CDdeObject@@UEAAXPEAX@Z; PE export.
inline void CProxyManagerImpl_SetMapping(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(self, p0);
}

// RVA 0x2F6A0; ?AddRef@CBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindStatusCallback_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6A0U)));
    return target(self);
}

// RVA 0x2F6A0; ?AddRef@ComPsClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPsClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6A0U)));
    return target(self);
}

// RVA 0x2F6E0; ?GetTimeOfLastChange@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F6E0; ?GetTimeOfLastChange@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F6E0; ?GetTimeOfLastChange@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F750; ?AddRef@CBindCtx@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindCtx_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F750U)));
    return target(self);
}

// RVA 0x2F750; ?AddRef@CClassObj@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassObj_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F750U)));
    return target(self);
}

// RVA 0x2F750; ?AddRef@CCompositeMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCompositeMonikerEnum_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F750U)));
    return target(self);
}

// RVA 0x2F750; ?AddRef@CInterfaceFromWindowProp@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInterfaceFromWindowProp_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F750U)));
    return target(self);
}

// RVA 0x2F750; ?AddRef@CPrivDragDrop@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivDragDrop_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F750U)));
    return target(self);
}

// RVA 0x2F750; ?AddRef@CPunkForRelease@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPunkForRelease_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F750U)));
    return target(self);
}

// RVA 0x2F750; ?AddRef@CRotMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRotMonikerEnum_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F750U)));
    return target(self);
}

// RVA 0x2F750; ?AddRef@CUrlMonWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUrlMonWrapper_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F750U)));
    return target(self);
}

// RVA 0x2F7A0; ?AddRef@CClipClientDataWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipClientDataWrapper_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7A0U)));
    return target(self);
}

// RVA 0x2F7A0; ?AddRef@DefaultIBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DefaultIBindStatusCallback_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7A0U)));
    return target(self);
}

// RVA 0x2F7C0; ?GetBindInfo@DefaultIBindStatusCallback@@UEAAJPEAKPEAU_tagBINDINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetBindInfo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7C0U)));
    return target(self, p0, p1);
}

// RVA 0x2F7C0; ?GetTypeInfoCount@CFont@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7C0U)));
    return target(self, p0);
}

// RVA 0x2F7C0; ?GetTypeInfoCount@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7C0U)));
    return target(self, p0);
}

// RVA 0x2F820; ?IsSystemMoniker@CAntiMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F820U)));
    return target(self, p0);
}

// RVA 0x2F850; ?IsSystemMoniker@CPointerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F850U)));
    return target(self, p0);
}

// RVA 0x2F8C0; ?AddRef@CBaseMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F8C0U)));
    return target(self);
}

// RVA 0x2F8C0; ?AddRef@CBindHost@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindHost_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F8C0U)));
    return target(self);
}

// RVA 0x2F8C0; ?AddRef@CBrokeredClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBrokeredClipDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F8C0U)));
    return target(self);
}

// RVA 0x2F8C0; ?AddRef@CDAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDAHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F8C0U)));
    return target(self);
}

// RVA 0x2F8C0; ?AddRef@CLUAMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CLUAMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F8C0U)));
    return target(self);
}

// RVA 0x2F8C0; ?AddRef@COAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COAHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F8C0U)));
    return target(self);
}

// RVA 0x2F8C0; ?AddRef@CPointerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPointerMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F8C0U)));
    return target(self);
}

// RVA 0x2F8C0; ?AddRef@CSessionMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSessionMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F8C0U)));
    return target(self);
}

// RVA 0x2F8C0; ?AddRef@CSyncSync@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSyncSync_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F8C0U)));
    return target(self);
}

// RVA 0x2F8F0; ?GetClassID@CLUAMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F8F0U)));
    return target(self, p0);
}

// RVA 0x2F900; ?GetSizeMax@CLUAMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F900U)));
    return target(self, p0);
}

// RVA 0x2F910; ?Hash@CLUAMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F910U)));
    return target(self, p0);
}

// RVA 0x2F920; ?IsSystemMoniker@CLUAMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F920U)));
    return target(self, p0);
}

// RVA 0x2F9D0; ?BindToObject@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F9D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2F9D0; ?BindToStorage@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F9D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2F9D0; ?BindToStorage@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F9D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2F9E0; ?ComposeWith@CBaseMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F9E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F9E0; ?GetDisplayName@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F9E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F9F0; ?Inverse@CBaseMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F9F0U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?Cancel@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Cancel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?Cancel@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Cancel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?Clone@CPictioFileStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?Clone@CStreamDummy@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?Commit@CReadOnlyStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?Commit@CStreamDummy@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?ContextInvoke@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcStubBuffer@@PEAUtagIPIDEntry@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_ContextInvoke(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FA00; ?ContextInvoke@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcStubBuffer@@PEAUtagIPIDEntry@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_ContextInvoke(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FA00; ?DAdvise@CFont@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FA00; ?DUnadvise@CFont@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?EnumConnectionPoints@CFont@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumConnectionPoints(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?EnumConnectionPoints@CPicture@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_EnumConnectionPoints(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?EnumDAdvise@CFont@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?EnumFormatEtc@CFont@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?FreeBuffer@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?GetBuffer@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?GetCallContext@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetCallContext(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?GetCallContext@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetCallContext(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?GetCanonicalFormatEtc@CFont@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?GetClipboardData@COleObjectImpl@CDdeObject@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?GetComparisonData@CBaseMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?GetDestCtxEx@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetDestCtxEx(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?GetDestCtxEx@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetDestCtxEx(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?GetExtent@COleObjectImpl@CDdeObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?GetPageContainer@CPageHolder@@UEAAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetPageContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?GetSizeMax@CBaseMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?GetState@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetState(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?GetState@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetState(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?GetTimeOfLastChange@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?Hash@CBaseMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?InitFromData@COleObjectImpl@CDdeObject@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?IsConnected@MarshallingChannel@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self);
}

// RVA 0x2FA00; ?IsEqual@CBaseMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?IsRunning@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?Load@CBaseMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?MonikerBindToObject@CBindHost@@UEAAJPEAUIMoniker@@PEAUIBindCtx@@PEAUIBindStatusCallback@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_MonikerBindToObject(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2FA00; ?NoteChangeTime@CFilteredRunningObjectTable@@EEAAJKPEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_NoteChangeTime(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?Read@CStreamDummy@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?Receive2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?Receive2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?Receive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?Receive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?Receive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?Receive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?Register@CFilteredRunningObjectTable@@EEAAJKPEAUIUnknown@@PEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_Register(void* self, std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FA00; ?RegisterAsync@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIAsyncManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_RegisterAsync(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?RegisterAsync@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIAsyncManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_RegisterAsync(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?ReleaseMarshalData@CallFrame@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2FA00; ?Revert@CReadOnlyStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self);
}

// RVA 0x2FA00; ?Revert@CStreamDummy@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self);
}

// RVA 0x2FA00; ?Revoke@CFilteredRunningObjectTable@@EEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_Revoke(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?Save@CBaseMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?Send2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?Send2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?Send@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?Send@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUISynchronize@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?Send@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?Send@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUISynchronize@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA00; ?SendReceive@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?SetClass@CLimitedWritableStorage@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetClass(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0);
}

// RVA 0x2FA00; ?SetParam@CallFrame@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?SetParam@DISPATCH_FRAME@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?ShowObject@COleClientSiteImpl@CDefClient@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_ShowObject(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self);
}

// RVA 0x2FA00; ?Stat@CPictioFileStream@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?Stat@CStreamDummy@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1);
}

// RVA 0x2FA00; ?Write@CReadOnlyStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FA10; ?ParseDisplayName@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA10U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2FA20; ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCOleStaticMutexSem@@@Z; PDB internal.
inline void CHashTable_Initialize(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA20U)));
    target(self, p0, p1);
}

// RVA 0x2FA40; ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCRWLock@@@Z; PDB internal.
inline void CHashTable_Initialize_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA40U)));
    target(self, p0, p1);
}

// RVA 0x2FA80; ?AddRef@CallFrame@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA80U)));
    return target(self);
}

// RVA 0x2FB50; ?GetCallFrame@CallFrame@@UEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CallFrame_GetCallFrame(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB50U)));
    return target(self);
}

// RVA 0x2FB60; ?GetDestCtx@MarshallingChannel@@UEAAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB60U)));
    return target(self, p0, p1);
}

// RVA 0x2FB70; ?GetProtocolVersion@MarshallingChannel@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB70U)));
    return target(self, p0);
}

// RVA 0x2FB80; ?GetReturnValue@CallFrame@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB80U)));
    return target(self);
}

// RVA 0x2FB90; ?GetStackLocation@CallFrame@@UEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CallFrame_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB90U)));
    return target(self);
}

// RVA 0x2FBA0; ?InnerAddRef@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBA0U)));
    return target(self);
}

// RVA 0x2FD30; ?SetReturnValue@CallFrame@@UEAAXJ@Z; PDB internal.
inline void CallFrame_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD30U)));
    target(self, p0);
}

// RVA 0x2FD40; ?SetStackLocation@CallFrame@@UEAAXPEAX@Z; PDB internal.
inline void CallFrame_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD40U)));
    target(self, p0);
}

// RVA 0x2FD50; ?Commit@CAbstractStream@@MEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CAbstractStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?Connect@CDdeServerCallMgr@@UEAAJPEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Connect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?Connect@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_Connect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?DisconnectObject@CClassMoniker@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CClassMoniker_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?DisconnectObject@CMarshalImplPStream@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?FreeBuffer@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?FreeBuffer@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?GetBindInfo@CBindStatusCallback@@UEAAJPEAKPEAU_tagBINDINFO@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_GetBindInfo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0, p1);
}

// RVA 0x2FD50; ?GetBuffer@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0, p1);
}

// RVA 0x2FD50; ?GetBuffer@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0, p1);
}

// RVA 0x2FD50; ?GetConnectionStatus@CProxyManagerImpl@CDdeObject@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_GetConnectionStatus(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self);
}

// RVA 0x2FD50; ?GetDestCtx@CDdeServerCallMgr@@UEAAJPEAKPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0, p1);
}

// RVA 0x2FD50; ?GetMapping@CProxyManagerImpl@CDdeObject@@UEAAPEAXXZ; PE export.
[[nodiscard]] inline void* CProxyManagerImpl_GetMapping(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self);
}

// RVA 0x2FD50; ?GetPriority@CBindStatusCallback@@UEAAJPEAJ@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_GetPriority(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?GetProtocolVersion@CDdeServerCallMgr@@UEAAJPEAK@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?GetProtocolVersion@DDE_CHANNEL@@UEAAJPEAK@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?GetServerObjectContext@CProxyManagerImpl@CDdeObject@@UEAAPEAUIObjContext@@XZ; PE export.
[[nodiscard]] inline void* CProxyManagerImpl_GetServerObjectContext(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self);
}

// RVA 0x2FD50; ?InitNew@CFont@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CFont_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self);
}

// RVA 0x2FD50; ?IsConnected@CDdeServerCallMgr@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self);
}

// RVA 0x2FD50; ?IsConnected@DDE_CHANNEL@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self);
}

// RVA 0x2FD50; ?IsDirty@CFont@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CFont_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self);
}

// RVA 0x2FD50; ?IsDirty@CPersistStgImpl@CDdeObject@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPersistStgImpl_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self);
}

// RVA 0x2FD50; ?IsDirty@CPicture@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPicture_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self);
}

// RVA 0x2FD50; ?IsIIDSupported@CDdeServerCallMgr@@UEAAPEAUIRpcStubBuffer@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline void* CDdeServerCallMgr_IsIIDSupported(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?IsIIDSupported@CRpcStubBufferImpl@CDdeObject@@UEAAPEAUIRpcStubBuffer@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline void* CRpcStubBufferImpl_IsIIDSupported(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?IsRunning@COleItemContainerImpl@CDdeObject@@UEAAJPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?LockContainer@COleItemContainerImpl@CDdeObject@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_LockContainer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?LockServer@CDefClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CDefClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?LockServer@CMonikerFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CMonikerFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?LockServer@CStdClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CStdClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?LockServer@ComPsClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t ComPsClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?OnCodeInstallProblem@DefaultIBindStatusCallback@@UEAAJKPEBG0K@Z; PE export.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnCodeInstallProblem(void* self, std::uint32_t p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FD50; ?OnDataAvailable@CBindStatusCallback@@UEAAJKKPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnDataAvailable(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FD50; ?OnLowResource@CBindStatusCallback@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnLowResource(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?OnObjectAvailable@CBindStatusCallback@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnObjectAvailable(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0, p1);
}

// RVA 0x2FD50; ?OnProgress@CBindStatusCallback@@UEAAJKKKPEBG@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnProgress(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FD50; ?OnShowWindow@COleClientSiteImpl@CDefClient@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_OnShowWindow(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?OnStartBinding@CBindStatusCallback@@UEAAJKPEAUIBinding@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnStartBinding(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0, p1);
}

// RVA 0x2FD50; ?PrivHeapFree@@YAHPEAXK0@Z; PE export.
[[nodiscard]] inline std::int32_t global_PrivHeapFree(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(p0, p1, p2);
}

// RVA 0x2FD50; ?ReleaseMarshalData@CMarshalImplPStream@@UEAAJPEAUIStream@@@Z; PE export.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?Revert@CAbstractStream@@MEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CAbstractStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self);
}

// RVA 0x2FD50; ?SendReceive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0, p1);
}

// RVA 0x2FD50; ?SendReceive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0, p1);
}

// RVA 0x2FD50; ?SetMoniker@COleObjectImpl@CDdeObject@@UEAAJKPEAUIMoniker@@@Z; PE export.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self, p0, p1);
}

// RVA 0x2FD80; ?GetReturnValue@LEGACY_FRAME@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD80U)));
    return target(self);
}

// RVA 0x2FD90; ?GetStackLocation@LEGACY_FRAME@@UEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* LEGACY_FRAME_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD90U)));
    return target(self);
}

// RVA 0x2FDA0; ?GetStackSize@LEGACY_INTERCEPTOR@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDA0U)));
    return target(self, p0, p1);
}

// RVA 0x2FDB0; ?InnerAddRef@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDB0U)));
    return target(self);
}

// RVA 0x2FDC0; ?SetReturnValue@LEGACY_FRAME@@UEAAXJ@Z; PDB internal.
inline void LEGACY_FRAME_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDC0U)));
    target(self, p0);
}

// RVA 0x2FDD0; ?SetStackLocation@LEGACY_FRAME@@UEAAXPEAX@Z; PDB internal.
inline void LEGACY_FRAME_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDD0U)));
    target(self, p0);
}

// RVA 0x2FE00; ?AddRef@CCacheStream@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CCacheStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?AddRef@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?AddRef@CFilteredRunningObjectTable@@EEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CFilteredRunningObjectTable_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?AddRef@CMonikerFactory@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CMonikerFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?AddRef@CPageHolder@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CPageHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?AddRef@CRunningObjectTable@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRunningObjectTable_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?AddRef@CStreamDummy@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CStreamDummy_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?AddRef@DDE_CHANNEL@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?AddRef@InterfaceWalkerFree@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t InterfaceWalkerFree_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?AddRef@SSimpleWalker@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t SSimpleWalker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?CountRefs@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_CountRefs(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?CountRefs@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_CountRefs(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?IsDirty@CBaseMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?IsDirty@CClassMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CClassMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?IsDirty@CObjrefMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?IsDirty@CPackagerMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?Release@CCacheStream@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CCacheStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?Release@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?Release@CFilteredRunningObjectTable@@EEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CFilteredRunningObjectTable_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?Release@CMonikerFactory@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CMonikerFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?Release@CPageHolder@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CPageHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?Release@CRunningObjectTable@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRunningObjectTable_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?Release@CStreamDummy@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CStreamDummy_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?Release@DDE_CHANNEL@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?Release@InterfaceWalkerFree@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t InterfaceWalkerFree_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?Release@SSimpleWalker@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t SSimpleWalker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE00; ?RequestNewObjectLayout@COleClientSiteImpl@CDefClient@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_RequestNewObjectLayout(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE00U)));
    return target(self);
}

// RVA 0x2FE30; ?GetClassID@CPackagerMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE30U)));
    return target(self, p0);
}

// RVA 0x2FE40; ?AddRef@CUnknownImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE40U)));
    return target(self);
}

// RVA 0x2FE60; ?DebugServerQueryInterface@CDdeServerCallMgr@@UEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_DebugServerQueryInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE60U)));
    return target(self, p0);
}

// RVA 0x2FE60; ?DebugServerQueryInterface@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_DebugServerQueryInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE60U)));
    return target(self, p0);
}

// RVA 0x2FE70; ?GetDestCtx@DDE_CHANNEL@@UEAAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE70U)));
    return target(self, p0, p1);
}

// RVA 0x2FE70; ?GetTrustLevel@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__9d8873b96e52d9d6(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE70U)));
    return target(self, p0);
}

// RVA 0x2FE70; ?GetTrustLevel@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_d7c003a8181abe71(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE70U)));
    return target(self, p0);
}

// RVA 0x2FE70; ?GetTrustLevel@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_2962f66b7b63dd19(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE70U)));
    return target(self, p0);
}

// RVA 0x2FEB0; ?GetObjectStorage@COleItemContainerImpl@CDdeObject@@UEAAJPEAGPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_GetObjectStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FEB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FEC0; ?GetClassID@CPersistStgImpl@CDdeObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FEC0U)));
    return target(self, p0);
}

// RVA 0x2FEC0; ?GetUserClassID@COleObjectImpl@CDdeObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FEC0U)));
    return target(self, p0);
}

// RVA 0x2FEE0; ?EnumVerbs@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FEE0U)));
    return target(self, p0);
}

// RVA 0x2FEE0; ?GetUserType@COleObjectImpl@CDdeObject@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FEE0U)));
    return target(self, p0, p1);
}

// RVA 0x2FF30; ?AddRef@CUnknownImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF30U)));
    return target(self);
}

// RVA 0x2FF90; ?DAdvise@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF90U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FF90; ?DAdvise@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF90U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FF90; ?DAdvise@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF90U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FFA0; ?DUnadvise@CCacheDataImpl@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FFA0U)));
    return target(self, p0);
}

// RVA 0x30000; ?EnumDAdvise@CCacheDataImpl@COleCache@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30000U)));
    return target(self, p0);
}

// RVA 0x30000; ?EnumDAdvise@CClipClientDataWrapper@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30000U)));
    return target(self, p0);
}

// RVA 0x30000; ?EnumDAdvise@CFormatOnlyDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30000U)));
    return target(self, p0);
}

// RVA 0x30390; ?AddRef@?$CWrapperBase@UIEnumFORMATETC@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumFORMATETC__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30390U)));
    return target(self);
}

// RVA 0x30390; ?AddRef@?$CWrapperBase@UIEnumSTATSTG@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumSTATSTG__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30390U)));
    return target(self);
}

// RVA 0x30390; ?AddRef@?$CWrapperBase@UIStorage@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStorage__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30390U)));
    return target(self);
}

// RVA 0x30390; ?AddRef@?$CWrapperBase@UIStream@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStream__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30390U)));
    return target(self);
}

// RVA 0x30390; ?AddRef@?$CWrapperBase@UIUnknown@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IUnknown__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30390U)));
    return target(self);
}

// RVA 0x303B0; ?DUnadvise@CClipClientDataWrapper@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x303B0U)));
    return target(self, p0);
}

// RVA 0x303B0; ?DUnadvise@CFormatOnlyDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x303B0U)));
    return target(self, p0);
}

// RVA 0x303C0; ?GetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x303C0U)));
    return target(self, p0, p1);
}

// RVA 0x303C0; ?GetDataHere@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x303C0U)));
    return target(self, p0, p1);
}

// RVA 0x303C0; ?SetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x303C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30420; ?AddRef@CEnumFormatEtcDataArray@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtcDataArray_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30420U)));
    return target(self);
}

// RVA 0x30450; ?AddRef@CDropTarget@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDropTarget_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30450U)));
    return target(self);
}

// RVA 0x30460; ?QueryInterface@CDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDropTarget_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30460U)));
    return target(self, p0, p1);
}

// RVA 0x304B0; ?AddRef@CPrivUnknown@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x304B0U)));
    return target(self);
}

// RVA 0x304B0; ?AddRef@CPrivUnknown@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x304B0U)));
    return target(self);
}

// RVA 0x30540; ?AddRef@CDragDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDragDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self);
}

// RVA 0x30540; ?AddRef@CEnumFmt@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self);
}

// RVA 0x30540; ?AddRef@CEnumSTATDATA@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumSTATDATA_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self);
}

// RVA 0x30540; ?AddRef@CGenObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGenObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self);
}

// RVA 0x30540; ?AddRef@CMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMfObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self);
}

// RVA 0x30550; ?Reset@CEnumFmt@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30550U)));
    return target(self);
}

// RVA 0x30560; ?AddRef@CAdvSinkImpl@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30560U)));
    return target(self);
}

// RVA 0x30560; ?AddRef@CAdvSinkImpl@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30560U)));
    return target(self);
}

// RVA 0x30660; ?AddRef@CEnumCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategories_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30660U)));
    return target(self);
}

// RVA 0x30670; ?Reset@CEnumCategoriesOfClass@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30670U)));
    return target(self);
}

// RVA 0x30680; ?AddRef@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30680U)));
    return target(self);
}

// RVA 0x30680; ?AddRef@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30680U)));
    return target(self);
}

// RVA 0x306F0; ?GetConnectionInterface@CFontEventsCP@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_GetConnectionInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306F0U)));
    return target(self, p0);
}

// RVA 0x307A0; ?SetHdc@CFont@@UEAAJPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetHdc(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x307A0U)));
    return target(self, p0);
}

// RVA 0x30800; ?GetUnmarshalClass@CPicture@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30800U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x30870; ?Enum@CPointerMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self, p0, p1);
}

// RVA 0x30870; ?QueryInterface@CCacheStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self, p0, p1);
}

// RVA 0x30870; ?QueryInterface@CGdiCustodian@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self, p0, p1);
}

// RVA 0x30870; ?QueryInterface@CStreamDummy@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self, p0, p1);
}

// RVA 0x308F0; ?DisconnectObject@CPicture@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x308F0U)));
    return target(self, p0);
}

// RVA 0x308F0; ?GetMarshalSizeMax@CPicture@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x308F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x308F0; ?MarshalInterface@CPicture@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x308F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x308F0; ?ReleaseMarshalData@CPicture@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x308F0U)));
    return target(self, p0);
}

// RVA 0x308F0; ?UnmarshalInterface@CPicture@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x308F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30970; ?AddRef@CPictioFileStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPictioFileStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30970U)));
    return target(self);
}

// RVA 0x30980; ?Commit@CPictioFileStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30980U)));
    return target(self, p0);
}

// RVA 0x30980; ?Revert@CPictioFileStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30980U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CAbstractStream@@MEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAbstractStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CDefClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CDelayUnlockContainer@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDelayUnlockContainer_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CEMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEMfObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CEnumCategoriesOfClass@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategoriesOfClass_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CEnumClassesOfCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumClassesOfCategories_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CEnumConnectionsImpl@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumConnectionsImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CEnumVerb@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumVerb_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CFontEventsCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFontEventsCP_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CGdiCustodian@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGdiCustodian_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CNotifyCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CNotifyCP_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CPackagerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPackagerMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CStdClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CStdClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x30990; ?AddRef@CsCatInfo@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CsCatInfo_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    return target(self);
}

// RVA 0x309A0; ?GetConnectionInterface@CNotifyCP@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_GetConnectionInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x309A0U)));
    return target(self, p0);
}

// RVA 0x309B0; ?Reset@CEnumConnectionsImpl@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x309B0U)));
    return target(self);
}

// RVA 0x309B0; ?Reset@CEnumSTATDATA@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x309B0U)));
    return target(self);
}

// RVA 0x309B0; ?Reset@CEnumVerb@@EEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x309B0U)));
    return target(self);
}

// RVA 0x309B0; ?Reset@CRotMonikerEnum@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x309B0U)));
    return target(self);
}

// RVA 0x309C0; ?Skip@CEnumConnectionsImpl@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x309C0U)));
    return target(self, p0);
}

// RVA 0x309F8; ?SetInvalidParameter@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXXZ; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__SetInvalidParameter(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x309F8U)));
    target(self);
}

// RVA 0x309F8; ?SetInvalidParameter_NullPointer@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXXZ; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__Set_96fae80478afa824(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x309F8U)));
    target(self);
}

// RVA 0x30A00; ?Clone@CAbstractStream@@MEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30A00U)));
    return target(self, p0);
}

// RVA 0x31040; ??__Fwrapper@?1??Instance@DragDropLogging@@KAPEAV1@XZ@YAXXZ; PDB internal.
inline void wrapper__dynamic_atexit_destructor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31040U)));
    target(self);
}

// RVA 0x31050; ??__Fwrapper@?1??Instance@DragDropTelemetry@@KAPEAV1@XZ@YAXXZ; PDB internal.
inline void wrapper__dynamic_atexit_destructor_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31050U)));
    target(self);
}

// RVA 0x3C530; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_d12d29952ac50729(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C530U)));
    return target(self);
}

// RVA 0x3C540; ?SetAsBaseFor@LEGACY_INTERCEPTOR@@UEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C540U)));
    return target(self, p0, p1);
}

// RVA 0x3C580; ?ReleaseBoundObjects@CBindCtx@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_ReleaseBoundObjects(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C580U)));
    return target(self);
}

// RVA 0x3C5D0; ?SetAssocValue@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAX@Z; PDB internal.
inline void CMapKeyToValue_SetAssocValue(const void* self, void* p0, void* p1) {
    using Fn = void (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C5D0U)));
    target(self, p0, p1);
}

// RVA 0x3C5FC; ?FreeAssocKey@CMapKeyToValue@@AEBAXPEAUCAssoc@1@@Z; PDB internal.
inline void CMapKeyToValue_FreeAssocKey(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C5FCU)));
    target(self, p0);
}

// RVA 0x3C61C; ?GetAssocKeyPtr@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAPEAXPEAI@Z; PDB internal.
inline void CMapKeyToValue_GetAssocKeyPtr(const void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C61CU)));
    target(self, p0, p1, p2);
}

// RVA 0x3C644; ?CompareAssocKey@CMapKeyToValue@@AEBAHPEAUCAssoc@1@PEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_CompareAssocKey(const void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C644U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C698; ?GetAssocAt@CMapKeyToValue@@AEBAPEAUCAssoc@1@PEAXIAEAI@Z; PDB internal.
[[nodiscard]] inline void* CMapKeyToValue_GetAssocAt(const void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C698U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C740; ?NewAssoc@CMapKeyToValue@@AEAAPEAUCAssoc@1@IPEAXI0@Z; PDB internal.
[[nodiscard]] inline void* CMapKeyToValue_NewAssoc(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C740U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3C84C; ?InitHashTable@CMapKeyToValue@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_InitHashTable(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C84CU)));
    return target(self);
}

// RVA 0x3C898; ?Lookup@CMapKeyToValue@@QEBAHPEAXI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_Lookup(const void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C898U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C8FC; ?SetAt@CMapKeyToValue@@QEAAHPEAXI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_SetAt(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C8FCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C9A0; ?RemoveKey@CMapKeyToValue@@QEAAHPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_RemoveKey(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C9A0U)));
    return target(self, p0, p1);
}

// RVA 0x3CA6C; ?FreeDataChain@CPlex@@QEAAXXZ; PDB internal.
inline void CPlex_FreeDataChain(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CA6CU)));
    target(self);
}

// RVA 0x3CAD0; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CAD0U)));
    return target(self);
}

// RVA 0x3CAD0; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CAD0U)));
    return target(self);
}

// RVA 0x3D238; ?CalculateSpinCount@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_CalculateSpinCount() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D238U)));
    return target();
}

// RVA 0x3D2D0; ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStringFromUUID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D2D0U)));
    return target(p0, p1);
}

// RVA 0x3D360; ?CAntiMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CAntiMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D360U)));
    return target(p0, p1, p2);
}

// RVA 0x3D370; ?CItemMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D370U)));
    return target(p0, p1, p2);
}

// RVA 0x3D390; ?CPointerMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CPointerMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D390U)));
    return target(p0, p1, p2);
}

// RVA 0x3D3A0; ?FindMaximalFileMoniker@@YAJPEAGKPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMaximalFileMoniker(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D3A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3D47C; ?FindUNCEndServer@@YAXPEBGPEAG@Z; PDB internal.
inline void global_FindUNCEndServer(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D47CU)));
    target(p0, p1);
}

// RVA 0x3D4F0; ?RunningMoniker@@YAHPEAUIBindCtx@@PEAGKPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RunningMoniker(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D4F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3DFF0; ?AsyncGetClassBits@CUrlMonWrapper@@UEAAJAEBU_GUID@@PEBG1KK1PEAUIBindCtx@@K0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUrlMonWrapper_AsyncGetClassBits(void* self, const void* p0, const void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6, std::uint32_t p7, const void* p8, std::uint32_t p9) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DFF0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x3E2C0; ?CommonPrefixWith@CClassMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E2C0U)));
    return target(self, p0, p1);
}

// RVA 0x3E3B0; ?ComposeWith@CClassMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E3B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3E470; ?Enum@CClassMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E470U)));
    return target(self, p0, p1);
}

// RVA 0x3E490; ?GetClassID@CClassMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E490U)));
    return target(self, p0);
}

// RVA 0x3E4B0; ?GetDisplayName@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E4B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3E670; ?GetMarshalSizeMax@CClassMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E670U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3E6A0; ?GetSizeMax@CClassMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E6A0U)));
    return target(self, p0);
}

// RVA 0x3E6C0; ?GetUnmarshalClass@CClassMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E6C0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3E700; ?Hash@CClassMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E700U)));
    return target(self, p0);
}

// RVA 0x3E720; ?IsEqual@CClassMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E720U)));
    return target(self, p0);
}

// RVA 0x3E7D0; ?IsSystemMoniker@CClassMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E7D0U)));
    return target(self, p0);
}

// RVA 0x3E7F0; ?Load@CClassMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E7F0U)));
    return target(self, p0);
}

// RVA 0x3E940; ?MarshalInterface@CClassMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E940U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3E990; ?OnStopBinding@CBindStatusCallback@@UEAAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnStopBinding(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E990U)));
    return target(self, p0, p1);
}

// RVA 0x3E9D0; ?ParseDisplayName@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E9D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x3EB00; ?QueryInterface@CBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EB00U)));
    return target(self, p0, p1);
}

// RVA 0x3EBD0; ?QueryInterface@CUrlMonWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUrlMonWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EBD0U)));
    return target(self, p0, p1);
}

// RVA 0x3EC80; ?RelativePathTo@CClassMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EC80U)));
    return target(self, p0, p1);
}

// RVA 0x3ECB0; ?Release@CBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindStatusCallback_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ECB0U)));
    return target(self);
}

// RVA 0x3ED10; ?Release@CUrlMonWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUrlMonWrapper_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ED10U)));
    return target(self);
}

// RVA 0x3ED40; ?ReleaseMarshalData@CClassMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ED40U)));
    return target(self, p0);
}

// RVA 0x3EDB0; ?Reset@CBindStatusCallback@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EDB0U)));
    return target(self);
}

// RVA 0x3EDF0; ?Save@CClassMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EDF0U)));
    return target(self, p0, p1);
}

// RVA 0x3EE88; ?SetParameters@CClassMoniker@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_SetParameters(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EE88U)));
    return target(self, p0);
}

// RVA 0x3EF60; ?Signal@CBindStatusCallback@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Signal(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EF60U)));
    return target(self);
}

// RVA 0x3F000; ?UnmarshalInterface@CClassMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F000U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3F0A0; ?Wait@CBindStatusCallback@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Wait(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F0A0U)));
    return target(self, p0, p1);
}

// RVA 0x3F5E8; ?AllButFirst@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_AllButFirst(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F5E8U)));
    return target(self);
}

// RVA 0x3F670; ?BindToStorage@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F670U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3F800; ?CCompositeMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CCompositeMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F800U)));
    return target(p0, p1, p2);
}

// RVA 0x3F810; ?CommonPrefixWith@CCompositeMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F810U)));
    return target(self, p0, p1);
}

// RVA 0x3FAB0; ?ComposeWith@CCompositeMoniker@@EEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FAB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3FAD0; ?ComposeWithEnum@@YAJPEAUIMoniker@@PEAUIEnumMoniker@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ComposeWithEnum(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FAD0U)));
    return target(p0, p1, p2);
}

// RVA 0x3FBE4; ?Count@CCompositeMoniker@@QEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Count(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FBE4U)));
    return target(self, p0);
}

// RVA 0x3FC98; ?Create@CCompositeMonikerEnum@@SAPEAUIEnumMoniker@@HPEAVCCompositeMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_Create(std::int32_t p0, void* p1) {
    using Fn = void* (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FC98U)));
    return target(p0, p1);
}

// RVA 0x3FD30; ?EnableTracking@CTrackingCompositeMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingCompositeMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FD30U)));
    return target(self, p0, p1);
}

// RVA 0x3FE10; ?Enum@CCompositeMoniker@@EEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FE10U)));
    return target(self, p0, p1);
}

// RVA 0x3FE64; ?First@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FE64U)));
    return target(self);
}

// RVA 0x3FEC0; ?GetClassID@CCompositeMoniker@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FEC0U)));
    return target(self, p0);
}

// RVA 0x3FF00; ?GetDisplayName@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FF00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x40108; ?GetNext@CCompositeMonikerEnum@@AEAAPEAUIMoniker@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40108U)));
    return target(self, p0);
}

// RVA 0x40170; ?GetSizeMax@CCompositeMoniker@@EEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40170U)));
    return target(self, p0);
}

// RVA 0x402A0; ?GetTimeOfLastChange@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x402A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x404E0; ?Hash@CCompositeMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x404E0U)));
    return target(self, p0);
}

// RVA 0x40590; ?Inverse@CCompositeMoniker@@EEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40590U)));
    return target(self, p0);
}

// RVA 0x4068C; ?InverseFromEnum@@YAJPEAUIEnumMoniker@@PEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InverseFromEnum(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4068CU)));
    return target(p0, p1);
}

// RVA 0x407B0; ?IsEqual@CCompositeMoniker@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x407B0U)));
    return target(self, p0);
}

// RVA 0x409C0; ?IsRunning@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x409C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x40C10; ?IsSystemMoniker@CCompositeMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40C10U)));
    return target(self, p0);
}

// RVA 0x40C50; ?Load@CCompositeMoniker@@EEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40C50U)));
    return target(self, p0);
}

// RVA 0x40DE0; ?Next@CCompositeMonikerEnum@@UEAAJKPEAPEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40DE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x40EC0; ?ParseDisplayName@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40EC0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x41064; ?Pop@CCompositeMonikerEnum@@AEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_Pop(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41064U)));
    return target(self);
}

// RVA 0x410F4; ?Push@CCompositeMonikerEnum@@AEAAHPEAVCCompositeMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Push(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x410F4U)));
    return target(self, p0);
}

// RVA 0x41190; ?QueryInterface@CCompositeMonikerEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41190U)));
    return target(self, p0, p1);
}

// RVA 0x41230; ?RelativePathTo@CCompositeMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41230U)));
    return target(self, p0, p1);
}

// RVA 0x41830; ?Release@CCompositeMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCompositeMonikerEnum_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41830U)));
    return target(self);
}

// RVA 0x41860; ?Reset@CCompositeMonikerEnum@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41860U)));
    return target(self);
}

// RVA 0x41900; ?Save@CCompositeMoniker@@EEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41900U)));
    return target(self, p0, p1);
}

// RVA 0x41A70; ?Skip@CCompositeMonikerEnum@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41A70U)));
    return target(self, p0);
}

// RVA 0x41F54; ?CallInitCommonControls@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CallInitCommonControls() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41F54U)));
    return target();
}

// RVA 0x421A0; ?GetPriority@DefaultIBindStatusCallback@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetPriority(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x421A0U)));
    return target(self, p0);
}

// RVA 0x421F0; ?GetWindow@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetWindow(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x421F0U)));
    return target(self, p0, p1);
}

// RVA 0x42210; ?Init@DefaultIBindStatusCallback@@QEAAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_Init(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42210U)));
    return target(self, p0);
}

// RVA 0x42340; ?OnDataAvailable@DefaultIBindStatusCallback@@UEAAJKKPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnDataAvailable(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42340U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x423C0; ?OnLowResource@DefaultIBindStatusCallback@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnLowResource(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x423C0U)));
    return target(self, p0);
}

// RVA 0x42410; ?OnObjectAvailable@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnObjectAvailable(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42410U)));
    return target(self, p0, p1);
}

// RVA 0x42470; ?OnProgress@DefaultIBindStatusCallback@@UEAAJKKKPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnProgress(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42470U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x42560; ?OnStartBinding@DefaultIBindStatusCallback@@UEAAJKPEAUIBinding@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnStartBinding(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42560U)));
    return target(self, p0, p1);
}

// RVA 0x42600; ?OnStopBinding@DefaultIBindStatusCallback@@UEAAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnStopBinding(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42600U)));
    return target(self, p0, p1);
}

// RVA 0x42680; ?QueryInterface@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42680U)));
    return target(self, p0, p1);
}

// RVA 0x42760; ?Release@DefaultIBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DefaultIBindStatusCallback_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42760U)));
    return target(self);
}

// RVA 0x428A0; ?BindToObject@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x428A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x42EE0; ?BindToStorage@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42EE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4305C; ?CalcFileMonikerHash@@YAJPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcFileMonikerHash(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4305CU)));
    return target(p0, p1, p2);
}

// RVA 0x43220; ?CommonPrefixWith@CFileMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43220U)));
    return target(self, p0, p1);
}

// RVA 0x432AC; ?CompareNCharacters@@YAHPEAG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompareNCharacters(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x432ACU)));
    return target(p0, p1, p2);
}

// RVA 0x43320; ?ComposeWith@CFileMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43320U)));
    return target(self, p0, p1, p2);
}

// RVA 0x435D0; ?CopyPathFromUnicodeExtent@@YAJPEFAU_MONIKEREXTENT@@AEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyPathFromUnicodeExtent(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x435D0U)));
    return target(p0, p1, p2);
}

// RVA 0x43688; ?CountSegments@@YAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CountSegments(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43688U)));
    return target(p0);
}

// RVA 0x43730; ?DetermineLongestString@@YAHPEAGAEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DetermineLongestString(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43730U)));
    return target(p0, p1, p2);
}

// RVA 0x437A4; ?DetermineUnicodePath@CFileMoniker@@QEAAJPEADAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_DetermineUnicodePath(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x437A4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x43930; ?EnableTracking@CFileMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43930U)));
    return target(self, p0, p1);
}

// RVA 0x43A70; ?EnableTracking@CTrackingFileMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingFileMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43A70U)));
    return target(self, p0, p1);
}

// RVA 0x43ACC; ?FileBindToObject@@YAJPEAUIMoniker@@PEAGAEBU_GUID@@PEAUIBindCtx@@PEAUtagBIND_OPTS2@@02PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FileBindToObject(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43ACCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x43D20; ?GetShellLink@CFileMoniker@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetShellLink(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43D20U)));
    return target(self);
}

// RVA 0x43DE0; ?Hash@CFileMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43DE0U)));
    return target(self, p0);
}

// RVA 0x43EA0; ?Inverse@CFileMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43EA0U)));
    return target(self, p0);
}

// RVA 0x43F10; ?IsDirty@CFileMoniker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43F10U)));
    return target(self);
}

// RVA 0x43F30; ?IsEqual@CFileMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43F30U)));
    return target(self, p0);
}

// RVA 0x44044; ?IsOle1Class@CFileMoniker@@AEAAHPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsOle1Class(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44044U)));
    return target(self, p0);
}

// RVA 0x440F0; ?IsRunning@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x440F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x44250; ?IsSystemMoniker@CFileMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44250U)));
    return target(self, p0);
}

// RVA 0x44290; ?Load@CFileMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44290U)));
    return target(self, p0);
}

// RVA 0x44488; ?MnkMultiToUnicode@@YAJPEADAEAPEAGKAEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MnkMultiToUnicode(void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44488U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x445B0; ?ParseDisplayName@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x445B0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x447F0; ?Peel@@YAHPEAGGPEAPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Peel(void* p0, std::uint16_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x447F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x44A20; ?QueryInterface@CTrackingCompositeMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingCompositeMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44A20U)));
    return target(self, p0, p1);
}

// RVA 0x44A20; ?QueryInterface@CTrackingFileMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingFileMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44A20U)));
    return target(self, p0, p1);
}

// RVA 0x44AB4; ?ReadAnsiStringStream@@YAJPEAUIStream@@AEAPEADAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadAnsiStringStream(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44AB4U)));
    return target(p0, p1, p2);
}

// RVA 0x44BF0; ?RelativePathTo@CFileMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44BF0U)));
    return target(self, p0, p1);
}

// RVA 0x44D80; ?ResolveShellLink@CFileMoniker@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ResolveShellLink(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44D80U)));
    return target(self, p0);
}

// RVA 0x44FC4; ?RestoreShellLink@CFileMoniker@@AEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_RestoreShellLink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44FC4U)));
    return target(self, p0);
}

// RVA 0x45154; ?SetPathShellLink@CFileMoniker@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_SetPathShellLink(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45154U)));
    return target(self);
}

// RVA 0x455C4; ?UpdateClsid@@YAXPEAU_GUID@@@Z; PDB internal.
inline void global_UpdateClsid(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x455C4U)));
    target(p0);
}

// RVA 0x45630; ?wCommonPrefixWith@CFileMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_wCommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45630U)));
    return target(self, p0, p1);
}

// RVA 0x45BB8; ?ApartmentDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApartmentDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45BB8U)));
    return target(p0, p1, p2);
}

// RVA 0x45C90; ?CreateInstance@CClassMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45C90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x45DC0; ?CreateInstance@CObjrefMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45DC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x45E80; ?GetApartmentClass@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetApartmentClass(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45E80U)));
    return target(p0, p1, p2);
}

// RVA 0x45F60; ?ParseDisplayName@CFileMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45F60U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46070; ?ParseDisplayName@CObjrefMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46070U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46344; ?BindSpeedFromBindCtx@@YAKPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_BindSpeedFromBindCtx(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46344U)));
    return target(p0);
}

// RVA 0x463D0; ?BindToObject@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x463D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46500; ?BindToStorage@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46500U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46620; ?CommonPrefixWith@CItemMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46620U)));
    return target(self, p0, p1);
}

// RVA 0x466E0; ?ComposeWith@CItemMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x466E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x466E0; ?ComposeWith@CPointerMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x466E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46790; ?Enum@CAntiMoniker@@EEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46790U)));
    return target(self, p0, p1);
}

// RVA 0x46790; ?Enum@CBaseMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46790U)));
    return target(self, p0, p1);
}

// RVA 0x46790; ?Enum@CFileMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46790U)));
    return target(self, p0, p1);
}

// RVA 0x46790; ?Enum@CItemMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46790U)));
    return target(self, p0, p1);
}

// RVA 0x46790; ?Enum@CObjrefMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46790U)));
    return target(self, p0, p1);
}

// RVA 0x467C0; ?ExtractUnicodeString@@YAJPEADGAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractUnicodeString(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x467C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x468D0; ?GetDisplayName@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x468D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x469C0; ?Hash@CItemMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x469C0U)));
    return target(self, p0);
}

// RVA 0x46A80; ?IsEqual@CItemMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46A80U)));
    return target(self, p0);
}

// RVA 0x46B08; ?IsItemMoniker@@YAPEAVCItemMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsItemMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46B08U)));
    return target(p0);
}

// RVA 0x46B70; ?IsRunning@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46B70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46D70; ?IsSystemMoniker@CItemMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46D70U)));
    return target(self, p0);
}

// RVA 0x46DA0; ?Load@CItemMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46DA0U)));
    return target(self, p0);
}

// RVA 0x46F50; ?ParseDisplayName@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46F50U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x47140; ?RegisterContainerBound@@YAJPEAUIBindCtx@@PEAUIOleItemContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterContainerBound(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47140U)));
    return target(p0, p1);
}

// RVA 0x47240; ?RelativePathTo@CItemMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47240U)));
    return target(self, p0, p1);
}

// RVA 0x47290; ?Release@CDelayUnlockContainer@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDelayUnlockContainer_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47290U)));
    return target(self);
}

// RVA 0x47328; ?WriteDoubleString@@YAJPEAUIStream@@PEAGGPEADG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteDoubleString(void* p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47328U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x47490; ?CommonPrefixWith@CAntiMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47490U)));
    return target(self, p0, p1);
}

// RVA 0x47570; ?ComposeWith@CAntiMoniker@@EEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47570U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4768C; ?Create@CAntiMoniker@@SAPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline void* CAntiMoniker_Create(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4768CU)));
    return target(p0);
}

// RVA 0x4779C; ?Create@CAntiMoniker@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CAntiMoniker_Create_2() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4779CU)));
    return target();
}

// RVA 0x47810; ?GetClassID@CAntiMoniker@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47810U)));
    return target(self, p0);
}

// RVA 0x47850; ?GetComparisonData@CAntiMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47850U)));
    return target(self, p0, p1, p2);
}

// RVA 0x47880; ?GetDisplayName@CAntiMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47880U)));
    return target(self, p0, p1, p2);
}

// RVA 0x47950; ?GetSizeMax@CAntiMoniker@@EEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47950U)));
    return target(self, p0);
}

// RVA 0x47990; ?Hash@CAntiMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47990U)));
    return target(self, p0);
}

// RVA 0x479CC; ?IsAntiMoniker@@YAPEAVCAntiMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsAntiMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x479CCU)));
    return target(p0);
}

// RVA 0x47A40; ?IsEqual@CAntiMoniker@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47A40U)));
    return target(self, p0);
}

// RVA 0x47AA0; ?Load@CAntiMoniker@@EEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47AA0U)));
    return target(self, p0);
}

// RVA 0x47B00; ?ParseDisplayName@CAntiMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47B00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x47B70; ?QueryInterface@CAntiMoniker@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47B70U)));
    return target(self, p0, p1);
}

// RVA 0x47C00; ?RelativePathTo@CAntiMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47C00U)));
    return target(self, p0, p1);
}

// RVA 0x47C70; ?Save@CAntiMoniker@@EEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47C70U)));
    return target(self, p0, p1);
}

// RVA 0x47DB4; ?Create@CBindCtx@@SAPEAUIBindCtx@@_N@Z; PDB internal.
[[nodiscard]] inline void* CBindCtx_Create(bool p0) {
    using Fn = void* (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DB4U)));
    return target(p0);
}

// RVA 0x47DF0; ?Clone@CCompositeMonikerEnum@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DF0U)));
    return target(self, p0);
}

// RVA 0x47DF0; ?EnumAdvise@COAHolder@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DF0U)));
    return target(self, p0);
}

// RVA 0x47DF0; ?EnumObjectParam@CBindCtx@@UEAAJPEAPEAUIEnumString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_EnumObjectParam(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DF0U)));
    return target(self, p0);
}

// RVA 0x47DF0; ?GetContainer@COleClientSiteImpl@CDefClient@@UEAAJPEAPEAUIOleContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_GetContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DF0U)));
    return target(self, p0);
}

// RVA 0x47E30; ?RegisterObjectBound@CBindCtx@@UEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RegisterObjectBound(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47E30U)));
    return target(self, p0);
}

// RVA 0x47EF0; ?RevokeObjectBound@CBindCtx@@UEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RevokeObjectBound(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47EF0U)));
    return target(self, p0);
}

// RVA 0x47F70; ?BindToStorage@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x47F70; ?BindToStorage@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x47F70; ?BindToStorage@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x47F70; ?BindToStorage@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x47FE0; ?CommonPrefixWith@CPointerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47FE0U)));
    return target(self, p0, p1);
}

// RVA 0x48080; ?DisconnectObject@CPointerMoniker@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48080U)));
    return target(self, p0);
}

// RVA 0x480A0; ?GetClassID@CPointerMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x480A0U)));
    return target(self, p0);
}

// RVA 0x480E0; ?GetDisplayName@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x480E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48140; ?GetMarshalSizeMax@CPointerMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48140U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x48160; ?GetTimeOfLastChange@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48160U)));
    return target(self, p0, p1, p2);
}

// RVA 0x481C0; ?GetUnmarshalClass@CPointerMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x481C0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x48200; ?Hash@CPointerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48200U)));
    return target(self, p0);
}

// RVA 0x48240; ?Inverse@CItemMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48240U)));
    return target(self, p0);
}

// RVA 0x48240; ?Inverse@CPointerMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48240U)));
    return target(self, p0);
}

// RVA 0x48280; ?IsEqual@CPointerMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48280U)));
    return target(self, p0);
}

// RVA 0x482D4; ?IsPointerMoniker@@YAPEAVCPointerMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsPointerMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x482D4U)));
    return target(p0);
}

// RVA 0x48330; ?IsRunning@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48330U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48390; ?MarshalInterface@CPointerMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48390U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x48420; ?ParseDisplayName@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48420U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x48540; ?QueryInterface@CPointerMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48540U)));
    return target(self, p0, p1);
}

// RVA 0x48630; ?RelativePathTo@CPointerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48630U)));
    return target(self, p0, p1);
}

// RVA 0x48680; ?ReleaseMarshalData@CPointerMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48680U)));
    return target(self, p0);
}

// RVA 0x48690; ?UnmarshalInterface@CPointerMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48690U)));
    return target(self, p0, p1, p2);
}

// RVA 0x489A0; ?CommonPrefixWith@CObjrefMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x489A0U)));
    return target(self, p0, p1);
}

// RVA 0x48A4C; ?Create@CObjrefMoniker@@SAPEAV1@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* CObjrefMoniker_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48A4CU)));
    return target(p0);
}

// RVA 0x48AA0; ?GetClassID@CObjrefMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48AA0U)));
    return target(self, p0);
}

// RVA 0x48AE0; ?GetDisplayName@CObjrefMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48AE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48DE0; ?GetSizeMax@CObjrefMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48DE0U)));
    return target(self, p0);
}

// RVA 0x48E50; ?GetTimeOfLastChange@CObjrefMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48E50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49020; ?IsEqual@CObjrefMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49020U)));
    return target(self, p0);
}

// RVA 0x490C0; ?IsSystemMoniker@CObjrefMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x490C0U)));
    return target(self, p0);
}

// RVA 0x490E0; ?Load@CObjrefMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x490E0U)));
    return target(self, p0);
}

// RVA 0x49110; ?QueryInterface@CObjrefMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49110U)));
    return target(self, p0, p1);
}

// RVA 0x491A0; ?RelativePathTo@CBaseMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x491A0U)));
    return target(self, p0, p1);
}

// RVA 0x491A0; ?RelativePathTo@CObjrefMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x491A0U)));
    return target(self, p0, p1);
}

// RVA 0x491C0; ?Save@CObjrefMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x491C0U)));
    return target(self, p0, p1);
}

// RVA 0x49360; ?BindToObject@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49360U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x49470; ?CommonPrefixWith@CLUAMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49470U)));
    return target(self, p0, p1);
}

// RVA 0x49540; ?ComposeWith@CLUAMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x495F0; ?CreateInstance@CLUAMoniker@@UEAAJAEBU_GUID@@PEAUIUnknown@@KKKPEAUtagMULTI_QI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_CreateInstance(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x495F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x49820; ?GetClassObject@CLUAMoniker@@UEAAJAEBU_GUID@@KK0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetClassObject(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49820U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x49A60; ?GetComparisonData@CLUAMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49AA0; ?GetDisplayName@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49AA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49BF0; ?IsEqual@CLUAMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49BF0U)));
    return target(self, p0);
}

// RVA 0x49C80; ?Load@CLUAMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49C80U)));
    return target(self, p0);
}

// RVA 0x49CF0; ?ParseDisplayName@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49CF0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x49D80; ?QueryInterface@CLUAMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49D80U)));
    return target(self, p0, p1);
}

// RVA 0x49E90; ?Release@CLUAMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CLUAMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49E90U)));
    return target(self);
}

// RVA 0x49EA0; ?Save@CLUAMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49EA0U)));
    return target(self, p0, p1);
}

// RVA 0x49EF0; ?CommonPrefixWith@CSessionMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49EF0U)));
    return target(self, p0, p1);
}

// RVA 0x49FD0; ?GetClassID@CSessionMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49FD0U)));
    return target(self, p0);
}

// RVA 0x49FF0; ?GetDisplayName@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49FF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A150; ?GetSizeMax@CSessionMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A150U)));
    return target(self, p0);
}

// RVA 0x4A170; ?Hash@CSessionMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A170U)));
    return target(self, p0);
}

// RVA 0x4A190; ?Inverse@CClassMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A190U)));
    return target(self, p0);
}

// RVA 0x4A190; ?Inverse@CLUAMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A190U)));
    return target(self, p0);
}

// RVA 0x4A190; ?Inverse@CSessionMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A190U)));
    return target(self, p0);
}

// RVA 0x4A1A0; ?IsEqual@CSessionMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A1A0U)));
    return target(self, p0);
}

// RVA 0x4A240; ?Load@CSessionMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A240U)));
    return target(self, p0);
}

// RVA 0x4A2C0; ?Save@CSessionMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A2C0U)));
    return target(self, p0, p1);
}

// RVA 0x4A320; ?AddRef@CMarshalImplPStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMarshalImplPStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A320U)));
    return target(self);
}

// RVA 0x4A320; ?AddRef@CTrackingCompositeMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingCompositeMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A320U)));
    return target(self);
}

// RVA 0x4A320; ?AddRef@CTrackingFileMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingFileMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A320U)));
    return target(self);
}

// RVA 0x4A360; ?QueryInterface@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A360U)));
    return target(self, p0, p1);
}

// RVA 0x4A3E0; ?UnmarshalInterface@CMarshalImplPStream@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A3E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A530; ?CommonPrefixWith@CBaseMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A530U)));
    return target(self, p0, p1);
}

// RVA 0x4A540; ?IsRunning@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A640; ?IsSystemMoniker@CBaseMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A640U)));
    return target(self, p0);
}

// RVA 0x4A640; ?IsSystemMoniker@CPackagerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A640U)));
    return target(self, p0);
}

// RVA 0x4A680; ?CreateDlg@CHlprDialog@@UEAAPEAUHWND__@@PEAUHINSTANCE__@@PEBGPEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CHlprDialog_CreateDlg(void* self, void* p0, const void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A680U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A794; ?DeleteExtent@CExtentList@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_DeleteExtent(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A794U)));
    return target(self, p0);
}

// RVA 0x4A808; ?FindExtent@CExtentList@@QEAAJGAEAPEFAU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_FindExtent(void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A808U)));
    return target(self, p0, p1);
}

// RVA 0x4A898; ?Load@CExtentList@@QEAAJPEAUIStream@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_Load(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A898U)));
    return target(self, p0, p1);
}

// RVA 0x4A910; ?wCoGetClassExt@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetClassExt(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A910U)));
    return target(p0, p1);
}

// RVA 0x4A9E8; ?wCoGetClassPattern@@YAJPEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetClassPattern(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A9E8U)));
    return target(p0, p1);
}

// RVA 0x4AD48; ?AddEntry@CProcessExtensionTbl@@AEAAJAEBU_GUID@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProcessExtensionTbl_AddEntry(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AD48U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4AE70; ?CleanupExtEntry@@YAXPEAUSHashChain@@@Z; PDB internal.
inline void global_CleanupExtEntry(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AE70U)));
    target(p0);
}

// RVA 0x4AEB8; ?GetClsid@CProcessExtensionTbl@@QEAAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProcessExtensionTbl_GetClsid(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AEB8U)));
    return target(self, p0, p1);
}

// RVA 0x4B11C; ?InitTbl@CScmPatternTbl@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CScmPatternTbl_InitTbl(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B11CU)));
    return target(self);
}

// RVA 0x4B780; ?SearchForPattern@CPatternTbl@@AEAAJPEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPatternTbl_SearchForPattern(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B780U)));
    return target(self, p0, p1);
}

// RVA 0x4B9D4; ?IsLongComponent@@YAHPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLongComponent(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B9D4U)));
    return target(p0, p1);
}

// RVA 0x4BAD0; ?CheckDownloadRegistrySettings@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_CheckDownloadRegistrySettings() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BAD0U)));
    return target();
}

// RVA 0x4BC24; ?wCLSIDFromOle1Class@@YAJPEBGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromOle1Class(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BC24U)));
    return target(p0, p1, p2);
}

// RVA 0x4BDD0; ?wCLSIDFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BDD0U)));
    return target(p0, p1);
}

// RVA 0x4BE24; ?wCoGetTreatAsClass@@YAJAEBU_GUID@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetTreatAsClass(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BE24U)));
    return target(p0, p1);
}

// RVA 0x4BF20; ?wCoTreatAsClass@@YAJAEBU_GUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoTreatAsClass(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BF20U)));
    return target(p0, p1);
}

// RVA 0x4C0A0; ?wOle1ClassFromCLSID2@@YAHAEBU_GUID@@PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wOle1ClassFromCLSID2(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C0A0U)));
    return target(p0, p1, p2);
}

// RVA 0x4C108; ?wRegGetClassExt@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegGetClassExt(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C108U)));
    return target(p0, p1);
}

// RVA 0x4C220; ?wRegQueryClassValue@@YAJAEBU_GUID@@PEBGPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegQueryClassValue(const void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C220U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4C440; ?Ole10_CLSIDFromString@@YAJPEBGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_CLSIDFromString(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C440U)));
    return target(p0, p1, p2);
}

// RVA 0x4C5D0; ?Ole10_StringFromCLSID@@YAJAEBU_GUID@@PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_StringFromCLSID(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C5D0U)));
    return target(p0, p1, p2);
}

// RVA 0x4CA28; ?BuildRotDataFromDisplayName@@YAJPEAUIBindCtx@@PEAUIMoniker@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildRotDataFromDisplayName(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CA28U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4CBFC; ?CharPrevStub@@YAPEAGPEBG0@Z; PDB internal.
[[nodiscard]] inline void* global_CharPrevStub(const void* p0, const void* p1) {
    using Fn = void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CBFCU)));
    return target(p0, p1);
}

// RVA 0x4CCC0; ??$?YH@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAAAEAV0@H@Z; PDB internal.
[[nodiscard]] inline void* SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitExcep_eb57ed5502258cc7(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CCC0U)));
    return target(self, p0);
}

// RVA 0x4CCE8; ??$?YK@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAAAEAV0@K@Z; PDB internal.
[[nodiscard]] inline void* SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitExcep_56f551017cffe1b8(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CCE8U)));
    return target(self, p0);
}

// RVA 0x4CD3C; ??$?ZH@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAAAEAV0@H@Z; PDB internal.
[[nodiscard]] inline void* SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitExcep_60dae05c91a68db5(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CD3CU)));
    return target(self, p0);
}

// RVA 0x4CD68; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@?$AdditionHelper@KH$05@@SAXAEBKAEBHAEAK@Z; PDB internal.
inline void AdditionHelper_unsigned_long__int__6__AdditionThrow_class_SafeIntExceptionHandl_6a7ebd348fb22ee3(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CD68U)));
    target(p0, p1, p2);
}

// RVA 0x4CD94; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@?$AdditionHelper@KK$00@@SAXAEBK0AEAK@Z; PDB internal.
inline void AdditionHelper_unsigned_long__unsigned_long__1__AdditionThrow_class_SafeIntExce_73f062983a04f557(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CD94U)));
    target(p0, p1, p2);
}

// RVA 0x4CDBC; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@?$AdditionHelper@K_K$03@@SAXAEBKAEB_KAEAK@Z; PDB internal.
inline void AdditionHelper_unsigned_long__uint64_t__4__AdditionThrow_class_SafeIntException_e7650428f88a6b59(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CDBCU)));
    target(p0, p1, p2);
}

// RVA 0x4CE50; ?Align@CarefulBufferReader@@QEAAXH@Z; PDB internal.
inline void CarefulBufferReader_Align(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CE50U)));
    target(self, p0);
}

// RVA 0x4D95C; ?SafeIntOnOverflow@?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@SAXXZ; PDB internal.
inline void SafeIntExceptionHandler_class_SafeIntTransmitException__SafeIntOnOverflow() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D95CU)));
    target();
}

// RVA 0x4EC00; ??$?0H@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAA@AEBH@Z; PDB internal.
inline void SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitException____ctor_int(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EC00U)));
    target(self, p0);
}

// RVA 0x4EC20; ??$?0_K@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAA@AEB_K@Z; PDB internal.
inline void SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitExcep_fdc0f87da9e1563b(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EC20U)));
    target(self, p0);
}

// RVA 0x4EC20; ??$?4_K@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAAAEAV0@AEB_K@Z; PDB internal.
[[nodiscard]] inline void* SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitExcep_e79ff9e152dc7cf8(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EC20U)));
    return target(self, p0);
}

// RVA 0x4F910; ?QueryInterface@CDelayUnlockContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDelayUnlockContainer_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F910U)));
    return target(self, p0, p1);
}

// RVA 0x4F910; ?QueryInterface@CPunkForRelease@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPunkForRelease_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F910U)));
    return target(self, p0, p1);
}

// RVA 0x4F970; ?Release@CPunkForRelease@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPunkForRelease_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F970U)));
    return target(self);
}

// RVA 0x50628; ?SetContextFlagsForAsyncCall@@YAXPEAKPEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void global_SetContextFlagsForAsyncCall(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50628U)));
    target(p0, p1);
}

// RVA 0x52118; ??$?XJ@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAAAEAV0@J@Z; PDB internal.
[[nodiscard]] inline void* SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitExcep_d47dde48ea1734f0(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52118U)));
    return target(self, p0);
}

// RVA 0x547B0; ?HSTRING_Helper_MarshalNative@@YAPEAEKPEAE_NPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_HSTRING_Helper_MarshalNative(std::uint32_t p0, void* p1, bool p2, void* p3) {
    using Fn = void* (*)(std::uint32_t, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x547B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x548A0; ?HSTRING_Helper_UpdateSizeRemaining@@YAXAEAKK@Z; PDB internal.
inline void global_HSTRING_Helper_UpdateSizeRemaining(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x548A0U)));
    target(p0, p1);
}

// RVA 0x548C8; ?ReadULONG@CarefulBufferReader@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CarefulBufferReader_ReadULONG(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x548C8U)));
    return target(self);
}

// RVA 0x55AC4; ??$Release@UICallFrame@@@@YAXAEAPEAUICallFrame@@@Z; PDB internal.
inline void global_Release_struct_ICallFrame(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55AC4U)));
    target(p0);
}

// RVA 0x55AC4; ??$Release@UICallFrameWalker@@@@YAXAEAPEAUICallFrameWalker@@@Z; PDB internal.
inline void global_Release_struct_ICallFrameWalker(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55AC4U)));
    target(p0);
}

// RVA 0x55AC4; ??$Release@UIMarshallingManager@@@@YAXAEAPEAUIMarshallingManager@@@Z; PDB internal.
inline void global_Release_struct_IMarshallingManager(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55AC4U)));
    target(p0);
}

// RVA 0x55B10; ??$Set@UICallFrame@@@@YAXAEAPEAUICallFrame@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_ICallFrame(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55B10U)));
    target(p0, p1);
}

// RVA 0x55B10; ??$Set@UIMarshallingManager@@@@YAXAEAPEAUIMarshallingManager@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_IMarshallingManager(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55B10U)));
    target(p0, p1);
}

// RVA 0x55B90; ?AddRef@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55B90U)));
    return target(self);
}

// RVA 0x55CB8; ?DebuggerFriendlyExceptionFilter@@YAJPEAU_EXCEPTION_POINTERS@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DebuggerFriendlyExceptionFilter(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55CB8U)));
    return target(p0, p1);
}

// RVA 0x55CD4; ?For@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_For(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55CD4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x55D9C; ?Free@CallFrame@@QEAAXPEAX@Z; PDB internal.
inline void CallFrame_Free(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55D9CU)));
    target(self, p0);
}

// RVA 0x55DF8; ?GetDisableDispatchForOle32@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableDispatchForOle32(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55DF8U)));
    return target(p0);
}

// RVA 0x55E60; ?GetIID@Interceptor@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetIID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55E60U)));
    return target(self, p0);
}

// RVA 0x55E90; ?GetIID@Interceptor@@EEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetIID_2(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55E90U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x55F50; ?GetMarshallerFor@MarshallingChannel@@UEAAJAEBU_GUID@@PEAXPEAPEAUIMarshalSomeone@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetMarshallerFor(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55F50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x55FD0; ?GetMethodInfo@Interceptor@@EEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetMethodInfo(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55FD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x560D0; ?GetNdrVersion@Interceptor@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetNdrVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x560D0U)));
    return target(self, p0);
}

// RVA 0x56110; ?GetNdrVersion@LEGACY_INTERCEPTOR@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetNdrVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56110U)));
    return target(self, p0);
}

// RVA 0x561D0; ?GetRegisteredSink@Interceptor@@EEAAJPEAPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetRegisteredSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x561D0U)));
    return target(self, p0);
}

// RVA 0x56210; ?GetStackSize@Interceptor@@EEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56210U)));
    return target(self, p0, p1);
}

// RVA 0x562B0; ?GetStandardMarshallerFor@MarshallingChannel@@UEAAJAEBU_GUID@@PEAXPEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetStandardMarshallerFor(void* self, const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x562B0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x56340; ?GetUnmarshaller@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAUIMarshalSomeone@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetUnmarshaller(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56340U)));
    return target(self, p0, p1);
}

// RVA 0x563B0; ?InnerQueryInterface@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x563B0U)));
    return target(self, p0, p1);
}

// RVA 0x564A0; ?InnerRelease@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x564A0U)));
    return target(self);
}

// RVA 0x56650; ?QueryInterface@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56650U)));
    return target(self, p0, p1);
}

// RVA 0x566B0; ?QueryInterface@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x566B0U)));
    return target(self, p0, p1);
}

// RVA 0x56710; ?Release@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56710U)));
    return target(self);
}

// RVA 0x56750; ?ReleaseMarshalData@Interceptor@@EEAAJKPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ReleaseMarshalData(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56750U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x568E0; ?SetAsBaseFor@Interceptor@@EEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x568E0U)));
    return target(self, p0, p1);
}

// RVA 0x56990; ?Unmarshal@Interceptor@@EEAAJKPEAXKHKPEAU__MIDL_ICallFrame_0004@@PEAKPEAPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_Unmarshal(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56990U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x57104; ?grow@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_21263b0d01680752(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57104U)));
    target(self);
}

// RVA 0x571BC; ?grow@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__309c09dc735c37af(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x571BCU)));
    target(self);
}

// RVA 0x57280; ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ; PDB internal.
inline void EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER__e3bb3e679ff0a887(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57280U)));
    target(self);
}

// RVA 0x572C0; ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ; PDB internal.
inline void EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP__54e9318102216365(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x572C0U)));
    target(self);
}

// RVA 0x573A0; ?CreateInstance@ComPsClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x573A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x574A0; ?CreateProxy@ComPsClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIRpcProxyBuffer@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateProxy(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x574A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x57510; ?CreateStub@ComPsClassFactory@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateStub(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57510U)));
    return target(self, p0, p1, p2);
}

// RVA 0x57580; ?QueryInterface@ComPsClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57580U)));
    return target(self, p0, p1);
}

// RVA 0x57630; ?Release@ComPsClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPsClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57630U)));
    return target(self);
}

// RVA 0x57760; ?IsIidInList@@YAHAEBU_GUID@@PEAPEBU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsIidInList(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57760U)));
    return target(p0, p1);
}

// RVA 0x5798C; ?RegisterUnregisterProxy@@YAJHPEAUHINSTANCE__@@PEAPEBUtagProxyFileInfo@@PEBU_GUID@@PEAPEBU3@3@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterUnregisterProxy(std::int32_t p0, void* p1, const void* p2, const void* p3, const void* p4, const void* p5) {
    using Fn = std::int32_t (*)(std::int32_t, void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5798CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x57D68; ?AddRefInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_AddRefInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57D68U)));
    return target(self, p0, p1);
}

// RVA 0x57DB4; ?Copy@OAUTIL@@QEAAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* OAUTIL_Copy(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57DB4U)));
    return target(self, p0);
}

// RVA 0x57DE0; ?OnWalkInterface@InterfaceWalkerFree@@UEAAJAEBU_GUID@@PEAPEAXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t InterfaceWalkerFree_OnWalkInterface(void* self, const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57DE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x57E60; ?QueryInterface@InterfaceWalkerFree@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t InterfaceWalkerFree_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57E60U)));
    return target(self, p0, p1);
}

// RVA 0x57EDC; ?ReleaseInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_ReleaseInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57EDCU)));
    return target(self, p0, p1);
}

// RVA 0x57F28; ?SafeArrayClear@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayClear(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57F28U)));
    return target(self, p0, p1);
}

// RVA 0x57FC4; ?SafeArrayCopy@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayCopy(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57FC4U)));
    return target(self, p0, p1);
}

// RVA 0x5816C; ?SafeArrayCopyData@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayCopyData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5816CU)));
    return target(self, p0, p1);
}

// RVA 0x584A0; ?SafeArrayDestroy@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayDestroy(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x584A0U)));
    return target(self, p0);
}

// RVA 0x5852C; ?VariantClear@OAUTIL@@QEAAJPEAUtagVARIANT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_VariantClear(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5852CU)));
    return target(self, p0, p1);
}

// RVA 0x58704; ?VariantCopy@OAUTIL@@QEAAJPEAUtagVARIANT@@0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_VariantCopy(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58704U)));
    return target(self, p0, p1, p2);
}

// RVA 0x58AC0; ?Walk@OAUTIL@@AEAAJPEAUtagSAFEARRAY@@PEAUIRecordInfo@@KPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58AC0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x58BF8; ?Walk@OAUTIL@@AEAAJPEAUtagSAFEARRAY@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58BF8U)));
    return target(self, p0, p1);
}

// RVA 0x58CC0; ?Walk@OAUTIL@@QEAAJKPEAUtagDISPPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_3(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58CC0U)));
    return target(self, p0, p1);
}

// RVA 0x58D7C; ?Walk@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58D7CU)));
    return target(self, p0);
}

// RVA 0x58D94; ?Walk@OAUTIL@@QEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58D94U)));
    return target(self, p0);
}

// RVA 0x58E58; ?WalkInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAXPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkInterface(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58E58U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5931C; ??$Release@UDISPATCH_SERVER_FRAME@@@@YAXAEAPEAUDISPATCH_SERVER_FRAME@@@Z; PDB internal.
inline void global_Release_struct_DISPATCH_SERVER_FRAME(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5931CU)));
    target(p0);
}

// RVA 0x596C0; ?AddRef@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x596C0U)));
    return target(self);
}

// RVA 0x59700; ?CallIndirect@LEGACY_INTERCEPTOR@@UEAAJPEAJKPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_CallIndirect(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59700U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x59CB0; ?Free@DISPATCH_CLIENT_FRAME@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59CB0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5A150; ?Free@DISPATCH_SERVER_FRAME@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A150U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5A290; ?FreeParam@DISPATCH_CLIENT_FRAME@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A290U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5A480; ?FreeParam@DISPATCH_SERVER_FRAME@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A480U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5A530; ?GetIDsOfNames@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A530U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5A570; ?GetIID@LEGACY_INTERCEPTOR@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIID_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A570U)));
    return target(self, p0);
}

// RVA 0x5A590; ?GetIIDAndMethod@DISPATCH_FRAME@@UEAAJPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A590U)));
    return target(self, p0, p1);
}

// RVA 0x5A5E0; ?GetInfo@LEGACY_FRAME@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A5E0U)));
    return target(self, p0);
}

// RVA 0x5A7B0; ?GetMemoryFrame@LEGACY_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetMemoryFrame(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A7B0U)));
    return target(self);
}

// RVA 0x5A7EC; ?GetMemoryFrameFor@LEGACY_INTERCEPTOR@@QEAAJPEAPEAUICallFrame@@PEAULEGACY_FRAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetMemoryFrameFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A7ECU)));
    return target(self, p0, p1);
}

// RVA 0x5A890; ?GetMethodInfo@LEGACY_INTERCEPTOR@@UEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetMethodInfo(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A890U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5A9F0; ?GetNames@LEGACY_FRAME@@UEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A9F0U)));
    return target(self, p0, p1);
}

// RVA 0x5AA60; ?GetParam@DISPATCH_FRAME@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AA60U)));
    return target(self, p0, p1);
}

// RVA 0x5AA90; ?GetParamInfo@DISPATCH_FRAME@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AA90U)));
    return target(self, p0, p1);
}

// RVA 0x5AB10; ?GetRegisteredSink@LEGACY_INTERCEPTOR@@UEAAJPEAPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetRegisteredSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AB10U)));
    return target(self, p0);
}

// RVA 0x5AB44; ?GetRemoteFrame@LEGACY_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetRemoteFrame(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AB44U)));
    return target(self);
}

// RVA 0x5AB80; ?GetRemoteFrameFor@LEGACY_INTERCEPTOR@@QEAAJPEAPEAUICallFrame@@PEAULEGACY_FRAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetRemoteFrameFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AB80U)));
    return target(self, p0, p1);
}

// RVA 0x5AC20; ?GetStackSize@DISPATCH_INTERCEPTOR@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AC20U)));
    return target(self, p0, p1);
}

// RVA 0x5AC90; ?GetTypeInfo@LEGACY_INTERCEPTOR@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AC90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5ACC0; ?GetTypeInfoCount@LEGACY_INTERCEPTOR@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ACC0U)));
    return target(self, p0);
}

// RVA 0x5ACDC; ?InitializeInvoke@DISPATCH_CLIENT_FRAME@@QEAAXXZ; PDB internal.
inline void DISPATCH_CLIENT_FRAME_InitializeInvoke(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ACDCU)));
    target(self);
}

// RVA 0x5AD20; ?InnerQueryInterface@LEGACY_FRAME@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AD20U)));
    return target(self, p0, p1);
}

// RVA 0x5ADB0; ?InnerRelease@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ADB0U)));
    return target(self);
}

// RVA 0x5AEB4; ?Invoke@DISPATCH_FRAME@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_Invoke(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AEB4U)));
    return target(self, p0);
}

// RVA 0x5B060; ?Invoke@LEGACY_INTERCEPTOR@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B060U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5B340; ?OnCall@LEGACY_INTERCEPTOR@@UEAAJPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_OnCall(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B340U)));
    return target(self, p0);
}

// RVA 0x5B380; ?ProxyPreCheck@DISPATCH_CLIENT_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_ProxyPreCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B380U)));
    return target(self);
}

// RVA 0x5B670; ?QueryInterface@LEGACY_FRAME@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B670U)));
    return target(self, p0, p1);
}

// RVA 0x5B6D0; ?Release@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B6D0U)));
    return target(self);
}

// RVA 0x5B710; ?ReleaseMarshalData@DISPATCH_CLIENT_FRAME@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B710U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5B7C0; ?ReleaseMarshalData@DISPATCH_SERVER_FRAME@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B7C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5B7C0; ?ReleaseMarshalData@LEGACY_INTERCEPTOR@@UEAAJKPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_ReleaseMarshalData(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B7C0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5B7C0; ?Unmarshal@DISPATCH_SERVER_FRAME@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B7C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5B7DC; ?StubPostCheck@DISPATCH_SERVER_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_StubPostCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B7DCU)));
    return target(self);
}

// RVA 0x5B8A8; ?StubPreCheck@DISPATCH_SERVER_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_StubPreCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B8A8U)));
    return target(self);
}

// RVA 0x5BA10; ?Unmarshal@DISPATCH_CLIENT_FRAME@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BA10U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5BB40; ?Unmarshal@DISPATCH_INTERCEPTOR@@UEAAJKPEAXKHKPEAU__MIDL_ICallFrame_0004@@PEAKPEAPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_Unmarshal(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BB40U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5BD00; ?WalkFrame@DISPATCH_FRAME@@UEAAJKPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BD00U)));
    return target(self, p0, p1);
}

// RVA 0x5BE68; ?FIsLCID@@YAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FIsLCID(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BE68U)));
    return target(p0);
}

// RVA 0x5BFF0; ?_LocalFree@@YAXPEAX@Z; PDB internal.
inline void global__LocalFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BFF0U)));
    target(p0);
}

// RVA 0x5C000; ?grow@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__74db46e9df054744(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C000U)));
    target(self);
}

// RVA 0x5C0B8; ?CbParam@CallFrame@@QEBAKKAEBUPARAM_DESCRIPTION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_CbParam(const void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C0B8U)));
    return target(self, p0, p1);
}

// RVA 0x5C4D0; ?Free@CallFrame@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_Free_2(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C4D0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5CBB0; ?FreeParam@CallFrame@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CBB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5CE38; ?GetFrame@CallFrame@@QEAAPEAV1@AEAPEAV1@PEAX@Z; PDB internal.
[[nodiscard]] inline void* CallFrame_GetFrame(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CE38U)));
    return target(self, p0, p1);
}

// RVA 0x5CEC0; ?GetInfo@CallFrame@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CEC0U)));
    return target(self, p0);
}

// RVA 0x5D290; ?GetNames@CallFrame@@UEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D290U)));
    return target(self, p0, p1);
}

// RVA 0x5D340; ?GetParam@CallFrame@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D340U)));
    return target(self, p0, p1);
}

// RVA 0x5D550; ?GetParamInfo@CallFrame@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D550U)));
    return target(self, p0, p1);
}

// RVA 0x5DA7C; ?NdrClientZeroOut@@YAXPEAU_MIDL_STUB_MESSAGE@@PEBEPEAE@Z; PDB internal.
inline void global_NdrClientZeroOut(void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DA7CU)));
    target(p0, p1, p2);
}

// RVA 0x5DAE0; ?OnWalkInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SSimpleWalker_OnWalkInterface(void* self, const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DAE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5DBBC; ?OutCopy@CallFrame@@QEAAXPEAE0PEBE@Z; PDB internal.
inline void CallFrame_OutCopy(void* self, void* p0, void* p1, const void* p2) {
    using Fn = void (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DBBCU)));
    target(self, p0, p1, p2);
}

// RVA 0x5DC8C; ?OutInit@CallFrame@@QEAAXPEAV1@PEAPEAE1PEBE@Z; PDB internal.
inline void CallFrame_OutInit(void* self, void* p0, void* p1, void* p2, const void* p3) {
    using Fn = void (*)(void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DC8CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5DD80; ?OutZero@CallFrame@@QEAAXPEAEPEBEH@Z; PDB internal.
inline void CallFrame_OutZero(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DD80U)));
    target(self, p0, p1, p2);
}

// RVA 0x5DE0C; ?ProxyInitialize@@YAJPEAU__MIDL_ICallFrame_0004@@PEAUMarshallingChannel@@PEAU_RPC_MESSAGE@@PEAU_MIDL_STUB_MESSAGE@@PEBU_MIDL_STUB_DESC@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ProxyInitialize(void* p0, void* p1, void* p2, void* p3, const void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DE0CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x5DF10; ?QueryInterface@CallFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DF10U)));
    return target(self, p0, p1);
}

// RVA 0x5DFC0; ?QueryInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SSimpleWalker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DFC0U)));
    return target(self, p0, p1);
}

// RVA 0x5E010; ?ReleaseInterfaces@SSimpleWalker@@QEAAXXZ; PDB internal.
inline void SSimpleWalker_ReleaseInterfaces(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E010U)));
    target(self);
}

// RVA 0x5E0D0; ?Unmarshal@CallFrame@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E0D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5E590; ?SafeArrayMarshal@OLEAUTOMATION_FUNCTIONS@@CAPEAEPEAKPEAEPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline void* OLEAUTOMATION_FUNCTIONS_SafeArrayMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E590U)));
    return target(p0, p1, p2);
}

// RVA 0x5E5E0; ?SafeArraySize@OLEAUTOMATION_FUNCTIONS@@CAKPEAKKPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t OLEAUTOMATION_FUNCTIONS_SafeArraySize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E5E0U)));
    return target(p0, p1, p2);
}

// RVA 0x5E630; ?SafeArrayUnmarshal@OLEAUTOMATION_FUNCTIONS@@CAPEAEPEAKPEAEPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline void* OLEAUTOMATION_FUNCTIONS_SafeArrayUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E630U)));
    return target(p0, p1, p2);
}

// RVA 0x5E680; ?CopyRecord@OAUTIL@@AEAAJPEAX0PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecord(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E680U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5E80C; ?CopyRecordAndAlloc@OAUTIL@@AEAAJPEAUIRecordInfo@@PEAXPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecordAndAlloc(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E80CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5E964; ?CopyRecordField@OAUTIL@@AEAAJPEAE0PEAUtagTYPEDESC@@PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecordField(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E964U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5EDE0; ?FreeRecord@OAUTIL@@AEAAJPEAXPEAUIRecordInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecord(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EDE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5EE88; ?FreeRecord@OAUTIL@@AEAAJPEAXPEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecord_2(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EE88U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5F004; ?FreeRecordField@OAUTIL@@AEAAJPEAEPEAUtagTYPEDESC@@PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecordField(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F004U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5F338; ?SizeOfTYPEDESC@@YAJPEAUITypeInfo@@PEAUtagTYPEDESC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SizeOfTYPEDESC(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F338U)));
    return target(p0, p1, p2);
}

// RVA 0x5F504; ?WalkRecord@OAUTIL@@AEAAJPEAXPEAUIRecordInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecord(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F504U)));
    return target(self, p0, p1);
}

// RVA 0x5F58C; ?WalkRecord@OAUTIL@@AEAAJPEAXPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecord_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F58CU)));
    return target(self, p0, p1);
}

// RVA 0x5F6F8; ?WalkRecordField@OAUTIL@@AEAAJPEAEPEAUtagTYPEDESC@@PEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecordField(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F6F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5F9AC; ?WalkThroughAlias@@YAJPEAPEAUITypeInfo@@PEAPEAUtagTYPEATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WalkThroughAlias(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F9ACU)));
    return target(p0, p1);
}

// RVA 0x5FCD0; ?ComputeVariance@CallFrame@@QEAAXPEAEPEBEPEAK2H@Z; PDB internal.
inline void CallFrame_ComputeVariance(void* self, void* p0, const void* p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FCD0U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5FF00; ?CopyConformantArrayPriv@CallFrame@@QEAAXPEAEPEAPEAEPEBEH@Z; PDB internal.
inline void CallFrame_CopyConformantArrayPriv(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FF00U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5FF78; ?CopyEmbeddedPointers@CallFrame@@QEAAXPEAE0PEBEH@Z; PDB internal.
inline void CallFrame_CopyEmbeddedPointers(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FF78U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x6002C; ?CopyEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAE0PEBEH@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_CopyEmbeddedRepeatPointers(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = const void* (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6002CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x60144; ?CopyWorker@CallFrame@@QEAAXPEAEPEAPEAEPEBEH@Z; PDB internal.
inline void CallFrame_CopyWorker(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60144U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x61280; ?FreeEmbeddedPointers@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_FreeEmbeddedPointers(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61280U)));
    target(self, p0, p1);
}

// RVA 0x6131C; ?FreeEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAEPEBE@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_FreeEmbeddedRepeatPointers(void* self, void* p0, const void* p1) {
    using Fn = const void* (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6131CU)));
    return target(self, p0, p1);
}

// RVA 0x61400; ?FreeWorker@CallFrame@@QEAAXPEAEPEBEH@Z; PDB internal.
inline void CallFrame_FreeWorker(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61400U)));
    target(self, p0, p1, p2);
}

// RVA 0x61E70; ?IsSAFEARRAY@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsSAFEARRAY(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61E70U)));
    return target(self, p0);
}

// RVA 0x61EB4; ?ThrowIfError@@YAXJ@Z; PDB internal.
inline void global_ThrowIfError(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61EB4U)));
    target(p0);
}

// RVA 0x61EE8; ?WalkEmbeddedPointers@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_WalkEmbeddedPointers(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61EE8U)));
    target(self, p0, p1);
}

// RVA 0x61F6C; ?WalkEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAEPEBE@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_WalkEmbeddedRepeatPointers(void* self, void* p0, const void* p1) {
    using Fn = const void* (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61F6CU)));
    return target(self, p0, p1);
}

// RVA 0x6232C; ?Register@AppRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AppRegistration_Register(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6232CU)));
    return target(self);
}

// RVA 0x6254C; ?Register@ClassRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClassRegistration_Register(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6254CU)));
    return target(self);
}

// RVA 0x62EAC; ?Unregister@ClassRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClassRegistration_Unregister(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62EACU)));
    return target(self);
}

// RVA 0x63520; ?Clone@CRotMonikerEnum@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63520U)));
    return target(self, p0);
}

// RVA 0x635D0; ?EnumRunning@CFilteredRunningObjectTable@@EEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_EnumRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x635D0U)));
    return target(self, p0);
}

// RVA 0x63640; ?EnumRunning@CRunningObjectTable@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_EnumRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63640U)));
    return target(self, p0);
}

// RVA 0x636A4; ?GetLocalRunningObjectForDde@@YAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetLocalRunningObjectForDde(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x636A4U)));
    return target(p0, p1);
}

// RVA 0x636F0; ?GetObjectW@CFilteredRunningObjectTable@@EEAAJPEAUIMoniker@@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_GetObjectW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x636F0U)));
    return target(self, p0, p1);
}

// RVA 0x63770; ?GetTimeOfLastChange@CFilteredRunningObjectTable@@EEAAJPEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_GetTimeOfLastChange(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63770U)));
    return target(self, p0, p1);
}

// RVA 0x63798; ?IGetObject@CRunningObjectTable@@QEAAJPEAU_MnkEqBuf@@PEAPEAUIUnknown@@K_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IGetObject(void* self, void* p0, void* p1, std::uint32_t p2, bool p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63798U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x638A8; ?IGetObjectByPath@CRunningObjectTable@@QEAAJPEAGPEAPEAUIUnknown@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IGetObjectByPath(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x638A8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x639A0; ?IsRunning@CFilteredRunningObjectTable@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x639A0U)));
    return target(self, p0);
}

// RVA 0x639D0; ?IsRunning@CRunningObjectTable@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x639D0U)));
    return target(self, p0);
}

// RVA 0x639E0; ?LoadResultFromScm@CRotMonikerEnum@@QEAAJPEAU_MkInterfaceList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_LoadResultFromScm(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x639E0U)));
    return target(self, p0);
}

// RVA 0x63B20; ?Next@CRotMonikerEnum@@UEAAJKPEAPEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63B20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x63BE0; ?NoteChangeTime@CRunningObjectTable@@UEAAJKPEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_NoteChangeTime(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63BE0U)));
    return target(self, p0, p1);
}

// RVA 0x63CD0; ?OnDisconnect@CRunningObjectTable@@UEAAXPEAX@Z; PDB internal.
inline void CRunningObjectTable_OnDisconnect(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63CD0U)));
    target(self, p0);
}

// RVA 0x63CF0; ?QueryInterface@CFilteredRunningObjectTable@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63CF0U)));
    return target(self, p0, p1);
}

// RVA 0x63D40; ?QueryInterface@CRotMonikerEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63D40U)));
    return target(self, p0, p1);
}

// RVA 0x63DD0; ?QueryInterface@CRunningObjectTable@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63DD0U)));
    return target(self, p0, p1);
}

// RVA 0x63E50; ?Release@CRotMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRotMonikerEnum_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63E50U)));
    return target(self);
}

// RVA 0x63E80; ?Skip@CRotMonikerEnum@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63E80U)));
    return target(self, p0);
}

// RVA 0x63EAC; ?_EnumRunning@CRunningObjectTable@@QEAAJPEAPEAUIEnumMoniker@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable__EnumRunning(void* self, void* p0, bool p1) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63EACU)));
    return target(self, p0, p1);
}

// RVA 0x63FC8; ?_GetObject@CRunningObjectTable@@QEAAJPEAUIMoniker@@PEAPEAUIUnknown@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable__GetObject(void* self, void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63FC8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x64074; ?_GetTimeOfLastChange@CRunningObjectTable@@QEAAJPEAUIMoniker@@PEAU_FILETIME@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable__GetTimeOfLastChange(void* self, void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64074U)));
    return target(self, p0, p1, p2);
}

// RVA 0x64130; ?_IsRunning@CRunningObjectTable@@QEAAJPEAUIMoniker@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable__IsRunning(void* self, void* p0, bool p1) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64130U)));
    return target(self, p0, p1);
}

// RVA 0x64298; ??$AssignEndpointObject@VCInterfaceFromWindowProp@@@@YAJPEAUHWND__@@AEBU_GUID@@PEAVCInterfaceFromWindowProp@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignEndpointObject_class_CInterfaceFromWindowProp(void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64298U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x64700; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_f54f3ecaa1996b91(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64700U)));
    return target(self);
}

// RVA 0x64700; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___8a1a49e61dbcadd6(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64700U)));
    return target(self);
}

// RVA 0x64700; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_ad1c0edf59fae9a5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64700U)));
    return target(self);
}

// RVA 0x64700; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_c9758be3b53d0750(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64700U)));
    return target(self);
}

// RVA 0x6470C; ?AssignClipboardEndpointProperty@@YAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignClipboardEndpointProperty(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6470CU)));
    return target(p0);
}

// RVA 0x647A0; ?CoDecMTAWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z; PDB internal.
inline void global_CoDecMTAWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x647A0U)));
    target(p0, p1, p2);
}

// RVA 0x647B0; ?CreateDropWrapper@@YAJPEAUIDataObject@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDropWrapper(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x647B0U)));
    return target(p0, p1);
}

// RVA 0x64864; ?GetInterfaceFromWindowProp@@YAJPEAUHWND__@@AEBU_GUID@@HPEAPEAUIUnknown@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetInterfaceFromWindowProp(void* p0, const void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64864U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x64910; ?GetInterfaceFromWindowProp@CInterfaceFromWindowProp@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAUIUnknown@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInterfaceFromWindowProp_GetInterfaceFromWindowProp(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64910U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x649C0; ?InternalAddRef@?$ComPtr@UIDataObject@@@WRL@Microsoft@@IEBAXXZ; PDB internal.
inline void ComPtr_struct_IDataObject__InternalAddRef(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x649C0U)));
    target(self);
}

// RVA 0x649F8; ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_414c408c3d0b2764(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x649F8U)));
    return target(self);
}

// RVA 0x649F8; ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___3635b3ae86ab9c8b(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x649F8U)));
    return target(self);
}

// RVA 0x649F8; ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_130725a9600b3b50(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x649F8U)));
    return target(self);
}

// RVA 0x649F8; ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_e91717ce4c46fcd1(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x649F8U)));
    return target(self);
}

// RVA 0x64A10; ?IsBrokeredTarget@CPrivDragDrop@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_IsBrokeredTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64A10U)));
    return target(self, p0);
}

// RVA 0x64F50; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___4f1febb104e9c3dd(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64F50U)));
    return target(self, p0, p1);
}

// RVA 0x64FD0; ?QueryInterface@CInterfaceFromWindowProp@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInterfaceFromWindowProp_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64FD0U)));
    return target(self, p0, p1);
}

// RVA 0x65050; ?Release@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___957f3195ef3811cb(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65050U)));
    return target(self);
}

// RVA 0x650C8; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x650C8U)));
    return target();
}

// RVA 0x650F4; ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Details_SafeUnknownDecrementReference(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x650F4U)));
    return target(self, p0);
}

// RVA 0x6511C; ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Details_SafeUnknownIncrementReference(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6511CU)));
    return target(self, p0);
}

// RVA 0x65154; ?UnmarshalFromEndpointProperty@@YAJPEAUHWND__@@HHPEAPEAUIUnknown@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmarshalFromEndpointProperty(void* p0, std::int32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65154U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x654A8; ?DocumentLevelConnect@CDdeObject@@AEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_DocumentLevelConnect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x654A8U)));
    return target(self, p0);
}

// RVA 0x65CD0; ?BindToObject@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65CD0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x65F50; ?CPackagerMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CPackagerMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65F50U)));
    return target(p0, p1, p2);
}

// RVA 0x65F90; ?CommonPrefixWith@CPackagerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65F90U)));
    return target(self, p0, p1);
}

// RVA 0x65FF0; ?ComposeWith@CPackagerMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65FF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x66058; ?Create@CPackagerMoniker@@SAJPEAGPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Create(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66058U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x66210; ?Enum@CPackagerMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66210U)));
    return target(self, p0, p1);
}

// RVA 0x66270; ?GetDisplayName@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66270U)));
    return target(self, p0, p1, p2);
}

// RVA 0x662E0; ?GetSizeMax@CPackagerMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x662E0U)));
    return target(self, p0);
}

// RVA 0x66330; ?GetTimeOfLastChange@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66330U)));
    return target(self, p0, p1, p2);
}

// RVA 0x663A0; ?Hash@CPackagerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x663A0U)));
    return target(self, p0);
}

// RVA 0x663F0; ?Inverse@CPackagerMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x663F0U)));
    return target(self, p0);
}

// RVA 0x66440; ?IsEqual@CPackagerMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66440U)));
    return target(self, p0);
}

// RVA 0x66490; ?IsRunning@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66490U)));
    return target(self, p0, p1, p2);
}

// RVA 0x664F0; ?Load@CPackagerMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x664F0U)));
    return target(self, p0);
}

// RVA 0x66540; ?ParseDisplayName@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66540U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x665B0; ?QueryInterface@CPackagerMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x665B0U)));
    return target(self, p0, p1);
}

// RVA 0x66690; ?Reduce@CPackagerMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66690U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x66700; ?RelativePathTo@CPackagerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66700U)));
    return target(self, p0, p1);
}

// RVA 0x66760; ?Release@CPackagerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPackagerMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66760U)));
    return target(self);
}

// RVA 0x667D0; ?Save@CPackagerMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x667D0U)));
    return target(self, p0, p1);
}

// RVA 0x66BDC; ?AdviseOn@CDdeObject@@AEAAJGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_AdviseOn(void* self, std::uint16_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66BDCU)));
    return target(self, p0, p1);
}

// RVA 0x66D88; ?AllocDdeChannel@CDdeObject@@QEAAHPEAPEAVDDE_CHANNEL@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_AllocDdeChannel(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66D88U)));
    return target(self, p0, p1);
}

// RVA 0x66F3C; ?ChangeTopic@CDdeObject@@AEAAJPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_ChangeTopic(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66F3CU)));
    return target(self, p0);
}

// RVA 0x67124; ?Create@CDdeObject@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@KGPEAGPEAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline void* CDdeObject_Create(void* p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, std::uint16_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67124U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x672D8; ?DeclareVisibility@CDdeObject@@AEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_DeclareVisibility(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x672D8U)));
    return target(self, p0, p1);
}

// RVA 0x6738C; ?DeleteChannel@CDdeObject@@AEAAXPEAVDDE_CHANNEL@@@Z; PDB internal.
inline void CDdeObject_DeleteChannel(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6738CU)));
    target(self, p0);
}

// RVA 0x6752C; ?Execute@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEAXHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Execute(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6752CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x675D4; ?InitSysConv@CDdeObject@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_InitSysConv(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x675D4U)));
    return target(self);
}

// RVA 0x67624; ?IsFormatAvailable@CDdeObject@@AEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_IsFormatAvailable(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67624U)));
    return target(self, p0);
}

// RVA 0x67758; ?KeepData@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_KeepData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67758U)));
    return target(self, p0, p1);
}

// RVA 0x67868; ?LaunchApp@CDdeObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_LaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67868U)));
    return target(self);
}

// RVA 0x67AE4; ?MaybeUnlaunchApp@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_MaybeUnlaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67AE4U)));
    return target(self);
}

// RVA 0x67B70; ?OleCallBack@CDdeObject@@QEAAJHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OleCallBack(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67B70U)));
    return target(self, p0, p1);
}

// RVA 0x67F80; ?OnData@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnData(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67F80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x682FC; ?OnDataAvailable@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnDataAvailable(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x682FCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6838C; ?OnInitAck@CDdeObject@@QEAAXPEAVDDE_CHANNEL@@PEAUHWND__@@@Z; PDB internal.
inline void CDdeObject_OnInitAck(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6838CU)));
    target(self, p0, p1);
}

// RVA 0x683E4; ?OnTerminate@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnTerminate(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x683E4U)));
    return target(self, p0, p1);
}

// RVA 0x68568; ?OnTimer@CDdeObject@@QEAAXPEAVDDE_CHANNEL@@@Z; PDB internal.
inline void CDdeObject_OnTimer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68568U)));
    target(self, p0);
}

// RVA 0x685D0; ?Poke@CDdeObject@@AEAAJGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Poke(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x685D0U)));
    return target(self, p0, p1);
}

// RVA 0x686A0; ?PostSysCommand@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEBDHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_PostSysCommand(void* self, void* p0, const void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x686A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x68880; ?QueryInterface@CUnknownImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnknownImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68880U)));
    return target(self, p0, p1);
}

// RVA 0x68A20; ?QueryInterface@DDE_CHANNEL@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68A20U)));
    return target(self, p0, p1);
}

// RVA 0x68AE0; ?Release@CUnknownImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68AE0U)));
    return target(self);
}

// RVA 0x68B48; ?ReleaseReference@DDE_CHANNEL@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_ReleaseReference(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68B48U)));
    return target(self);
}

// RVA 0x68B94; ?Save@CDdeObject@@AEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68B94U)));
    return target(self, p0);
}

// RVA 0x68C14; ?SendOnClose@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SendOnClose(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C14U)));
    return target(self);
}

// RVA 0x68C64; ?SendOnDataChange@CDdeObject@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SendOnDataChange(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C64U)));
    return target(self, p0);
}

// RVA 0x68D0C; ?SetTopic@CDdeObject@@QEAAXG@Z; PDB internal.
inline void CDdeObject_SetTopic(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68D0CU)));
    target(self, p0);
}

// RVA 0x68DC0; ?TLSGetDdeClientWindow@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* global_TLSGetDdeClientWindow() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68DC0U)));
    return target();
}

// RVA 0x68E74; ?TermConv@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_TermConv(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68E74U)));
    return target(self, p0, p1);
}

// RVA 0x68F0C; ?UnAdviseOn@CDdeObject@@AEAAJGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UnAdviseOn(void* self, std::uint16_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68F0CU)));
    return target(self, p0, p1);
}

// RVA 0x6909C; ?UnlaunchApp@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UnlaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6909CU)));
    return target(self);
}

// RVA 0x69144; ?Update@CDdeObject@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Update(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69144U)));
    return target(self, p0);
}

// RVA 0x691B4; ?UpdateAdviseCounts@CDdeObject@@AEAAJGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UpdateAdviseCounts(void* self, std::uint16_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x691B4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x692C0; ?CanCallBack@CDdeObject@@AEAAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_CanCallBack(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x692C0U)));
    return target(self, p0);
}

// RVA 0x692F4; ?wAllocDdePokeBlock@@YAPEADKGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wAllocDdePokeBlock(std::uint32_t p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(std::uint32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x692F4U)));
    return target(p0, p1, p2);
}

// RVA 0x69388; ?wAtomFromCLSID@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wAtomFromCLSID(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69388U)));
    return target(p0);
}

// RVA 0x693E8; ?wAtomLenA@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wAtomLenA(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x693E8U)));
    return target(p0);
}

// RVA 0x6943C; ?wAtomName@@YAPEAGG@Z; PDB internal.
[[nodiscard]] inline void* global_wAtomName(std::uint16_t p0) {
    using Fn = void* (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6943CU)));
    return target(p0);
}

// RVA 0x69478; ?wAtomNameA@@YAPEADG@Z; PDB internal.
[[nodiscard]] inline void* global_wAtomNameA(std::uint16_t p0) {
    using Fn = void* (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69478U)));
    return target(p0);
}

// RVA 0x694B4; ?wClassesMatch@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClassesMatch(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x694B4U)));
    return target(p0, p1);
}

// RVA 0x694B4; ?wClassesMatchW@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClassesMatchW(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x694B4U)));
    return target(p0, p1);
}

// RVA 0x69524; ?wClearWaitState@@YAHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClearWaitState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69524U)));
    return target(p0);
}

// RVA 0x695D8; ?wDupAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wDupAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x695D8U)));
    return target(p0);
}

// RVA 0x69664; ?wExtendAtom@@YAGGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wExtendAtom(std::uint16_t p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69664U)));
    return target(p0, p1);
}

// RVA 0x69728; ?wFreeData@@YAXPEAXGH@Z; PDB internal.
inline void global_wFreeData(void* p0, std::uint16_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69728U)));
    target(p0, p1, p2);
}

// RVA 0x69790; ?wFreePokeData@@YAXPEAVDDE_CHANNEL@@H@Z; PDB internal.
inline void global_wFreePokeData(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69790U)));
    target(p0, p1);
}

// RVA 0x697FC; ?wGetExeNameAtom@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGetExeNameAtom(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x697FCU)));
    return target(p0);
}

// RVA 0x69894; ?wGlobalAddAtom@@YAGPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGlobalAddAtom(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69894U)));
    return target(p0);
}

// RVA 0x698B8; ?wGlobalAddAtomA@@YAGPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGlobalAddAtomA(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x698B8U)));
    return target(p0);
}

// RVA 0x698D8; ?wHandleCopy@@YAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wHandleCopy(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x698D8U)));
    return target(p0, p1);
}

// RVA 0x699B8; ?wHandleFromDdeData@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wHandleFromDdeData(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x699B8U)));
    return target(p0);
}

// RVA 0x69AC8; ?wInitiate@@YAHPEAVDDE_CHANNEL@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wInitiate(void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69AC8U)));
    return target(p0, p1, p2);
}

// RVA 0x69B2C; ?wIsOldServer@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wIsOldServer(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B2CU)));
    return target(p0);
}

// RVA 0x69C08; ?wNewHandle@@YAPEAXPEADK@Z; PDB internal.
[[nodiscard]] inline void* global_wNewHandle(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69C08U)));
    return target(p0, p1);
}

// RVA 0x69C8C; ?wNormalize@@YAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wNormalize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69C8CU)));
    return target(p0, p1);
}

// RVA 0x69DA4; ?wPreparePokeBlock@@YAPEAXPEAXGGH@Z; PDB internal.
[[nodiscard]] inline void* global_wPreparePokeBlock(void* p0, std::uint16_t p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69DA4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x69E84; ?wScanItemOptions@@YAJGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wScanItemOptions(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69E84U)));
    return target(p0, p1);
}

// RVA 0x69F58; ?wTransferHandle@@YAJPEAPEAX0G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wTransferHandle(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69F58U)));
    return target(p0, p1, p2);
}

// RVA 0x69FAC; ?wVerifyFormatEtc@@YAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wVerifyFormatEtc(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69FACU)));
    return target(p0);
}

// RVA 0x6A4A0; ?EnumObjects@COleItemContainerImpl@CDdeObject@@UEAAJKPEAPEAUIEnumUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_EnumObjects(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A4A0U)));
    return target(self, p0, p1);
}

// RVA 0x6A4C0; ?GetObjectW@COleItemContainerImpl@CDdeObject@@UEAAJPEAGKPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_GetObjectW(void* self, void* p0, std::uint32_t p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A4C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x6A720; ?ParseDisplayName@COleItemContainerImpl@CDdeObject@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A720U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6A840; ?Release@CDataObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDataObjectImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A840U)));
    return target(self);
}

// RVA 0x6A840; ?Release@COleItemContainerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleItemContainerImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A840U)));
    return target(self);
}

// RVA 0x6A840; ?Release@COleObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleObjectImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A840U)));
    return target(self);
}

// RVA 0x6A840; ?Release@CPersistStgImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPersistStgImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A840U)));
    return target(self);
}

// RVA 0x6A840; ?Release@CProxyManagerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CProxyManagerImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A840U)));
    return target(self);
}

// RVA 0x6A840; ?Release@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A840U)));
    return target(self);
}

// RVA 0x6A900; ?CreateServer@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@KPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_CreateServer(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A900U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6A9A0; ?Disconnect@CProxyManagerImpl@CDdeObject@@UEAAXXZ; PDB internal.
inline void CProxyManagerImpl_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A9A0U)));
    target(self);
}

// RVA 0x6AA90; ?EstablishIID@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_EstablishIID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AA90U)));
    return target(self, p0, p1);
}

// RVA 0x6AAF0; ?HandsOffStorage@CPersistStgImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AAF0U)));
    return target(self);
}

// RVA 0x6AB50; ?InitNew@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AB50U)));
    return target(self, p0);
}

// RVA 0x6AC40; ?IsConnected@CProxyManagerImpl@CDdeObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AC40U)));
    return target(self);
}

// RVA 0x6AC60; ?Load@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AC60U)));
    return target(self, p0);
}

// RVA 0x6AF00; ?LockConnection@CProxyManagerImpl@CDdeObject@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_LockConnection(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF00U)));
    return target(self, p0, p1);
}

// RVA 0x6AF80; ?QueryInterface@CDataObjectImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF80U)));
    return target(self, p0, p1);
}

// RVA 0x6AF80; ?QueryInterface@COleItemContainerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF80U)));
    return target(self, p0, p1);
}

// RVA 0x6AF80; ?QueryInterface@COleObjectImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF80U)));
    return target(self, p0, p1);
}

// RVA 0x6AF80; ?QueryInterface@CPersistStgImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF80U)));
    return target(self, p0, p1);
}

// RVA 0x6AF80; ?QueryInterface@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF80U)));
    return target(self, p0, p1);
}

// RVA 0x6AF80; ?QueryInterface@CRpcStubBufferImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF80U)));
    return target(self, p0, p1);
}

// RVA 0x6AFE0; ?Save@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AFE0U)));
    return target(self, p0, p1);
}

// RVA 0x6B060; ?SaveCompleted@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B060U)));
    return target(self, p0);
}

// RVA 0x6B110; ?wTerminateIsComing@@YAHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wTerminateIsComing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B110U)));
    return target(p0);
}

// RVA 0x6B170; ?AddRef@CDataObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDataObjectImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B170U)));
    return target(self);
}

// RVA 0x6B170; ?AddRef@COleItemContainerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleItemContainerImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B170U)));
    return target(self);
}

// RVA 0x6B170; ?AddRef@COleObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleObjectImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B170U)));
    return target(self);
}

// RVA 0x6B170; ?AddRef@CPersistStgImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPersistStgImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B170U)));
    return target(self);
}

// RVA 0x6B170; ?AddRef@CProxyManagerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CProxyManagerImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B170U)));
    return target(self);
}

// RVA 0x6B170; ?AddRef@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B170U)));
    return target(self);
}

// RVA 0x6B1B0; ?Convert20TargetDevice@@YAJPEBUtagDVTARGETDEVICE@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Convert20TargetDevice(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B1B0U)));
    return target(p0, p1);
}

// RVA 0x6B4B0; ?DAdvise@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B4B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6B650; ?DUnadvise@CDataObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B650U)));
    return target(self, p0);
}

// RVA 0x6B7C0; ?EnumDAdvise@CDataObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B7C0U)));
    return target(self, p0);
}

// RVA 0x6B820; ?EnumFormatEtc@CDataObjectImpl@CDdeObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B820U)));
    return target(self, p0, p1);
}

// RVA 0x6B840; ?GetCanonicalFormatEtc@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B840U)));
    return target(self, p0, p1);
}

// RVA 0x6B890; ?GetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B890U)));
    return target(self, p0, p1);
}

// RVA 0x6BA50; ?GetDataHere@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BA50U)));
    return target(self, p0, p1);
}

// RVA 0x6BB40; ?QueryGetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BB40U)));
    return target(self, p0);
}

// RVA 0x6BB70; ?RequestData@CDdeObject@@AEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_RequestData(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BB70U)));
    return target(self, p0);
}

// RVA 0x6BC20; ?SetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BC20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6BCF4; ?SetTargetDevice@CDdeObject@@AEAAJPEBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SetTargetDevice(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BCF4U)));
    return target(self, p0);
}

// RVA 0x6BDE0; ?Advise@COleObjectImpl@CDdeObject@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BDE0U)));
    return target(self, p0, p1);
}

// RVA 0x6BF00; ?Close@COleObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BF00U)));
    return target(self, p0);
}

// RVA 0x6C020; ?DoVerb@COleObjectImpl@CDdeObject@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C020U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6C220; ?EnumAdvise@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C220U)));
    return target(self, p0);
}

// RVA 0x6C280; ?GetClientSite@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C280U)));
    return target(self, p0);
}

// RVA 0x6C2D0; ?GetMiscStatus@COleObjectImpl@CDdeObject@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C2D0U)));
    return target(self, p0, p1);
}

// RVA 0x6C2E0; ?GetMoniker@COleObjectImpl@CDdeObject@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C2E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6C360; ?IsUpToDate@COleObjectImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C360U)));
    return target(self);
}

// RVA 0x6C380; ?SetClientSite@COleObjectImpl@CDdeObject@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C380U)));
    return target(self, p0);
}

// RVA 0x6C410; ?SetColorScheme@COleObjectImpl@CDdeObject@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C410U)));
    return target(self, p0);
}

// RVA 0x6C4E0; ?SetExtent@COleObjectImpl@CDdeObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C4E0U)));
    return target(self, p0, p1);
}

// RVA 0x6C5D0; ?SetHostNames@COleObjectImpl@CDdeObject@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C5D0U)));
    return target(self, p0, p1);
}

// RVA 0x6C7B0; ?Unadvise@COleObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C7B0U)));
    return target(self, p0);
}

// RVA 0x6C850; ?Update@COleObjectImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Update(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C850U)));
    return target(self);
}

// RVA 0x6CA60; ?SendReceive2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_SendReceive2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CA60U)));
    return target(self, p0, p1);
}

// RVA 0x6CAE8; ?Add@CDdeConnectionTable@@QEAAJKGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Add(void* self, std::uint32_t p0, std::uint16_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CAE8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6CBBC; ?Erase@CDdeConnectionTable@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Erase(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CBBCU)));
    return target(self);
}

// RVA 0x6CC0C; ?Lookup@CDdeConnectionTable@@QEAAJGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Lookup(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CC0CU)));
    return target(self, p0, p1);
}

// RVA 0x6CC7C; ?Subtract@CDdeConnectionTable@@QEAAJKPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Subtract(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CC7CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6CD2C; ?DispatchCall@@YAJPEAUtagDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DispatchCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CD2CU)));
    return target(p0);
}

// RVA 0x6CD8C; ?AddClient@@YAHPEAPEAXPEAX1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddClient(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CD8CU)));
    return target(p0, p1, p2);
}

// RVA 0x6D0BC; ?CreateInstance@CDDEServer@@AEAAJAEBU_GUID@@PEAGPEADPEAUIUnknown@@PEAPEAVCDefClient@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_CreateInstance(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D0BCU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6D1FC; ?DestroyInstance@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DestroyInstance(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D1FCU)));
    return target(self);
}

// RVA 0x6D260; ?FindClient@@YAPEAXPEAX0H@Z; PDB internal.
[[nodiscard]] inline void* global_FindClient(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D260U)));
    return target(p0, p1, p2);
}

// RVA 0x6D2F4; ?FreeSrvrMem@CDDEServer@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_FreeSrvrMem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D2F4U)));
    return target(self);
}

// RVA 0x6D3C0; ?GetBuffer2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetBuffer2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D3C0U)));
    return target(self, p0, p1);
}

// RVA 0x6D3C0; ?GetBuffer2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetBuffer2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D3C0U)));
    return target(self, p0, p1);
}

// RVA 0x6D470; ?Invoke@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Invoke(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D470U)));
    return target(self, p0, p1);
}

// RVA 0x6D470; ?Invoke@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_Invoke(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D470U)));
    return target(self, p0, p1);
}

// RVA 0x6D480; ?IsSingleServerInstance@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSingleServerInstance() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D480U)));
    return target();
}

// RVA 0x6D574; ?Lock@CDDEServer@@QEAAXHPEAUHWND__@@@Z; PDB internal.
inline void CDDEServer_Lock(void* self, std::int32_t p0, void* p1) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D574U)));
    target(self, p0, p1);
}

// RVA 0x6D650; ?MaybeCreateDocWindow@@YAJGGPEAUHWND__@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MaybeCreateDocWindow(std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D650U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6D8F0; ?QueryInterface@CDdeServerCallMgr@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D8F0U)));
    return target(self, p0, p1);
}

// RVA 0x6D9D4; ?QueryRevokeClassFactory@CDDEServer@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_QueryRevokeClassFactory(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D9D4U)));
    return target(self);
}

// RVA 0x6DA30; ?RequestDataStd@@YAJGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RequestDataStd(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DA30U)));
    return target(p0, p1);
}

// RVA 0x6DAEC; ?Revoke@CDDEServer@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_Revoke(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DAECU)));
    return target(self);
}

// RVA 0x6DC50; ?SendReceive2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_SendReceive2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DC50U)));
    return target(self, p0, p1);
}

// RVA 0x6DCCC; ?SendServerTerminateMsg@CDDEServer@@AEAAXXZ; PDB internal.
inline void CDDEServer_SendServerTerminateMsg(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DCCCU)));
    target(self);
}

// RVA 0x6DDEC; ?SetClientSite@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SetClientSite(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DDECU)));
    return target(self);
}

// RVA 0x6DE4C; ?SrvrExecute@CDDEServer@@QEAAJPEAUHWND__@@PEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_SrvrExecute(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DE4CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6E338; ?SrvrHandleIncomingCall@@YAJPEAVCDDEServer@@PEAUHWND__@@PEAX1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SrvrHandleIncomingCall(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E338U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6E410; ?TLSGetDdeServer@@YAPEAUHWND__@@XZ; PDB internal.
[[nodiscard]] inline void* global_TLSGetDdeServer() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E410U)));
    return target();
}

// RVA 0x6E458; ?ValidateSrvrClass@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateSrvrClass(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E458U)));
    return target(p0, p1);
}

// RVA 0x6E970; ?Create@CDefClient@@SAJPEAVCDDEServer@@PEAUIUnknown@@PEAGHHHPEAPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Create(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E970U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6EBA8; ?DoInitNew@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DoInitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EBA8U)));
    return target(self);
}

// RVA 0x6ED48; ?DocDispatchIncomingCall@@YAJPEAUtagDOCDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DocDispatchIncomingCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ED48U)));
    return target(p0);
}

// RVA 0x6EFA0; ?DocDoVerbItem@CDefClient@@QEAAJPEADGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocDoVerbItem(void* self, void* p0, std::uint16_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EFA0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6F0D4; ?DocExecute@CDefClient@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocExecute(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F0D4U)));
    return target(self, p0);
}

// RVA 0x6F338; ?DocHandleIncomingCall@@YAJPEAUtagDOCDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DocHandleIncomingCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F338U)));
    return target(p0);
}

// RVA 0x6F41C; ?DocShowItem@CDefClient@@QEAAJPEADH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocShowItem(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F41CU)));
    return target(self, p0, p1);
}

// RVA 0x6F4E4; ?FindDocObj@CDDEServer@@QEAAPEAVCDefClient@@PEAD@Z; PDB internal.
[[nodiscard]] inline void* CDDEServer_FindDocObj(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F4E4U)));
    return target(self, p0);
}

// RVA 0x6F544; ?FreeGDIdata@@YAHPEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreeGDIdata(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F544U)));
    return target(p0, p1);
}

// RVA 0x6F5B4; ?FreePokeData@@YAXPEAX@Z; PDB internal.
inline void global_FreePokeData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F5B4U)));
    target(p0);
}

// RVA 0x6F618; ?PostAckToClient@@YAHPEAUHWND__@@0GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PostAckToClient(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F618U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6F6AC; ?ReleaseObjPtrs@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_ReleaseObjPtrs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F6ACU)));
    return target(self);
}

// RVA 0x6F774; ?Revoke@CDefClient@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Revoke(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F774U)));
    return target(self, p0);
}

// RVA 0x6F7B4; ?SendExecuteAck@CDefClient@@QEAAXJ@Z; PDB internal.
inline void CDefClient_SendExecuteAck(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F7B4U)));
    target(self, p0);
}

// RVA 0x6FDE4; ?DestroyDdeSrvrWindow@@YAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DestroyDdeSrvrWindow(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FDE4U)));
    return target(p0, p1);
}

// RVA 0x6FEC0; ?IsRunningInThisTask@@YAJPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRunningInThisTask(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FEC0U)));
    return target(p0, p1);
}

// RVA 0x6FF7C; ?CLSIDFromAtom@@YAHGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CLSIDFromAtom(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FF7CU)));
    return target(p0, p1);
}

// RVA 0x70028; ?CLSIDFromAtomWithTreatAs@@YAJPEAGPEAU_GUID@@PEAW4CNVTYP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CLSIDFromAtomWithTreatAs(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70028U)));
    return target(p0, p1, p2);
}

// RVA 0x70110; ?CreateAnsiFromUnicode@@YAPEADPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CreateAnsiFromUnicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70110U)));
    return target(p0);
}

// RVA 0x701C8; ?CreateUnicodeFromAnsi@@YAPEAGPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_CreateUnicodeFromAnsi(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x701C8U)));
    return target(p0);
}

// RVA 0x70278; ?DuplicateAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_DuplicateAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70278U)));
    return target(p0);
}

// RVA 0x702E0; ?IsFile@@YAHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsFile(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x702E0U)));
    return target(p0, p1);
}

// RVA 0x70464; ?IsOleCommand@@YAHGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOleCommand(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70464U)));
    return target(p0, p1);
}

// RVA 0x704D4; ?IsWindowValid@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsWindowValid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x704D4U)));
    return target(p0);
}

// RVA 0x70504; ?MakeDataAtom@@YAGGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MakeDataAtom(std::uint16_t p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70504U)));
    return target(p0, p1);
}

// RVA 0x705BC; ?MakeGlobal@@YAPEAXPEAD@Z; PDB internal.
[[nodiscard]] inline void* global_MakeGlobal(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x705BCU)));
    return target(p0);
}

// RVA 0x706BC; ?ScanArg@@YAPEADPEAD@Z; PDB internal.
[[nodiscard]] inline void* global_ScanArg(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x706BCU)));
    return target(p0);
}

// RVA 0x7071C; ?ScanBoolArg@@YAPEADPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_ScanBoolArg(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7071CU)));
    return target(p0, p1);
}

// RVA 0x7079C; ?ScanCommand@@YAGPEADGPEAPEADPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ScanCommand(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7079CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x70870; ?ScanNumArg@@YAPEADPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_ScanNumArg(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70870U)));
    return target(p0, p1);
}

// RVA 0x708C4; ?UtilQueryProtocol@@YAHGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtilQueryProtocol(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x708C4U)));
    return target(p0, p1);
}

// RVA 0x709C0; ?wCompatibleClasses@@YAJGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCompatibleClasses(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x709C0U)));
    return target(p0, p1);
}

// RVA 0x70CC4; ?wFileBind@@YAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wFileBind(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70CC4U)));
    return target(p0, p1);
}

// RVA 0x70D94; ?DuplicateBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70D94U)));
    return target(p0);
}

// RVA 0x70EC8; ?DuplicateMetaFile@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateMetaFile(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70EC8U)));
    return target(p0);
}

// RVA 0x70F98; ?GetData@CDefClient@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70F98U)));
    return target(self, p0, p1);
}

// RVA 0x711F0; ?GetStdItemIndex@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetStdItemIndex(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x711F0U)));
    return target(p0);
}

// RVA 0x712C0; ?MakeDDEData@@YAHPEAXHPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MakeDDEData(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x712C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7140C; ?MakeItemData@@YAPEAXPEAUDDEPOKE@@PEAXG@Z; PDB internal.
[[nodiscard]] inline void* global_MakeItemData(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7140CU)));
    return target(p0, p1, p2);
}

// RVA 0x714D4; ?ScanItemOptions@@YAJPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScanItemOptions(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x714D4U)));
    return target(p0, p1);
}

// RVA 0x71554; ?wSetTymed@@YAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wSetTymed(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71554U)));
    return target(p0);
}

// RVA 0x71598; ?AdviseData@CDefClient@@QEAAJPEAUHWND__@@GPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_AdviseData(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71598U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x717F0; ?AdviseStdItems@CDefClient@@QEAAJPEAUHWND__@@GPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_AdviseStdItems(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x717F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x71868; ?AreNoClients@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AreNoClients(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71868U)));
    return target(p0);
}

// RVA 0x718D0; ?DeleteAdviseInfo@CDefClient@@QEAAXXZ; PDB internal.
inline void CDefClient_DeleteAdviseInfo(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x718D0U)));
    target(self);
}

// RVA 0x719AC; ?DeleteFromItemsList@CDefClient@@QEAAXPEAUHWND__@@@Z; PDB internal.
inline void CDefClient_DeleteFromItemsList(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x719ACU)));
    target(self, p0);
}

// RVA 0x71AF0; ?FindItem@CDefClient@@AEAAJPEAGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_FindItem(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71AF0U)));
    return target(self, p0, p1);
}

// RVA 0x71BB8; ?IsFormatAvailable@CDefClient@@AEAAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_IsFormatAvailable(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71BB8U)));
    return target(self, p0);
}

// RVA 0x71BF0; ?ItemCallBack@CDefClient@@AEAAJHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_ItemCallBack(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71BF0U)));
    return target(self, p0, p1);
}

// RVA 0x71D38; ?NoItemConnections@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_NoItemConnections(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71D38U)));
    return target(self);
}

// RVA 0x71DC8; ?PokeData@CDefClient@@QEAAJPEAUHWND__@@GPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_PokeData(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71DC8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x720F0; ?RegisterItem@CDefClient@@AEAAJPEAGPEAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_RegisterItem(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x720F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x72300; ?ReleaseAllItems@CDefClient@@QEAAXXZ; PDB internal.
inline void CDefClient_ReleaseAllItems(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72300U)));
    target(self);
}

// RVA 0x72340; ?RequestData@CDefClient@@QEAAJPEAUHWND__@@GGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_RequestData(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72340U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x72468; ?SearchItem@CDefClient@@AEAAPEAV1@PEAG@Z; PDB internal.
[[nodiscard]] inline void* CDefClient_SearchItem(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72468U)));
    return target(self, p0);
}

// RVA 0x724CC; ?UnAdviseData@CDefClient@@QEAAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_UnAdviseData(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x724CCU)));
    return target(self, p0, p1);
}

// RVA 0x72864; ?Convert10TargetDevice@@YAJPEAXPEAPEAUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Convert10TargetDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72864U)));
    return target(p0, p1);
}

// RVA 0x72B5C; ?FixWriteBug@@YAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixWriteBug(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72B5CU)));
    return target(p0, p1);
}

// RVA 0x72CC0; ?PokeStdItems@CDefClient@@QEAAJPEAUHWND__@@GPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_PokeStdItems(void* self, void* p0, std::uint16_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72CC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x72EB0; ?QueryInterface@CUnknownImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnknownImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72EB0U)));
    return target(self, p0, p1);
}

// RVA 0x72F80; ?Release@CUnknownImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72F80U)));
    return target(self);
}

// RVA 0x72FB4; ?SendDataMsg1@CDefClient@@AEAAHPEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SendDataMsg1(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72FB4U)));
    return target(self, p0, p1);
}

// RVA 0x73218; ?SendDataMsg@CDefClient@@AEAAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SendDataMsg(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73218U)));
    return target(self, p0);
}

// RVA 0x732C4; ?SendDevInfo@CDefClient@@AEAAXPEAUHWND__@@@Z; PDB internal.
inline void CDefClient_SendDevInfo(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x732C4U)));
    target(self, p0);
}

// RVA 0x73394; ?SendRenameMsgs@CDefClient@@AEAAXPEAX@Z; PDB internal.
inline void CDefClient_SendRenameMsgs(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73394U)));
    target(self, p0);
}

// RVA 0x734E0; ?SendTerminateMsg@CDefClient@@AEAAXXZ; PDB internal.
inline void CDefClient_SendTerminateMsg(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x734E0U)));
    target(self);
}

// RVA 0x735C8; ?SetStdInfo@CDefClient@@AEAAJPEAUHWND__@@PEAGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SetStdInfo(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x735C8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x73700; ?Terminate@CDefClient@@QEAAJPEAUHWND__@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Terminate(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73700U)));
    return target(self, p0, p1);
}

// RVA 0x7379C; ?TerminateNonRenameClients@CDefClient@@AEAAXPEAV1@@Z; PDB internal.
inline void CDefClient_TerminateNonRenameClients(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7379CU)));
    target(self, p0);
}

// RVA 0x73954; ?DoOle20UnAdviseAll@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DoOle20UnAdviseAll(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73954U)));
    return target(self);
}

// RVA 0x739F0; ?OnClose@CAdviseSinkImpl@CDefClient@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x739F0U)));
    target(self);
}

// RVA 0x73BB0; ?OnDataChange@CAdviseSinkImpl@CDefClient@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73BB0U)));
    target(self, p0, p1);
}

// RVA 0x73BD0; ?OnRename@CAdviseSinkImpl@CDefClient@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73BD0U)));
    target(self, p0);
}

// RVA 0x73C20; ?OnSave@CAdviseSinkImpl@CDefClient@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73C20U)));
    target(self);
}

// RVA 0x73C50; ?QueryInterface@CAdviseSinkImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdviseSinkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73C50U)));
    return target(self, p0, p1);
}

// RVA 0x73C50; ?QueryInterface@COleClientSiteImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73C50U)));
    return target(self, p0, p1);
}

// RVA 0x73CB0; ?AddRef@CAdviseSinkImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73CB0U)));
    return target(self);
}

// RVA 0x73CB0; ?AddRef@COleClientSiteImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleClientSiteImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73CB0U)));
    return target(self);
}

// RVA 0x73CF0; ?GetMoniker@COleClientSiteImpl@CDefClient@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73CF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x73D20; ?Release@CAdviseSinkImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73D20U)));
    return target(self);
}

// RVA 0x73D20; ?Release@COleClientSiteImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleClientSiteImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73D20U)));
    return target(self);
}

// RVA 0x73D60; ?SaveObject@COleClientSiteImpl@CDefClient@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_SaveObject(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73D60U)));
    return target(self);
}

// RVA 0x73EB0; ?Clone@CEnumSTATDATA@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73EB0U)));
    return target(self, p0);
}

// RVA 0x73F20; ?EnumAdvise@CDAHolder@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73F20U)));
    return target(self, p0);
}

// RVA 0x73FC0; ?Next@CEnumSTATDATA@@UEAAJKPEAUtagSTATDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73FC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x74050; ?QueryInterface@CDAHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74050U)));
    return target(self, p0, p1);
}

// RVA 0x740D0; ?QueryInterface@CEnumSTATDATA@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x740D0U)));
    return target(self, p0, p1);
}

// RVA 0x74150; ?Release@CEnumSTATDATA@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumSTATDATA_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74150U)));
    return target(self);
}

// RVA 0x74170; ?Skip@CEnumSTATDATA@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74170U)));
    return target(self, p0);
}

// RVA 0x741D0; ?QueryInterface@COAHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x741D0U)));
    return target(self, p0, p1);
}

// RVA 0x74270; ?SendOnClose@COAHolder@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnClose(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74270U)));
    return target(self);
}

// RVA 0x74334; ?SendOnLinkSrcChange@COAHolder@@QEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnLinkSrcChange(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74334U)));
    return target(self, p0);
}

// RVA 0x74460; ?SendOnRename@COAHolder@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnRename(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74460U)));
    return target(self, p0);
}

// RVA 0x74540; ?SendOnSave@COAHolder@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnSave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74540U)));
    return target(self);
}

// RVA 0x74604; ?EnsureCLSIDIsRegistered@@YAXAEBU_GUID@@PEAUIStorage@@@Z; PDB internal.
inline void global_EnsureCLSIDIsRegistered(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74604U)));
    target(p0, p1);
}

// RVA 0x746B4; ?wClearRelativeMoniker@@YAXPEAUIUnknown@@0@Z; PDB internal.
inline void global_wClearRelativeMoniker(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x746B4U)));
    target(p0, p1);
}

// RVA 0x74888; ?wCreateFromDataEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateFromDataEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74888U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x74BF0; ?wCreateFromFileEx@@YAJPEAUIMoniker@@PEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@3PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateFromFileEx(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74BF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x74D0C; ?wCreateLinkEx@@YAJPEAUIMoniker@@AEBU_GUID@@PEAUIDataObject@@1KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@3PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateLinkEx(void* p0, const void* p1, void* p2, const void* p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74D0CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x75134; ?wCreatePackageEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@HPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreatePackageEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, std::int32_t p11, void* p12) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75134U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x753AC; ?wDoLockUnlock@@YAXPEAUIUnknown@@@Z; PDB internal.
inline void global_wDoLockUnlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x753ACU)));
    target(p0);
}

// RVA 0x75450; ?wDoUpdate@@YAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wDoUpdate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75450U)));
    return target(p0);
}

// RVA 0x754D8; ?wGetEnumFormatEtc@@YAJPEAUIDataObject@@KPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetEnumFormatEtc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x754D8U)));
    return target(p0, p1, p2);
}

// RVA 0x755D8; ?wGetMonikerAndClassFromFile@@YAJPEBGHPEAPEAUIMoniker@@PEAHPEAU_GUID@@PEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetMonikerAndClassFromFile(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755D8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x757C8; ?wGetMonikerAndClassFromObject@@YAJPEAUIDataObject@@PEAPEAUIMoniker@@PEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetMonikerAndClassFromObject(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x757C8U)));
    return target(p0, p1, p2);
}

// RVA 0x758C0; ?wInitializeCacheEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wInitializeCacheEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x758C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x75C70; ?wLoadAndInitObjectEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wLoadAndInitObjectEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75C70U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x75DA4; ?wNeedToPackage@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wNeedToPackage(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75DA4U)));
    return target(p0);
}

// RVA 0x75FB0; ?wQueryEmbedFormats@@YAGPEAUIDataObject@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wQueryEmbedFormats(void* p0, void* p1) {
    using Fn = std::uint16_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75FB0U)));
    return target(p0, p1);
}

// RVA 0x761B4; ?wQueryFormatSupport@@YAJPEAXKPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wQueryFormatSupport(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x761B4U)));
    return target(p0, p1, p2);
}

// RVA 0x76250; ?wQueryLinkFormats@@YAGPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wQueryLinkFormats(void* p0) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76250U)));
    return target(p0);
}

// RVA 0x763AC; ?wQueryUseCustomLink@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wQueryUseCustomLink(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x763ACU)));
    return target(p0);
}

// RVA 0x76418; ?wSaveObjectWithoutCommit@@YAJPEAUIUnknown@@PEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wSaveObjectWithoutCommit(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76418U)));
    return target(p0, p1, p2);
}

// RVA 0x76518; ?wStuffIconOfFileEx@@YAJPEBGHKKPEAUtagFORMATETC@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStuffIconOfFileEx(const void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76518U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x76674; ?wValidateCreateParams@@YAJKKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@0PEAUIOleClientSite@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateCreateParams(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76674U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x767B0; ?wValidateFormatEtcEx@@YAJKPEAKPEAUtagFORMATETC@@1PEAPEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateFormatEtcEx(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x767B0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x77C18; ?BmDuplicate@@YAPEAUHBITMAP__@@PEAU1@PEAKPEAUtagBITMAP@@@Z; PDB internal.
[[nodiscard]] inline void* global_BmDuplicate(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77C18U)));
    return target(p0, p1, p2);
}

// RVA 0x785E0; ?GetUNICODEProgID@@YAJPEAVCompObjStmData@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUNICODEProgID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x785E0U)));
    return target(p0, p1);
}

// RVA 0x78730; ?AddRef@CAdviseSinkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78730U)));
    return target(self);
}

// RVA 0x78770; ?AddRef@CCacheDataImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheDataImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78770U)));
    return target(self);
}

// RVA 0x787C0; ?AddRef@CCacheUnkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheUnkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x787C0U)));
    return target(self);
}

// RVA 0x787F8; ?DeleteAllItems@?$CArray@VCCacheNode@@@@QEAAXXZ; PDB internal.
inline void CArray_class_CCacheNode__DeleteAllItems(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x787F8U)));
    target(self);
}

// RVA 0x788B0; ?DeleteItem@?$CArray@VCCacheNode@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__DeleteItem(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x788B0U)));
    return target(self, p0);
}

// RVA 0x789B0; ?DiscardCache@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_DiscardCache(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x789B0U)));
    return target(self, p0);
}

// RVA 0x78AC0; ?EnumCache@COleCache@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_EnumCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78AC0U)));
    return target(self, p0);
}

// RVA 0x78B30; ?EnumFormatEtc@CCacheDataImpl@COleCache@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78B30U)));
    return target(self, p0, p1);
}

// RVA 0x78BB0; ?Freeze@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_Freeze(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78BB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x78D10; ?GetCanonicalFormatEtc@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78D10U)));
    return target(self, p0, p1);
}

// RVA 0x78D40; ?GetClassID@COleCache@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78D40U)));
    return target(self, p0);
}

// RVA 0x78DA0; ?GetColorSet@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetColorSet(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78DA0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x78E50; ?GetDataHere@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78E50U)));
    return target(self, p0, p1);
}

// RVA 0x78F80; ?HandsOffStorage@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78F80U)));
    return target(self);
}

// RVA 0x79040; ?InitCache@COleCache@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_InitCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79040U)));
    return target(self, p0);
}

// RVA 0x790B4; ?Load@COleCache@@QEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Load_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x790B4U)));
    return target(self, p0, p1);
}

// RVA 0x79170; ?LoadTOC@COleCache@@AEAAJPEAUIStream@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_LoadTOC(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79170U)));
    return target(self, p0, p1);
}

// RVA 0x793B0; ?OnClose@CAdviseSinkImpl@COleCache@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnClose_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x793B0U)));
    target(self);
}

// RVA 0x793B0; ?OnSave@CAdviseSinkImpl@COleCache@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnSave_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x793B0U)));
    target(self);
}

// RVA 0x793B0; ?OnViewChange@CAdviseSinkImpl@COleCache@@UEAAXKJ@Z; PDB internal.
inline void CAdviseSinkImpl_OnViewChange_2(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x793B0U)));
    target(self, p0, p1);
}

// RVA 0x793C0; ?OnCrash@COleCache@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnCrash(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x793C0U)));
    return target(self);
}

// RVA 0x794B0; ?OnDataChange@CAdviseSinkImpl@COleCache@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnDataChange_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x794B0U)));
    target(self, p0, p1);
}

// RVA 0x79550; ?OnRename@CAdviseSinkImpl@COleCache@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnRename_2(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79550U)));
    target(self, p0);
}

// RVA 0x79580; ?OnRun@COleCache@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnRun(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79580U)));
    return target(self, p0);
}

// RVA 0x79660; ?OnStop@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnStop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79660U)));
    return target(self);
}

// RVA 0x79720; ?QueryGetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79720U)));
    return target(self, p0);
}

// RVA 0x79810; ?QueryInterface@CAdviseSinkImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdviseSinkImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79810U)));
    return target(self, p0, p1);
}

// RVA 0x798C0; ?QueryInterface@CCacheDataImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x798C0U)));
    return target(self, p0, p1);
}

// RVA 0x79930; ?QueryInterface@CCacheViewImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79930U)));
    return target(self, p0, p1);
}

// RVA 0x799A0; ?Release@CAdviseSinkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x799A0U)));
    return target(self);
}

// RVA 0x799E0; ?Release@CCacheDataImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheDataImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x799E0U)));
    return target(self);
}

// RVA 0x79A30; ?SetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79A30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x79AAC; ?ShiftToEnd@?$CArray@VCCacheNode@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__ShiftToEnd(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79AACU)));
    return target(self, p0);
}

// RVA 0x79B50; ?Uncache@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Uncache(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79B50U)));
    return target(self, p0);
}

// RVA 0x79BD0; ?Unfreeze@CCacheViewImpl@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_Unfreeze(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79BD0U)));
    return target(self, p0);
}

// RVA 0x79CF0; ?UpdateCache@COleCache@@UEAAJPEAUIDataObject@@KPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_UpdateCache(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79CF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x79F88; ?CreateAndLoadPresObj@CCacheNode@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_CreateAndLoadPresObj(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79F88U)));
    return target(self, p0);
}

// RVA 0x7A18C; ?DiscardPresentation@CCacheNode@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_DiscardPresentation(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A18CU)));
    return target(self, p0);
}

// RVA 0x7A340; ?GetColorSet@CCacheNode@@QEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A340U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7A3C8; ?GetDataHere@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A3C8U)));
    return target(self, p0, p1);
}

// RVA 0x7A43C; ?GetStm@CCacheNode@@QEAAPEAUIStream@@HK@Z; PDB internal.
[[nodiscard]] inline void* CCacheNode_GetStm(void* self, std::int32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A43CU)));
    return target(self, p0, p1);
}

// RVA 0x7A56C; ?Load@CCacheNode@@QEAAJPEAUIStream@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Load(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A56CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x7A76C; ?LoadTOCEntry@CCacheNode@@QEAAJPEAUIStream@@AEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_LoadTOCEntry(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A76CU)));
    return target(self, p0, p1);
}

// RVA 0x7A8F0; ?QueryFormatSupport@CCacheNode@@AEAAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_QueryFormatSupport(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A8F0U)));
    return target(self, p0);
}

// RVA 0x7A9DC; ?SaveTOCEntry@CCacheNode@@QEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SaveTOCEntry(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A9DCU)));
    return target(self, p0, p1);
}

// RVA 0x7AB88; ?SetupAdviseConnection@CCacheNode@@QEAAJPEAUIDataObject@@PEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetupAdviseConnection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AB88U)));
    return target(self, p0, p1);
}

// RVA 0x7ACD4; ?TearDownAdviseConnection@CCacheNode@@QEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_TearDownAdviseConnection(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ACD4U)));
    return target(self, p0);
}

// RVA 0x7AD38; ?Unfreeze@CCacheNode@@QEAAJAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Unfreeze(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AD38U)));
    return target(self, p0);
}

// RVA 0x7AE04; ?Update@CCacheNode@@QEAAJPEAUIDataObject@@KAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Update(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AE04U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7AF48; ?wGetData@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetData(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AF48U)));
    return target(p0, p1, p2);
}

// RVA 0x7B5E8; ??4CStatData@@QEAAAEBV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline const void* CStatData_operator(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B5E8U)));
    return target(self, p0);
}

// RVA 0x7B72C; ?AddItem@?$CArray@VCFormatEtc@@@@QEAAKAEBVCFormatEtc@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CFormatEtc__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B72CU)));
    return target(self, p0);
}

// RVA 0x7B9E4; ?AddItem@?$CArray@VCStatData@@@@QEAAKAEBVCStatData@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CStatData__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B9E4U)));
    return target(self, p0);
}

// RVA 0x7BC80; ?AddRef@CEnumFormatEtc@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtc_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BC80U)));
    return target(self);
}

// RVA 0x7BC80; ?AddRef@CEnumStatData@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumStatData_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BC80U)));
    return target(self);
}

// RVA 0x7BCC0; ?Clone@CEnumFormatEtc@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BCC0U)));
    return target(self, p0);
}

// RVA 0x7BD60; ?Clone@CEnumStatData@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BD60U)));
    return target(self, p0);
}

// RVA 0x7BDF8; ?CreateEnumFormatEtc@CEnumFormatEtc@@SAPEAUIEnumFORMATETC@@PEAV?$CArray@VCCacheNode@@@@@Z; PDB internal.
[[nodiscard]] inline void* CEnumFormatEtc_CreateEnumFormatEtc(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BDF8U)));
    return target(p0);
}

// RVA 0x7BE74; ?CreateEnumStatData@CEnumStatData@@SAPEAUIEnumSTATDATA@@PEAV?$CArray@VCCacheNode@@@@@Z; PDB internal.
[[nodiscard]] inline void* CEnumStatData_CreateEnumStatData(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BE74U)));
    return target(p0);
}

// RVA 0x7BEF0; ?GetItem@?$CArray@VCFormatEtc@@@@QEAAPEAVCFormatEtc@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CFormatEtc__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BEF0U)));
    return target(self, p0);
}

// RVA 0x7BF1C; ?GetItem@?$CArray@VCStatData@@@@QEAAPEAVCStatData@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CStatData__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BF1CU)));
    return target(self, p0);
}

// RVA 0x7BF4C; ?GetNext@?$CArray@VCFormatEtc@@@@QEAAPEAVCFormatEtc@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CFormatEtc__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BF4CU)));
    return target(self, p0);
}

// RVA 0x7BFCC; ?GetNext@?$CArray@VCStatData@@@@QEAAPEAVCStatData@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CStatData__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BFCCU)));
    return target(self, p0);
}

// RVA 0x7C050; ?Next@CEnumFormatEtc@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C050U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C140; ?Next@CEnumStatData@@UEAAJKPEAUtagSTATDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C140U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C280; ?QueryInterface@CEnumFormatEtc@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C280U)));
    return target(self, p0, p1);
}

// RVA 0x7C330; ?QueryInterface@CEnumStatData@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C330U)));
    return target(self, p0, p1);
}

// RVA 0x7C3D4; ?Release@?$CArray@VCFormatEtc@@@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CFormatEtc__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C3D4U)));
    return target(self);
}

// RVA 0x7C420; ?Release@?$CArray@VCStatData@@@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CStatData__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C420U)));
    return target(self);
}

// RVA 0x7C470; ?Release@CEnumFormatEtc@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtc_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C470U)));
    return target(self);
}

// RVA 0x7C4B0; ?Release@CEnumStatData@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumStatData_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C4B0U)));
    return target(self);
}

// RVA 0x7C4F0; ?Reset@CEnumFormatEtc@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C4F0U)));
    return target(self);
}

// RVA 0x7C4F0; ?Reset@CEnumStatData@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C4F0U)));
    return target(self);
}

// RVA 0x7C520; ?Skip@CEnumFormatEtc@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C520U)));
    return target(self, p0);
}

// RVA 0x7C5A0; ?Skip@CEnumStatData@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C5A0U)));
    return target(self, p0);
}

// RVA 0x7C66C; ??$Initialize@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Initialize_struct_IDataObject(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C66CU)));
    return target(self, p0);
}

// RVA 0x7C814; ??$Register@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IDataObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C814U)));
    return target(self, p0);
}

// RVA 0x7CFF8; ?CreateClipDataObjectFromPersistedData@@YAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateClipDataObjectFromPersistedData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CFF8U)));
    return target(p0, p1);
}

// RVA 0x7D080; ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z; PDB internal.
inline void HStringReference_CreateReference(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D080U)));
    target(self, p0, p1, p2);
}

// RVA 0x7D0D0; ?DisconnectObject@FtmBase@WRL@Microsoft@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D0D0U)));
    return target(self, p0);
}

// RVA 0x7D120; ?EnumFormatEtc@CClipClientDataWrapper@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D120U)));
    return target(self, p0, p1);
}

// RVA 0x7D1C8; ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z; PDB internal.
[[nodiscard]] inline bool ResourceString_FindAndSize(void* p0, std::uint32_t p1, std::uint16_t p2, const void* p3, void* p4) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D1C8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7D29C; ?FlushTextViaGetData@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushTextViaGetData(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D29CU)));
    target(p0, p1);
}

// RVA 0x7D324; ?FlushViaGetData@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushViaGetData(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D324U)));
    target(p0, p1);
}

// RVA 0x7D448; ?FlushViaUser32Render@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushViaUser32Render(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D448U)));
    target(p0, p1);
}

// RVA 0x7D5B0; ?GetCanonicalFormatEtc@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D5B0U)));
    return target(self, p0, p1);
}

// RVA 0x7D6CC; ?GetCopiedFormatEtcDataArraySize@@YAJPEAUFORMATETCDATAARRAY@@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCopiedFormatEtcDataArraySize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D6CCU)));
    return target(p0, p1);
}

// RVA 0x7D820; ?GetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D820U)));
    return target(self, p0, p1);
}

// RVA 0x7DACC; ?GetDataFromStorage@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@PEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataFromStorage(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DACCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7DCB8; ?GetDataFromStream@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@PEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataFromStream(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DCB8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7DF00; ?GetDataHere@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DF00U)));
    return target(self, p0, p1);
}

// RVA 0x7DFE4; ?GetDataInfo@@YAJPEAUIDataObject@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DFE4U)));
    return target(p0, p1);
}

// RVA 0x7E5E0; ?GetInnerDataObject@CClipClientDataWrapper@@UEAAJPEAPEAUIDataObject@@PEAPEAUIClipboardTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetInnerDataObject(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E5E0U)));
    return target(self, p0, p1);
}

// RVA 0x7E7C0; ?GetMarshalSizeMax@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E7C0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7E850; ?GetNative@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetNative(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E850U)));
    return target(p0, p1);
}

// RVA 0x7EA50; ?GetObjectLink@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetObjectLink(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EA50U)));
    return target(p0, p1);
}

// RVA 0x7EE1C; ?GetOwnerLink@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOwnerLink(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EE1CU)));
    return target(p0, p1);
}

// RVA 0x7F014; ?GetPrintableFormat@@YAJGPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPrintableFormat(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F014U)));
    return target(p0, p1);
}

// RVA 0x7F340; ?GetUnmarshalClass@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAU4@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F340U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7F3D0; ?HandleFromHandle@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleFromHandle(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F3D0U)));
    return target(p0, p1, p2);
}

// RVA 0x7F4A0; ?IsInitialized@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEBA_NXZ; PDB internal.
[[nodiscard]] inline bool GitPtrImpl_class_Windows__Internal__GitPtr__IsInitialized(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F4A0U)));
    return target(self);
}

// RVA 0x7F4B0; ?LoadPersistedDataObjectFromHGlobal@@YAJPEAXPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadPersistedDataObjectFromHGlobal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F4B0U)));
    return target(p0, p1);
}

// RVA 0x7F810; ?MapCFToFormatetc@@YAJPEAUHWND__@@IPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapCFToFormatetc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F810U)));
    return target(p0, p1, p2);
}

// RVA 0x7F8B0; ?MarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F8B0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7F940; ?OleSetClipboardInternal@@YAJPEAUIDataObject@@0PEAPEAXPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleSetClipboardInternal(void* p0, void* p1, void* p2, const void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F940U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7FA04; ?PersistDataObjectToHGlobal@@YAPEAXPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline void* global_PersistDataObjectToHGlobal(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FA04U)));
    return target(p0);
}

// RVA 0x7FAC0; ?QueryGetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FAC0U)));
    return target(self, p0);
}

// RVA 0x7FB10; ?QueryInterface@CClipClientDataWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB10U)));
    return target(self, p0, p1);
}

// RVA 0x7FCD0; ?Release@CClipClientDataWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipClientDataWrapper_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FCD0U)));
    return target(self);
}

// RVA 0x7FD30; ?ReleaseMarshalData@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FD30U)));
    return target(self, p0);
}

// RVA 0x7FD80; ?RenderCurrentFormat@@YAJPEAUHWND__@@IPEAUtagSTGMEDIUM@@PEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderCurrentFormat(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FD80U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7FE30; ?RenderFormat@@YAJPEAUHWND__@@IPEAUIDataObject@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderFormat(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FE30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x80230; ?SetClipboardDataObject@@YAJPEAUHWND__@@PEAUIDataObject@@1PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardDataObject(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80230U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x803DC; ?SetClipboardFormats@@YAJPEAUHWND__@@PEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardFormats(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x803DCU)));
    return target(p0, p1);
}

// RVA 0x80AA0; ?SetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80AA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80F60; ?UnmarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80F60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x810CC; ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____EnsureCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x810CCU)));
    target(self);
}

// RVA 0x81134; ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81134U)));
    target(self);
}

// RVA 0x81B1C; ??$?0$0CO@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0CO@G@Z; PDB internal.
inline void HStringReference_ctor_46(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81B1CU)));
    target(self, p0);
}

// RVA 0x81B74; ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z; PDB internal.
inline void AutoValue_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__0a878847daa05db0(void* self, const void* p0, void* p1) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81B74U)));
    target(self, p0, p1);
}

// RVA 0x81C08; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_1__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_8c28bfb1883e6e53(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81C08U)));
    return target(p0, p1, p2);
}

// RVA 0x81CD0; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_1__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_4929f5f143ba37ad(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81CD0U)));
    return target(p0, p1, p2);
}

// RVA 0x81D84; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_1__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_da02556be1b7cd80(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81D84U)));
    return target(p0, p1, p2);
}

// RVA 0x81E38; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_e1bd3a44441c48db(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81E38U)));
    return target(p0, p1, p2);
}

// RVA 0x81F18; ??$Do@V<lambda_64b3c133b1496a83a5ca03d0e407f8a6>@@V<lambda_ab6b6e5ae267ceb76e0259969d86d157>@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV<lambda_64b3c133b1496a83a5ca03d0e407f8a6>@@AEBV<lambda_ab6b6e5ae267ceb76e0259969d86d157>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t InvalidationChecker_class_Windows__Foundation__Collections__Internal__Vector_st_1422698719d06a09(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81F18U)));
    return target(self, p0, p1, p2);
}

// RVA 0x81FC8; ??$Initialize@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Initialize_struct_IDataObject_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81FC8U)));
    return target(self, p0);
}

// RVA 0x82184; ??$Make@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@5678@@Z; PDB internal.
[[nodiscard]] inline void* Details_Make_class_Windows__Foundation__Collections__Internal__Vector_struct_HS_8c6baff7b6ed76e3(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82184U)));
    return target(self, p0, p1);
}

// RVA 0x82320; ??$Register@UIClipboardBrokerInternal@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIClipboardBrokerInternal@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IClipboardBrokerInternal(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82320U)));
    return target(self, p0);
}

// RVA 0x82388; ??$Register@UIDropTarget@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIDropTarget@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IDropTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82388U)));
    return target(self, p0);
}

// RVA 0x82688; ??$_Cleanup@I@Detail@Collections@Foundation@Windows@@YAXPEAPEAUHSTRING__@@I@Z; PDB internal.
inline void Detail__Cleanup_unsigned_int(void* self, void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82688U)));
    target(self, p0, p1);
}

// RVA 0x826C4; ??$_DoWithInvalidationCheck@V<lambda_1cb8cfc46162e77e322fb538c626e947>@@V<lambda_d60cbe68a99142d6bfb2c59745ec8ebf>@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_1cb8cfc46162e77e322fb538c626e947>@@AEBV<lambda_d60cbe68a99142d6bfb2c59745ec8ebf>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_f50d3775ff041df3(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x826C4U)));
    return target(self, p0, p1);
}

// RVA 0x82760; ??$_DoWithInvalidationCheck@V<lambda_1e27ae15a4d5e4e1b5064bee53045000>@@V<lambda_7f7ac9e8e5fe168aaab43b01ddc93d8e>@@@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_1e27ae15a4d5e4e1b5064bee53045000>@@AEBV<lambda_7f7ac9e8e5fe168aaab43b01ddc93d8e>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__6b046c97d80390f1(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(self, p0, p1);
}

// RVA 0x827FC; ??$_DoWithInvalidationCheck@V<lambda_adcf77fed4cd5e091de54a2e7f51401d>@@V<lambda_cb8e9f4175a9d0c4f021efeed632ee7d>@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_adcf77fed4cd5e091de54a2e7f51401d>@@AEBV<lambda_cb8e9f4175a9d0c4f021efeed632ee7d>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_529c1773d52bd326(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x827FCU)));
    return target(self, p0, p1);
}

// RVA 0x82898; ??$_IteratorGetMany@U?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUHSTRING__@@$00@123@IPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__IteratorGetMany_struct_Windows__Foundation__Collections__IIterator_impl_5027a027c26727c7(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82898U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x82978; ??$_VectorGetMany@U?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUHSTRING__@@$00@123@IIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__VectorGetMany_struct_Windows__Foundation__Collections__IVectorView_impl_aa12f3211315c774(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82978U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x82978; ??$_VectorGetMany@U?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUHSTRING__@@$00@123@IIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__VectorGetMany_struct_Windows__Foundation__Collections__IVector_impl_str_9e5d573d7d0a5e83(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82978U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x82A74; ??$_VectorReplaceAll@U?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUHSTRING__@@$00@123@IPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__VectorReplaceAll_struct_Windows__Foundation__Collections__IVector_impl__6acdd344e2363205(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82A74U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83A80; ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_c8cd52fb48a9fb4b(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83A80U)));
    return target(self);
}

// RVA 0x83A80; ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_94168d8325cee5f6(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83A80U)));
    return target(self);
}

// RVA 0x83A80; ?AddRef@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_16b33102cd7d2853(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83A80U)));
    return target(self);
}

// RVA 0x83A80; ?AddRef@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_a2322e945eb51a4b(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83A80U)));
    return target(self);
}

// RVA 0x83AD0; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_8126204e04213d47(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83AD0U)));
    return target(self);
}

// RVA 0x83AD0; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_ad927525fe64b798(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83AD0U)));
    return target(self);
}

// RVA 0x83AE0; ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_37ab3d030ea85031(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83AE0U)));
    return target(self);
}

// RVA 0x83AE0; ?AddRef@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__0dd4d02c84aaac32(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83AE0U)));
    return target(self);
}

// RVA 0x83B30; ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_57336300473fbb1f(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83B30U)));
    return target(self, p0);
}

// RVA 0x83B44; ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___struct_Microsoft__affaace895e1be66(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83B44U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83BA4; ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_CanCastTo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83BA4U)));
    return target(self, p0, p1);
}

// RVA 0x83C00; ?CleanupClipboardThreadpoolWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z; PDB internal.
inline void global_CleanupClipboardThreadpoolWorker(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83C00U)));
    target(p0, p1, p2, p3);
}

// RVA 0x83CA0; ?Clear@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_cdcc2e0c1af28a48(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83CA0U)));
    return target(self);
}

// RVA 0x83D80; ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* Details_CreateWeakReference(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83D80U)));
    return target(self, p0);
}

// RVA 0x83DE0; ?Destroy@StringLifetimeTraits@XWinRT@@SAXPEAPEAUHSTRING__@@@Z; PDB internal.
inline void StringLifetimeTraits_Destroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83DE0U)));
    target(p0);
}

// RVA 0x83E10; ?DragDropBroker_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DragDropBroker_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E10U)));
    return target(p0, p1, p2);
}

// RVA 0x83E98; ?EnsureCallerIsWindowOwner@CDragDropBroker@@AEAAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_EnsureCallerIsWindowOwner(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E98U)));
    return target(self, p0);
}

// RVA 0x83F40; ?First@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUHSTRING__@@@345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_4b89ddba97331bfb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83F40U)));
    return target(self, p0);
}

// RVA 0x83F90; ?First@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUHSTRING__@@@345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_1522122d0c631cf3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83F90U)));
    return target(self, p0);
}

// RVA 0x84020; ?FlushClipboard@CClipboardBroker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_FlushClipboard(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84020U)));
    return target(self);
}

// RVA 0x84110; ?FlushClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_FlushClipboard(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84110U)));
    return target(self);
}

// RVA 0x84150; ?GetAt@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_14bd3f1b8d245ef4(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84150U)));
    return target(self, p0, p1);
}

// RVA 0x841A0; ?GetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_ce536cc75a637bdc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x841A0U)));
    return target(self, p0, p1);
}

// RVA 0x84250; ?GetClipboard@CClipboardBroker@@UEAAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetClipboard(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84250U)));
    return target(self, p0, p1);
}

// RVA 0x84370; ?GetClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetClipboard(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84370U)));
    return target(self, p0, p1);
}

// RVA 0x843D0; ?GetClipboardEnterpriseId@CClipboardBroker@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetClipboardEnterpriseId(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x843D0U)));
    return target(self, p0);
}

// RVA 0x844E0; ?GetClipboardEnterpriseId@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetClipboardEnterpriseId(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x844E0U)));
    return target(self, p0);
}

// RVA 0x84528; ?GetDragDropHostCLSID@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDragDropHostCLSID(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84528U)));
    return target(p0);
}

// RVA 0x84630; ?GetExternalReference@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetExternalReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84630U)));
    return target(self, p0);
}

// RVA 0x84670; ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d0887b8b3db56f24(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84670U)));
    return target(self, p0, p1);
}

// RVA 0x84670; ?GetIids@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__078ffebe169484b5(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84670U)));
    return target(self, p0, p1);
}

// RVA 0x846E0; ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_104ea43693477f61(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x846E0U)));
    return target(self, p0, p1);
}

// RVA 0x846E0; ?GetIids@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_05e7fb97ebaed17a(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x846E0U)));
    return target(self, p0, p1);
}

// RVA 0x84760; ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_996398fc607a53c2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84760U)));
    return target(self, p0, p1);
}

// RVA 0x84760; ?GetIids@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_0ae3be1cd56000c2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84760U)));
    return target(self, p0, p1);
}

// RVA 0x847E0; ?GetMany@?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t IIterator_impl_struct_HSTRING_____1__GetMany(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x847E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x847F0; ?GetMany@?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t IVectorView_impl_struct_HSTRING_____1__GetMany(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x847F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x847F0; ?GetMany@?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t IVector_impl_struct_HSTRING_____1__GetMany(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x847F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x84800; ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__ed7798dcd43107f5(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84800U)));
    return target(self, p0, p1, p2);
}

// RVA 0x848F0; ?GetMany@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_eae97db6a888b0d6(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x848F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x849F0; ?GetMany@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_fb15a03f8ffbdb6e(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x849F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x84BA0; ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d63cde51afa12510(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84BA0U)));
    return target(self, p0);
}

// RVA 0x84BA0; ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_0fc7f528074e4782(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84BA0U)));
    return target(self, p0);
}

// RVA 0x84BA0; ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_9c16602e820ea58d(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84BA0U)));
    return target(self, p0);
}

// RVA 0x84BD0; ?GetRuntimeClassName@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__e33848bee04b5971(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84BD0U)));
    return target(self, p0);
}

// RVA 0x84BF0; ?GetRuntimeClassName@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_2db69f2273c44afa(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84BF0U)));
    return target(self, p0);
}

// RVA 0x84C10; ?GetRuntimeClassName@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_b8caa9ce4df2e482(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84C10U)));
    return target(self, p0);
}

// RVA 0x84C30; ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_780b780dad294533(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84C30U)));
    return target(self, p0);
}

// RVA 0x84C30; ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_dced2066f3725819(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84C30U)));
    return target(self, p0);
}

// RVA 0x84C30; ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_969c4ae24abf8b5a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84C30U)));
    return target(self, p0);
}

// RVA 0x84C60; ?GetView@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_e2e7029a26688d7c(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84C60U)));
    return target(self, p0);
}

// RVA 0x84D40; ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d6b3966e748432d0(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84D40U)));
    return target(self, p0);
}

// RVA 0x84E10; ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_05abf88738afd87a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84E10U)));
    return target(self, p0);
}

// RVA 0x84E10; ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_217572eed8b3c9f3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84E10U)));
    return target(self, p0);
}

// RVA 0x84EDC; ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t StrongReference_IncrementStrongReference(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84EDCU)));
    return target(self);
}

// RVA 0x84EF0; ?IndexOf@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_e5187cebe6f312c8(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84EF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84F60; ?IndexOf@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_ebba6f081b7e3690(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84F60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x850D4; ?IndexOfInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_56fa2209fa522371(void* self, void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x850D4U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x85170; ?Initialize@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__ada6d2d60ad2a4cc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85170U)));
    return target(self);
}

// RVA 0x851C0; ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_44372ac95d239fab(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x851C0U)));
    return target(self, p0, p1);
}

// RVA 0x851D0; ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_87ec915cecfa2b5a(void* self, std::uint32_t p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x851D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85368; ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_f96f8f441f4ea2fc(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85368U)));
    return target(self);
}

// RVA 0x85378; ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_ee9a771fc199a9be(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85378U)));
    return target(self);
}

// RVA 0x85378; ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_f80898fe8607e1d9(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85378U)));
    return target(self);
}

// RVA 0x85388; ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_Windows__Foundation__Collections__Internal__AgileVector_struct_HST_cca8df9621f368b5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85388U)));
    return target(self);
}

// RVA 0x853AC; ?InternalRelease@?$ComPtr@V?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_Windows__Foundation__Collections__Internal__SimpleVectorIterator_s_836595c09c474403(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x853ACU)));
    return target(self);
}

// RVA 0x853D0; ?InternalRelease@?$ComPtr@V?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_Windows__Foundation__Collections__Internal__SimpleVectorView_struc_2d2fa071b7df0754(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x853D0U)));
    return target(self);
}

// RVA 0x85400; ?IsDataPackageLocked@CClipboardBroker@@UEAAJAEBU_GUID@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_IsDataPackageLocked(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85400U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85430; ?IsDataPackageLocked@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJAEBU_GUID@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_IsDataPackageLocked(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85430U)));
    return target(self, p0, p1, p2);
}

// RVA 0x854CC; ?IsPackageLockedForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t EdpDataPackageProtectMap_IsPackageLockedForProcess(void* self, std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x854CCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x85600; ?LockDataPackage@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_LockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85600U)));
    return target(self, p0, p1);
}

// RVA 0x85690; ?LockDataPackage@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_LockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85690U)));
    return target(self, p0, p1);
}

// RVA 0x85728; ?LockPackageForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EdpDataPackageProtectMap_LockPackageForProcess(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85728U)));
    return target(self, p0, p1);
}

// RVA 0x8585C; ?Make@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@SAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@2345@PEAPEAV12345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__3d842f9abaaa706c(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8585CU)));
    return target(p0, p1);
}

// RVA 0x858F8; ?MoniterBrokeredClipboardOwner@@YAXK@Z; PDB internal.
inline void global_MoniterBrokeredClipboardOwner(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x858F8U)));
    target(p0);
}

// RVA 0x859F0; ?MoveNext@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__9c492073cb546fea(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x859F0U)));
    return target(self, p0);
}

// RVA 0x85B00; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_57f7de50b0c5732a(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B00U)));
    return target(self, p0, p1);
}

// RVA 0x85B00; ?QueryInterface@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__42467aea5863d5d1(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B00U)));
    return target(self, p0, p1);
}

// RVA 0x85B10; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d62d6440c47a6cfd(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B10U)));
    return target(self, p0, p1);
}

// RVA 0x85B10; ?QueryInterface@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_15130df002b01830(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B10U)));
    return target(self, p0, p1);
}

// RVA 0x85B20; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_11c00f221351a88a(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B20U)));
    return target(self, p0, p1);
}

// RVA 0x85BA0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_a8e5b9dec3925b1b(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85BA0U)));
    return target(self, p0, p1);
}

// RVA 0x85BB0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_580913ed044cace3(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85BB0U)));
    return target(self, p0, p1);
}

// RVA 0x85C30; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_f8b54142e7d7afb8(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85C30U)));
    return target(self, p0, p1);
}

// RVA 0x85C30; ?QueryInterface@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_d674eaf5e73caeb8(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85C30U)));
    return target(self, p0, p1);
}

// RVA 0x85C90; ?RegisterDropTarget@CDragDropBroker@@UEAAJPEAUHWND__@@PEAUIDropTarget@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_RegisterDropTarget(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85C90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85D30; ?Release@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_5db1f951fde92706(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85D30U)));
    return target(self);
}

// RVA 0x85DD0; ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_10556ad55405e8ac(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85DD0U)));
    return target(self);
}

// RVA 0x85E80; ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_f911eb01558fe8ab(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85E80U)));
    return target(self);
}

// RVA 0x85F20; ?Release@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_509ede644b731081(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85F20U)));
    return target(self);
}

// RVA 0x85FA0; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_8a6ad03117dfcf26(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85FA0U)));
    return target(self);
}

// RVA 0x85FA0; ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_107844a32b8eb999(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85FA0U)));
    return target(self);
}

// RVA 0x86020; ?Release@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__a68db433807f0c6f(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86020U)));
    return target(self);
}

// RVA 0x86030; ?Release@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_8d89093eef25c7f4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86030U)));
    return target(self);
}

// RVA 0x86040; ?Release@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_81d58ff5c8eb95ac(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86040U)));
    return target(self);
}

// RVA 0x86050; ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_30886ad4c20cb7ce(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86050U)));
    return target(self, p0);
}

// RVA 0x86060; ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_1db079fe078bab4b(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86060U)));
    return target(self);
}

// RVA 0x86070; ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_e5a40f79ae648743(void* self, std::uint32_t p0, bool p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86070U)));
    return target(self, p0, p1);
}

// RVA 0x861E0; ?ReplaceAll@?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t IVector_impl_struct_HSTRING_____1__ReplaceAll(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x861E0U)));
    return target(self, p0, p1);
}

// RVA 0x861F0; ?ReplaceAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_35eceb4c11cc1388(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x861F0U)));
    return target(self, p0, p1);
}

// RVA 0x863B0; ?RequestAccessToReadContent@CClipboardBroker@@UEAAJHKPEBG0000PEAUHWND__@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_RequestAccessToReadContent(void* self, std::int32_t p0, std::uint32_t p1, const void* p2, const void* p3, const void* p4, const void* p5, const void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, const void*, const void*, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x863B0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x867A0; ?RequestAccessToReadContent@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJHKPEBG0000PEAUHWND__@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_RequestAccessToReadContent(void* self, std::int32_t p0, std::uint32_t p1, const void* p2, const void* p3, const void* p4, const void* p5, const void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, const void*, const void*, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x867A0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x8688C; ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_f5600e6475ad0164(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8688CU)));
    return target(self, p0);
}

// RVA 0x86900; ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t WeakReferenceImpl_Resolve(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86900U)));
    return target(self, p0, p1);
}

// RVA 0x869C0; ?SetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_282ef46eeece7570(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x869C0U)));
    return target(self, p0, p1);
}

// RVA 0x86B10; ?SetClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_SetClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86B10U)));
    return target(self, p0);
}

// RVA 0x86D90; ?SetClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_SetClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86D90U)));
    return target(self, p0);
}

// RVA 0x86DE0; ?SetClipboardEnterpriseId@CClipboardBroker@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_SetClipboardEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86DE0U)));
    return target(self, p0);
}

// RVA 0x86EF0; ?SetClipboardEnterpriseId@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_SetClipboardEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86EF0U)));
    return target(self, p0);
}

// RVA 0x86F40; ?UnlockDataPackage@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_UnlockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86F40U)));
    return target(self, p0, p1);
}

// RVA 0x86FD0; ?UnlockDataPackage@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_UnlockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86FD0U)));
    return target(self, p0, p1);
}

// RVA 0x87068; ?UnlockPackageForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EdpDataPackageProtectMap_UnlockPackageForProcess(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87068U)));
    return target(self, p0, p1);
}

// RVA 0x871B0; ?UnregisterDropTarget@CDragDropBroker@@UEAAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_UnregisterDropTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x871B0U)));
    return target(self, p0);
}

// RVA 0x871E0; ?ValidateAndAcquireACImpersonationSource@CClipboardBroker@@EEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_ValidateAndAcquireACImpersonationSource(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x871E0U)));
    return target(self, p0, p1);
}

// RVA 0x872A0; ?ValidateAndAcquireACImpersonationSource@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_ValidateAndAcquireACImpersonationSource(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x872A0U)));
    return target(self, p0, p1);
}

// RVA 0x87300; ?ValidateAndAcquireACImpersonationSourceInternal@CClipboardBrokerMTAHelper@CClipboardBroker@@EEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerMTAHelper_ValidateAndAcquireACImpersonationSourceInternal(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87300U)));
    return target(self, p0, p1);
}

// RVA 0x874BC; ?_EraseAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
inline void Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_083ae97594a61c41(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x874BCU)));
    target(self, p0, p1);
}

// RVA 0x874F4; ?_Free@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUHSTRING__@@I@Z; PDB internal.
inline void Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_02a3239b86ca6086(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x874F4U)));
    target(p0, p1);
}

// RVA 0x87550; ?get_Current@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__e68ac57701aa09f8(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87550U)));
    return target(self, p0);
}

// RVA 0x87590; ?get_HasCurrent@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__d9915ecc2532357a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87590U)));
    return target(self, p0);
}

// RVA 0x87600; ?get_Size@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_7414a8e1b1215dfb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87600U)));
    return target(self, p0);
}

// RVA 0x876A0; ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_428fa9033369da23(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x876A0U)));
    return target(self, p0);
}

// RVA 0x87A8C; ?CaptureCallerToken@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CaptureCallerToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87A8CU)));
    return target(p0);
}

// RVA 0x87AE8; ?CheckCallerIntegrityLevelIsAtLeast@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckCallerIntegrityLevelIsAtLeast(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87AE8U)));
    return target(p0);
}

// RVA 0x87B44; ?GetClipboardOwnerWindowProperty@@YAJPEAUHWND__@@PEAPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClipboardOwnerWindowProperty(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87B44U)));
    return target(p0, p1, p2);
}

// RVA 0x87C0C; ?GetPackageClipboardOwnerInternal@@YAJPEAUHWND__@@PEAPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageClipboardOwnerInternal(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87C0CU)));
    return target(p0, p1, p2);
}

// RVA 0x87DB0; ?GetThreadIntegrityLevel@@YAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetThreadIntegrityLevel(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87DB0U)));
    return target(p0);
}

// RVA 0x87EC4; ?GetTokenFromHwnd@@YAJPEAUHWND__@@PEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTokenFromHwnd(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87EC4U)));
    return target(p0, p1, p2);
}

// RVA 0x87F88; ?OleCheckCallerForClipboardAccess@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleCheckCallerForClipboardAccess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87F88U)));
    return target(p0);
}

// RVA 0x88060; ?OleCheckClipboardCallerIntegrityLevel@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_OleCheckClipboardCallerIntegrityLevel() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88060U)));
    return target();
}

// RVA 0x88110; ?ScheduleClipboardWorkWithPLM@@YAJKPEAPEAUIOSTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScheduleClipboardWorkWithPLM(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88110U)));
    return target(p0, p1);
}

// RVA 0x881E8; ?SetClipboardOwnerWindowProperty@@YAJPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardOwnerWindowProperty(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x881E8U)));
    return target(p0, p1, p2);
}

// RVA 0x88318; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_a21fb9ddfa051616(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88318U)));
    return target(p0, p1, p2);
}

// RVA 0x89368; ??$MakeAndInitialize@VClipboardDataObjectTask@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVClipboardDataObjectTask@@AEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_ClipboardDataObjectTask__class_ClipboardDataObj_91f74cfce57bc9b4(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89368U)));
    return target(self, p0, p1);
}

// RVA 0x89368; ??$MakeAndInitialize@VClipboardDataObjectTask@@V1@K@Details@WRL@Microsoft@@YAJPEAPEAVClipboardDataObjectTask@@$$QEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_ClipboardDataObjectTask__class_ClipboardDataObj_91f74cfce57bc9b4_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89368U)));
    return target(self, p0, p1);
}

// RVA 0x8ACD8; ?Attach@?$ComPtr@UIStorage@@@WRL@Microsoft@@QEAAXPEAUIStorage@@@Z; PDB internal.
inline void ComPtr_struct_IStorage__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ACD8U)));
    target(self, p0);
}

// RVA 0x8ACD8; ?Attach@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void ComPtr_struct_IStream__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ACD8U)));
    target(self, p0);
}

// RVA 0x8AD30; ?Attach@?$ComPtr@VClipboardDataObjectTask@@@WRL@Microsoft@@QEAAXPEAVClipboardDataObjectTask@@@Z; PDB internal.
inline void ComPtr_class_ClipboardDataObjectTask__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AD30U)));
    target(self, p0);
}

// RVA 0x8AD70; ?Clone@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AD70U)));
    return target(self, p0);
}

// RVA 0x8AE40; ?Clone@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AE40U)));
    return target(self, p0);
}

// RVA 0x8AF10; ?Clone@CLimitedWritableStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AF10U)));
    return target(self, p0);
}

// RVA 0x8AFE0; ?Clone@CReadOnlyStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AFE0U)));
    return target(self, p0);
}

// RVA 0x8B0B0; ?Commit@CLimitedWritableStorage@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B0B0U)));
    return target(self, p0);
}

// RVA 0x8B110; ?Commit@CLimitedWritableStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B110U)));
    return target(self, p0);
}

// RVA 0x8B170; ?CopyTo@CLimitedWritableStorage@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CopyTo(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B170U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8B170; ?CopyTo@CReadOnlyStorage@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CopyTo(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B170U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8B47C; ?Create@CBrokeredClipDataObject@@SAJPEAUIDataObject@@K_NPEAPEAXPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_Create(void* p0, std::uint32_t p1, bool p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, bool, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B47CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8B590; ?CreateStorage@CLimitedWritableStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CreateStorage(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B590U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8B6A0; ?CreateStorage@CReadOnlyStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CreateStorage(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B6A0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8B6A0; ?CreateStream@CReadOnlyStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CreateStream(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B6A0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8B6D0; ?CreateStream@CLimitedWritableStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CreateStream(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B6D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8B7E0; ?DAdvise@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B7E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8B7E0; ?DUnadvise@CBrokeredClipDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B7E0U)));
    return target(self, p0);
}

// RVA 0x8B7E0; ?EnumDAdvise@CBrokeredClipDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B7E0U)));
    return target(self, p0);
}

// RVA 0x8B810; ?DestroyElement@CLimitedWritableStorage@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_DestroyElement(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B810U)));
    return target(self, p0);
}

// RVA 0x8B920; ?EnumElements@CLimitedWritableStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_EnumElements(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B920U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8B920; ?EnumElements@CReadOnlyStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_EnumElements(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B920U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8BA20; ?EnumFormatEtc@CBrokeredClipDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA20U)));
    return target(self, p0, p1);
}

// RVA 0x8BB40; ?EnumFormatEtc@CFormatOnlyDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BB40U)));
    return target(self, p0, p1);
}

// RVA 0x8BC00; ?GetCanonicalFormatEtc@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BC00U)));
    return target(self, p0, p1);
}

// RVA 0x8BCC0; ?GetCanonicalFormatEtc@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BCC0U)));
    return target(self, p0, p1);
}

// RVA 0x8BD20; ?GetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BD20U)));
    return target(self, p0, p1);
}

// RVA 0x8BFB0; ?GetDataHere@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BFB0U)));
    return target(self, p0, p1);
}

// RVA 0x8C180; ?InvokeAsClipboard@CBrokeredClipDataObject@@UEAAJPEAUIRunAsClipboard@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_InvokeAsClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C180U)));
    return target(self, p0);
}

// RVA 0x8C2D4; ?LinkCall@ClipboardDataObjectTask@@AEAA_NPEAVCancellableCall@@@Z; PDB internal.
[[nodiscard]] inline bool ClipboardDataObjectTask_LinkCall(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C2D4U)));
    return target(self, p0);
}

// RVA 0x8C3C0; ?MTACallCancellationWorker@ClipboardDataObjectTask@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void ClipboardDataObjectTask_MTACallCancellationWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C3C0U)));
    target(p0, p1, p2);
}

// RVA 0x8C440; ?MTATaskCleanupWorker@ClipboardDataObjectTask@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void ClipboardDataObjectTask_MTATaskCleanupWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C440U)));
    target(p0, p1, p2);
}

// RVA 0x8C4B0; ?MoveElementTo@CLimitedWritableStorage@@UEAAJPEBGPEAUIStorage@@0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_MoveElementTo(void* self, const void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C4B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8C5C0; ?Next@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C5C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C5C0; ?Next@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJKPEAUtagSTATSTG@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C5C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C640; ?OpenStorage@CLimitedWritableStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_OpenStorage(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C640U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8C760; ?OpenStorage@CReadOnlyStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_OpenStorage(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C760U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8C880; ?OpenStream@CLimitedWritableStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_OpenStream(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C880U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8C990; ?OpenStream@CReadOnlyStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_OpenStream(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C990U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8CAA0; ?QueryGetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CAA0U)));
    return target(self, p0);
}

// RVA 0x8CB50; ?QueryGetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CB50U)));
    return target(self, p0);
}

// RVA 0x8CBA0; ?QueryInterface@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CBA0U)));
    return target(self, p0, p1);
}

// RVA 0x8CC40; ?QueryInterface@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CC40U)));
    return target(self, p0, p1);
}

// RVA 0x8CCE0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_9aaf49118653ac5c(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CCE0U)));
    return target(self, p0, p1);
}

// RVA 0x8CCF0; ?QueryInterface@CBrokeredClipDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CCF0U)));
    return target(self, p0, p1);
}

// RVA 0x8CDD0; ?QueryInterface@CLimitedStreamBase@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CDD0U)));
    return target(self, p0, p1);
}

// RVA 0x8CE70; ?QueryInterface@CReadOnlyStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CE70U)));
    return target(self, p0, p1);
}

// RVA 0x8CEF0; ?QueryInterface@CUnkownOnlyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnkownOnlyWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CEF0U)));
    return target(self, p0, p1);
}

// RVA 0x8CF50; ?Read@CLimitedStreamBase@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CF50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CFC4; ?RegisterClipboardFormatIfNeeded@@YAJPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterClipboardFormatIfNeeded(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CFC4U)));
    return target(p0, p1);
}

// RVA 0x8D010; ?Release@?$CWrapperBase@UIEnumFORMATETC@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumFORMATETC__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D010U)));
    return target(self);
}

// RVA 0x8D010; ?Release@?$CWrapperBase@UIEnumSTATSTG@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumSTATSTG__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D010U)));
    return target(self);
}

// RVA 0x8D070; ?Release@?$CWrapperBase@UIStorage@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStorage__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D070U)));
    return target(self);
}

// RVA 0x8D0D0; ?Release@?$CWrapperBase@UIStream@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStream__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D0D0U)));
    return target(self);
}

// RVA 0x8D130; ?Release@?$CWrapperBase@UIUnknown@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IUnknown__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D130U)));
    return target(self);
}

// RVA 0x8D190; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_e8f7fde2ec97d3b0(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D190U)));
    return target(self);
}

// RVA 0x8D210; ?Release@CBrokeredClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBrokeredClipDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D210U)));
    return target(self);
}

// RVA 0x8D250; ?RenameElement@CLimitedWritableStorage@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_RenameElement(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D250U)));
    return target(self, p0, p1);
}

// RVA 0x8D2C0; ?Reset@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D2C0U)));
    return target(self);
}

// RVA 0x8D2C0; ?Reset@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D2C0U)));
    return target(self);
}

// RVA 0x8D300; ?Revert@CLimitedWritableStorage@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D300U)));
    return target(self);
}

// RVA 0x8D340; ?Revert@CLimitedWritableStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D340U)));
    return target(self);
}

// RVA 0x8D380; ?RunToTimeLimit@ClipboardDataObjectTask@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardDataObjectTask_RunToTimeLimit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D380U)));
    return target(self);
}

// RVA 0x8D3A4; ?RuntimeClassInitialize@ClipboardDataObjectTask@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardDataObjectTask_RuntimeClassInitialize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D3A4U)));
    return target(self, p0);
}

// RVA 0x8D4C0; ?SetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D4C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D6A0; ?SetElementTimes@CLimitedWritableStorage@@UEAAJPEBGPEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetElementTimes(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D6A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8D7A0; ?SetStateBits@CLimitedWritableStorage@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetStateBits(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D7A0U)));
    return target(self, p0, p1);
}

// RVA 0x8D810; ?Commit@CReadOnlyStorage@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D810U)));
    return target(self, p0);
}

// RVA 0x8D810; ?DestroyElement@CReadOnlyStorage@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_DestroyElement(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D810U)));
    return target(self, p0);
}

// RVA 0x8D810; ?MoveElementTo@CReadOnlyStorage@@UEAAJPEBGPEAUIStorage@@0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_MoveElementTo(void* self, const void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D810U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8D810; ?RenameElement@CReadOnlyStorage@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_RenameElement(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D810U)));
    return target(self, p0, p1);
}

// RVA 0x8D810; ?Revert@CReadOnlyStorage@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D810U)));
    return target(self);
}

// RVA 0x8D810; ?SetClass@CReadOnlyStorage@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetClass(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D810U)));
    return target(self, p0);
}

// RVA 0x8D810; ?SetElementTimes@CReadOnlyStorage@@UEAAJPEBGPEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetElementTimes(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D810U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8D810; ?SetStateBits@CReadOnlyStorage@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetStateBits(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D810U)));
    return target(self, p0, p1);
}

// RVA 0x8D840; ?Skip@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D840U)));
    return target(self, p0);
}

// RVA 0x8D840; ?Skip@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D840U)));
    return target(self, p0);
}

// RVA 0x8D8A0; ?Stat@CLimitedStreamBase@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D8A0U)));
    return target(self, p0, p1);
}

// RVA 0x8D910; ?Stat@CLimitedWritableStorage@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D910U)));
    return target(self, p0, p1);
}

// RVA 0x8D910; ?Stat@CReadOnlyStorage@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D910U)));
    return target(self, p0, p1);
}

// RVA 0x8D97C; ?UnlinkCall@ClipboardDataObjectTask@@AEAAXPEAVCancellableCall@@@Z; PDB internal.
inline void ClipboardDataObjectTask_UnlinkCall(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D97CU)));
    target(self, p0);
}

// RVA 0x8DA80; ?Write@CLimitedWritableStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DA80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8DDB0; ?Clone@CEnumFormatEtcDataArray@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DDB0U)));
    return target(self, p0);
}

// RVA 0x8DE5C; ?DibToPres@@YAJPEAXPEAVCPres@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DibToPres(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE5CU)));
    return target(p0, p1);
}

// RVA 0x8DEF0; ?DAdvise@CClipDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DEF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8DEF0; ?DUnadvise@CClipDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DEF0U)));
    return target(self, p0);
}

// RVA 0x8DEF0; ?EnumDAdvise@CClipDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DEF0U)));
    return target(self, p0);
}

// RVA 0x8DF20; ?EnumFormatEtc@CClipDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DF20U)));
    return target(self, p0, p1);
}

// RVA 0x8DFEC; ?GetAndTranslateOle1@CClipDataObject@@AEAAJIPEAPEAG00PEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetAndTranslateOle1(void* self, std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DFECU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8E1C0; ?GetCanonicalFormatEtc@CClipDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E1C0U)));
    return target(self, p0, p1);
}

// RVA 0x8E230; ?GetDataHere@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E230U)));
    return target(self, p0, p1);
}

// RVA 0x8E244; ?GetDataHereImpl@CClipDataObject@@IEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetDataHereImpl(void* self, void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E244U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8E450; ?GetEmbedSourceFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetEmbedSourceFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E450U)));
    return target(self, p0);
}

// RVA 0x8E7B8; ?GetEmbeddedObjectFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetEmbeddedObjectFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E7B8U)));
    return target(self, p0);
}

// RVA 0x8EB90; ?GetInnerDataObject@CClipDataObject@@UEAAJPEAPEAUIDataObject@@PEAPEAUIClipboardTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetInnerDataObject(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB90U)));
    return target(self, p0, p1);
}

// RVA 0x8EC1C; ?GetLinkSourceFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetLinkSourceFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EC1CU)));
    return target(self, p0);
}

// RVA 0x8EF50; ?GetObjectDescriptorFromOle1@CClipDataObject@@AEAAJIPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetObjectDescriptorFromOle1(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EF50U)));
    return target(self, p0, p1);
}

// RVA 0x8F1C4; ?GetOle2FromOle1@CClipDataObject@@AEAAJIPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetOle2FromOle1(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F1C4U)));
    return target(self, p0, p1);
}

// RVA 0x8F2A8; ?IsOwnerLinkStdOleLink@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOwnerLinkStdOleLink() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F2A8U)));
    return target();
}

// RVA 0x8F31C; ?MediumContainsObject@@YAHPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MediumContainsObject(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F31CU)));
    return target(p0);
}

// RVA 0x8F340; ?MfToPres@@YAJPEAXPEAVCPres@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MfToPres(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F340U)));
    return target(p0, p1);
}

// RVA 0x8F46C; ?NativeToStorage@@YAJPEAUIStorage@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NativeToStorage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F46CU)));
    return target(p0, p1);
}

// RVA 0x8F5B0; ?Next@CEnumFormatEtcDataArray@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F5B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F74C; ?OleIsClipboardFormatAvailable@CClipDataObject@@AEAAHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_OleIsClipboardFormatAvailable(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F74CU)));
    return target(self, p0);
}

// RVA 0x8F780; ?QueryGetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F780U)));
    return target(self, p0);
}

// RVA 0x8F850; ?QueryInterface@CEnumFormatEtcDataArray@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F850U)));
    return target(self, p0, p1);
}

// RVA 0x8F900; ?Release@CEnumFormatEtcDataArray@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtcDataArray_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F900U)));
    return target(self);
}

// RVA 0x8F930; ?Reset@CEnumFormatEtcDataArray@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F930U)));
    return target(self);
}

// RVA 0x8F960; ?SetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F960U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FA40; ?Skip@CEnumFormatEtcDataArray@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FA40U)));
    return target(self, p0);
}

// RVA 0x8FC58; ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z; PDB internal.
inline void global__TlgWriteActivityAutoStop_0__5(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FC58U)));
    target(p0, p1);
}

// RVA 0x903D0; ?CancelDrag@CDragOperation@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_CancelDrag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x903D0U)));
    return target(self);
}

// RVA 0x904FC; ?CompleteDrop@CDragOperation@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_CompleteDrop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x904FCU)));
    return target(self);
}

// RVA 0x90880; ?DragLeave@CDropTarget@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDropTarget_DragLeave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90880U)));
    return target(self);
}

// RVA 0x908D4; ?DragOver@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_DragOver(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x908D4U)));
    return target(self);
}

// RVA 0x90A04; ?DragStarted@DragDropSession@DragDropTelemetry@@QEAAXPEBG@Z; PDB internal.
inline void DragDropSession_DragStarted(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90A04U)));
    target(self, p0);
}

// RVA 0x90DAC; ?DropCancelled@DragDropSession@DragDropTelemetry@@QEAAXXZ; PDB internal.
inline void DragDropSession_DropCancelled(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90DACU)));
    target(self);
}

// RVA 0x91064; ?DropCompleted@DragDropSession@DragDropTelemetry@@QEAAX_NPEAUHWND__@@@Z; PDB internal.
inline void DragDropSession_DropCompleted(void* self, bool p0, void* p1) {
    using Fn = void (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91064U)));
    target(self, p0, p1);
}

// RVA 0x91444; ?GetControlKeysState@@YAGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetControlKeysState(std::int32_t p0) {
    using Fn = std::uint16_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91444U)));
    return target(p0);
}

// RVA 0x914EC; ?GetDefaultCursorObject@CDragDefaultCursors@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CDragDefaultCursors_GetDefaultCursorObject() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x914ECU)));
    return target();
}

// RVA 0x91578; ?GetDropTarget@CDragOperation@@AEAAJPEAUHWND__@@0PEAUIDropTarget@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetDropTarget(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91578U)));
    return target(self, p0, p1, p2);
}

// RVA 0x916B4; ?GetProcessNameFromId@DragDropTelemetryHelper@@SA_NKPEAGK@Z; PDB internal.
[[nodiscard]] inline bool DragDropTelemetryHelper_GetProcessNameFromId(std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = bool (*)(std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x916B4U)));
    return target(p0, p1, p2);
}

// RVA 0x91798; ?GetTargetDpiAwareness@@YAJPEAUHWND__@@PEAW4PROCESS_DPI_AWARENESS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTargetDpiAwareness(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91798U)));
    return target(p0, p1);
}

// RVA 0x91814; ?GetWinRtExtension@CDragOperation@@AEAAJPEAPEAUIDragDropExtensionForOLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetWinRtExtension(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91814U)));
    return target(self, p0);
}

// RVA 0x918A0; ?HandleFeedBack@CDragOperation@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_HandleFeedBack(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x918A0U)));
    return target(self, p0);
}

// RVA 0x91990; ?HandleMessages@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_HandleMessages(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91990U)));
    return target(self);
}

// RVA 0x91CAC; ?Init@CDragDefaultCursors@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragDefaultCursors_Init(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91CACU)));
    return target(self);
}

// RVA 0x91D60; ?InitScrollInt@CDragOperation@@AEAAXXZ; PDB internal.
inline void CDragOperation_InitScrollInt(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91D60U)));
    target(self);
}

// RVA 0x91DEC; ?Instance@DragDropLogging@@KAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* DragDropLogging_Instance() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91DECU)));
    return target();
}

// RVA 0x91E84; ?Instance@DragDropTelemetry@@KAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* DragDropTelemetry_Instance() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91E84U)));
    return target();
}

// RVA 0x91F0C; ?IsDropAllowed@CDragOperation@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool CDragOperation_IsDropAllowed(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91F0CU)));
    return target(self);
}

// RVA 0x92644; ?PumpUIMessagesWhileWaitingForThread@CDragOperation@@QEAAXPEAX@Z; PDB internal.
inline void CDragOperation_PumpUIMessagesWhileWaitingForThread(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92644U)));
    target(self, p0);
}

// RVA 0x92730; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_dab73959b6ceec86(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92730U)));
    return target(self, p0, p1);
}

// RVA 0x927B0; ?Release@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_fa8c2a7aa44259c2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x927B0U)));
    return target(self);
}

// RVA 0x92830; ?Release@CDropTarget@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDropTarget_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92830U)));
    return target(self);
}

// RVA 0x92854; ?ReleaseCapture@CDragOperation@@QEAAXXZ; PDB internal.
inline void CDragOperation_ReleaseCapture(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92854U)));
    target(self);
}

// RVA 0x92BC0; ?RuntimeClassInitialize@CDragOperation@@QEAAJPEAUIDataObject@@PEAUIDropSource@@KPEAKHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_RuntimeClassInitialize(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92BC0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x931A0; ?SetDataObject@CDragOperation@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_SetDataObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x931A0U)));
    return target(self, p0);
}

// RVA 0x93280; ?StopActivity@DragDropSession@DragDropTelemetry@@MEAAXXZ; PDB internal.
inline void DragDropSession_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93280U)));
    target(self);
}

// RVA 0x93604; ?UpdateTarget@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_UpdateTarget(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93604U)));
    return target(self);
}

// RVA 0x93B38; ?UseWin31DragDrop@@YAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UseWin31DragDrop(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93B38U)));
    return target(p0);
}

// RVA 0x93BA0; ?WasAlreadyReportedToTelemetry@DragDropSession@DragDropTelemetry@@MEAA_NJ@Z; PDB internal.
[[nodiscard]] inline bool DragDropSession_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93BA0U)));
    return target(self, p0);
}

// RVA 0x94638; ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short____Concat(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94638U)));
    return target(self, p0);
}

// RVA 0x946D4; ?CreateDragDataObject@@YAJPEAUtagInterfaceData@@HKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDragDataObject(void* p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x946D4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9476C; ?CreateSharedDragFormats@@YAPEAXPEAUIDataObject@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_CreateSharedDragFormats(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9476CU)));
    return target(p0, p1);
}

// RVA 0x94A50; ?DAdvise@CDragDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94A50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x94AE0; ?DUnadvise@CDragDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94AE0U)));
    return target(self, p0);
}

// RVA 0x94B40; ?EnumDAdvise@CDragDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94B40U)));
    return target(self, p0);
}

// RVA 0x94BA0; ?EnumFormatEtc@CDragDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    return target(self, p0, p1);
}

// RVA 0x94C80; ?GetCanonicalFormatEtc@CDragDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94C80U)));
    return target(self, p0, p1);
}

// RVA 0x94CF0; ?GetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94CF0U)));
    return target(self, p0, p1);
}

// RVA 0x94D60; ?GetDataHere@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94D60U)));
    return target(self, p0, p1);
}

// RVA 0x94DC8; ?GetDataObjectFormatName@@YAJGPEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataObjectFormatName(std::uint16_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::uint16_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94DC8U)));
    return target(p0, p1, p2);
}

// RVA 0x94E5C; ?GetFormatEtcDataArray@CDragDataObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetFormatEtcDataArray(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94E5CU)));
    return target(self);
}

// RVA 0x94F84; ?GetRealDataObjPtr@CDragDataObject@@AEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDragDataObject_GetRealDataObjPtr(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94F84U)));
    return target(self);
}

// RVA 0x95070; ?QueryGetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95070U)));
    return target(self, p0);
}

// RVA 0x950D0; ?QueryInterface@CDragDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x950D0U)));
    return target(self, p0, p1);
}

// RVA 0x951A0; ?Release@CDragDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDragDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x951A0U)));
    return target(self);
}

// RVA 0x95200; ?SetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95200U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9535C; ?Create@CFrameFilter@@SAJPEAUtagOLEMENU@@PEAUHMENU__@@PEAUHWND__@@2PEAUIOleInPlaceFrame@@PEAUIOleInPlaceActiveObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_Create(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9535CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x954C8; ?DoContextSensitiveHelp@CFrameFilter@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_DoContextSensitiveHelp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x954C8U)));
    return target(self);
}

// RVA 0x95560; ?GetActiveObject@CFrameFilter@@UEAAJPEAPEAUIOleInPlaceActiveObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_GetActiveObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95560U)));
    return target(self, p0);
}

// RVA 0x955C0; ?InitLPACCEL@CPaccelEnum@@QEAAHPEAUHACCEL__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPaccelEnum_InitLPACCEL(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x955C0U)));
    return target(self, p0, p1);
}

// RVA 0x95660; ?IsMDIAccelerator@@YAHPEAUtagMSG@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMDIAccelerator(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95660U)));
    return target(p0, p1);
}

// RVA 0x958B4; ?IsObjectMenu@CFrameFilter@@QEAAXII@Z; PDB internal.
inline void CFrameFilter_IsObjectMenu(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x958B4U)));
    target(self, p0, p1);
}

// RVA 0x9597C; ?OnEnterMenuMode@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_OnEnterMenuMode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9597CU)));
    target(self);
}

// RVA 0x95A08; ?OnExitMenuMode@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_OnExitMenuMode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95A08U)));
    target(self);
}

// RVA 0x95EFC; ?RemoveWndProc@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_RemoveWndProc(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95EFCU)));
    target(self);
}

// RVA 0x95F64; ?wGetOleMenuPtr@@YAPEAUtagOLEMENU@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wGetOleMenuPtr(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95F64U)));
    return target(p0);
}

// RVA 0x96730; ?AddConnection@CDefObject@@UEAAKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_AddConnection(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96730U)));
    return target(self, p0, p1);
}

// RVA 0x96780; ?DAdvise@CDefObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96780U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x968F0; ?DUnadvise@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x968F0U)));
    return target(self, p0);
}

// RVA 0x969D4; ?DoConversionIfSpecialClass@CDefObject@@AEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DoConversionIfSpecialClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x969D4U)));
    return target(self, p0);
}

// RVA 0x96B10; ?DoVerb@CDefObject@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96B10U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x96CC0; ?EnumAdvise@CDefObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96CC0U)));
    return target(self, p0);
}

// RVA 0x96D50; ?EnumDAdvise@CDefObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96D50U)));
    return target(self, p0);
}

// RVA 0x96DD0; ?EnumVerbs@CDefObject@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96DD0U)));
    return target(self, p0);
}

// RVA 0x96F10; ?GetCanonicalFormatEtc@CDefObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96F10U)));
    return target(self, p0, p1);
}

// RVA 0x97050; ?GetClientSite@CDefObject@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97050U)));
    return target(self, p0);
}

// RVA 0x970C4; ?GetDataDelegate@CDefObject@@QEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetDataDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x970C4U)));
    return target(self);
}

// RVA 0x97110; ?GetDataHere@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97110U)));
    return target(self, p0, p1);
}

// RVA 0x97274; ?GetOleDelegate@CDefObject@@QEAAPEAUIOleObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetOleDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97274U)));
    return target(self);
}

// RVA 0x972A4; ?GetPSDelegate@CDefObject@@QEAAPEAUIPersistStorage@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetPSDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x972A4U)));
    return target(self);
}

// RVA 0x972E0; ?GetRunningClass@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetRunningClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x972E0U)));
    return target(self, p0);
}

// RVA 0x97340; ?HandsOffStorage@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97340U)));
    return target(self);
}

// RVA 0x97480; ?InitFromData@CDefObject@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97480U)));
    return target(self, p0, p1, p2);
}

// RVA 0x975B0; ?IsUpToDate@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x975B0U)));
    return target(self);
}

// RVA 0x976B0; ?OnClose@CAdvSinkImpl@CDefObject@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x976B0U)));
    target(self);
}

// RVA 0x97760; ?OnRename@CAdvSinkImpl@CDefObject@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdvSinkImpl_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97760U)));
    target(self, p0);
}

// RVA 0x97820; ?OnSave@CAdvSinkImpl@CDefObject@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97820U)));
    target(self);
}

// RVA 0x978C0; ?QueryGetData@CDefObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x978C0U)));
    return target(self, p0);
}

// RVA 0x97A10; ?ReleaseConnection@CDefObject@@UEAAKKKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_ReleaseConnection(void* self, std::uint32_t p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97A10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97B00; ?Run@CDefObject@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Run(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97B00U)));
    return target(self, p0);
}

// RVA 0x97EE0; ?SetColorScheme@CDefObject@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97EE0U)));
    return target(self, p0);
}

// RVA 0x98000; ?SetData@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98000U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98150; ?SetExtent@CDefObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98150U)));
    return target(self, p0, p1);
}

// RVA 0x98260; ?SetMoniker@CDefObject@@UEAAJKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98260U)));
    return target(self, p0, p1);
}

// RVA 0x98380; ?Update@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Update(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98380U)));
    return target(self);
}

// RVA 0x986D4; ?ExtractNameAndIndex@@YAHKPEAG0IPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractNameAndIndex(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x986D4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x987E0; ?RegReadDefValue@@YAJPEAUHKEY__@@PEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegReadDefValue(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x987E0U)));
    return target(p0, p1, p2);
}

// RVA 0x98CB0; ?Clone@CEnumFmt10@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98CB0U)));
    return target(self, p0);
}

// RVA 0x98DF0; ?Clone@CEnumFmt@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98DF0U)));
    return target(self, p0);
}

// RVA 0x99040; ?InitFromRegDb@CEnumFmt10@@UEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_InitFromRegDb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99040U)));
    return target(self, p0);
}

// RVA 0x992B0; ?InitFromScratch@CEnumFmt10@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_InitFromScratch(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x992B0U)));
    return target(self);
}

// RVA 0x99350; ?Next@CEnumFmt10@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99350U)));
    return target(self, p0, p1, p2);
}

// RVA 0x99400; ?Next@CEnumFmt@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99400U)));
    return target(self, p0, p1, p2);
}

// RVA 0x99720; ?OpenHKey@CEnumFmt@@UEAAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_OpenHKey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99720U)));
    return target(self, p0);
}

// RVA 0x997F0; ?QueryInterface@CEnumFmt@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x997F0U)));
    return target(self, p0, p1);
}

// RVA 0x99870; ?Release@CEnumFmt10@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt10_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99870U)));
    return target(self);
}

// RVA 0x998F0; ?Release@CEnumFmt@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x998F0U)));
    return target(self);
}

// RVA 0x99950; ?Skip@CEnumFmt10@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99950U)));
    return target(self, p0);
}

// RVA 0x99950; ?Skip@CEnumFmt@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99950U)));
    return target(self, p0);
}

// RVA 0x99D30; ?Clone@CEnumVerb@@EEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99D30U)));
    return target(self, p0);
}

// RVA 0x99DD0; ?Next@CEnumVerb@@EEAAJKPEAUtagOLEVERB@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99DD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x99EC0; ?QueryInterface@CEnumVerb@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99EC0U)));
    return target(self, p0, p1);
}

// RVA 0x99F60; ?Release@CEnumVerb@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumVerb_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99F60U)));
    return target(self);
}

// RVA 0x99FE0; ?Skip@CEnumVerb@@EEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99FE0U)));
    return target(self, p0);
}

// RVA 0x9AA30; ?QueryInterface@CDefClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AA30U)));
    return target(self, p0, p1);
}

// RVA 0x9AAAC; ?ConvertMactPict@@YAPEAUHMETAFILE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertMactPict(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AAACU)));
    return target(p0);
}

// RVA 0x9ABE0; ?GetColorSet@CMfObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ABE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9ACB4; ?IsMacPICTSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMacPICTSupported() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ACB4U)));
    return target();
}

// RVA 0x9AD80; ?Load@CMfObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AD80U)));
    return target(self, p0, p1);
}

// RVA 0x9AE14; ?LoadHPRES@CMfObject@@AEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CMfObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AE14U)));
    return target(self);
}

// RVA 0x9AE8C; ?LogMacPictMsg@@YAXK@Z; PDB internal.
inline void global_LogMacPictMsg(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AE8CU)));
    target(p0);
}

// RVA 0x9AFA8; ?ScalePictExt@CMfObject@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CMfObject_ScalePictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AFA8U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9B014; ?ScaleRectExt@CMfObject@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CMfObject_ScaleRectExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B014U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9B088; ?ChangeData@CEMfObject@@AEAAJPEAUHENHMETAFILE__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B088U)));
    return target(self, p0, p1);
}

// RVA 0x9B300; ?DiscardHPRES@CEMfObject@@UEAAXXZ; PDB internal.
inline void CEMfObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B300U)));
    target(self);
}

// RVA 0x9B480; ?GetColorSet@CEMfObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B480U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9B5A0; ?GetData@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B5A0U)));
    return target(self, p0, p1);
}

// RVA 0x9B660; ?GetDataHere@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B660U)));
    return target(self, p0, p1);
}

// RVA 0x9B860; ?GetExtent@CEMfObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B860U)));
    return target(self, p0, p1);
}

// RVA 0x9B8D0; ?IsBlank@CEMfObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B8D0U)));
    return target(self);
}

// RVA 0x9B8E0; ?Load@CEMfObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B8E0U)));
    return target(self, p0, p1);
}

// RVA 0x9B974; ?LoadHPRES@CEMfObject@@AEAAPEAUHENHMETAFILE__@@XZ; PDB internal.
[[nodiscard]] inline void* CEMfObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B974U)));
    return target(self);
}

// RVA 0x9B9EC; ?M_HPRES@CEMfObject@@AEAAPEAUHENHMETAFILE__@@XZ; PDB internal.
[[nodiscard]] inline void* CEMfObject_M_HPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B9ECU)));
    return target(self);
}

// RVA 0x9BA10; ?Release@CEMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEMfObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA10U)));
    return target(self);
}

// RVA 0x9BA80; ?Save@CEMfObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA80U)));
    return target(self, p0);
}

// RVA 0x9BBC0; ?SetDataWDO@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BBC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9BDF8; ?UtGetHEMFFromContentsStm@@YAXPEAUIStream@@PEAPEAX@Z; PDB internal.
inline void global_UtGetHEMFFromContentsStm(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BDF8U)));
    target(p0, p1);
}

// RVA 0x9BF74; ?UtGetHEMFFromEMFStm@@YAJPEAUIStream@@PEAKPEAPEAUHENHMETAFILE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHEMFFromEMFStm(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BF74U)));
    return target(p0, p1, p2);
}

// RVA 0x9C24C; ?ChangeData@CGenObject@@AEAAJPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C24CU)));
    return target(self, p0, p1);
}

// RVA 0x9C380; ?DibDraw@@YAJPEAXPEAUHDC__@@PEBU_RECTL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DibDraw(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C380U)));
    return target(p0, p1, p2);
}

// RVA 0x9C594; ?DibFillPaletteEntries@@YAXPEAEGPEAUtagLOGPALETTE@@@Z; PDB internal.
inline void global_DibFillPaletteEntries(void* p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C594U)));
    target(p0, p1, p2);
}

// RVA 0x9C5F8; ?DibMakeLogPalette@@YAPEAXPEAEGPEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline void* global_DibMakeLogPalette(void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C5F8U)));
    return target(p0, p1, p2);
}

// RVA 0x9C680; ?DiscardHPRES@CGenObject@@UEAAXXZ; PDB internal.
inline void CGenObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C680U)));
    target(self);
}

// RVA 0x9C6F4; ?GetBitmapData@CGenObject@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetBitmapData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C6F4U)));
    return target(self, p0, p1);
}

// RVA 0x9C760; ?GetColorSet@CGenObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C760U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9C890; ?GetData@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C890U)));
    return target(self, p0, p1);
}

// RVA 0x9C970; ?GetDataHere@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C970U)));
    return target(self, p0, p1);
}

// RVA 0x9CAD0; ?GetExtent@CGenObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CAD0U)));
    return target(self, p0, p1);
}

// RVA 0x9CB40; ?IsBlank@CGenObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CB40U)));
    return target(self);
}

// RVA 0x9CB50; ?Load@CGenObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CB50U)));
    return target(self, p0, p1);
}

// RVA 0x9CBE0; ?LoadHPRES@CGenObject@@AEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CGenObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CBE0U)));
    return target(self);
}

// RVA 0x9CC60; ?QueryInterface@CEMfObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CC60U)));
    return target(self, p0, p1);
}

// RVA 0x9CC60; ?QueryInterface@CGenObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CC60U)));
    return target(self, p0, p1);
}

// RVA 0x9CC60; ?QueryInterface@CMfObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CC60U)));
    return target(self, p0, p1);
}

// RVA 0x9CCE0; ?Release@CGenObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGenObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CCE0U)));
    return target(self);
}

// RVA 0x9CD00; ?Save@CGenObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CD00U)));
    return target(self, p0);
}

// RVA 0x9CDC0; ?SetBitmapData@CGenObject@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_SetBitmapData(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CDC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9CF20; ?SetDataWDO@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9CFC8; ?DuCacheDelegate@@YAPEAXPEAPEAUIUnknown@@AEBU_GUID@@PEAPEAXPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuCacheDelegate(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CFC8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9D084; ?DuLockContainer@@YAXPEAUIOleClientSite@@HPEAH@Z; PDB internal.
inline void global_DuLockContainer(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D084U)));
    target(p0, p1, p2);
}

// RVA 0x9D350; ?AddRef@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefLink_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D350U)));
    return target(self);
}

// RVA 0x9D390; ?Advise@CDefLink@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D390U)));
    return target(self, p0, p1);
}

// RVA 0x9D4E0; ?BeginUpdates@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_BeginUpdates(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D4E0U)));
    target(self);
}

// RVA 0x9D570; ?BindIfRunning@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_BindIfRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D570U)));
    return target(self);
}

// RVA 0x9D720; ?BindToSource@CDefLink@@UEAAJKPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_BindToSource(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D720U)));
    return target(self, p0, p1);
}

// RVA 0x9DE10; ?CleanupFn@CDefLink@@EEAAXXZ; PDB internal.
inline void CDefLink_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DE10U)));
    target(self);
}

// RVA 0x9DF70; ?Close@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DF70U)));
    return target(self, p0);
}

// RVA 0x9E070; ?Create@CDefLink@@SAPEAUIUnknown@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CDefLink_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E070U)));
    return target(p0);
}

// RVA 0x9E180; ?DAdvise@CDefLink@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E180U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9E2C0; ?DUnadvise@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E2C0U)));
    return target(self, p0);
}

// RVA 0x9E390; ?DoVerb@CDefLink@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E390U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9E530; ?EnableTracking@CDefLink@@AEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E530U)));
    return target(self, p0, p1);
}

// RVA 0x9E5E0; ?EnumAdvise@CDefLink@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E5E0U)));
    return target(self, p0);
}

// RVA 0x9E650; ?EnumDAdvise@CDefLink@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E650U)));
    return target(self, p0);
}

// RVA 0x9E6C0; ?EnumFormatEtc@CDefLink@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E6C0U)));
    return target(self, p0, p1);
}

// RVA 0x9E800; ?EnumVerbs@CDefLink@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E800U)));
    return target(self, p0);
}

// RVA 0x9E91C; ?GetAbsMkFromRel@CDefLink@@AEAAJPEAPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetAbsMkFromRel(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E91CU)));
    return target(self, p0, p1);
}

// RVA 0x9EA10; ?GetBoundSource@CDefLink@@UEAAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetBoundSource(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EA10U)));
    return target(self, p0);
}

// RVA 0x9EB00; ?GetCanonicalFormatEtc@CDefLink@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EB00U)));
    return target(self, p0, p1);
}

// RVA 0x9EC30; ?GetClassID@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EC30U)));
    return target(self, p0);
}

// RVA 0x9EC70; ?GetClientSite@CDefLink@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EC70U)));
    return target(self, p0);
}

// RVA 0x9ED60; ?GetClipboardData@CDefLink@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ED60U)));
    return target(self, p0, p1);
}

// RVA 0x9EE40; ?GetData@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EE40U)));
    return target(self, p0, p1);
}

// RVA 0x9EF9C; ?GetDataDelegate@CDefLink@@QEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetDataDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EF9CU)));
    return target(self);
}

// RVA 0x9EFE0; ?GetDataHere@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EFE0U)));
    return target(self, p0, p1);
}

// RVA 0x9F140; ?GetExtent@CDefLink@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F140U)));
    return target(self, p0, p1);
}

// RVA 0x9F280; ?GetMiscStatus@CDefLink@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F280U)));
    return target(self, p0, p1);
}

// RVA 0x9F440; ?GetMoniker@CDefLink@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F440U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9F530; ?GetOleDelegate@CDefLink@@QEAAPEAUIOleObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetOleDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F530U)));
    return target(self);
}

// RVA 0x9F56C; ?GetOleItemContainerDelegate@CDefLink@@AEAAPEAUIOleItemContainer@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetOleItemContainerDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F56CU)));
    return target(self);
}

// RVA 0x9F5B0; ?GetRODelegate@CDefLink@@QEAAPEAUIRunnableObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetRODelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F5B0U)));
    return target(self);
}

// RVA 0x9F5F0; ?GetRunningClass@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetRunningClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F5F0U)));
    return target(self, p0);
}

// RVA 0x9F640; ?GetSourceDisplayName@CDefLink@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetSourceDisplayName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F640U)));
    return target(self, p0);
}

// RVA 0x9F780; ?GetSourceMoniker@CDefLink@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetSourceMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F780U)));
    return target(self, p0);
}

// RVA 0x9F880; ?GetUpdateOptions@CDefLink@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUpdateOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F880U)));
    return target(self, p0);
}

// RVA 0x9F8C0; ?GetUserClassID@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F8C0U)));
    return target(self, p0);
}

// RVA 0x9F920; ?GetUserType@CDefLink@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F920U)));
    return target(self, p0, p1);
}

// RVA 0x9FA70; ?HandsOffStorage@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA70U)));
    return target(self);
}

// RVA 0x9FB00; ?InitFromData@CDefLink@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FB00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9FBF0; ?InitNew@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FBF0U)));
    return target(self, p0);
}

// RVA 0x9FD20; ?IsDirty@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FD20U)));
    return target(self);
}

// RVA 0x9FD80; ?IsReallyRunning@CDefLink@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsReallyRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FD80U)));
    return target(self);
}

// RVA 0x9FEC0; ?IsRunning@CDefLink@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FEC0U)));
    return target(self);
}

// RVA 0x9FF00; ?IsUpToDate@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FF00U)));
    return target(self);
}

// RVA 0xA02E0; ?Load@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA02E0U)));
    return target(self, p0);
}

// RVA 0xA06A0; ?OnClose@CAdvSinkImpl@CDefLink@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnClose_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA06A0U)));
    target(self);
}

// RVA 0xA0770; ?OnDataChange@CAdvSinkImpl@CDefLink@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdvSinkImpl_OnDataChange_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0770U)));
    target(self, p0, p1);
}

// RVA 0xA0800; ?OnRename@CAdvSinkImpl@CDefLink@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdvSinkImpl_OnRename_2(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0800U)));
    target(self, p0);
}

// RVA 0xA0900; ?OnSave@CAdvSinkImpl@CDefLink@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnSave_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0900U)));
    target(self);
}

// RVA 0xA09B0; ?QueryGetData@CDefLink@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA09B0U)));
    return target(self, p0);
}

// RVA 0xA0AE0; ?QueryInterface@CAdvSinkImpl@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdvSinkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0AE0U)));
    return target(self, p0, p1);
}

// RVA 0xA0AE0; ?QueryInterface@CAdvSinkImpl@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdvSinkImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0AE0U)));
    return target(self, p0, p1);
}

// RVA 0xA0B80; ?QueryInterface@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0B80U)));
    return target(self, p0, p1);
}

// RVA 0xA0BE0; ?QueryInterface@CPrivUnknown@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivUnknown_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0BE0U)));
    return target(self, p0, p1);
}

// RVA 0xA0E00; ?Release@CAdvSinkImpl@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0E00U)));
    return target(self);
}

// RVA 0xA0E00; ?Release@CAdvSinkImpl@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0E00U)));
    return target(self);
}

// RVA 0xA0E10; ?Release@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefLink_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0E10U)));
    return target(self);
}

// RVA 0xA0E50; ?Release@CPrivUnknown@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0E50U)));
    return target(self);
}

// RVA 0xA0E60; ?Run@CDefLink@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Run(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0E60U)));
    return target(self, p0);
}

// RVA 0xA0F30; ?Save@CDefLink@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0F30U)));
    return target(self, p0, p1);
}

// RVA 0xA1320; ?SaveCompleted@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1320U)));
    return target(self, p0);
}

// RVA 0xA1410; ?SetClientSite@CDefLink@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1410U)));
    return target(self, p0);
}

// RVA 0xA1500; ?SetColorScheme@CDefLink@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1500U)));
    return target(self, p0);
}

// RVA 0xA1500; ?SetHostNames@CDefLink@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1500U)));
    return target(self, p0, p1);
}

// RVA 0xA1530; ?LockRunning@CDefLink@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_LockRunning(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1530U)));
    return target(self, p0, p1);
}

// RVA 0xA1530; ?SetContainedObject@CDefLink@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetContainedObject(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1530U)));
    return target(self, p0);
}

// RVA 0xA1560; ?SetData@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1560U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA1690; ?SetExtent@CDefLink@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1690U)));
    return target(self, p0, p1);
}

// RVA 0xA16C0; ?SetMoniker@CDefLink@@UEAAJKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA16C0U)));
    return target(self, p0, p1);
}

// RVA 0xA17B0; ?SetSourceDisplayName@CDefLink@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetSourceDisplayName(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA17B0U)));
    return target(self, p0);
}

// RVA 0xA18F0; ?SetSourceMoniker@CDefLink@@UEAAJPEAUIMoniker@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetSourceMoniker(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA18F0U)));
    return target(self, p0, p1);
}

// RVA 0xA1A70; ?SetUpdateOptions@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetUpdateOptions(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1A70U)));
    return target(self, p0);
}

// RVA 0xA1BA0; ?SetUpdateTimes@CDefLink@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetUpdateTimes(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1BA0U)));
    return target(self);
}

// RVA 0xA1CE0; ?Unadvise@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1CE0U)));
    return target(self, p0);
}

// RVA 0xA1DC0; ?UnbindSource@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_UnbindSource(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1DC0U)));
    return target(self);
}

// RVA 0xA2000; ?Update@CDefLink@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Update(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2000U)));
    return target(self, p0);
}

// RVA 0xA21E0; ?Update@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Update_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA21E0U)));
    return target(self);
}

// RVA 0xA2294; ?UpdateAutoOnSave@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_UpdateAutoOnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2294U)));
    target(self);
}

// RVA 0xA230C; ?UpdateMksFromAbs@CDefLink@@AEAAJPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_UpdateMksFromAbs(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA230CU)));
    return target(self, p0, p1);
}

// RVA 0xA247C; ?UpdateRelMkFromAbsMk@CDefLink@@AEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CDefLink_UpdateRelMkFromAbsMk(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA247CU)));
    target(self, p0);
}

// RVA 0xA25D4; ?UpdateUserClassID@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_UpdateUserClassID(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA25D4U)));
    target(self);
}

// RVA 0xA2F1C; ?GenericObjectToIStorage@@YAJAEBVCGenericObject@@PEAUIStorage@@PEBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericObjectToIStorage(const void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2F1CU)));
    return target(p0, p1, p2);
}

// RVA 0xA52A4; ?Reset@CClass@@QEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_Reset(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA52A4U)));
    return target(self, p0);
}

// RVA 0xA52F4; ?Set@CClass@@QEAAJAEBU_GUID@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_Set(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA52F4U)));
    return target(self, p0, p1);
}

// RVA 0xA53E8; ?SetSz@CClass@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_SetSz(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA53E8U)));
    return target(self, p0);
}

// RVA 0xA5A98; ?wCLSIDFromOle1Class@@YAJPEAGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromOle1Class_2(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5A98U)));
    return target(p0, p1, p2);
}

// RVA 0xA5AE8; ?wConvertIStorageToOLESTREAM@@YAJPEAUIStorage@@PEAU_OLESTREAM@@PEAVCGenericObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wConvertIStorageToOLESTREAM(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5AE8U)));
    return target(p0, p1, p2);
}

// RVA 0xA5B3C; ?wConvertOLESTREAMToIStorage@@YAJPEAU_OLESTREAM@@PEAUIStorage@@PEAVCGenericObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wConvertOLESTREAMToIStorage(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5B3CU)));
    return target(p0, p1, p2);
}

// RVA 0xA5D58; ?wProgIDFromCLSID@@YAJAEBU_GUID@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wProgIDFromCLSID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5D58U)));
    return target(p0, p1);
}

// RVA 0xA5DBC; ?wWriteFmtUserType@@YAJPEAUIStorage@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wWriteFmtUserType(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5DBCU)));
    return target(p0, p1);
}

// RVA 0xA63AC; ?Ut10NativeStmToContentsStm@@YAJPEAUIStorage@@AEBU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ut10NativeStmToContentsStm(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA63ACU)));
    return target(p0, p1, p2);
}

// RVA 0xA6674; ?UtContentsStmTo10NativeStm@@YAJPEAUIStorage@@AEBU_GUID@@HPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtContentsStmTo10NativeStm(void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6674U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA68C0; ?UtDIBFileStmToPBrushNativeStm@@YAJPEAUIStream@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtDIBFileStmToPBrushNativeStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA68C0U)));
    return target(p0, p1);
}

// RVA 0xA69C4; ?UtGetHMFPICTFromMSDrawNativeStm@@YAJPEAUIStream@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFPICTFromMSDrawNativeStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA69C4U)));
    return target(p0, p1, p2);
}

// RVA 0xA6A74; ?UtPlaceableMFStmToMSDrawNativeStm@@YAJPEAUIStream@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtPlaceableMFStmToMSDrawNativeStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6A74U)));
    return target(p0, p1);
}

// RVA 0xA6B64; ?Init@CStmBufRead@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void CStmBufRead_Init(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6B64U)));
    target(self, p0);
}

// RVA 0xA6BBC; ?Init@CStmBufWrite@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void CStmBufWrite_Init(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6BBCU)));
    target(self, p0);
}

// RVA 0xA6C14; ?OpenOrCreateStream@CStmBufWrite@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_OpenOrCreateStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6C14U)));
    return target(self, p0, p1);
}

// RVA 0xA6CC0; ?StRead10NativeData@@YAJPEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StRead10NativeData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6CC0U)));
    return target(p0, p1);
}

// RVA 0xA6DE0; ?StSave10ItemName@@YAJPEAUIStorage@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSave10ItemName(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6DE0U)));
    return target(p0, p1);
}

// RVA 0xA6E70; ?StSave10NativeData@@YAJPEAUIStorage@@PEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSave10NativeData(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0, p1, p2);
}

// RVA 0xA6F3C; ?WriteStringStreamA@@YAJAEAVCStmBufWrite@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteStringStreamA(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6F3CU)));
    return target(p0, p1);
}

// RVA 0xA70B4; ?CalculateColorTableSize@@YAHIIIIPEAK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalculateColorTableSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA70B4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA71D0; ?CheckBitmapBits@@YAHQEAUtagBITMAPINFOHEADER@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckBitmapBits(const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA71D0U)));
    return target(p0, p1, p2);
}

// RVA 0xA738C; ?DecrementExportCount@CRefExportCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRefExportCount_DecrementExportCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA738CU)));
    return target(self);
}

// RVA 0xA73EC; ?UtCompareFormatEtc@@YAHPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCompareFormatEtc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA73ECU)));
    return target(p0, p1);
}

// RVA 0xA745C; ?UtCompareTargetDevice@@YAHPEAUtagDVTARGETDEVICE@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCompareTargetDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA745CU)));
    return target(p0, p1);
}

// RVA 0xA7598; ?UtCopyStatData@@YAHPEAUtagSTATDATA@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCopyStatData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7598U)));
    return target(p0, p1);
}

// RVA 0xA7640; ?UtCopyTargetDevice@@YAPEAUtagDVTARGETDEVICE@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_UtCopyTargetDevice(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7640U)));
    return target(p0);
}

// RVA 0xA7658; ?UtCreateStorageOnHGlobal@@YAJPEAXHPEAPEAUIStorage@@PEAPEAUILockBytes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCreateStorageOnHGlobal(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7658U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA76E4; ?UtGetTempFileName@@YAJPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetTempFileName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA76E4U)));
    return target(p0, p1);
}

// RVA 0xA7794; ?UtHGLOBALtoHGLOBAL@@YAJPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoHGLOBAL(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7794U)));
    return target(p0, p1, p2);
}

// RVA 0xA7838; ?UtHGLOBALtoStm@@YAJPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7838U)));
    return target(p0, p1, p2);
}

// RVA 0xA78C4; ?UtHGLOBALtoStorage@@YAJPEAXPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoStorage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA78C4U)));
    return target(p0, p1);
}

// RVA 0xA79A8; ?VerifyDVTARGETDEVICE16@@YAJPEFBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifyDVTARGETDEVICE16(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA79A8U)));
    return target(p0);
}

// RVA 0xA8464; ?UtConvertBitmapToDib@@YAPEAXPEAUHBITMAP__@@PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global_UtConvertBitmapToDib(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8464U)));
    return target(p0, p1);
}

// RVA 0xA87C0; ?UtConvertDibToBitmap@@YAPEAUHBITMAP__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_UtConvertDibToBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA87C0U)));
    return target(p0);
}

// RVA 0xA885C; ?UtDupPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA885CU)));
    return target(p0);
}

// RVA 0xA8920; ?UtFormatToTymed@@YAKG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_UtFormatToTymed(std::uint16_t p0) {
    using Fn = std::uint32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8920U)));
    return target(p0);
}

// RVA 0xA8968; ?UtGetClassID@@YAHPEAUIUnknown@@PEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetClassID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8968U)));
    return target(p0, p1);
}

// RVA 0xA8A4C; ?UtGetDibExtents@@YAXPEAUtagBITMAPINFOHEADER@@PEAJ1@Z; PDB internal.
inline void global_UtGetDibExtents(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8A4CU)));
    target(p0, p1, p2);
}

// RVA 0xA8B14; ?UtIsFormatSupported@@YAHPEAUIDataObject@@KG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtIsFormatSupported(void* p0, std::uint32_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8B14U)));
    return target(p0, p1, p2);
}

// RVA 0xA8DB0; ?UtDIBStmToDIBFileStm@@YAJPEAUIStream@@K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtDIBStmToDIBFileStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8DB0U)));
    return target(p0, p1, p2);
}

// RVA 0xA8ED4; ?UtGetHDIBFromDIBFileStm@@YAJPEAUIStream@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHDIBFromDIBFileStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8ED4U)));
    return target(p0, p1);
}

// RVA 0xA8F70; ?UtGetHGLOBALFromStm@@YAJPEAUIStream@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHGLOBALFromStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8F70U)));
    return target(p0, p1, p2);
}

// RVA 0xA902C; ?UtGetHMFFromMFStm@@YAJPEAUIStream@@KHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFFromMFStm(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA902CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA9130; ?UtGetHMFPICTFromPlaceableMFStm@@YAJPEAUIStream@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFPICTFromPlaceableMFStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9130U)));
    return target(p0, p1);
}

// RVA 0xA91B4; ?UtGetHPRESFromNative@@YAPEAXPEAUIStorage@@PEAUIStream@@GH@Z; PDB internal.
[[nodiscard]] inline void* global_UtGetHPRESFromNative(void* p0, void* p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA91B4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA9344; ?UtGetSizeAndExtentsFromPlaceableMFStm@@YAJPEAUIStream@@PEAKPEAJ2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetSizeAndExtentsFromPlaceableMFStm(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9344U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA94A8; ?UtHDIBFileToOlePresStm@@YAJPEAXPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHDIBFileToOlePresStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA94A8U)));
    return target(p0, p1);
}

// RVA 0xA95AC; ?UtHDIBToDIBFileStm@@YAJPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHDIBToDIBFileStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA95ACU)));
    return target(p0, p1, p2);
}

// RVA 0xA9660; ?UtMFStmToPlaceableMFStm@@YAJPEAUIStream@@KJJ0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtMFStmToPlaceableMFStm(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9660U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA9718; ?UtOlePresStmToContentsStm@@YAJPEAUIStorage@@PEAGHPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtOlePresStmToContentsStm(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9718U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA99DC; ?UtOlePresStmToContentsStm@@YAJPEAUIStorage@@PEAGPEAUIStream@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtOlePresStmToContentsStm_2(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA99DCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA9B1C; ?UtReadOlePresStmHeader@@YAJPEAUIStream@@PEAUtagFORMATETC@@PEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtReadOlePresStmHeader(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9B1CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA9DD0; ?CComCatCSCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CComCatCSCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9DD0U)));
    return target(p0, p1, p2);
}

// RVA 0xA9F70; ?EnumCategories@CComCat@@UEAAJKPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumCategories(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9F70U)));
    return target(self, p0, p1);
}

// RVA 0xAA0EC; ?EnumCategoriesOfClass@CComCat@@CAJAEBU_GUID@@PEBGHPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumCategoriesOfClass(const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA0ECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAA230; ?EnumImplCategoriesOfClass@CComCat@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumImplCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA230U)));
    return target(self, p0, p1);
}

// RVA 0xAA350; ?EnumReqCategoriesOfClass@CComCat@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumReqCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA350U)));
    return target(self, p0, p1);
}

// RVA 0xAA468; ?GetCategoryDesc@CComCat@@SAJPEAUHKEY__@@KPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCategoryDesc(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA468U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAA7B0; ?GetCategoryDesc@CComCat@@UEAAJAEBU_GUID@@KPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCategoryDesc_2(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA7B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAAA28; ?GetCsCatInfo@CComCat@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCsCatInfo(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAA28U)));
    return target(self);
}

// RVA 0xAAB20; ?GetKeyForReading@CComCat@@CAJAEBU_GUID@@PEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetKeyForReading(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAB20U)));
    return target(p0, p1);
}

// RVA 0xAAC80; ?RecursiveRegDeleteKey@@YAJPEAUHKEY__@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RecursiveRegDeleteKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAC80U)));
    return target(p0, p1);
}

// RVA 0xAAD80; ?RegisterCategories@CComCat@@UEAAJKQEAUtagCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterCategories(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAD80U)));
    return target(self, p0, p1);
}

// RVA 0xAAFB0; ?RegisterClassImplCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassImplCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAFB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAAFD0; ?RegisterClassReqCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassReqCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAFD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAAFF0; ?RegisterClassXXXCategories@CComCat@@AEAAJAEBU_GUID@@KQEAU2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassXXXCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAFF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAB3F0; ?UnRegisterCategories@CComCat@@UEAAJKQEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterCategories(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB3F0U)));
    return target(self, p0, p1);
}

// RVA 0xAB500; ?UnRegisterClassImplCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassImplCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB500U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAB520; ?UnRegisterClassReqCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassReqCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB520U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAB540; ?UnRegisterClassXXXCategories@CComCat@@AEAAJAEBU_GUID@@KQEAU2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassXXXCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB540U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAB870; ?Clone@CEnumCategories@@UEAAJPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB870U)));
    return target(self, p0);
}

// RVA 0xAB9C0; ?Clone@CEnumCategoriesOfClass@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB9C0U)));
    return target(self, p0);
}

// RVA 0xABAD0; ?Clone@CEnumClassesOfCategories@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABAD0U)));
    return target(self, p0);
}

// RVA 0xABC60; ?Initialize@CEnumCategories@@QEAAJKPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Initialize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABC60U)));
    return target(self, p0, p1);
}

// RVA 0xABCC0; ?Next@CEnumCategories@@UEAAJKPEAUtagCATEGORYINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABCC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xABF50; ?Next@CEnumCategoriesOfClass@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABF50U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAC130; ?QueryInterface@CEnumCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC130U)));
    return target(self, p0, p1);
}

// RVA 0xAC1B0; ?QueryInterface@CEnumCategoriesOfClass@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC1B0U)));
    return target(self, p0, p1);
}

// RVA 0xAC230; ?Release@CEnumCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategories_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC230U)));
    return target(self);
}

// RVA 0xAC260; ?Release@CEnumCategoriesOfClass@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategoriesOfClass_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC260U)));
    return target(self);
}

// RVA 0xAC290; ?Reset@CEnumCategories@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC290U)));
    return target(self);
}

// RVA 0xAC2E0; ?Reset@CEnumClassesOfCategories@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC2E0U)));
    return target(self);
}

// RVA 0xAC330; ?Skip@CEnumCategories@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC330U)));
    return target(self, p0);
}

// RVA 0xAC420; ?Skip@CEnumCategoriesOfClass@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC420U)));
    return target(self, p0);
}

// RVA 0xAC4B0; ?Skip@CEnumClassesOfCategories@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC4B0U)));
    return target(self, p0);
}

// RVA 0xAC6D0; ?Clone@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC6D0U)));
    return target(self, p0);
}

// RVA 0xAC840; ?Clone@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC840U)));
    return target(self, p0);
}

// RVA 0xAC9B0; ?EnumCategories@CsCatInfo@@UEAAJKPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumCategories(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC9B0U)));
    return target(self, p0, p1);
}

// RVA 0xACB30; ?EnumClassesOfCategories@CsCatInfo@@UEAAJKQEBU_GUID@@K0PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumClassesOfCategories(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACB30U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xACCD0; ?EnumImplCategoriesOfClass@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumImplCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACCD0U)));
    return target(self, p0, p1);
}

// RVA 0xACD70; ?EnumReqCategoriesOfClass@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumReqCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACD70U)));
    return target(self, p0, p1);
}

// RVA 0xACE10; ?GetCategoryDesc@CsCatInfo@@UEAAJAEBU_GUID@@KPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_GetCategoryDesc(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACE10U)));
    return target(self, p0, p1, p2);
}

// RVA 0xACEBC; ?Initialize@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@QEAAJPEAPEAUIEnumCATEGORYINFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACEBCU)));
    return target(self, p0, p1);
}

// RVA 0xACEBC; ?Initialize@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@QEAAJPEAPEAUIEnumGUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACEBCU)));
    return target(self, p0, p1);
}

// RVA 0xACF60; ?IsClassOfCategories@CsCatInfo@@UEAAJAEBU_GUID@@KQEBU2@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_IsClassOfCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACF60U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAD020; ?Next@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJKPEAUtagCATEGORYINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD020U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAD120; ?Next@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD120U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAD220; ?QueryInterface@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD220U)));
    return target(self, p0, p1);
}

// RVA 0xAD220; ?QueryInterface@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD220U)));
    return target(self, p0, p1);
}

// RVA 0xAD2A0; ?QueryInterface@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD2A0U)));
    return target(self, p0, p1);
}

// RVA 0xAD300; ?Release@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD300U)));
    return target(self);
}

// RVA 0xAD330; ?Release@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD330U)));
    return target(self);
}

// RVA 0xAD360; ?Release@CsCatInfo@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CsCatInfo_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD360U)));
    return target(self);
}

// RVA 0xAD390; ?Reset@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD390U)));
    return target(self);
}

// RVA 0xAD390; ?Reset@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD390U)));
    return target(self);
}

// RVA 0xAD420; ?Skip@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD420U)));
    return target(self, p0);
}

// RVA 0xAD560; ?Skip@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD560U)));
    return target(self, p0);
}

// RVA 0xAD694; ?CreateRainbowPalette@@YAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateRainbowPalette(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD694U)));
    return target(p0);
}

// RVA 0xAD6FC; ?DecrementStreamCount@SysInfo@@AEAAXXZ; PDB internal.
inline void SysInfo_DecrementStreamCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD6FCU)));
    target(self);
}

// RVA 0xAD764; ?FScrPalette@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_FScrPalette(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD764U)));
    return target(self);
}

// RVA 0xAD794; ?GetDefaultPalette@SysInfo@@QEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetDefaultPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD794U)));
    return target(self, p0);
}

// RVA 0xAD820; ?GetRainbowPalette@SysInfo@@QEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetRainbowPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD820U)));
    return target(self, p0);
}

// RVA 0xAD8A8; ?GetScrPaletteSize@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrPaletteSize(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD8A8U)));
    return target(self, p0);
}

// RVA 0xAD930; ?HrRegSetValueW@@YAJPEAUHKEY__@@PEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRegSetValueW(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD930U)));
    return target(p0, p1, p2);
}

// RVA 0xAD9CC; ?NameFromStmix@@YAPEAGK@Z; PDB internal.
[[nodiscard]] inline void* global_NameFromStmix(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD9CCU)));
    return target(p0);
}

// RVA 0xADA10; ?PixelsFromHimetric@@YAXPEAUtagSIZE@@@Z; PDB internal.
inline void global_PixelsFromHimetric(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADA10U)));
    target(p0);
}

// RVA 0xADA58; ?RectInPixelsToHimetric@@YAXPEAUHDC__@@PEAUtagRECT@@1@Z; PDB internal.
inline void global_RectInPixelsToHimetric(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADA58U)));
    target(p0, p1, p2);
}

// RVA 0xADB18; ?RegisterClassW@@YAJPEBGPEBUtagCLASS_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterClassW(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADB18U)));
    return target(p0, p1);
}

// RVA 0xADC90; ?StdTypesGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_StdTypesGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADC90U)));
    return target(p0, p1, p2);
}

// RVA 0xADD10; ?StdTypesRegisterServer@@YAJXZ; PE export.
[[nodiscard]] inline std::int32_t global_StdTypesRegisterServer() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADD10U)));
    return target();
}

// RVA 0xADD1C; ?SysCreateStream@SysInfo@@QEAAJKPEAKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysCreateStream(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADD1CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xADE84; ?SysDestroyStream@SysInfo@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysDestroyStream(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADE84U)));
    return target(self, p0);
}

// RVA 0xADEE8; ?SysOpenStream@SysInfo@@QEAAJKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysOpenStream(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADEE8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xADF68; ?_typesDllRegisterServer@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__typesDllRegisterServer() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADF68U)));
    return target();
}

// RVA 0xAE040; ?AddRefHfont@CFont@@UEAAJPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_AddRefHfont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE040U)));
    return target(self, p0);
}

// RVA 0xAE0D0; ?Advise@CFontEventsCP@@UEAAJPEAUIUnknown@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE0D0U)));
    return target(self, p0, p1);
}

// RVA 0xAE240; ?Clone@CFont@@UEAAJPEAPEAUIFont@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE240U)));
    return target(self, p0);
}

// RVA 0xAE380; ?CreateFontW@@YAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFontW(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE380U)));
    return target(p0);
}

// RVA 0xAE420; ?CreateMatchingFont@CFont@@QEAAJPEAPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_CreateMatchingFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE420U)));
    return target(self, p0);
}

// RVA 0xAE5A8; ?DiscardFont@CFont@@QEAAJHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DiscardFont(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE5A8U)));
    return target(self, p0, p1);
}

// RVA 0xAE640; ?EnumConnections@CFontEventsCP@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_EnumConnections(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE640U)));
    return target(self, p0);
}

// RVA 0xAE720; ?FindConnectionPoint@CFont@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_FindConnectionPoint(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE720U)));
    return target(self, p0, p1);
}

// RVA 0xAE7BC; ?FindMatchingFont@CFont@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_FindMatchingFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE7BCU)));
    return target(self, p0);
}

// RVA 0xAE860; ?FrEq@@YAHPEAUFR@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FrEq(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE860U)));
    return target(p0, p1);
}

// RVA 0xAE8E0; ?GetClassID@CFont@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE8E0U)));
    return target(self, p0);
}

// RVA 0xAE900; ?GetConnectionPointContainer@CFontEventsCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_GetConnectionPointContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE900U)));
    return target(self, p0);
}

// RVA 0xAE900; ?GetConnectionPointContainer@CNotifyCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_GetConnectionPointContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE900U)));
    return target(self, p0);
}

// RVA 0xAE960; ?GetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE960U)));
    return target(self, p0, p1);
}

// RVA 0xAE960; ?GetDataHere@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE960U)));
    return target(self, p0, p1);
}

// RVA 0xAE980; ?GetIDsOfNames@CFont@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE980U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAEA40; ?GetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetPropsetData(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEA40U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAEEE0; ?GetSizeMax@CFont@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEEE0U)));
    return target(self, p0);
}

// RVA 0xAEF00; ?GetTypeInfo@CFont@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEF00U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAEFA8; ?Hdc@CFont@@QEAAPEAUHDC__@@XZ; PDB internal.
[[nodiscard]] inline void* CFont_Hdc(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEFA8U)));
    return target(self);
}

// RVA 0xAEFE0; ?Invoke@CFont@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEFE0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xAF470; ?IsEqual@CFont@@UEAAJPEAUIFont@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF470U)));
    return target(self, p0);
}

// RVA 0xAF5F0; ?Load@CFont@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF5F0U)));
    return target(self, p0, p1);
}

// RVA 0xAF900; ?Load@CFont@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Load_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF900U)));
    return target(self, p0);
}

// RVA 0xAFAC8; ?LogErr@@YAXPEAUIErrorLog@@PEBGJ@Z; PDB internal.
inline void global_LogErr(void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFAC8U)));
    target(p0, p1, p2);
}

// RVA 0xAFB2C; ?NewFcr@CFont@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_NewFcr(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFB2CU)));
    return target(self, p0);
}

// RVA 0xAFC20; ?NewFontCharSetOfFaceCallBack@@YAHPEAUtagENUMLOGFONTEXW@@PEAUtagNEWTEXTMETRICEXW@@HPEAUFONTFACEDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NewFontCharSetOfFaceCallBack(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFC20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAFC50; ?Notify@CFontEventsCP@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Notify(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFC50U)));
    return target(self, p0);
}

// RVA 0xAFD8C; ?QueryFontInfo@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryFontInfo(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFD8CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xAFE10; ?QueryGetData@CFont@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFE10U)));
    return target(self, p0);
}

// RVA 0xAFE50; ?QueryInterface@CFontEventsCP@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFE50U)));
    return target(self, p0, p1);
}

// RVA 0xAFE50; ?QueryInterface@CNotifyCP@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFE50U)));
    return target(self, p0, p1);
}

// RVA 0xAFED0; ?QueryTextMetrics@CFont@@UEAAJPEAUtagTEXTMETRICW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryTextMetrics(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFED0U)));
    return target(self, p0);
}

// RVA 0xAFF58; ?ReadProp@@YAJPEAUIPropertyBag@@PEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadProp(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFF58U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAFFE0; ?Release@CFontEventsCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFontEventsCP_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFFE0U)));
    return target(self);
}

// RVA 0xAFFE0; ?Release@CNotifyCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CNotifyCP_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFFE0U)));
    return target(self);
}

// RVA 0xB0000; ?ReleaseHfont@CFont@@UEAAJPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_ReleaseHfont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0000U)));
    return target(self, p0);
}

// RVA 0xB0100; ?Save@CFont@@UEAAJPEAUIPropertyBag@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0100U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB03C0; ?Save@CFont@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Save_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB03C0U)));
    return target(self, p0, p1);
}

// RVA 0xB04F0; ?SetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB04F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB0568; ?SetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetPropsetData(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0568U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB0950; ?SetRatio@CFont@@UEAAJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetRatio(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0950U)));
    return target(self, p0, p1);
}

// RVA 0xB099C; ?UpdateFont@CFont@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UpdateFont(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB099CU)));
    return target(self);
}

// RVA 0xB0C24; ?UpdateFr@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UpdateFr(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0C24U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB0DE0; ?get_Bold@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Bold(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DE0U)));
    return target(self, p0);
}

// RVA 0xB0E40; ?get_Charset@CFont@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Charset(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(self, p0);
}

// RVA 0xB0EA0; ?get_Italic@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Italic(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(self, p0);
}

// RVA 0xB0EF0; ?get_Name@CFont@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Name(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EF0U)));
    return target(self, p0);
}

// RVA 0xB0F90; ?get_Size@CFont@@UEAAJPEATtagCY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Size(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F90U)));
    return target(self, p0);
}

// RVA 0xB0FF0; ?get_Strikethrough@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Strikethrough(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0FF0U)));
    return target(self, p0);
}

// RVA 0xB1040; ?get_Underline@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Underline(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1040U)));
    return target(self, p0);
}

// RVA 0xB1090; ?get_Weight@CFont@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Weight(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1090U)));
    return target(self, p0);
}

// RVA 0xB10F0; ?get_hFont@CFont@@UEAAJPEAPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_hFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB10F0U)));
    return target(self, p0);
}

// RVA 0xB1140; ?put_Bold@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Bold(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1140U)));
    return target(self, p0);
}

// RVA 0xB1180; ?put_Charset@CFont@@UEAAJF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Charset(void* self, std::int16_t p0) {
    using Fn = std::int32_t (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1180U)));
    return target(self, p0);
}

// RVA 0xB11D0; ?put_Italic@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Italic(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB11D0U)));
    return target(self, p0);
}

// RVA 0xB1220; ?put_Name@CFont@@UEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Name(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1220U)));
    return target(self, p0);
}

// RVA 0xB1350; ?put_Strikethrough@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Strikethrough(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1350U)));
    return target(self, p0);
}

// RVA 0xB13A0; ?put_Underline@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Underline(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB13A0U)));
    return target(self, p0);
}

// RVA 0xB13F0; ?put_Weight@CFont@@UEAAJF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Weight(void* self, std::int16_t p0) {
    using Fn = std::int32_t (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB13F0U)));
    return target(self, p0);
}

// RVA 0xB1508; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@@?$AdditionHelper@JJ$05@@SAXAEBJ0AEAJ@Z; PDB internal.
inline void AdditionHelper_long__long__6__AdditionThrow_class_SafeIntInternal__SafeIntExcep_6c70f55e60c3315f(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1508U)));
    target(p0, p1, p2);
}

// RVA 0xB153C; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@@?$AdditionHelper@KK$00@@SAXAEBK0AEAK@Z; PDB internal.
inline void AdditionHelper_unsigned_long__unsigned_long__1__AdditionThrow_class_SafeIntInte_9be359028b92fca0(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB153CU)));
    target(p0, p1, p2);
}

// RVA 0xB1668; ?AddObj@CGdiCustodian@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_AddObj(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1668U)));
    return target(self, p0);
}

// RVA 0xB169C; ?CallbackFuncForDraw@CPicture@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_CallbackFuncForDraw(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB169CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB1840; ?CleanStack@CPicture@@AEAAXXZ; PDB internal.
inline void CPicture_CleanStack(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1840U)));
    target(self);
}

// RVA 0xB18B0; ?Copy@CCacheStream@@UEAAJPEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_Copy(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB18B0U)));
    return target(self, p0, p1);
}

// RVA 0xB19FC; ?Create@CGdiCustodian@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB19FCU)));
    return target(p0);
}

// RVA 0xB1AA0; ?CreatePicture@@YAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreatePicture(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1AA0U)));
    return target(p0);
}

// RVA 0xB1B40; ?FindConnectionPoint@CPicture@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_FindConnectionPoint(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1B40U)));
    return target(self, p0, p1);
}

// RVA 0xB1BC0; ?GetClassID@CPicture@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1BC0U)));
    return target(self, p0);
}

// RVA 0xB1BE0; ?GetIDsOfNames@CPicture@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1BE0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB1CA0; ?GetMember@CPicture@@QEAAJKPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetMember(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1CA0U)));
    return target(self, p0, p1);
}

// RVA 0xB1D70; ?GetSizeMax@CPicture@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1D70U)));
    return target(self, p0);
}

// RVA 0xB1E40; ?GetTypeInfo@CPicture@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1E40U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB1EE8; ?HrCopyTo@@YAJPEAUIStream@@0J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrCopyTo(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1EE8U)));
    return target(p0, p1, p2);
}

// RVA 0xB1FC8; ?InHighContrastMode@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InHighContrastMode() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1FC8U)));
    return target();
}

// RVA 0xB2010; ?Invoke@CPicture@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2010U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB2450; ?IsCached@CCacheStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_IsCached(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2450U)));
    return target(self);
}

// RVA 0xB2460; ?OpenStream@CCacheStream@@UEAAJKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_OpenStream(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2460U)));
    return target(self, p0, p1);
}

// RVA 0xB24D0; ?PictureChanged@CPicture@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PictureChanged(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB24D0U)));
    return target(self);
}

// RVA 0xB250C; ?PopDc@CPicture@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PopDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB250CU)));
    return target(self);
}

// RVA 0xB256C; ?PushDc@CPicture@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PushDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB256CU)));
    return target(self);
}

// RVA 0xB25F0; ?Release@CGdiCustodian@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGdiCustodian_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB25F0U)));
    return target(self);
}

// RVA 0xB2650; ?Render@CPicture@@UEAAJPEAUHDC__@@JJJJJJJJPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Render(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2650U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xB2808; ?RenderBitmap@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderBitmap(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2808U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB2BAC; ?RenderIcon@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderIcon(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2BACU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB2DA8; ?RenderMetafile@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderMetafile(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2DA8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xB30B8; ?SafeIntOnOverflow@?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@SAXXZ; PDB internal.
inline void SafeIntExceptionHandler_class_SafeIntException__SafeIntOnOverflow() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB30B8U)));
    target();
}

// RVA 0xB30E0; ?Save@CPicture@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB30E0U)));
    return target(self, p0, p1);
}

// RVA 0xB3120; ?SaveAsFile@CPicture@@UEAAJPEAUIStream@@HPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveAsFile(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3120U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB3168; ?SaveHeader@CPicture@@QEAAJPEAUIStream@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveHeader(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3168U)));
    return target(self, p0, p1);
}

// RVA 0xB3228; ?SaveOriginal@CPicture@@QEAAJPEAUIStream@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveOriginal(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3228U)));
    return target(self, p0, p1);
}

// RVA 0xB3310; ?SavePicture@CPicture@@QEAAJPEAUIStream@@HHPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SavePicture(void* self, void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3310U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB33EC; ?ScalePictExt@CPicture@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CPicture_ScalePictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB33ECU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB3474; ?ScaleRectExt@CPicture@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CPicture_ScaleRectExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3474U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB3500; ?SelectPicture@CPicture@@UEAAJPEAUHDC__@@PEAPEAU2@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SelectPicture(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3500U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB3580; ?SelectPicture@CPicture@@UEAAJPEAUHDC__@@PEAPEAU2@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SelectPicture_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3580U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB3650; ?SetPictExt@CPicture@@AEAAXPEAUHDC__@@HH@Z; PDB internal.
inline void CPicture_SetPictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3650U)));
    target(self, p0, p1, p2);
}

// RVA 0xB374C; ?SetPictOrg@CPicture@@AEAAXPEAUHDC__@@HHH@Z; PDB internal.
inline void CPicture_SetPictOrg(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB374CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB3810; ?VgaPalIx@@YAHPEAUtagRGBQUAD@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VgaPalIx(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3810U)));
    return target(p0);
}

// RVA 0xB3960; ?Write@CStreamDummy@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3960U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB3978; ?_FHbmpsOfHicon@@YAJPEAUHICON__@@PEAPEAUHBITMAP__@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FHbmpsOfHicon(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3978U)));
    return target(p0, p1, p2);
}

// RVA 0xB3C58; ?_FSaveIconViaBitmaps@@YAJPEAUIStream@@JJPEAUHBITMAP__@@1PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FSaveIconViaBitmaps(void* p0, std::int32_t p1, std::int32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3C58U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB3FC8; ?_PictDibFromBitmap@@YAPEAXPEAUHBITMAP__@@PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global__PictDibFromBitmap(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3FC8U)));
    return target(p0, p1);
}

// RVA 0xB43DC; ?_PictEmfToWmf@@YAPEAUHMETAFILE__@@PEAUHENHMETAFILE__@@@Z; PDB internal.
[[nodiscard]] inline void* global__PictEmfToWmf(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB43DCU)));
    return target(p0);
}

// RVA 0xB44A4; ?_PictFDibSection@@YAHPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFDibSection(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB44A4U)));
    return target(p0);
}

// RVA 0xB4508; ?_PictFMemDC@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFMemDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4508U)));
    return target(p0);
}

// RVA 0xB4558; ?_PictLoadDIBitmap@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadDIBitmap(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4558U)));
    return target(p0, p1, p2);
}

// RVA 0xB46C0; ?_PictLoadMetaFile@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadMetaFile(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB46C0U)));
    return target(p0, p1, p2);
}

// RVA 0xB47B4; ?_PictLoadMetaFileRaw@@YAJPEAVCPicture@@PEAUIStream@@JPEAURECTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadMetaFileRaw(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB47B4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB49F0; ?_PictLoadUnknownMetaFile@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadUnknownMetaFile(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB49F0U)));
    return target(p0, p1, p2);
}

// RVA 0xB4B18; ?_PictSaveBitmap@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveBitmap(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4B18U)));
    return target(p0, p1, p2);
}

// RVA 0xB4C34; ?_PictSaveEnhMetaFile@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveEnhMetaFile(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4C34U)));
    return target(p0, p1, p2);
}

// RVA 0xB4CF8; ?_PictSaveMetaFile@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveMetaFile(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4CF8U)));
    return target(p0, p1, p2);
}

// RVA 0xB4E88; ?_PictStretchBlt@@YAHPEAUHDC__@@HHHH0HHHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStretchBlt(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, void* p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::int32_t p9, std::uint32_t p10) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4E88U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xB5364; ?_ResetOrigDC@@YAXPEAUHDC__@@HPEAUtagRECT@@1@Z; PDB internal.
inline void global__ResetOrigDC(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5364U)));
    target(p0, p1, p2, p3);
}

// RVA 0xB53EC; ?_SetDCToDrawInHimetric@@YAHPEAUHDC__@@PEAUtagRECT@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetDCToDrawInHimetric(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB53ECU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB54D4; ?_SetMetaFileBitsSize@@YAPEAUHMETAFILE__@@PEAXK@Z; PDB internal.
[[nodiscard]] inline void* global__SetMetaFileBitsSize(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB54D4U)));
    return target(p0, p1);
}

// RVA 0xB5520; ?_UtDupPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global__UtDupPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5520U)));
    return target(p0);
}

// RVA 0xB55F0; ?get_Attributes@CPicture@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Attributes(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB55F0U)));
    return target(self, p0);
}

// RVA 0xB5670; ?get_CurDC@CPicture@@UEAAJPEAPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_CurDC(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5670U)));
    return target(self, p0);
}

// RVA 0xB56C0; ?get_Height@CPicture@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Height(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB56C0U)));
    return target(self, p0);
}

// RVA 0xB5700; ?get_KeepOriginalFormat@CPicture@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_KeepOriginalFormat(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5700U)));
    return target(self, p0);
}

// RVA 0xB5724; ?get_Mask@CPicture@@QEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Mask(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5724U)));
    return target(self, p0);
}

// RVA 0xB5860; ?get_Width@CPicture@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Width(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5860U)));
    return target(self, p0);
}

// RVA 0xB58A0; ?get_hPal@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_hPal(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB58A0U)));
    return target(self, p0);
}

// RVA 0xB5920; ?get_hPal@CPicture@@UEAAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_hPal_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5920U)));
    return target(self, p0);
}

// RVA 0xB5970; ?put_KeepOriginalFormat@CPicture@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_put_KeepOriginalFormat(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5970U)));
    return target(self, p0);
}

// RVA 0xB59F0; ?set_hPal@CPicture@@UEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_set_hPal(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB59F0U)));
    return target(self, p0);
}

// RVA 0xB6694; ?CreatePages@COlePropertySheet@@IEAAXAEBV?$CArray@U_GUID@@AEAU1@@@@Z; PDB internal.
inline void COlePropertySheet_CreatePages(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6694U)));
    target(self, p0);
}

// RVA 0xB67B0; ?DoModal@COlePropertySheet@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_DoModal(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB67B0U)));
    return target(self);
}

// RVA 0xB69F4; ?DynLoad@@YAJPEADPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DynLoad(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB69F4U)));
    return target(p0, p1);
}

// RVA 0xB6A4C; ?GetHelpDirW@CPageHolder@@IEAAHPEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetHelpDirW(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6A4CU)));
    return target(self, p0, p1);
}

// RVA 0xB6B90; ?GetLocaleID@CPageHolder@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetLocaleID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6B90U)));
    return target(self, p0);
}

// RVA 0xB6BAC; ?GetPageIDs@COlePropertySheet@@IEAAXAEAV?$CArray@U_GUID@@AEAU1@@@@Z; PDB internal.
inline void COlePropertySheet_GetPageIDs(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6BACU)));
    target(self, p0);
}

// RVA 0xB6FBC; ?IsMnemonic@@YAHPEAUHWND__@@D@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMnemonic(void* p0, std::int8_t p1) {
    using Fn = std::int32_t (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6FBCU)));
    return target(p0, p1);
}

// RVA 0xB707C; ?IsPageWindowUnicode@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPageWindowUnicode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB707CU)));
    return target(p0);
}

// RVA 0xB70A4; ?OnActivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CPageHolder_OnActivate(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB70A4U)));
    return target(self, p0);
}

// RVA 0xB7258; ?OnDeactivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CPageHolder_OnDeactivate(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7258U)));
    return target(self, p0);
}

// RVA 0xB72CC; ?OnHelp@CPageHolder@@IEAAHPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_OnHelp(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB72CCU)));
    return target(self, p0);
}

// RVA 0xB73B4; ?OnSize@CPageHolder@@IEAAXXZ; PDB internal.
inline void CPageHolder_OnSize(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB73B4U)));
    target(self);
}

// RVA 0xB7430; ?OnStatusChange@CPageHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_OnStatusChange(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7430U)));
    return target(self, p0);
}

// RVA 0xB7488; ?PageTranslateAccelerator@CPageHolder@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_PageTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7488U)));
    return target(self, p0, p1);
}

// RVA 0xB7514; ?PreTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_PreTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7514U)));
    return target(self, p0, p1);
}

// RVA 0xB7670; ?QueryInterface@CPageHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7670U)));
    return target(self, p0, p1);
}

// RVA 0xB76C0; ?SetSize@?$CArray@PEAVCPageHolder@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CPageHolder____class_CPageHolder______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB76C0U)));
    return target(self, p0, p1);
}

// RVA 0xB7854; ?SetSize@?$CArray@U_GUID@@AEAU1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_struct__GUID__struct__GUID____SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7854U)));
    return target(self, p0, p1);
}

// RVA 0xB79EC; ?SetSize@CPageHolderTemplate@@QEAAXAEAUtagSIZE@@@Z; PDB internal.
inline void CPageHolderTemplate_SetSize(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB79ECU)));
    target(self, p0);
}

// RVA 0xB7B48; ?SiteTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_SiteTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7B48U)));
    return target(self, p0, p1);
}

// RVA 0xB7B90; ?TranslateAcceleratorW@CPageHolder@@UEAAJPEAUtagMSG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_TranslateAcceleratorW(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7B90U)));
    return target(self, p0);
}

// RVA 0xB7D80; ?_PageHolderPageProc@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__PageHolderPageProc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7D80U)));
    return target(p0, p1, p2);
}

// RVA 0xB7D98; ?_PropertySheet@@YAHPEBU_PROPSHEETHEADERA_V2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PropertySheet(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7D98U)));
    return target(p0);
}

// RVA 0xB7E74; ?CreateFileStream@@YAJPEAGKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFileStream(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7E74U)));
    return target(p0, p1, p2);
}

// RVA 0xB8020; ?HrFromDosError@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrFromDosError(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8020U)));
    return target(p0);
}

// RVA 0xB8060; ?QueryInterface@CPictioFileStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8060U)));
    return target(self, p0, p1);
}

// RVA 0xB80E0; ?Read@CPictioFileStream@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB80E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB8120; ?Release@CPictioFileStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPictioFileStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8120U)));
    return target(self);
}

// RVA 0xB81D0; ?Write@CPictioFileStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB81D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB8590; ??A?$CMap@PEAGAEAPEAGKAEAK@@QEAAAEAKAEAPEAG@Z; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8590U)));
    return target(self, p0);
}

// RVA 0xB86CC; ?AddProperty@CPropertySection@@QEAAXPEAVCProperty@@@Z; PDB internal.
inline void CPropertySection_AddProperty(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB86CCU)));
    target(self, p0);
}

// RVA 0xB8730; ?AddSection@CPropertySet@@QEAAJPEAVCPropertySection@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_AddSection(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8730U)));
    return target(self, p0);
}

// RVA 0xB8878; ?CopyStringLower@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CopyStringLower(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8878U)));
    return target(p0);
}

// RVA 0xB8A10; ?DestructElements@@YAXPEAPEAVCProperty@@H@Z; PDB internal.
inline void global_DestructElements(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8A10U)));
    target(p0, p1);
}

// RVA 0xB8A58; ?DestructElements@@YAXPEAPEAVCPropertySection@@H@Z; PDB internal.
inline void global_DestructElements_2(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8A58U)));
    target(p0, p1);
}

// RVA 0xB8AA0; ?FreeValue@CProperty@@AEAAXXZ; PDB internal.
inline void CProperty_FreeValue(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8AA0U)));
    target(self);
}

// RVA 0xB8AC8; ?Get@CProperty@@QEAAPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline void* CProperty_Get(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8AC8U)));
    return target(self, p0);
}

// RVA 0xB8B78; ?GetAssocAt@?$CMap@PEAGAEAPEAGKAEAK@@IEBAPEAUCAssoc@1@AEAPEAGAEAI@Z; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____GetAssocAt(const void* self, void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8B78U)));
    return target(self, p0, p1);
}

// RVA 0xB8C00; ?GetID@CPropertySection@@QEAAHPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_GetID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8C00U)));
    return target(self, p0, p1);
}

// RVA 0xB8C6C; ?GetNextAssoc@?$CMap@PEAGAEAPEAGKAEAK@@QEBAXAEAPEAXAEAPEAGAEAK@Z; PDB internal.
inline void CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____GetNextAssoc(const void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8C6CU)));
    target(self, p0, p1, p2);
}

// RVA 0xB8CFC; ?GetProperty@CPropertySection@@QEAAPEAVCProperty@@K@Z; PDB internal.
[[nodiscard]] inline void* CPropertySection_GetProperty(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8CFCU)));
    return target(self, p0);
}

// RVA 0xB8D78; ?InitHashTable@?$CMap@PEAGAEAPEAGKAEAK@@QEAAJIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____InitHashTable(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8D78U)));
    return target(self, p0, p1);
}

// RVA 0xB8E24; ?Lookup@?$CMap@PEAGAEAPEAGKAEAK@@QEBAHAEAPEAGAEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____Lookup(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E24U)));
    return target(self, p0, p1);
}

// RVA 0xB8E54; ?NewAssoc@?$CMap@PEAGAEAPEAGKAEAK@@IEAAPEAUCAssoc@1@XZ; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____NewAssoc(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E54U)));
    return target(self);
}

// RVA 0xB8EC4; ?ReadFromStream@CProperty@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_ReadFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EC4U)));
    return target(self, p0);
}

// RVA 0xB94B8; ?ReadFromStream@CPropertySet@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_ReadFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB94B8U)));
    return target(self, p0);
}

// RVA 0xB9748; ?ReadNameDictFromStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_ReadNameDictFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9748U)));
    return target(self, p0);
}

// RVA 0xB98C8; ?RemoveAll@?$CMap@PEAGAEAPEAGKAEAK@@QEAAXXZ; PDB internal.
inline void CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB98C8U)));
    target(self);
}

// RVA 0xB991C; ?RemoveAll@CPropertySection@@QEAAXXZ; PDB internal.
inline void CPropertySection_RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB991CU)));
    target(self);
}

// RVA 0xB9988; ?Set@CProperty@@QEAAHQEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_Set(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9988U)));
    return target(self, p0);
}

// RVA 0xB9C48; ?Set@CPropertySection@@QEAAHKPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_Set(void* self, std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9C48U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB9D20; ?SetAt@?$CMap@PEAGAEAPEAGKAEAK@@QEAAJAEAPEAGAEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____SetAt(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9D20U)));
    return target(self, p0, p1);
}

// RVA 0xB9D6C; ?SetName@CPropertySection@@QEAAHKPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_SetName(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9D6CU)));
    return target(self, p0, p1);
}

// RVA 0xB9DF4; ?SetSize@?$CArray@PEAVCProperty@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CProperty____class_CProperty______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9DF4U)));
    return target(self, p0, p1);
}

// RVA 0xB9FA0; ?SetSize@?$CArray@PEAVCPropertySection@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CPropertySection____class_CPropertySection______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9FA0U)));
    return target(self, p0, p1);
}

// RVA 0xBA240; ?WriteNameDictToStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_WriteNameDictToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA240U)));
    return target(self, p0);
}

// RVA 0xBA300; ?WriteToStream@CProperty@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA300U)));
    return target(self, p0);
}

// RVA 0xBA510; ?WriteToStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA510U)));
    return target(self, p0);
}

// RVA 0xBA7DC; ?WriteToStream@CPropertySet@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA7DCU)));
    return target(self, p0);
}

// RVA 0xBA9BC; ?_PictStuffBMIH@@YAJPEAVCPicture@@PEAUIImageFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStuffBMIH(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA9BCU)));
    return target(p0, p1);
}

// RVA 0xBAB08; ?_PictStuffFilter@@YAJPEAVCPicture@@PEAUIDataTransfer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStuffFilter(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAB08U)));
    return target(p0, p1);
}

// RVA 0xBAE98; ?CreateClassObj@@YAJP6AJPEAPEAUIUnknown@@@ZAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateClassObj(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAE98U)));
    return target(p0, p1, p2);
}

// RVA 0xBAF60; ?CreateInstance@CClassObj@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAF60U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBB000; ?LockServer@CClassObj@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB000U)));
    return target(self, p0);
}

// RVA 0xBB020; ?QueryInterface@CClassObj@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB020U)));
    return target(self, p0, p1);
}

// RVA 0xBB0A0; ?Release@CClassObj@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassObj_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB0A0U)));
    return target(self);
}

// RVA 0xBB0D0; ?Advise@CNotifyCP@@UEAAJPEAUIUnknown@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB0D0U)));
    return target(self, p0, p1);
}

// RVA 0xBB174; ?Clear@CEnumConnectionsImpl@@QEAAXXZ; PDB internal.
inline void CEnumConnectionsImpl_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB174U)));
    target(self);
}

// RVA 0xBB200; ?Clone@CEnumConnectionsImpl@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB200U)));
    return target(self, p0);
}

// RVA 0xBB2E4; ?CopyFrom@CEnumConnectionsImpl@@QEAAJPEAVCRgPv@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_CopyFrom(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB2E4U)));
    return target(self, p0);
}

// RVA 0xBB3B8; ?EnsureSize@CRgPv@@QEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRgPv_EnsureSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB3B8U)));
    return target(self, p0);
}

// RVA 0xBB460; ?EnumConnections@CNotifyCP@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_EnumConnections(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB460U)));
    return target(self, p0);
}

// RVA 0xBB550; ?Next@CEnumConnectionsImpl@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB550U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBB608; ?Notify@CNotifyCP@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Notify(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB608U)));
    return target(self, p0);
}

// RVA 0xBB690; ?QueryInterface@CEnumConnectionsImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB690U)));
    return target(self, p0, p1);
}

// RVA 0xBB710; ?Release@CEnumConnectionsImpl@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumConnectionsImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB710U)));
    return target(self);
}

// RVA 0xBB764; ?SetPv@CRgPv@@QEAAXIPEAX@Z; PDB internal.
inline void CRgPv_SetPv(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB764U)));
    target(self, p0, p1);
}

// RVA 0xBB790; ?Unadvise@CFontEventsCP@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB790U)));
    return target(self, p0);
}

// RVA 0xBB790; ?Unadvise@CNotifyCP@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB790U)));
    return target(self, p0);
}

// RVA 0xBB810; ?OleRealloc@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OleRealloc(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB810U)));
    return target(p0, p1);
}

// RVA 0xBBA1C; ?Create@CSyncSync@@SAPEAV1@PEAVCPicture@@PEAUIImageFilter@@@Z; PDB internal.
[[nodiscard]] inline void* CSyncSync_Create(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBA1CU)));
    return target(p0, p1);
}

// RVA 0xBBAA0; ?OnContinue@CSyncSync@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnContinue(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBAA0U)));
    return target(self, p0);
}

// RVA 0xBBAC0; ?OnNextState@CSyncSync@@UEAAJGHPEAUISyncAdvise@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnNextState(void* self, std::uint16_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBAC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBBAE0; ?OnShareFinished@CSyncSync@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnShareFinished(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBAE0U)));
    return target(self);
}

// RVA 0xBBB00; ?OnShareWait@CSyncSync@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnShareWait(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBB00U)));
    return target(self, p0);
}

// RVA 0xBBB20; ?QueryInterface@CSyncSync@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBB20U)));
    return target(self, p0, p1);
}

// RVA 0xBBBA0; ?Release@CBindHost@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindHost_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBBA0U)));
    return target(self);
}

// RVA 0xBBBA0; ?Release@CSyncSync@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSyncSync_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBBA0U)));
    return target(self);
}

// RVA 0xBBBB0; ?_PictLoadSyncImage@@YAJAEBU_GUID@@PEAVCPicture@@PEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadSyncImage(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBBB0U)));
    return target(p0, p1, p2);
}

// RVA 0xBBE78; ?BuildPalette@CBmpLoader@@AEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_BuildPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBE78U)));
    return target(self, p0);
}

// RVA 0xBC044; ?CanonHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CanonHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC044U)));
    return target(self);
}

// RVA 0xBC27C; ?CrackCoreHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CrackCoreHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC27CU)));
    return target(self);
}

// RVA 0xBC43C; ?CrackInfoHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CrackInfoHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC43CU)));
    return target(self);
}

// RVA 0xBC748; ?CreateBitmapAndPalette@CBmpLoader@@AEAAJPEAVCPicture@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CreateBitmapAndPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC748U)));
    return target(self, p0);
}

// RVA 0xBC9C4; ?CreateDibSection@CBmpLoader@@AEAAJPEAUHDC__@@PEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CreateDibSection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC9C4U)));
    return target(self, p0, p1);
}

// RVA 0xBCA94; ?Load@CBmpLoader@@QEAAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_Load(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCA94U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBCB64; ?_PictPaletteSize@@YAIPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__PictPaletteSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCB64U)));
    return target(p0);
}

// RVA 0xBCC00; ?Create@CBindHost@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CBindHost_Create() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCC00U)));
    return target();
}

// RVA 0xBCC90; ?Create@CPicture@@SAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline void* CPicture_Create(std::int32_t p0) {
    using Fn = void* (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCC90U)));
    return target(p0);
}

// RVA 0xBCD20; ?CreateMoniker@CBindHost@@UEAAJPEAGPEAUIBindCtx@@PEAPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_CreateMoniker(void* self, void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCD20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBCD80; ?MonikerBindToStorage@CBindHost@@UEAAJPEAUIMoniker@@PEAUIBindCtx@@PEAUIBindStatusCallback@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_MonikerBindToStorage(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCD80U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBCF30; ?QueryInterface@CBindHost@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCF30U)));
    return target(self, p0, p1);
}

// RVA 0xBCFAC; ?_PictCallbackBindHost@@YAJPEAUIUnknown@@PEAPEAUIBindHost@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictCallbackBindHost(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFACU)));
    return target(p0, p1);
}

// RVA 0xBD094; ?_PictLoadURLSync@@YAJKPEAGPEAUIBindHost@@KAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadURLSync(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD094U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xBD5AC; ?RefDec@CUnknown@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknown_RefDec(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD5ACU)));
    return target(self);
}

// RVA 0xBD600; ?CLIPFORMAT_UserFreeExt@@YAXPEAKPEAG@Z; PE export.
inline void global_CLIPFORMAT_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD600U)));
    target(p0, p1);
}

// RVA 0xBD610; ?CLIPFORMAT_UserMarshalExt@@YAPEAEPEAKPEAEPEAG@Z; PE export.
[[nodiscard]] inline void* global_CLIPFORMAT_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD610U)));
    return target(p0, p1, p2);
}

// RVA 0xBD620; ?CLIPFORMAT_UserSizeExt@@YAKPEAKKPEAG@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CLIPFORMAT_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD620U)));
    return target(p0, p1, p2);
}

// RVA 0xBD630; ?CLIPFORMAT_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAG@Z; PE export.
[[nodiscard]] inline void* global_CLIPFORMAT_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD630U)));
    return target(p0, p1, p2);
}

// RVA 0xBD640; ?HPALETTE_UserFreeExt@@YAXPEAKPEAPEAUHPALETTE__@@@Z; PE export.
inline void global_HPALETTE_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD640U)));
    target(p0, p1);
}

// RVA 0xBD690; ?HPALETTE_UserMarshalExt@@YAPEAEPEAKPEAEPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline void* global_HPALETTE_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD690U)));
    return target(p0, p1, p2);
}

// RVA 0xBD6A0; ?HPALETTE_UserSizeExt@@YAKPEAKKPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HPALETTE_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD6A0U)));
    return target(p0, p1, p2);
}

// RVA 0xBD6B0; ?HPALETTE_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline void* global_HPALETTE_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD6B0U)));
    return target(p0, p1, p2);
}

// RVA 0xBD730; ?HWND_UserMarshal64Ext@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserMarshal64Ext(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD730U)));
    return target(p0, p1, p2);
}

// RVA 0xBD730; ?HWND_UserMarshalExt@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD730U)));
    return target(p0, p1, p2);
}

// RVA 0xBD740; ?HWND_UserSize64Ext@@YAKPEAKKPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HWND_UserSize64Ext(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD740U)));
    return target(p0, p1, p2);
}

// RVA 0xBD740; ?HWND_UserSizeExt@@YAKPEAKKPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HWND_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD740U)));
    return target(p0, p1, p2);
}

// RVA 0xBD750; ?HWND_UserUnmarshal64Ext@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserUnmarshal64Ext(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD750U)));
    return target(p0, p1, p2);
}

// RVA 0xBD750; ?HWND_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD750U)));
    return target(p0, p1, p2);
}

// RVA 0xBD760; ?MonikerLoadTypeLib@@YAJPEBGPEAPEAUITypeLib@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_MonikerLoadTypeLib(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD760U)));
    return target(p0, p1);
}

// RVA 0xBD850; ?STGMEDIUM_UserFreeExt@@YAXPEAKPEAUtagSTGMEDIUM@@@Z; PE export.
inline void global_STGMEDIUM_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD850U)));
    target(p0, p1);
}

// RVA 0xBD860; ?STGMEDIUM_UserMarshalExt@@YAPEAEPEAKPEAEPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline void* global_STGMEDIUM_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD860U)));
    return target(p0, p1, p2);
}

// RVA 0xBD870; ?STGMEDIUM_UserSizeExt@@YAKPEAKKPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_STGMEDIUM_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD870U)));
    return target(p0, p1, p2);
}

// RVA 0xBD880; ?STGMEDIUM_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline void* global_STGMEDIUM_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD880U)));
    return target(p0, p1, p2);
}

// RVA 0xBD890; ?WriteStorageProperties@@YAJPEAUIStorage@@AEBU_GUID@@GPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t global_WriteStorageProperties(void* p0, const void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD890U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBDC10; ?LetExclusiveRun@XSLOCK@@AEAAXXZ; PDB internal.
inline void XSLOCK_LetExclusiveRun(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDC10U)));
    target(self);
}

// RVA 0xBDE9C; ?GuidFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GuidFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDE9CU)));
    return target(p0, p1);
}

// RVA 0xBE01C; ?HexStringToDword@@YAHAEAPEBGAEAKHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HexStringToDword(const void* p0, void* p1, std::int32_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE01CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBE0CC; ?ToUnicode@@YAPEAGPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_ToUnicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE0CCU)));
    return target(p0);
}

// RVA 0xBE128; ?ToUnicode@@YAXPEBDPEAGK@Z; PDB internal.
inline void global_ToUnicode_2(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE128U)));
    target(p0, p1, p2);
}

// RVA 0xBE1D0; ?AllocEntry@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@H@Z; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_AllocEntry(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE1D0U)));
    return target(self, p0);
}

// RVA 0xBE25C; ?AllocEntry@CPageAllocator@@QEAAPEAUtagPageEntry@@H@Z; PDB internal.
[[nodiscard]] inline void* CPageAllocator_AllocEntry(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE25CU)));
    return target(self, p0);
}

// RVA 0xBE33C; ?Cleanup@CInternalPageAllocator@@QEAAXXZ; PDB internal.
inline void CInternalPageAllocator_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE33CU)));
    target(self);
}

// RVA 0xBE3F4; ?Cleanup@CPageAllocator@@QEAAXXZ; PDB internal.
inline void CPageAllocator_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE3F4U)));
    target(self);
}

// RVA 0xBE4A4; ?GetEntryIndex@CInternalPageAllocator@@QEAAJPEAUtagPageEntry@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInternalPageAllocator_GetEntryIndex(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE4A4U)));
    return target(self, p0);
}

// RVA 0xBE550; ?GetEntryPtr@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@J@Z; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_GetEntryPtr(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE550U)));
    return target(self, p0);
}

// RVA 0xBE5BC; ?Grow@CInternalPageAllocator@@AEAAPEAUtagPageEntry@@XZ; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_Grow(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE5BCU)));
    return target(self);
}

// RVA 0xBE768; ?InitializeHeap@CPageAllocator@@AEAAHPEAVCOleStaticMutexSem@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageAllocator_InitializeHeap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE768U)));
    return target(self, p0);
}

// RVA 0xBE7C8; ?ReleaseEntry@CPageAllocator@@QEAAXPEAUtagPageEntry@@@Z; PDB internal.
inline void CPageAllocator_ReleaseEntry(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE7C8U)));
    target(self, p0);
}

// RVA 0xBE8C0; ?Cleanup@CHashTable@@UEAAXP6AXPEAUSHashChain@@@Z@Z; PDB internal.
inline void CHashTable_Cleanup(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE8C0U)));
    target(self, p0);
}

// RVA 0xBE960; ?Compare@CExtHashTable@@UEAAHPEBXPEAUSHashChain@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtHashTable_Compare(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE960U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBE990; ?EnumAndRemove@CHashTable@@UEAAHP6AHPEAUSHashChain@@PEAX@Z1PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CHashTable_EnumAndRemove(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE990U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBEA7C; ?Lookup@CHashTable@@IEAAPEAUSHashChain@@KPEBX@Z; PDB internal.
[[nodiscard]] inline void* CHashTable_Lookup(void* self, std::uint32_t p0, const void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEA7CU)));
    return target(self, p0, p1);
}

// RVA 0xBEB18; ?InsertAt@CArrayFValue@@QEAAHHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArrayFValue_InsertAt(void* self, std::int32_t p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEB18U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBEBC8; ?AicGetTokenForCOM@@YAJPEAUHWND__@@PEBGPEAU_GUID@@1111KKHPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AicGetTokenForCOM(void* p0, const void* p1, void* p2, const void* p3, const void* p4, const void* p5, const void* p6, std::uint32_t p7, std::uint32_t p8, std::int32_t p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, const void*, const void*, const void*, std::uint32_t, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEBC8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xBF038; ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpCreateBindingHandle(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF038U)));
    return target(p0, p1, p2);
}

// RVA 0xBF188; ?AicpStartAIS@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpStartAIS(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF188U)));
    return target(p0);
}

// RVA 0xBF2C4; ?ReportErrorOrigination@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXPEBU_RTL_CALL_SITE@34@@Z; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__Rep_909056e34df8062e(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF2C4U)));
    target(self, p0);
}

// RVA 0xBF2D8; ?RtlpDecodeBase64Chunklets@@YAJKP6A?AU_RTL_UCSCHAR_DECODER_RETURN_VALUE@@PEBE0@Z00AEAU_RTL_SMART_LBLOB_WRITING_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpDecodeBase64Chunklets(std::uint32_t p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF2D8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xBF5F0; ?RtlpDecodeCharsUntilNotMatchPredicate@@YAJPEBE0P6A?AU_RTL_UCSCHAR_DECODER_RETURN_VALUE@@00@ZP6AEKPEAX@Z2PEAPEBEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpDecodeCharsUntilNotMatchPredicate(const void* p0, const void* p1, const void* p2, void* p3, void* p4, const void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF5F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xBF6E4; ?RtlpGenericBase64Encode@@YAJPEBU_LBLOB@@PEAU_RTL_SMART_LBLOB_UCSCHAR_WRITING_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpGenericBase64Encode(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF6E4U)));
    return target(p0, p1);
}

// RVA 0xBF8B0; ?RtlpMatchBase64Whitespace@@YAEKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_RtlpMatchBase64Whitespace(std::uint32_t p0, void* p1) {
    using Fn = std::uint8_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF8B0U)));
    return target(p0, p1);
}

// RVA 0xC0CA8; ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessHandle(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0CA8U)));
    return target(self, p0, p1);
}

// RVA 0xC0D48; ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessId(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0D48U)));
    return target(self, p0, p1);
}

// RVA 0xC0DBC; ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessToken(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0DBCU)));
    return target(self, p0, p1);
}

// RVA 0xC0E60; ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetCallingProcessType(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0E60U)));
    return target(self, p0);
}

// RVA 0xC0ED8; ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetProcessTypeFromWindow(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0ED8U)));
    return target(self, p0, p1);
}

// RVA 0xC1180; ?OpenLongFileA@@YAHPEBDPEAU_OFLONGSTRUCTA@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OpenLongFileA(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1180U)));
    return target(p0, p1, p2);
}

// RVA 0xC13E0; ?LoadSystemProc@@YAHPEADPEBDPEAPEAUHINSTANCE__@@PEAP6A_JXZ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadSystemProc(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC13E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC1710; ?Read@CBaseMarshalingStreamOnBuffer@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMarshalingStreamOnBuffer_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1710U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC1870; ?Write@CBaseMarshalingStreamOnBuffer@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMarshalingStreamOnBuffer_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1870U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC19E0; ?QueryInterface@CAbstractStream@@MEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC19E0U)));
    return target(self, p0, p1);
}

// RVA 0xC1A90; ?Stat@CAbstractStream@@MEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1A90U)));
    return target(self, p0, p1);
}

// RVA 0xC1C50; ?CarefullyQueryNewInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CarefullyQueryNewInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1C50U)));
    return target(p0, p1, p2);
}

// RVA 0xC1D14; ?Ole10_ParseMoniker@@YAJPEAUIMoniker@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_ParseMoniker(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1D14U)));
    return target(p0, p1, p2);
}

// RVA 0xC1F70; ?IsPathSeparator@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPathSeparator(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1F70U)));
    return target(p0);
}

// RVA 0xC1F70; ?IsSeparator@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeparator(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1F70U)));
    return target(p0);
}

// RVA 0xC1F9C; ?IsTaskName@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTaskName(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1F9CU)));
    return target(p0);
}

// RVA 0xC202C; ?Advise@CDataAdviseCache@@QEAAJPEAUIDataObject@@PEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_Advise(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC202CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC216C; ?ClientToDelegate@CDataAdviseCache@@AEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_ClientToDelegate(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC216CU)));
    return target(self, p0, p1);
}

// RVA 0xC21B8; ?EnumAndAdvise@CDataAdviseCache@@QEAAJPEAUIDataObject@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_EnumAndAdvise(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC21B8U)));
    return target(self, p0, p1);
}

// RVA 0xC2338; ?Unadvise@CDataAdviseCache@@QEAAJPEAUIDataObject@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_Unadvise(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2338U)));
    return target(self, p0, p1);
}

// RVA 0xC23EC; ?Create@CPlex@@SAPEAU1@AEAPEAU1@II@Z; PDB internal.
[[nodiscard]] inline void* CPlex_Create(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC23ECU)));
    return target(p0, p1, p2);
}

} // namespace windissect_calls
