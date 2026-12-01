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
if (live_timestamp != 1446171886U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "b2a2a7594f07abfc51034d48ebed90bd75db42db5a2daafe6fa0e6b383689cdc"; }

// RVA 0x1550; ?AddRef@CContinue@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CContinue_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1550U)));
    return target(self);
}

// RVA 0x1680; ?FContinue@CContinue@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CContinue_FContinue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1680U)));
    return target(self);
}

// RVA 0x16C0; ?QueryInterface@CContinue@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CContinue_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C0U)));
    return target(self, p0, p1);
}

// RVA 0x1750; ?Release@CContinue@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CContinue_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1750U)));
    return target(self);
}

// RVA 0x1978; ?WdtpRemotableHandle_UserMarshal@@YAPEAEPEAKPEAEPEA_J@Z; PDB internal.
[[nodiscard]] inline void* global_WdtpRemotableHandle_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1978U)));
    return target(p0, p1, p2);
}

// RVA 0x19F4; ?WdtpRemotableHandle_UserSize@@YAKPEAKKPEA_J@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WdtpRemotableHandle_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19F4U)));
    return target(p0, p1, p2);
}

// RVA 0x1A60; ?WdtpRemotableHandle_UserUnmarshal@@YAPEAEPEAKPEAEPEA_J@Z; PDB internal.
[[nodiscard]] inline void* global_WdtpRemotableHandle_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A60U)));
    return target(p0, p1, p2);
}

// RVA 0x3BC4; ?OleFlushClipboardInternal@@YAJPEBG_N1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleFlushClipboardInternal(const void* p0, bool p1, bool p2) {
    using Fn = std::int32_t (*)(const void*, bool, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BC4U)));
    return target(p0, p1, p2);
}

// RVA 0x3C20; ?OleInternalOriginateError@@YAXJG@Z; PDB internal.
inline void global_OleInternalOriginateError(std::int32_t p0, std::uint16_t p1) {
    using Fn = void (*)(std::int32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C20U)));
    target(p0, p1);
}

// RVA 0x3C80; ?serverThreadStart@ClipboardBrokerFactory@@CAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ClipboardBrokerFactory_serverThreadStart(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C80U)));
    return target(p0);
}

// RVA 0x3D5C; ?Create@CBrokerInstanceHolder@@SAJPEAUIClipboardBroker@@PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokerInstanceHolder_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D5CU)));
    return target(p0, p1);
}

// RVA 0x3E38; ??$Register@UIClipboardBroker@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IClipboardBroker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E38U)));
    return target(self, p0);
}

// RVA 0x3EA0; ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Localize(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EA0U)));
    return target(self, p0, p1);
}

// RVA 0x3F20; ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Revoke(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F20U)));
    return target(self);
}

// RVA 0x40A0; ?Initialize@ClipboardBrokerFactory@@CAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardBrokerFactory_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40A0U)));
    return target();
}

// RVA 0x4170; ?GetOLEApartmentBrokerReference@@YAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOLEApartmentBrokerReference(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4170U)));
    return target(p0);
}

// RVA 0x41EC; ?ClipboardInitializeBroker@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ClipboardInitializeBroker() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41ECU)));
    return target();
}

// RVA 0x420C; ?CreateOLEApartmentBrokerReference@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateOLEApartmentBrokerReference() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x420CU)));
    return target();
}

// RVA 0x4298; ?GetClipboardBroker@@YAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClipboardBroker(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4298U)));
    return target(p0);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING_______InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UICallingProcessInfo@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ICallingProcessInfo__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIClientSecurity@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClientSecurity__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIClipboardBrokerInternal@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardBrokerInternal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIClipboardTaskCompletion@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardTaskCompletion__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UICommonClipboardServices@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ICommonClipboardServices__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIDragDropBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDragDropBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIDragDropExtensionForOLE@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDragDropExtensionForOLE__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIDropTarget@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDropTarget__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIEnumFORMATETC@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IEnumFORMATETC__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIEnumSTATSTG@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IEnumSTATSTG__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIImpersonateClipboardOwner@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IImpersonateClipboardOwner__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IMarshal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IOSTaskCompletion__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIOleDragDropBrokerHost@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IOleDragDropBrokerHost__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIRuntimeBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IRuntimeBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIStorage@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStorage__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIStream@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStream__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IUnknown__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4408; ?InternalRelease@?$ComPtr@UIUnwrappableDataObject@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IUnwrappableDataObject__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    return target(self);
}

// RVA 0x4448; ?GetPackageOrBrowserFullName@@YAJPEAXPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageOrBrowserFullName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4448U)));
    return target(p0, p1, p2);
}

// RVA 0x4548; ?GetCallerPackageName@@YAJPEA_NAEAY0IA@GPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCallerPackageName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4548U)));
    return target(p0, p1, p2);
}

// RVA 0x465C; ?OleIsCurrentClipboardInternal@@YAJPEAUIDataObject@@PEBG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleIsCurrentClipboardInternal(void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x465CU)));
    return target(p0, p1, p2);
}

// RVA 0x4744; ?VerifyCallerIsClipboardOwner@@YAPEAUHWND__@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* global_VerifyCallerIsClipboardOwner(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4744U)));
    return target(p0);
}

// RVA 0x47A0; ?IsCurrentClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_IsCurrentClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47A0U)));
    return target(self, p0);
}

// RVA 0x4850; ?GetExternalReference@CClipboardBroker@@UEAAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetExternalReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4850U)));
    return target(self, p0);
}

// RVA 0x4940; ?IsCurrentClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_IsCurrentClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4940U)));
    return target(self, p0);
}

// RVA 0x49F4; ?InternalRelease@?$ComPtr@UIClipboardBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49F4U)));
    return target(self);
}

// RVA 0x4A40; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_ee2b498102f3e6fe(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A40U)));
    return target(self);
}

// RVA 0x4AB0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_b20eca9c20c14b52(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AB0U)));
    return target(self, p0, p1);
}

// RVA 0x4ABC; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_526629a24c54bfdc(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ABCU)));
    return target(p0, p1, p2);
}

// RVA 0x4BA0; ?Release@CStdClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CStdClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BA0U)));
    return target(self);
}

// RVA 0x4BD0; ?CreateInstance@CStdClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStdClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4CB0; ?QueryInterface@CStdClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStdClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CB0U)));
    return target(self, p0, p1);
}

// RVA 0x4D10; ?CComCatCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CComCatCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D10U)));
    return target(p0, p1, p2);
}

// RVA 0x4E00; ?IsClassOfCategories@CComCat@@UEAAJAEBU_GUID@@KQEBU2@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_IsClassOfCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x4F70; ?EnumClassesOfCategories@CComCat@@UEAAJKQEBU_GUID@@K0PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumClassesOfCategories(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F70U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5120; ?Release@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CComCat_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5120U)));
    return target(self);
}

// RVA 0x5170; ?AddRef@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CComCat_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5170U)));
    return target(self);
}

// RVA 0x51C0; ?QueryInterface@CComCat@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51C0U)));
    return target(self, p0, p1);
}

// RVA 0x5228; ?Initialize@CComCat@@AEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_Initialize(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5228U)));
    return target(self, p0);
}

// RVA 0x5320; ?Release@CInnerUnk@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInnerUnk_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5320U)));
    return target(self);
}

// RVA 0x5370; ?AddRef@CInnerUnk@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInnerUnk_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5370U)));
    return target(self);
}

// RVA 0x53A0; ?QueryInterface@CInnerUnk@CComCat@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInnerUnk_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53A0U)));
    return target(self, p0, p1);
}

// RVA 0x54A8; ?OpenClassesRootSpecial@CEnumClassesOfCategories@@AEAAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_OpenClassesRootSpecial(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54A8U)));
    return target(self, p0, p1);
}

// RVA 0x55C4; ?DecideToUseMergedHive@CEnumClassesOfCategories@@AEAAJPEAUHKEY__@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_DecideToUseMergedHive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5730; ?OpenKeyFromUserHive@CEnumClassesOfCategories@@AEAAJPEAXPEBGKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_OpenKeyFromUserHive(void* self, void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5730U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x58F0; ?Next@CEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5A70; ?Release@CEnumClassesOfCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumClassesOfCategories_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A70U)));
    return target(self);
}

// RVA 0x5AA0; ?QueryInterface@CEnumClassesOfCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AA0U)));
    return target(self, p0, p1);
}

// RVA 0x5B1C; ?Initialize@CEnumClassesOfCategories@@QEAAJKQEBU_GUID@@K0PEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Initialize(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B1CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5C80; ?IsClassOfCategoriesEx@CComCat@@SAJPEAUHKEY__@@PEAGKQEBU_GUID@@K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_IsClassOfCategoriesEx(void* p0, void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C80U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x61C8; ?wGUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61C8U)));
    return target(p0, p1);
}

// RVA 0x62B4; ?CreateActiveObjectMoniker@@YAJAEBU_GUID@@PEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateActiveObjectMoniker(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62B4U)));
    return target(p0, p1);
}

// RVA 0x63C0; ?Create@CItemMoniker@@SAPEAV1@PEBG0@Z; PDB internal.
[[nodiscard]] inline void* CItemMoniker_Create(const void* p0, const void* p1) {
    using Fn = void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63C0U)));
    return target(p0, p1);
}

// RVA 0x6530; ?GetComparisonData@CItemMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6530U)));
    return target(self, p0, p1, p2);
}

// RVA 0x65F0; ?GetTimeOfLastChange@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6680; ?GetSizeMax@CItemMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6680U)));
    return target(self, p0);
}

// RVA 0x66E0; ?Save@CItemMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66E0U)));
    return target(self, p0, p1);
}

// RVA 0x6760; ?GetClassID@CItemMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6760U)));
    return target(self, p0);
}

// RVA 0x67A0; ?QueryInterface@CItemMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67A0U)));
    return target(self, p0, p1);
}

// RVA 0x6818; ?Initialize@CItemMoniker@@AEAAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Initialize(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6818U)));
    return target(self, p0, p1);
}

// RVA 0x68E0; ?Initialize@CItemMoniker@@AEAAXPEAGGPEADG0G1G@Z; PDB internal.
inline void CItemMoniker_Initialize_2(void* self, void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, void* p4, std::uint16_t p5, void* p6, std::uint16_t p7) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68E0U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x695C; ?UnInit@CItemMoniker@@AEAAXXZ; PDB internal.
inline void CItemMoniker_UnInit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x695CU)));
    target(self);
}

// RVA 0x6A14; ?SaveUnicodeAsAnsi@@YAJPEAUIStream@@PEAGGPEADG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SaveUnicodeAsAnsi(void* p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A14U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6AD0; ?CItemMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AD0U)));
    return target(p0, p1, p2);
}

// RVA 0x6AF0; ?Unadvise@CDAHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF0U)));
    return target(self, p0);
}

// RVA 0x6B88; ?UtReleaseStatData@@YAXPEAUtagSTATDATA@@@Z; PDB internal.
inline void global_UtReleaseStatData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B88U)));
    target(p0);
}

// RVA 0x6C00; ?_PictLoadPicture@@YAJPEAVCPicture@@PEAUIStream@@JHKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadPicture(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C00U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6C48; ?_PictLoadNewImage@@YAJPEAVCPicture@@PEAUIStream@@JHKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadNewImage(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C48U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6E90; ?_PictLoadIconToPicInfo@@YAJPEAVCPicture@@PEAUIStream@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadIconToPicInfo(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E90U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6EE8; ?_PictLoadIcon@@YAJPEAUIStream@@PEAPEAUHBITMAP__@@1PEAPEAUHICON__@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadIcon(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EE8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x71DC; ?HrRead@@YAJPEAUIStream@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRead(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71DCU)));
    return target(p0, p1, p2);
}

// RVA 0x7250; ?get_Type@CPicture@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Type(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7250U)));
    return target(self, p0);
}

// RVA 0x7290; ?Load@CPicture@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7290U)));
    return target(self, p0);
}

// RVA 0x72CC; ?PictSetSize@CPicture@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PictSetSize(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72CCU)));
    return target(self);
}

// RVA 0x7380; ?get_Handle@CPicture@@UEAAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Handle(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7380U)));
    return target(self, p0);
}

// RVA 0x73E0; ?get_Handle@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Handle_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73E0U)));
    return target(self, p0);
}

// RVA 0x7450; ?IsPending@CPicture@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_IsPending(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7450U)));
    return target(self);
}

// RVA 0x7470; ?Release@CPicture@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPicture_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7470U)));
    return target(self);
}

// RVA 0x771C; ?_ResToIcon@@YAPEAUHICON__@@PEAXPEAPEAUHBITMAP__@@1HHHHH@Z; PDB internal.
[[nodiscard]] inline void* global__ResToIcon(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x771CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x7D10; ?_RestoreBitmap@@YAXPEAUHDC__@@PEAUHBITMAP__@@@Z; PDB internal.
inline void global__RestoreBitmap(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D10U)));
    target(p0, p1);
}

// RVA 0x7D40; ?HimetricFromPixels@@YAJPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HimetricFromPixels(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D40U)));
    return target(p0);
}

// RVA 0x7DA0; ?RoundDiv@@YAJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RoundDiv(std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DA0U)));
    return target(p0, p1);
}

// RVA 0x7DC4; ?GetScrColorCount@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrColorCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DC4U)));
    return target(self, p0);
}

// RVA 0x7E10; ?GetScrBitCount@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrBitCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E10U)));
    return target(self, p0);
}

// RVA 0x7E9C; ?GetStockBitmap@SysInfo@@QEAAJPEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetStockBitmap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E9CU)));
    return target(self, p0);
}

// RVA 0x7F5C; ?GetColorBitmap@SysInfo@@QEAAJPEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetColorBitmap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F5CU)));
    return target(self, p0);
}

// RVA 0x8004; ?GetIconHeight@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetIconHeight(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8004U)));
    return target(self);
}

// RVA 0x8030; ?GetIconWidth@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetIconWidth(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8030U)));
    return target(self);
}

// RVA 0x805C; ?GetLogPixelsY@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetLogPixelsY(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x805CU)));
    return target(self);
}

// RVA 0x80A8; ?GetLogPixelsX@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetLogPixelsX(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80A8U)));
    return target(self);
}

// RVA 0x80F4; ?GetHdc@SysInfo@@QEAAJPEAPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetHdc(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80F4U)));
    return target(self, p0);
}

// RVA 0x8300; ?QueryInterface@CFont@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8300U)));
    return target(self, p0, p1);
}

// RVA 0x8410; ?ChkName@CFont@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_ChkName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8410U)));
    return target(self, p0);
}

// RVA 0x8440; ?Release@CFont@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFont_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8440U)));
    return target(self);
}

// RVA 0x8804; ?GetPv@CRgPv@@QEAAPEAXI@Z; PDB internal.
[[nodiscard]] inline void* CRgPv_GetPv(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8804U)));
    return target(self, p0);
}

// RVA 0x882C; ?UninitFontObject@CFont@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UninitFontObject() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x882CU)));
    return target();
}

// RVA 0x88B8; ?OleFree@@YAXPEAX@Z; PDB internal.
inline void global_OleFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88B8U)));
    target(p0);
}

// RVA 0x8930; ?OleAlloc@@YAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OleAlloc(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8930U)));
    return target(p0);
}

// RVA 0x8B34; ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Git_Acquire(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B34U)));
    return target(self);
}

// RVA 0x8BD0; ?InternalRelease@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IGlobalInterfaceTable__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BD0U)));
    return target(self);
}

// RVA 0x8C10; ?QueryInterface@CClipDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C10U)));
    return target(self, p0, p1);
}

// RVA 0x8D10; ?Empty@CCacheStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_Empty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D10U)));
    return target(self);
}

// RVA 0x8D48; ?RemoveClipboardDataObject@@YAJPEAUHWND__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemoveClipboardDataObject(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D48U)));
    return target(p0, p1);
}

// RVA 0x8E0C; ?SafeRelease@CSafeRefCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSafeRefCount_SafeRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E0CU)));
    return target(self);
}

// RVA 0x8F88; ?WriteAnsiStringStream@@YAJPEAUIStream@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteAnsiStringStream(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F88U)));
    return target(p0, p1, p2);
}

// RVA 0x903C; ?SafeReleaseAndNULL@@YAXPEAPEAUIUnknown@@@Z; PDB internal.
inline void global_SafeReleaseAndNULL(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x903CU)));
    target(p0);
}

// RVA 0x9130; ?Release@CDAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDAHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9130U)));
    return target(self);
}

// RVA 0x9130; ?Release@COAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COAHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9130U)));
    return target(self);
}

// RVA 0x9140; ?Unadvise@COAHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9140U)));
    return target(self, p0);
}

// RVA 0x91D0; ?Advise@COAHolder@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91D0U)));
    return target(self, p0, p1);
}

// RVA 0x96D8; ?GetCurrentApartmentId@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCurrentApartmentId() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96D8U)));
    return target();
}

// RVA 0x9728; ?UnAssignEndpointProperty@@YAJPEAUHWND__@@HPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnAssignEndpointProperty(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9728U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9890; ?QueryInterface@CAbstractMarshalingStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractMarshalingStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9890U)));
    return target(self, p0, p1);
}

// RVA 0x9950; ?Write@CBaseMInterfacePointerMarshalingStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMInterfacePointerMarshalingStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9950U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9AC0; ?Read@CBaseMInterfacePointerMarshalingStream@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMInterfacePointerMarshalingStream_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9B8C; ?ClipboardUninitialize@@YAXXZ; PDB internal.
inline void global_ClipboardUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B8CU)));
    target();
}

// RVA 0x9E94; ?GetDragDropExtensionPoint@@YAJPEAPEAUIDragDropExtensionForOLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDragDropExtensionPoint(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E94U)));
    return target(p0);
}

// RVA 0x9FC8; ?AssignDragDropEndpointProperty@@YAJPEAUHWND__@@PEAUIDropTarget@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignDragDropEndpointProperty(void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FC8U)));
    return target(p0, p1, p2);
}

// RVA 0xA074; ??$AssignEndpointObject@VCPrivDragDrop@@@@YAJPEAUHWND__@@AEBU_GUID@@PEAVCPrivDragDrop@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignEndpointObject_class_CPrivDragDrop(void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA074U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA1A0; ?GetPropPtr@CEndPointAtom@@QEAAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* CEndPointAtom_GetPropPtr(void* self) {
    using Fn = const void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1A0U)));
    return target(self);
}

// RVA 0xA2CC; ?InitializeAndReadIsAppContainer@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeAndReadIsAppContainer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2CCU)));
    return target(p0);
}

// RVA 0xA30C; ?RegisterOLEAtoms@@YAXXZ; PDB internal.
inline void global_RegisterOLEAtoms() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA30CU)));
    target();
}

// RVA 0xA444; ?CheckUninitDde@@YAXH@Z; PDB internal.
inline void global_CheckUninitDde(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA444U)));
    target(p0);
}

// RVA 0xA574; ?IsOleInitialized@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOleInitialized() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA574U)));
    return target();
}

// RVA 0xA800; ?Create@CCompositeMoniker@@SAPEAV1@PEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_Create(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA800U)));
    return target(p0, p1);
}

// RVA 0xA8F0; ?ParseDisplayName@CClassMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAB94; ?ParseClassID@@YAJPEBGPEAKPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseClassID(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB94U)));
    return target(p0, p1, p2);
}

// RVA 0xABF0; ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wUUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABF0U)));
    return target(p0, p1);
}

// RVA 0xAF24; ?RevokeHelper@CRunningObjectTable@@AEAAJKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_RevokeHelper(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF24U)));
    return target(self, p0, p1);
}

// RVA 0xB17C; ?IGetObject@CRunningObjectTable@@QEAAJPEAU_MnkEqBuf@@PEAPEAUIUnknown@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IGetObject(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB17CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xB270; ?GetObjectW@CRunningObjectTable@@UEAAJPEAUIMoniker@@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_GetObjectW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB270U)));
    return target(self, p0, p1);
}

// RVA 0xB330; ?Revoke@CRunningObjectTable@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Revoke(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB330U)));
    return target(self, p0);
}

// RVA 0xB340; ?Register@CRunningObjectTable@@UEAAJKPEAUIUnknown@@PEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Register(void* self, std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB340U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB664; ?CleanupApartment@CRunningObjectTable@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_CleanupApartment(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB664U)));
    return target(self, p0);
}

// RVA 0xB730; ?IsInScm@CRunningObjectTable@@QEAAHPEAU_MnkEqBuf@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IsInScm(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB730U)));
    return target(self, p0);
}

// RVA 0xB7F0; ?ClipboardProcessUninitialize@@YAXXZ; PE export.
inline void global_ClipboardProcessUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7F0U)));
    target();
}

// RVA 0xBAFC; ?InternalDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAFCU)));
    return target(p0, p1, p2);
}

// RVA 0xBC0C; ?GetMonikerCompareBuffer@@YAJPEAUIMoniker@@PEAVCTmpMkEqBuf@@PEAU_FILETIME@@PEAPEAUtagInterfaceData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMonikerCompareBuffer(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC0CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC098; ?IsReduced@@YAHPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsReduced(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC098U)));
    return target(p0);
}

// RVA 0xC130; ?GetComparisonData@CCompositeMoniker@@EEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC130U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC1F0; ?Reduce@CCompositeMoniker@@EEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC3E0; ?BindToObject@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC5A0; ?Last@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_Last(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5A0U)));
    return target(self);
}

// RVA 0xC5F4; ?AllButLast@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_AllButLast(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5F4U)));
    return target(self);
}

// RVA 0xC660; ?QueryInterface@CCompositeMoniker@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC660U)));
    return target(self, p0, p1);
}

// RVA 0xC6F8; ?Initialize@CCompositeMoniker@@QEAAHPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Initialize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6F8U)));
    return target(self, p0, p1);
}

// RVA 0xCD30; ?SendOnDataChange@CDAHolder@@UEAAJPEAUIDataObject@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_SendOnDataChange(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD30U)));
    return target(self, p0, p1, p2);
}

// RVA 0xCEF0; ?Advise@CDAHolder@@UEAAJPEAUIDataObject@@PEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_Advise(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCEF0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xD350; ?Release@CBindCtx@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindCtx_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD350U)));
    return target(self);
}

// RVA 0xD480; ?RevokeObjectParam@CBindCtx@@UEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RevokeObjectParam(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD480U)));
    return target(self, p0);
}

// RVA 0xD690; ?GetObjectParam@CBindCtx@@UEAAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetObjectParam(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD690U)));
    return target(self, p0, p1);
}

// RVA 0xD7E0; ?RegisterObjectParam@CBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RegisterObjectParam(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD7E0U)));
    return target(self, p0, p1);
}

// RVA 0xDB90; ?GetRunningObjectTable@CBindCtx@@UEAAJPEAPEAUIRunningObjectTable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetRunningObjectTable(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB90U)));
    return target(self, p0);
}

// RVA 0xDBD0; ?GetBindOptions@CBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetBindOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDBD0U)));
    return target(self, p0);
}

// RVA 0xDC40; ?SetBindOptions@CBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_SetBindOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC40U)));
    return target(self, p0);
}

// RVA 0xDC80; ?QueryInterface@CBindCtx@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC80U)));
    return target(self, p0, p1);
}

// RVA 0xDE30; ?RemoveAll@CMapKeyToValue@@QEAAXXZ; PDB internal.
inline void CMapKeyToValue_RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE30U)));
    target(self);
}

// RVA 0xDF10; ?GetNextAssoc@CMapKeyToValue@@QEBAXPEAPEAXKPEAXPEAI1@Z; PDB internal.
inline void CMapKeyToValue_GetNextAssoc(const void* self, void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(const void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDF10U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xDFB8; ?GetMonikerType@@YAKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetMonikerType(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFB8U)));
    return target(p0);
}

// RVA 0xE048; ?MonikerDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MonikerDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE048U)));
    return target(p0, p1, p2);
}

// RVA 0xE0C8; ?IsCompositeMoniker@@YAPEAVCCompositeMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsCompositeMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE0C8U)));
    return target(p0);
}

// RVA 0xE170; ?QueryInterface@CMonikerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMonikerFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE170U)));
    return target(self, p0, p1);
}

// RVA 0xE248; ?BuildRotData@@YAJPEAUIBindCtx@@PEAUIMoniker@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildRotData(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE248U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xE390; ?GetClassObject@CSessionMoniker@@UEAAJAEBU_GUID@@KK0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetClassObject(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE390U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xE560; ?GetComparisonData@CSessionMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE560U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE5B0; ?IsSystemMoniker@CSessionMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5B0U)));
    return target(self, p0);
}

// RVA 0xE5D0; ?ParseDisplayName@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xE660; ?ComposeWith@CSessionMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE660U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE710; ?BindToObject@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE710U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE7F0; ?QueryInterface@CSessionMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE7F0U)));
    return target(self, p0, p1);
}

// RVA 0xE8A0; ?Release@CBaseMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8A0U)));
    return target(self);
}

// RVA 0xE8A0; ?Release@CSessionMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSessionMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8A0U)));
    return target(self);
}

// RVA 0xE8F4; ?Uninit@SysInfo@@SAXPEAU1@_N@Z; PDB internal.
inline void SysInfo_Uninit(void* p0, bool p1) {
    using Fn = void (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8F4U)));
    target(p0, p1);
}

// RVA 0xE9F0; ?QueryInterface@CBaseMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9F0U)));
    return target(self, p0, p1);
}

// RVA 0xEAE0; ?Reduce@CBaseMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEAE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xEB20; ?QueryInterface@CPrivDragDrop@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB20U)));
    return target(self, p0, p1);
}

// RVA 0xEC20; ?Release@CPrivDragDrop@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivDragDrop_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC20U)));
    return target(self);
}

// RVA 0xEE90; ?Release@CClassMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEE90U)));
    return target(self);
}

// RVA 0xEEC0; ?GetComparisonData@CClassMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEEC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xEF10; ?Reduce@CClassMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEF10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xEF70; ?BindToObject@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEF70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xF190; ?AddRef@CClassMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF190U)));
    return target(self);
}

// RVA 0xF1A0; ?QueryInterface@CClassMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF1A0U)));
    return target(self, p0, p1);
}

// RVA 0xF534; ?TryInterfaceHelperForOle32@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryInterfaceHelperForOle32(const void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF534U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xF6B0; ?Release@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF6B0U)));
    return target(self);
}

// RVA 0xF6F0; ?CallIndirect@Interceptor@@UEAAJPEAJKPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_CallIndirect(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF6F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xF834; ?InitUsingTypeInfo@Interceptor@@AEAAJAEBU_GUID@@PEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_InitUsingTypeInfo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF834U)));
    return target(self, p0, p1);
}

// RVA 0xFC70; ?AddRef@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFC70U)));
    return target(self);
}

// RVA 0xFCB0; ?InnerRelease@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFCB0U)));
    return target(self);
}

// RVA 0xFD10; ?InnerAddRef@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFD10U)));
    return target(self);
}

// RVA 0xFDC8; ?GetVtbl@@YAJPEAUITypeInfo@@AEBU_GUID@@PEAPEAUTYPEINFOVTBL@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetVtbl(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFDC8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10160; ?GetInterfaceHelperClsid@@YAJAEBU_GUID@@PEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetInterfaceHelperClsid(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10160U)));
    return target(p0, p1, p2);
}

// RVA 0x1040C; ?DeleteSelf@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__DeleteSelf(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1040CU)));
    target(self);
}

// RVA 0x104CC; ?AddToCache@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAJPEAV?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104CCU)));
    return target(self, p0);
}

// RVA 0x10584; ?Release@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__Release(void* self, std::int32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10584U)));
    return target(self, p0);
}

// RVA 0x106E0; ?ReleaseLock@XSLOCK@@QEAAXXZ; PDB internal.
inline void XSLOCK_ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x106E0U)));
    target(self);
}

// RVA 0x107CC; ?LockExclusive@XSLOCK@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t XSLOCK_LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x107CCU)));
    return target(self, p0);
}

// RVA 0x108A8; ?LockShared@XSLOCK@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t XSLOCK_LockShared(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x108A8U)));
    return target(self, p0);
}

// RVA 0x109B8; ?Init@SysInfo@@SAJPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_Init(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x109B8U)));
    return target(p0);
}

// RVA 0x10A8C; ?GetTypeInfoFromIID@@YAJAEBU_GUID@@PEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTypeInfoFromIID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10A8CU)));
    return target(p0, p1);
}

// RVA 0x11040; ??9iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEBAHAEBV01@@Z; PDB internal.
[[nodiscard]] inline std::int32_t iterator_operator(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11040U)));
    return target(self, p0);
}

// RVA 0x1107C; ??4iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAAEAV01@AEBV01@@Z; PDB internal.
[[nodiscard]] inline void* iterator_operator_2(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1107CU)));
    return target(self, p0);
}

// RVA 0x110F4; ??Eiterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAXH@Z; PDB internal.
inline void iterator_operator_3(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x110F4U)));
    target(self, p0);
}

// RVA 0x11150; ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER__e9e4379c574b80e9(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11150U)));
    return target(self);
}

// RVA 0x112AC; ?InitTypeInfoCache@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitTypeInfoCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112ACU)));
    return target();
}

// RVA 0x11490; ?InitMetaDataCache@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitMetaDataCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11490U)));
    return target();
}

// RVA 0x11540; ?FInit@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_TYPEINFOVTBL__FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11540U)));
    return target(self);
}

// RVA 0x1159C; ?Shutdown@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_TYPEINFOVTBL__Shutdown(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1159CU)));
    target(self);
}

// RVA 0x11940; ?FInit@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11940U)));
    return target(self);
}

// RVA 0x1199C; ?Shutdown@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__Shutdown(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1199CU)));
    target(self);
}

// RVA 0x11D18; ?AgeOutEntries@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__AgeOutEntries(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D18U)));
    target(self);
}

// RVA 0x11FF0; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11FF0U)));
    return target(self);
}

// RVA 0x12030; ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP__2e8f477d4a0f846f(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12030U)));
    return target(self);
}

// RVA 0x121B0; ?First@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAA?AViterator@1@XZ; PDB internal.
[[nodiscard]] inline void* MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x121B0U)));
    return target(self);
}

// RVA 0x121F8; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x121F8U)));
    return target(self, p0, p1);
}

// RVA 0x1226C; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1226CU)));
    target(self);
}

// RVA 0x1226C; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1226CU)));
    target(self);
}

// RVA 0x12290; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12290U)));
    return target(self, p0);
}

// RVA 0x12290; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12290U)));
    return target(self, p0);
}

// RVA 0x122B0; ??9iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEBAHAEBV01@@Z; PDB internal.
[[nodiscard]] inline std::int32_t iterator_operator_4(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122B0U)));
    return target(self, p0);
}

// RVA 0x122EC; ??4iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAAEAV01@AEBV01@@Z; PDB internal.
[[nodiscard]] inline void* iterator_operator_5(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122ECU)));
    return target(self, p0);
}

// RVA 0x12364; ??Eiterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAXH@Z; PDB internal.
inline void iterator_operator_6(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12364U)));
    target(self, p0);
}

// RVA 0x123B8; ?First@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAA?AViterator@1@XZ; PDB internal.
[[nodiscard]] inline void* MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x123B8U)));
    return target(self);
}

// RVA 0x1243C; ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_a58c4261ba75c965(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1243CU)));
    target(self, p0);
}

// RVA 0x12468; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_3567a800aae976e8(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12468U)));
    target(self, p0, p1, p2);
}

// RVA 0x125D0; ?INIT_DISABLED_FEATURES@DISABLED_FEATURES@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_INIT_DISABLED_FEATURES(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125D0U)));
    return target(p0, p1, p2);
}

// RVA 0x126C0; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126C0U)));
    target(p0);
}

// RVA 0x1277C; ?FreeTypeInfoCache@@YAXXZ; PDB internal.
inline void global_FreeTypeInfoCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1277CU)));
    target();
}

// RVA 0x127DC; ?StringFromGuid@@YAXAEBU_GUID@@PEAG@Z; PDB internal.
inline void global_StringFromGuid(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x127DCU)));
    target(p0, p1);
}

// RVA 0x1293C; ?wRegOpenClassKey@@YAJAEBU_GUID@@KPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegOpenClassKey(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1293CU)));
    return target(p0, p1, p2);
}

// RVA 0x12C58; ?StringCat@@YAJPEAPEAGPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StringCat(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C58U)));
    return target(p0, p1);
}

// RVA 0x131F8; ?UtDupString@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupString(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x131F8U)));
    return target(p0);
}

// RVA 0x13224; ?UtDupPtr@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupPtr(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13224U)));
    return target(p0, p1);
}

// RVA 0x13384; ?GuidFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GuidFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13384U)));
    return target(p0, p1);
}

// RVA 0x13500; ?HexStringToDword@@YAHAEAPEBGAEAKHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HexStringToDword(const void* p0, void* p1, std::int32_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13500U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x135E0; ?Init@CallFrame@@QEAAXPEAXPEAUMD_METHOD@@PEAVInterceptor@@@Z; PDB internal.
inline void CallFrame_Init(void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x135E0U)));
    target(self, p0, p1, p2);
}

// RVA 0x1362C; ?MemoryIncrement@CallFrame@@QEAAPEAEPEAEPEBEH@Z; PDB internal.
[[nodiscard]] inline void* CallFrame_MemoryIncrement(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1362CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x137B8; ?WalkWorker@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_WalkWorker(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137B8U)));
    target(self, p0, p1);
}

// RVA 0x13F10; ?GetIIDAndMethod@CallFrame@@UEAAJPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13F10U)));
    return target(self, p0, p1);
}

// RVA 0x13F40; ?WalkFrame@CallFrame@@UEAAJKPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13F40U)));
    return target(self, p0, p1);
}

// RVA 0x14210; ?Release@CallFrame@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14210U)));
    return target(self);
}

// RVA 0x14240; ?SetReturnValue@CallFrame@@UEAAXJ@Z; PDB internal.
inline void CallFrame_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14240U)));
    target(self, p0);
}

// RVA 0x14250; ?GetStackLocation@CallFrame@@UEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CallFrame_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14250U)));
    return target(self);
}

// RVA 0x142D4; ?Load@OLEAUTOMATION_FUNCTIONS@@AEAAXXZ; PDB internal.
inline void OLEAUTOMATION_FUNCTIONS_Load(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x142D4U)));
    target(self);
}

// RVA 0x1440C; ?IsBSTR@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsBSTR(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1440CU)));
    return target(self, p0);
}

// RVA 0x14450; ?IsVariant@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsVariant(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14450U)));
    return target(self, p0);
}

// RVA 0x14494; ?IsEqualPfn@OLEAUTOMATION_FUNCTIONS@@AEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsEqualPfn(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14494U)));
    return target(self, p0, p1);
}

// RVA 0x144EC; ?InitializeTracing@@YAXPEBG@Z; PDB internal.
inline void global_InitializeTracing(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x144ECU)));
    target(p0);
}

// RVA 0x14778; ?IsCurrentBinaryEnabledForTracing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsCurrentBinaryEnabledForTracing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14778U)));
    return target();
}

// RVA 0x14878; ?_RegisterClipFormat@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global__RegisterClipFormat(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14878U)));
    return target(p0);
}

// RVA 0x14924; ?UninitializeTracing@@YAXPEBG@Z; PDB internal.
inline void global_UninitializeTracing(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14924U)));
    target(p0);
}

// RVA 0x149C4; ?Request@COleStaticMutexSem@@QEAAXPEBDK0@Z; PDB internal.
inline void COleStaticMutexSem_Request(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x149C4U)));
    target(self, p0, p1, p2);
}

// RVA 0x14A38; ?Init@COleStaticMutexSem@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleStaticMutexSem_Init(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14A38U)));
    return target(self);
}

// RVA 0x14C08; ?_PictFreeLibraries@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFreeLibraries() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C08U)));
    return target();
}

// RVA 0x14C40; ?VerifyThreadId@CThreadCheck@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CThreadCheck_VerifyThreadId(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C40U)));
    return target(self);
}

// RVA 0x14CF0; ?MnkUnicodeToMulti@@YAJPEAGGAEAPEADAEAGAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MnkUnicodeToMulti(void* p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14CF0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x14EE8; ?IsTokenAppContainer@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTokenAppContainer(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14EE8U)));
    return target(p0, p1);
}

// RVA 0x14FA0; ?SuspendImpersonate@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SuspendImpersonate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14FA0U)));
    return target(p0);
}

// RVA 0x15048; ?Create@CRunningObjectTable@@SAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Create() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15048U)));
    return target();
}

// RVA 0x1513C; ?SetSize@CArrayFValue@@QEAAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArrayFValue_SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1513CU)));
    return target(self, p0, p1);
}

// RVA 0x153A4; ?Create@CPointerMoniker@@SAPEAV1@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* CPointerMoniker_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153A4U)));
    return target(p0);
}

// RVA 0x15400; ?Release@CPointerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPointerMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15400U)));
    return target(self);
}

// RVA 0x155B0; ?BindToObject@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1564C; ?SetClipDataObjectInTLS@@YAXPEAUIDataObject@@K@Z; PDB internal.
inline void global_SetClipDataObjectInTLS(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1564CU)));
    target(p0, p1);
}

// RVA 0x15704; ?OleGetClipboardInternal@@YAJPEAPEAUIDataObject@@PEBG_NPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleGetClipboardInternal(void* p0, const void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15704U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1575C; ?CreateWrapperClipDataObjectFromFormatsArray@@YAJPEAPEAUIDataObject@@_NPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateWrapperClipDataObjectFromFormatsArray(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1575CU)));
    return target(p0, p1, p2);
}

// RVA 0x157F0; ?Create@CClipDataObject@@SAJPEAUFORMATETCDATAARRAY@@_NPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_Create(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x157F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1598C; ?CallerCanAccessClipboardData@@YAJPEAUIDataObject@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CallerCanAccessClipboardData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1598CU)));
    return target(p0, p1);
}

// RVA 0x159E4; ?GetClipDataObjectFromTLS@@YAXPEAPEAUIDataObject@@@Z; PDB internal.
inline void global_GetClipDataObjectFromTLS(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159E4U)));
    target(p0);
}

// RVA 0x15A84; ?InternalRelease@CClipDataObject@@AEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A84U)));
    return target(self);
}

// RVA 0x15AE0; ?Release@CClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15AE0U)));
    return target(self);
}

// RVA 0x15B40; ?AddRef@CClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15B40U)));
    return target(self);
}

// RVA 0x15D78; ?OleOpenClipboard@@YAJPEAUHWND__@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleOpenClipboard(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D78U)));
    return target(p0, p1);
}

// RVA 0x15E9C; ?ClipboardInitializeWindow@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ClipboardInitializeWindow() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E9CU)));
    return target();
}

// RVA 0x15FC4; ?DupWCHARString@@YAJPEBGAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DupWCHARString(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15FC4U)));
    return target(p0, p1, p2);
}

// RVA 0x16070; ?UtCopyFormatEtc@@YAHPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCopyFormatEtc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16070U)));
    return target(p0, p1);
}

// RVA 0x160B0; ?Release@CMarshalImplPStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMarshalImplPStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160B0U)));
    return target(self);
}

// RVA 0x160B0; ?Release@CTrackingCompositeMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingCompositeMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160B0U)));
    return target(self);
}

// RVA 0x160B0; ?Release@CTrackingFileMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingFileMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160B0U)));
    return target(self);
}

// RVA 0x160F0; ?MarshalInterface@CMarshalImplPStream@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x161D0; ?GetMarshalSizeMax@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161D0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x162D0; ?GetUnmarshalClass@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162D0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x16328; ?IsUserHiveOK@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUserHiveOK(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16328U)));
    return target(p0, p1);
}

// RVA 0x1642C; ?IsUIAccessToken@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUIAccessToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1642CU)));
    return target(p0, p1);
}

// RVA 0x16490; ?SetOleautModule@@YAXPEAUHINSTANCE__@@@Z; PE export.
inline void global_SetOleautModule(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16490U)));
    target(p0);
}

// RVA 0x1656C; ?CharUpperStub@@YAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_CharUpperStub(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1656CU)));
    return target(p0);
}

// RVA 0x165F0; ?SanityCheck@@YAJPEBUtagCInterfaceStubHeader@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SanityCheck(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165F0U)));
    return target(p0, p1);
}

// RVA 0x16648; ?OpenSharedFileMapping@@YAPEAXPEAGKPEAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OpenSharedFileMapping(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16648U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16750; ?InnerAddRef@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16750U)));
    return target(self);
}

// RVA 0x16770; ?QueryInterface@CPicture@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16770U)));
    return target(self, p0, p1);
}

// RVA 0x169C0; ?AddRef@CPicture@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPicture_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169C0U)));
    return target(self);
}

// RVA 0x169E0; ?Release@CAbstractStream@@MEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAbstractStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169E0U)));
    return target(self);
}

// RVA 0x16AF0; ?InternalRelease@?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IEnterpriseDropTarget__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16AF0U)));
    return target(self);
}

// RVA 0x16B1C; ?InternalRelease@?$ComPtr@UIDataObject@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDataObject__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16B1CU)));
    return target(self);
}

// RVA 0x16B50; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_d12d29952ac50729(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16B50U)));
    return target(self);
}

// RVA 0x16B64; ?FIsLCID@@YAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FIsLCID(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16B64U)));
    return target(p0);
}

// RVA 0x16C2C; ?HandleFeedBack@CDragOperation@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_HandleFeedBack(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C2CU)));
    return target(self, p0);
}

// RVA 0x16D30; ?AddRef@CFont@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFont_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D30U)));
    return target(self);
}

// RVA 0x16D50; ?Release@CCacheViewImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheViewImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D50U)));
    return target(self);
}

// RVA 0x16DA0; ?GetExtent@CCacheViewImpl@COleCache@@UEAAJKJPEAUtagDVTARGETDEVICE@@PEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetExtent(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16DA0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x16E30; ?GetAdvise@CCacheViewImpl@COleCache@@UEAAJPEAK0PEAPEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetAdvise(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x16ED0; ?SetAdvise@CCacheViewImpl@COleCache@@UEAAJKKPEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_SetAdvise(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16ED0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x170E0; ?AddRef@CCacheViewImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheViewImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x170E0U)));
    return target(self);
}

// RVA 0x17180; ?GetComparisonData@CFileMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17180U)));
    return target(self, p0, p1, p2);
}

// RVA 0x17248; ?ValidateAnsiPath@CFileMoniker@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ValidateAnsiPath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17248U)));
    return target(self);
}

// RVA 0x173C0; ?GetDisplayName@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1749C; ?GenerateDisplayName@CFileMoniker@@QEAAJKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GenerateDisplayName(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1749CU)));
    return target(self, p0, p1);
}

// RVA 0x17504; ?GetDisplayNameLength@CFileMoniker@@QEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetDisplayNameLength(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17504U)));
    return target(self, p0);
}

// RVA 0x175B0; ?GetTimeOfLastChange@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x175B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x17780; ?Reduce@CFileMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17780U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x17850; ?GetSizeMax@CFileMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17850U)));
    return target(self, p0);
}

// RVA 0x17900; ?Save@CFileMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17900U)));
    return target(self, p0, p1);
}

// RVA 0x17A60; ?GetClassID@CFileMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17A60U)));
    return target(self, p0);
}

// RVA 0x17AA0; ?QueryInterface@CFileMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17AA0U)));
    return target(self, p0, p1);
}

// RVA 0x17B4C; ?Initialize@CFileMoniker@@AEAAHGPEBGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Initialize(void* self, std::uint16_t p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B4CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x17C24; ?Initialize@CFileMoniker@@AEAAHGPEADGPEAGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Initialize_2(void* self, std::uint16_t p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C24U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x17ED0; ?Release@CCacheUnkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheUnkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17ED0U)));
    return target(self);
}

// RVA 0x17F10; ?QueryInterface@CCacheUnkImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheUnkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F10U)));
    return target(self, p0, p1);
}

// RVA 0x18060; ?Release@CPrivUnknown@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18060U)));
    return target(self);
}

// RVA 0x18070; ?QueryInterface@CPrivUnknown@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivUnknown_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18070U)));
    return target(self, p0, p1);
}

// RVA 0x18320; ?CleanupFn@CDefObject@@EEAAXXZ; PDB internal.
inline void CDefObject_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18320U)));
    target(self);
}

// RVA 0x18470; ?GetClassBits@CDefObject@@AEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClassBits(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18470U)));
    return target(self, p0);
}

// RVA 0x18540; ?SaveCompleted@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18540U)));
    return target(self, p0);
}

// RVA 0x18650; ?Save@CDefObject@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18650U)));
    return target(self, p0, p1);
}

// RVA 0x187E0; ?Load@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x187E0U)));
    return target(self, p0);
}

// RVA 0x18960; ?InitNew@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18960U)));
    return target(self, p0);
}

// RVA 0x18AB0; ?IsDirty@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18AB0U)));
    return target(self);
}

// RVA 0x18B90; ?GetClassID@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18B90U)));
    return target(self, p0);
}

// RVA 0x18BF0; ?LockRunning@CDefObject@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_LockRunning(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18BF0U)));
    return target(self, p0, p1);
}

// RVA 0x18CD0; ?SetContainedObject@CDefObject@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetContainedObject(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18CD0U)));
    return target(self, p0);
}

// RVA 0x18DD0; ?IsRunning@CDefObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18DD0U)));
    return target(self);
}

// RVA 0x18E88; ?Stop@CDefObject@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Stop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18E88U)));
    return target(self);
}

// RVA 0x18F00; ?GetUserType@CDefObject@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18F00U)));
    return target(self, p0, p1);
}

// RVA 0x19030; ?GetUserClassID@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19030U)));
    return target(self, p0);
}

// RVA 0x19130; ?GetMiscStatus@CDefObject@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19130U)));
    return target(self, p0, p1);
}

// RVA 0x19260; ?Unadvise@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19260U)));
    return target(self, p0);
}

// RVA 0x19330; ?Advise@CDefObject@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19330U)));
    return target(self, p0, p1);
}

// RVA 0x19470; ?GetExtent@CDefObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19470U)));
    return target(self, p0, p1);
}

// RVA 0x19590; ?GetClipboardData@CDefObject@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19590U)));
    return target(self, p0, p1);
}

// RVA 0x19670; ?GetMoniker@CDefObject@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19670U)));
    return target(self, p0, p1, p2);
}

// RVA 0x19770; ?Close@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19770U)));
    return target(self, p0);
}

// RVA 0x19880; ?SetHostNames@CDefObject@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19880U)));
    return target(self, p0, p1);
}

// RVA 0x19A20; ?SetClientSite@CDefObject@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A20U)));
    return target(self, p0);
}

// RVA 0x19B30; ?EnumFormatEtc@CDefObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19B30U)));
    return target(self, p0, p1);
}

// RVA 0x19C10; ?GetData@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19C10U)));
    return target(self, p0, p1);
}

// RVA 0x19D40; ?Release@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19D40U)));
    return target(self);
}

// RVA 0x19D80; ?AddRef@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19D80U)));
    return target(self);
}

// RVA 0x19DC0; ?QueryInterface@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19DC0U)));
    return target(self, p0, p1);
}

// RVA 0x19E30; ?CreateDelegate@CDefObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_CreateDelegate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19E30U)));
    return target(self);
}

// RVA 0x1A0EC; ?DuSetClientSite@@YAJHPEAUIOleClientSite@@PEAPEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DuSetClientSite(std::int32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A0ECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1A194; ?Create@CDefObject@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@KPEAUIClassFactory@@@Z; PDB internal.
[[nodiscard]] inline void* CDefObject_Create(void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A194U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1A410; ?CleanupFn@COleCache@@EEAAXXZ; PDB internal.
inline void COleCache_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A410U)));
    target(self);
}

// RVA 0x1A48C; ?AspectsUpdated@COleCache@@AEAAXK@Z; PDB internal.
inline void COleCache_AspectsUpdated(void* self, std::uint32_t p0) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A48CU)));
    target(self, p0);
}

// RVA 0x1A538; ?SaveTOC@COleCache@@AEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SaveTOC(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A538U)));
    return target(self, p0, p1);
}

// RVA 0x1A67C; ?Locate@COleCache@@AEAAPEAVCCacheNode@@KJPEAUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline void* COleCache_Locate(void* self, std::uint32_t p0, std::int32_t p1, void* p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A67CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x1A75C; ?Locate@COleCache@@AEAAPEAVCCacheNode@@PEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* COleCache_Locate_2(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A75CU)));
    return target(self, p0, p1);
}

// RVA 0x1A870; ?SaveCompleted@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A870U)));
    return target(self, p0);
}

// RVA 0x1A950; ?Save@COleCache@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A950U)));
    return target(self, p0, p1);
}

// RVA 0x1AA80; ?Load@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AA80U)));
    return target(self, p0);
}

// RVA 0x1AC40; ?InitNew@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AC40U)));
    return target(self, p0);
}

// RVA 0x1AD30; ?IsDirty@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AD30U)));
    return target(self);
}

// RVA 0x1ADB0; ?SetData@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ADB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1AF90; ?Cache@COleCache@@UEAAJPEAUtagFORMATETC@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Cache(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AF90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1B2A8; ?FindObjectFormat@COleCache@@AEAAXPEAUIStorage@@@Z; PDB internal.
inline void COleCache_FindObjectFormat(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B2A8U)));
    target(self, p0);
}

// RVA 0x1B434; ?UpdateCacheNodeForNative@COleCache@@AEAAPEAVCCacheNode@@XZ; PDB internal.
[[nodiscard]] inline void* COleCache_UpdateCacheNodeForNative(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B434U)));
    return target(self);
}

// RVA 0x1B53C; ?GetExtent@COleCache@@QEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B53CU)));
    return target(self, p0, p1);
}

// RVA 0x1B660; ?Release@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleCache_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B660U)));
    return target(self);
}

// RVA 0x1B6B0; ?AddRef@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleCache_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B6B0U)));
    return target(self);
}

// RVA 0x1B700; ?QueryInterface@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B700U)));
    return target(self, p0, p1);
}

// RVA 0x1BAC8; ?GetNext@?$CArray@VCCacheNode@@@@QEAAPEAVCCacheNode@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CCacheNode__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BAC8U)));
    return target(self, p0);
}

// RVA 0x1BB3C; ?GetItem@?$CArray@VCCacheNode@@@@QEAAPEAVCCacheNode@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CCacheNode__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BB3CU)));
    return target(self, p0);
}

// RVA 0x1BB68; ?AddItem@?$CArray@VCCacheNode@@@@QEAAKAEBVCCacheNode@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CCacheNode__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BB68U)));
    return target(self, p0);
}

// RVA 0x1BD54; ?AddReservedItem@?$CArray@VCCacheNode@@@@QEAAHAEBVCCacheNode@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__AddReservedItem(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BD54U)));
    return target(self, p0, p1);
}

// RVA 0x1BECC; ?Release@?$CArray@VCCacheNode@@@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CCacheNode__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BECCU)));
    return target(self);
}

// RVA 0x1BFF0; ?GetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BFF0U)));
    return target(self, p0, p1);
}

// RVA 0x1C174; ?UtRemoveExtraOlePresStreams@@YAXPEAUIStorage@@H@Z; PDB internal.
inline void global_UtRemoveExtraOlePresStreams(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C174U)));
    target(p0, p1);
}

// RVA 0x1C20C; ?UtGetPresStreamName@@YAXPEAGH@Z; PDB internal.
inline void global_UtGetPresStreamName(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C20CU)));
    target(p0, p1);
}

// RVA 0x1C2D4; ?CreateOlePresObj@CCacheNode@@AEAAJPEAPEAUIOlePresObj@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_CreateOlePresObj(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C2D4U)));
    return target(self, p0, p1);
}

// RVA 0x1C448; ?SetDataWDO@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HAEAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C448U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1C538; ?GetExtent@CCacheNode@@QEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C538U)));
    return target(self, p0, p1);
}

// RVA 0x1C5D8; ?SetStg@CCacheNode@@QEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetStg(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C5D8U)));
    return target(self, p0);
}

// RVA 0x1C5F4; ?GetData@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C5F4U)));
    return target(self, p0, p1);
}

// RVA 0x1C768; ?Save@CCacheNode@@QEAAJPEAUIStorage@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C768U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1C9CC; ??4CCacheNode@@QEAAAEBV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline const void* CCacheNode_operator(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C9CCU)));
    return target(self, p0);
}

// RVA 0x1CAE0; ?GetExtent@CMfObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CAE0U)));
    return target(self, p0, p1);
}

// RVA 0x1CB50; ?DiscardHPRES@CMfObject@@UEAAXXZ; PDB internal.
inline void CMfObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CB50U)));
    target(self);
}

// RVA 0x1CB80; ?IsBlank@CMfObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CB80U)));
    return target(self);
}

// RVA 0x1CB90; ?Save@CMfObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CB90U)));
    return target(self, p0);
}

// RVA 0x1CC50; ?CleanStack@CMfObject@@AEAAXXZ; PDB internal.
inline void CMfObject_CleanStack(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CC50U)));
    target(self);
}

// RVA 0x1CCB0; ?PopDc@CMfObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_PopDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CCB0U)));
    return target(self);
}

// RVA 0x1CD2C; ?PushDc@CMfObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_PushDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CD2CU)));
    return target(self);
}

// RVA 0x1CD9C; ?SetPictExt@CMfObject@@AEAAXPEAUHDC__@@HH@Z; PDB internal.
inline void CMfObject_SetPictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CD9CU)));
    target(self, p0, p1, p2);
}

// RVA 0x1CE88; ?SetPictOrg@CMfObject@@AEAAXPEAUHDC__@@HHH@Z; PDB internal.
inline void CMfObject_SetPictOrg(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CE88U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x1CEE8; ?CallbackFuncForDraw@CMfObject@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_CallbackFuncForDraw(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CEE8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1D1F8; ?ChangeData@CMfObject@@AEAAJPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D1F8U)));
    return target(self, p0, p1);
}

// RVA 0x1D310; ?SetDataWDO@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D310U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1D390; ?GetDataHere@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D390U)));
    return target(self, p0, p1);
}

// RVA 0x1D440; ?GetData@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D440U)));
    return target(self, p0, p1);
}

// RVA 0x1D4F0; ?Release@CMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMfObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D4F0U)));
    return target(self);
}

// RVA 0x1D548; ?UtGetHMFPICT@@YAPEAXPEAUHMETAFILE__@@HKK@Z; PDB internal.
[[nodiscard]] inline void* global_UtGetHMFPICT(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D548U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1D5E0; ?VerifyStructFromHGlobal@@YAJGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifyStructFromHGlobal(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D5E0U)));
    return target(p0, p1);
}

// RVA 0x1D62C; ?UtHMFToMFStm@@YAJPEAPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHMFToMFStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D62CU)));
    return target(p0, p1, p2);
}

// RVA 0x1D70C; ?StSetSize@@YAJPEAUIStream@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSetSize(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D70CU)));
    return target(p0, p1, p2);
}

// RVA 0x1D7FC; ?CreateDataAdviseCache@CDataAdviseCache@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_CreateDataAdviseCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D7FCU)));
    return target(p0);
}

// RVA 0x1DA04; ?UtDupGlobal@@YAPEAXPEAXI@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupGlobal(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DA04U)));
    return target(p0, p1);
}

// RVA 0x1DABC; ?UtHMFToPlaceableMFStm@@YAJPEAPEAXKJJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHMFToPlaceableMFStm(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DABCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1DF20; ?IsSameAsObjectFormatEtc@@YAJPEAUtagFORMATETC@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSameAsObjectFormatEtc(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DF20U)));
    return target(p0, p1);
}

// RVA 0x1E4D4; ?WriteCompObjStm@@YAJPEAUIStorage@@PEAVCompObjStmData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteCompObjStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E4D4U)));
    return target(p0, p1);
}

// RVA 0x1E678; ?ANSIStrToStm@@YAJAEAVCStmBufWrite@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ANSIStrToStm(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E678U)));
    return target(p0, p1);
}

// RVA 0x1E6EC; ?Write@CStmBufWrite@@QEAAJPEBXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_Write(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E6ECU)));
    return target(self, p0, p1);
}

// RVA 0x1E774; ?CreateStream@CStmBufWrite@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_CreateStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E774U)));
    return target(self, p0, p1);
}

// RVA 0x1E7E4; ?Release@CStmBufRead@@QEAAXXZ; PDB internal.
inline void CStmBufRead_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E7E4U)));
    target(self);
}

// RVA 0x1E7E4; ?Release@CStmBufWrite@@QEAAXXZ; PDB internal.
inline void CStmBufWrite_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E7E4U)));
    target(self);
}

// RVA 0x1E830; ?Flush@CStmBufWrite@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_Flush(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E830U)));
    return target(self);
}

// RVA 0x1E9F4; ?ANSIStmToStr@@YAJAEAVCStmBufRead@@PEAPEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ANSIStmToStr(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E9F4U)));
    return target(p0, p1, p2);
}

// RVA 0x1EC78; ?ReadCompObjStm@@YAJPEAUIStorage@@PEAVCompObjStmData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadCompObjStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EC78U)));
    return target(p0, p1);
}

// RVA 0x1EE84; ?Read@CStmBufRead@@QEAAJPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufRead_Read(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EE84U)));
    return target(self, p0, p1);
}

// RVA 0x1EF58; ?OpenStream@CStmBufRead@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufRead_OpenStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EF58U)));
    return target(self, p0, p1);
}

// RVA 0x1F02C; ?PutUNICODEUserType@@YAJPEAVCompObjStmData@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PutUNICODEUserType(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F02CU)));
    return target(p0, p1);
}

// RVA 0x1F098; ?PutUNICODEProgID@@YAJPEAVCompObjStmData@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PutUNICODEProgID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F098U)));
    return target(p0, p1);
}

// RVA 0x1F104; ?UtPutUNICODEData@@YAJKPEAGPEAPEADPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtPutUNICODEData(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F104U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1F5BC; ?UtQueryPictFormat@@YAHPEAUIDataObject@@PEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtQueryPictFormat(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F5BCU)));
    return target(p0, p1);
}

// RVA 0x1F648; ?wValidateFormatEtc@@YAJKPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateFormatEtc(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F648U)));
    return target(p0, p1, p2);
}

// RVA 0x1F6A4; ?UtGetUNICODEData@@YAJKPEADPEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetUNICODEData(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F6A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1F750; ?UtWriteOlePresStmHeader@@YAJPEAUIStream@@PEAUtagFORMATETC@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtWriteOlePresStmHeader(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F750U)));
    return target(p0, p1, p2);
}

// RVA 0x1FAA4; ?StRead@@YAJPEAUIStream@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StRead(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FAA4U)));
    return target(p0, p1, p2);
}

// RVA 0x1FD74; ?OleLoadWithoutBinding@@YAJPEAUIStorage@@HAEBU_GUID@@PEAUIOleClientSite@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleLoadWithoutBinding(void* p0, std::int32_t p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FD74U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1FF34; ?wBindIfRunning@@YAXPEAUIUnknown@@@Z; PDB internal.
inline void global_wBindIfRunning(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FF34U)));
    target(p0);
}

// RVA 0x1FFA0; ?IconLabelTextOut@@YAXPEAUHDC__@@PEAUHFONT__@@HHIPEAUtagRECT@@PEBD@Z; PDB internal.
inline void global_IconLabelTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, const void* p6) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FFA0U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x209AC; ?HIconAndSourceFromClass@@YAPEAUHICON__@@AEBU_GUID@@PEAGKPEAI@Z; PDB internal.
[[nodiscard]] inline void* global_HIconAndSourceFromClass(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x209ACU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x20A1C; ?FIconFileFromClass@@YAHAEBU_GUID@@PEAGIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FIconFileFromClass(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20A1CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x20FB4; ?wCoIsOle1Class@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoIsOle1Class(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20FB4U)));
    return target(p0);
}

// RVA 0x21058; ?UtGetIconData@@YAJPEAUIDataObject@@AEBU_GUID@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetIconData(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21058U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x210E0; ?OleGetClipboardData@CClipDataObject@@AEAAJIPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_OleGetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x210E0U)));
    return target(self, p0, p1);
}

// RVA 0x211B0; ?GetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x211B0U)));
    return target(self, p0, p1);
}

// RVA 0x21594; ?GetFormatEtcDataArray@CClipDataObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetFormatEtcDataArray(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21594U)));
    return target(self);
}

// RVA 0x2178C; ?CanRetrieveOle2FromOle1@@YAHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CanRetrieveOle2FromOle1(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2178CU)));
    return target(p0);
}

// RVA 0x21900; ?CreateInstance@CFileMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21900U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21B50; ?Create@CFileMoniker@@SAPEAV1@PEBGGG@Z; PDB internal.
[[nodiscard]] inline void* CFileMoniker_Create(const void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = void* (*)(const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21B50U)));
    return target(p0, p1, p2);
}

// RVA 0x21CC8; ?ExpandUNCName@@YAJPEAGPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExpandUNCName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21CC8U)));
    return target(p0, p1, p2);
}

// RVA 0x21D74; ?IsAbsoluteNonUNCPath@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsAbsoluteNonUNCPath(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21D74U)));
    return target(p0);
}

// RVA 0x21D9C; ?SafeRelease@CRefExportCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRefExportCount_SafeRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21D9CU)));
    return target(self);
}

// RVA 0x21E24; ?DecrementNestCount@CRefExportCount@@QEAAXXZ; PDB internal.
inline void CRefExportCount_DecrementNestCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21E24U)));
    target(self);
}

// RVA 0x22040; ?Release@CDefClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22040U)));
    return target(self);
}

// RVA 0x22040; ?Release@CInterfaceFromWindowProp@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInterfaceFromWindowProp_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22040U)));
    return target(self);
}

// RVA 0x220A0; ?CreateInstance@CDefClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x220A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x22180; ?Save@CExtentList@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22180U)));
    return target(self, p0);
}

// RVA 0x22200; ?AddExtent@CExtentList@@QEAAJPEBU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_AddExtent(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22200U)));
    return target(self, p0);
}

// RVA 0x22284; ?Ole232DllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole232DllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22284U)));
    return target(p0, p1, p2);
}

// RVA 0x22360; ?GetTimeOfLastChange@CRunningObjectTable@@UEAAJPEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_GetTimeOfLastChange(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22360U)));
    return target(self, p0, p1);
}

// RVA 0x2240C; ?CopyPathToUnicodeExtent@@YAJPEAGKAEAPEAU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyPathToUnicodeExtent(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2240CU)));
    return target(p0, p1, p2);
}

// RVA 0x224A8; ?IsFileMoniker@@YAPEAVCFileMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsFileMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x224A8U)));
    return target(p0);
}

// RVA 0x22580; ?ReadStorageProperties@@YAJPEAUIStorage@@PEAU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_ReadStorageProperties(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22580U)));
    return target(p0, p1);
}

// RVA 0x22590; ?CreateCommonDdeWindow@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateCommonDdeWindow() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22590U)));
    return target();
}

// RVA 0x226C0; ?DDELibMain@@YAHPEAXGGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DDELibMain(void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x226C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x22A18; ?DeleteSelf@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__DeleteSelf(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22A18U)));
    target(self);
}

// RVA 0x22AD8; ?AgeOutEntries@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_TYPEINFOVTBL__AgeOutEntries(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22AD8U)));
    target(self);
}

// RVA 0x22D9C; ?FindExisting@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAJAEBU_GUID@@PEAPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_TYPEINFOVTBL__FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22D9CU)));
    return target(self, p0, p1);
}

// RVA 0x22E44; ?CanBeAgedOut@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__CanBeAgedOut(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22E44U)));
    return target(self, p0);
}

// RVA 0x22E44; ?CanBeAgedOut@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__CanBeAgedOut(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22E44U)));
    return target(self, p0);
}

// RVA 0x22E70; ?AddToCache@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAJPEAV?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22E70U)));
    return target(self, p0);
}

// RVA 0x22F28; ?Release@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__Release(void* self, std::int32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22F28U)));
    return target(self, p0);
}

// RVA 0x23004; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23004U)));
    return target(self, p0, p1);
}

// RVA 0x23078; ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__46bc774fd0ecf34f(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23078U)));
    target(self, p0);
}

// RVA 0x230A4; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUTYPEINFOVTBL@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__e6fa8f4f29c0a8ba(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x230A4U)));
    target(self, p0, p1, p2);
}

// RVA 0x23168; ?find@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_ed7323184571de22(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23168U)));
    return target(self, p0, p1);
}

// RVA 0x23168; ?find@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__8ca876f0c684738c(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23168U)));
    return target(self, p0, p1);
}

// RVA 0x231C8; ?ToUtf8@@YAPEADPEBGK@Z; PDB internal.
[[nodiscard]] inline void* global_ToUtf8(const void* p0, std::uint32_t p1) {
    using Fn = void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x231C8U)));
    return target(p0, p1);
}

// RVA 0x2326C; ?CopyString@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_CopyString(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2326CU)));
    return target(p0);
}

// RVA 0x232C8; ?GetBaseInterfaceIID@@YAJPEAUITypeInfo@@PEAU_GUID@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetBaseInterfaceIID(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x232C8U)));
    return target(p0, p1, p2);
}

// RVA 0x233F8; ?CheckTypeInfo@@YAJPEAUITypeInfo@@PEAPEAU1@1PEAGPEAHPEAU_GUID@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckTypeInfo(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x233F8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x23590; ?GetDisableDispatch@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableDispatch(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23590U)));
    return target(p0);
}

// RVA 0x235E0; ??$Set@UMD_INTERFACE@@@@YAXAEAPEAUMD_INTERFACE@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_MD_INTERFACE(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x235E0U)));
    target(p0, p1);
}

// RVA 0x23614; ?CreateVtblFromTypeInfo@@YAJPEAUITypeInfo@@0AEBU_GUID@@1HGPEAUtagMethodInfo@@PEAPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateVtblFromTypeInfo(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, std::uint16_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23614U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x23BA0; ?Release@MD_INTERFACE@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MD_INTERFACE_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23BA0U)));
    return target(self);
}

// RVA 0x23CB8; ?AddToCache@MD_INTERFACE@@QEAAJPEAUMD_INTERFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23CB8U)));
    return target(self, p0);
}

// RVA 0x23D50; ?SetDerivesFromIDispatch@MD_INTERFACE@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_SetDerivesFromIDispatch(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D50U)));
    return target(self, p0);
}

// RVA 0x23D80; ?SetMetaData@MD_INTERFACE@@QEAAJPEAUTYPEINFOVTBL@@PEBUtagCInterfaceStubHeader@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_SetMetaData(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24004; ?SetParamMetaData@MD_METHOD@@QEAAXPEAUMD_PARAM@@@Z; PDB internal.
inline void MD_METHOD_SetParamMetaData(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24004U)));
    target(self, p0);
}

// RVA 0x24154; ?SetMetaData@MD_METHOD@@QEAAXPEBUtagCInterfaceStubHeader@@KPEAUMD_INTERFACE@@PEAUTYPEINFOVTBL@@@Z; PDB internal.
inline void MD_METHOD_SetMetaData(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24154U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x24364; ?CopyString@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CopyString_2(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24364U)));
    return target(p0);
}

// RVA 0x24430; ?FindExisting@MD_INTERFACE_CACHE@@QEAAJAEBU_GUID@@PEAPEAUMD_INTERFACE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_CACHE_FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24430U)));
    return target(self, p0, p1);
}

// RVA 0x244E8; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x244E8U)));
    return target(self, p0);
}

// RVA 0x24508; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24508U)));
    return target(self, p0, p1);
}

// RVA 0x2457C; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2457CU)));
    target(self);
}

// RVA 0x245A0; ?find@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__23d341d6b50a183f(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x245A0U)));
    return target(self, p0, p1);
}

// RVA 0x245FC; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__3c97dd7489d36af9(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x245FCU)));
    target(self, p0, p1, p2);
}

// RVA 0x24708; ??$Release@UMD_INTERFACE@@@@YAXAEAPEAUMD_INTERFACE@@@Z; PDB internal.
inline void global_Release_struct_MD_INTERFACE(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24708U)));
    target(p0);
}

// RVA 0x2473C; ?CreateFromTypeInfo@Interceptor@@CAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_CreateFromTypeInfo(const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2473CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x24810; ?CreateInstance@?$GenericInstantiator@UDISPATCH_INTERCEPTOR@@@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t GenericInstantiator_struct_DISPATCH_INTERCEPTOR__CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24810U)));
    return target(p0, p1, p2);
}

// RVA 0x24920; ?FInit@CMutexSem2@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMutexSem2_FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24920U)));
    return target(self);
}

// RVA 0x24920; ?FInit@XLOCK@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t XLOCK_FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24920U)));
    return target(self);
}

// RVA 0x24950; ??$Release@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@@Z; PDB internal.
inline void global_Release_struct_ICallFrameEvents(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24950U)));
    target(p0);
}

// RVA 0x24950; ??$Release@UICallInterceptor@@@@YAXAEAPEAUICallInterceptor@@@Z; PDB internal.
inline void global_Release_struct_ICallInterceptor(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24950U)));
    target(p0);
}

// RVA 0x24950; ??$Release@UIUnknown@@@@YAXAEAPEAUIUnknown@@@Z; PDB internal.
inline void global_Release_struct_IUnknown(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24950U)));
    target(p0);
}

// RVA 0x2499C; ??$Set@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_ICallFrameEvents(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2499CU)));
    target(p0, p1);
}

// RVA 0x249EC; ?ForTypeInfo@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ForTypeInfo(const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x249ECU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x24AC8; ?TryInterfaceHelper@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryInterfaceHelper(const void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24AC8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x24C1C; ?GetDisableAll@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableAll(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24C1CU)));
    return target(p0);
}

// RVA 0x24C70; ?InnerQueryInterface@DISPATCH_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24C70U)));
    return target(self, p0, p1);
}

// RVA 0x24CE0; ?SetIID@DISPATCH_INTERCEPTOR@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24CE0U)));
    return target(self, p0);
}

// RVA 0x24E00; ?SetAsBaseFor@DISPATCH_INTERCEPTOR@@UEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24E00U)));
    return target(self, p0, p1);
}

// RVA 0x24F50; ?InnerRelease@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24F50U)));
    return target(self);
}

// RVA 0x24FC0; ?InnerQueryInterface@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24FC0U)));
    return target(self, p0, p1);
}

// RVA 0x25150; ?SetIID@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25150U)));
    return target(self, p0);
}

// RVA 0x251B0; ?GetInternalInterceptor@LEGACY_INTERCEPTOR@@QEAAJAEBU_GUID@@PEAPEAUICallInterceptor@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetInternalInterceptor(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x251B0U)));
    return target(self, p0, p1);
}

// RVA 0x25324; ?ReleaseMemoryInterceptor@LEGACY_INTERCEPTOR@@QEAAXXZ; PDB internal.
inline void LEGACY_INTERCEPTOR_ReleaseMemoryInterceptor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25324U)));
    target(self);
}

// RVA 0x25380; ?ReleaseRemoteInterceptor@LEGACY_INTERCEPTOR@@QEAAXXZ; PDB internal.
inline void LEGACY_INTERCEPTOR_ReleaseRemoteInterceptor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25380U)));
    target(self);
}

// RVA 0x254A0; ?GetIID@LEGACY_INTERCEPTOR@@UEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIID(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x254A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x25530; ?RegisterSink@LEGACY_INTERCEPTOR@@UEAAJPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_RegisterSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25530U)));
    return target(self, p0);
}

// RVA 0x25550; ?Release@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25550U)));
    return target(self);
}

// RVA 0x25590; ?AddRef@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25590U)));
    return target(self);
}

// RVA 0x255D0; ?QueryInterface@Interceptor@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x255D0U)));
    return target(self, p0, p1);
}

// RVA 0x25630; ?InnerQueryInterface@Interceptor@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25630U)));
    return target(self, p0, p1);
}

// RVA 0x257C0; ?SetMetaData@Interceptor@@AEAAJPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetMetaData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x257C0U)));
    return target(self, p0);
}

// RVA 0x25910; ?SetIID@Interceptor@@EEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25910U)));
    return target(self, p0);
}

// RVA 0x259E0; ?RegisterSink@Interceptor@@EEAAJPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_RegisterSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259E0U)));
    return target(self, p0);
}

// RVA 0x25AF8; ??$SetConcurrent@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@PEAU0@@Z; PDB internal.
inline void global_SetConcurrent_struct_ICallFrameEvents(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25AF8U)));
    target(p0, p1);
}

// RVA 0x25B5C; ?LoadOleAut32@OLEAUTOMATION_FUNCTIONS@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_LoadOleAut32(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25B5CU)));
    return target(self);
}

// RVA 0x25BAC; ?GetProc@OLEAUTOMATION_FUNCTIONS@@AEAAJJPEBDPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_GetProc(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25BACU)));
    return target(self, p0, p1, p2);
}

// RVA 0x25BF0; ?Interceptor_Release@@YAKPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Interceptor_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25BF0U)));
    return target(p0);
}

// RVA 0x25C30; ?Interceptor_AddRef@@YAKPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Interceptor_AddRef(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25C30U)));
    return target(p0);
}

// RVA 0x25C70; ?Interceptor_QueryInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Interceptor_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25C70U)));
    return target(p0, p1, p2);
}

// RVA 0x25DD0; ?Free@CallFrame@@QEAAXPEAX@Z; PDB internal.
inline void CallFrame_Free(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25DD0U)));
    target(self, p0);
}

// RVA 0x25E08; ?CopyWorker@CallFrame@@QEAAXPEAEPEAPEAEPEBEH@Z; PDB internal.
inline void CallFrame_CopyWorker(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25E08U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x25FC4; ?FreeWorker@CallFrame@@QEAAXPEAEPEBEH@Z; PDB internal.
inline void CallFrame_FreeWorker(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25FC4U)));
    target(self, p0, p1, p2);
}

// RVA 0x2613C; ?GetFrame@CallFrame@@QEAAPEAV1@AEAPEAV1@PEAX@Z; PDB internal.
[[nodiscard]] inline void* CallFrame_GetFrame(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2613CU)));
    return target(self, p0, p1);
}

// RVA 0x261B0; ?CbParam@CallFrame@@QEBAKKAEBUPARAM_DESCRIPTION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_CbParam(const void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x261B0U)));
    return target(self, p0, p1);
}

// RVA 0x261E0; ?Free@CallFrame@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_Free_2(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x261E0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x26890; ?GetInfo@CallFrame@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26890U)));
    return target(self, p0);
}

// RVA 0x26D2C; ?ThrowIfError@@YAXJ@Z; PDB internal.
inline void global_ThrowIfError(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26D2CU)));
    target(p0);
}

// RVA 0x26D50; ?GetNdrVersion@LEGACY_INTERCEPTOR@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetNdrVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26D50U)));
    return target(self, p0);
}

// RVA 0x26E00; ?QueryInterface@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26E00U)));
    return target(self, p0, p1);
}

// RVA 0x26E60; ?GetNdrVersion@Interceptor@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetNdrVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26E60U)));
    return target(self, p0);
}

// RVA 0x26EA0; ?GetMethodInfo@Interceptor@@EEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetMethodInfo(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26EA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x26F50; ?GetIID@Interceptor@@EEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetIID(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26F50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x26FC0; ?LetExclusiveRun@XSLOCK@@AEAAXXZ; PDB internal.
inline void XSLOCK_LetExclusiveRun(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26FC0U)));
    target(self);
}

// RVA 0x27274; ?GetDisableDispatchForOle32@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableDispatchForOle32(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27274U)));
    return target(p0);
}

// RVA 0x272C8; ?RenderBitmap@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderBitmap(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x272C8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x2766C; ?_PictStretchBlt@@YAHPEAUHDC__@@HHHH0HHHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStretchBlt(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, void* p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::int32_t p9, std::uint32_t p10) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2766CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x28880; ?CleanupFn@CRefExportCount@@EEAAXXZ; PE export.
inline void CRefExportCount_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(self);
}

// RVA 0x28880; ?DebugServerRelease@CDdeServerCallMgr@@UEAAXPEAX@Z; PE export.
inline void CDdeServerCallMgr_DebugServerRelease(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(self, p0);
}

// RVA 0x28880; ?DebugServerRelease@CRpcStubBufferImpl@CDdeObject@@UEAAXPEAX@Z; PE export.
inline void CRpcStubBufferImpl_DebugServerRelease(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(self, p0);
}

// RVA 0x28880; ?Disconnect@CDdeServerCallMgr@@UEAAXXZ; PE export.
inline void CDdeServerCallMgr_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(self);
}

// RVA 0x28880; ?Disconnect@CRpcStubBufferImpl@CDdeObject@@UEAAXXZ; PE export.
inline void CRpcStubBufferImpl_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(self);
}

// RVA 0x28880; ?HWND_UserFree64Ext@@YAXPEAKPEAPEAUHWND__@@@Z; PE export.
inline void global_HWND_UserFree64Ext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(p0, p1);
}

// RVA 0x28880; ?HWND_UserFreeExt@@YAXPEAKPEAPEAUHWND__@@@Z; PE export.
inline void global_HWND_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(p0, p1);
}

// RVA 0x28880; ?OnDataChange@CAdvSinkImpl@CDefObject@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PE export.
inline void CAdvSinkImpl_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(self, p0, p1);
}

// RVA 0x28880; ?OnExtentChange@CAdviseSinkImpl@CDefClient@@UEAAXKPEAUtagSIZE@@@Z; PE export.
inline void CAdviseSinkImpl_OnExtentChange(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(self, p0, p1);
}

// RVA 0x28880; ?OnViewChange@CAdvSinkImpl@CDefLink@@UEAAXKJ@Z; PE export.
inline void CAdvSinkImpl_OnViewChange(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(self, p0, p1);
}

// RVA 0x28880; ?OnViewChange@CAdvSinkImpl@CDefObject@@UEAAXKJ@Z; PE export.
inline void CAdvSinkImpl_OnViewChange_2(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(self, p0, p1);
}

// RVA 0x28880; ?OnViewChange@CAdviseSinkImpl@CDefClient@@UEAAXKJ@Z; PE export.
inline void CAdviseSinkImpl_OnViewChange(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(self, p0, p1);
}

// RVA 0x28880; ?SetMapping@CProxyManagerImpl@CDdeObject@@UEAAXPEAX@Z; PE export.
inline void CProxyManagerImpl_SetMapping(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28880U)));
    target(self, p0);
}

// RVA 0x325E0; ?Commit@CAbstractStream@@MEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CAbstractStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?Connect@CDdeServerCallMgr@@UEAAJPEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Connect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?Connect@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_Connect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?DisconnectObject@CClassMoniker@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CClassMoniker_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?DisconnectObject@CMarshalImplPStream@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?FreeBuffer@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?FreeBuffer@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?GetBindInfo@CBindStatusCallback@@UEAAJPEAKPEAU_tagBINDINFO@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_GetBindInfo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0, p1);
}

// RVA 0x325E0; ?GetBuffer@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0, p1);
}

// RVA 0x325E0; ?GetBuffer@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0, p1);
}

// RVA 0x325E0; ?GetConnectionStatus@CProxyManagerImpl@CDdeObject@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_GetConnectionStatus(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self);
}

// RVA 0x325E0; ?GetDestCtx@CDdeServerCallMgr@@UEAAJPEAKPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0, p1);
}

// RVA 0x325E0; ?GetMapping@CProxyManagerImpl@CDdeObject@@UEAAPEAXXZ; PE export.
[[nodiscard]] inline void* CProxyManagerImpl_GetMapping(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self);
}

// RVA 0x325E0; ?GetPriority@CBindStatusCallback@@UEAAJPEAJ@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_GetPriority(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?GetProtocolVersion@CDdeServerCallMgr@@UEAAJPEAK@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?GetProtocolVersion@DDE_CHANNEL@@UEAAJPEAK@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?GetServerObjectContext@CProxyManagerImpl@CDdeObject@@UEAAPEAUIObjContext@@XZ; PE export.
[[nodiscard]] inline void* CProxyManagerImpl_GetServerObjectContext(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self);
}

// RVA 0x325E0; ?InitNew@CFont@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CFont_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self);
}

// RVA 0x325E0; ?IsConnected@CDdeServerCallMgr@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self);
}

// RVA 0x325E0; ?IsConnected@DDE_CHANNEL@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self);
}

// RVA 0x325E0; ?IsDirty@CFont@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CFont_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self);
}

// RVA 0x325E0; ?IsDirty@CPersistStgImpl@CDdeObject@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPersistStgImpl_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self);
}

// RVA 0x325E0; ?IsDirty@CPicture@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPicture_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self);
}

// RVA 0x325E0; ?IsIIDSupported@CDdeServerCallMgr@@UEAAPEAUIRpcStubBuffer@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline void* CDdeServerCallMgr_IsIIDSupported(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?IsIIDSupported@CRpcStubBufferImpl@CDdeObject@@UEAAPEAUIRpcStubBuffer@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline void* CRpcStubBufferImpl_IsIIDSupported(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?IsRunning@COleItemContainerImpl@CDdeObject@@UEAAJPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?LockContainer@COleItemContainerImpl@CDdeObject@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_LockContainer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?LockServer@CDefClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CDefClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?LockServer@CMonikerFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CMonikerFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?LockServer@CStdClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CStdClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?LockServer@ComPsClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t ComPsClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?OnCodeInstallProblem@DefaultIBindStatusCallback@@UEAAJKPEBG0K@Z; PE export.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnCodeInstallProblem(void* self, std::uint32_t p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x325E0; ?OnDataAvailable@CBindStatusCallback@@UEAAJKKPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnDataAvailable(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x325E0; ?OnLowResource@CBindStatusCallback@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnLowResource(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?OnObjectAvailable@CBindStatusCallback@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnObjectAvailable(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0, p1);
}

// RVA 0x325E0; ?OnProgress@CBindStatusCallback@@UEAAJKKKPEBG@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnProgress(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x325E0; ?OnShowWindow@COleClientSiteImpl@CDefClient@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_OnShowWindow(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?OnStartBinding@CBindStatusCallback@@UEAAJKPEAUIBinding@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnStartBinding(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0, p1);
}

// RVA 0x325E0; ?PrivHeapFree@@YAHPEAXK0@Z; PE export.
[[nodiscard]] inline std::int32_t global_PrivHeapFree(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(p0, p1, p2);
}

// RVA 0x325E0; ?ReleaseMarshalData@CMarshalImplPStream@@UEAAJPEAUIStream@@@Z; PE export.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0);
}

// RVA 0x325E0; ?Revert@CAbstractStream@@MEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CAbstractStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self);
}

// RVA 0x325E0; ?SendReceive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0, p1);
}

// RVA 0x325E0; ?SendReceive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0, p1);
}

// RVA 0x325E0; ?SetMoniker@COleObjectImpl@CDdeObject@@UEAAJKPEAUIMoniker@@@Z; PE export.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E0U)));
    return target(self, p0, p1);
}

// RVA 0x32620; ?GetTimeOfLastChange@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32620U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32620; ?GetTimeOfLastChange@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32620U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32620; ?GetTimeOfLastChange@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32620U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32690; ?AddRef@CBindCtx@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindCtx_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32690U)));
    return target(self);
}

// RVA 0x32690; ?AddRef@CClassObj@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassObj_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32690U)));
    return target(self);
}

// RVA 0x32690; ?AddRef@CCompositeMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCompositeMonikerEnum_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32690U)));
    return target(self);
}

// RVA 0x32690; ?AddRef@CInterfaceFromWindowProp@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInterfaceFromWindowProp_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32690U)));
    return target(self);
}

// RVA 0x32690; ?AddRef@CPrivDragDrop@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivDragDrop_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32690U)));
    return target(self);
}

// RVA 0x32690; ?AddRef@CPunkForRelease@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPunkForRelease_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32690U)));
    return target(self);
}

// RVA 0x32690; ?AddRef@CRotMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRotMonikerEnum_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32690U)));
    return target(self);
}

// RVA 0x32690; ?AddRef@CUrlMonWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUrlMonWrapper_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32690U)));
    return target(self);
}

// RVA 0x326E0; ?AddRef@CClipClientDataWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipClientDataWrapper_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x326E0U)));
    return target(self);
}

// RVA 0x326E0; ?AddRef@DefaultIBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DefaultIBindStatusCallback_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x326E0U)));
    return target(self);
}

// RVA 0x32740; ?IsSystemMoniker@CAntiMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32740U)));
    return target(self, p0);
}

// RVA 0x32760; ?AddRef@CBaseMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32760U)));
    return target(self);
}

// RVA 0x32760; ?AddRef@CBindHost@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindHost_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32760U)));
    return target(self);
}

// RVA 0x32760; ?AddRef@CBrokeredClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBrokeredClipDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32760U)));
    return target(self);
}

// RVA 0x32760; ?AddRef@CDAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDAHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32760U)));
    return target(self);
}

// RVA 0x32760; ?AddRef@CLUAMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CLUAMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32760U)));
    return target(self);
}

// RVA 0x32760; ?AddRef@COAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COAHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32760U)));
    return target(self);
}

// RVA 0x32760; ?AddRef@CPointerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPointerMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32760U)));
    return target(self);
}

// RVA 0x32760; ?AddRef@CSessionMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSessionMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32760U)));
    return target(self);
}

// RVA 0x32760; ?AddRef@CSyncSync@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSyncSync_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32760U)));
    return target(self);
}

// RVA 0x32770; ?IsSystemMoniker@CPointerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32770U)));
    return target(self, p0);
}

// RVA 0x32800; ?GetClassID@CLUAMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32800U)));
    return target(self, p0);
}

// RVA 0x32810; ?GetSizeMax@CLUAMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32810U)));
    return target(self, p0);
}

// RVA 0x32820; ?Hash@CLUAMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32820U)));
    return target(self, p0);
}

// RVA 0x32830; ?IsSystemMoniker@CLUAMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32830U)));
    return target(self, p0);
}

// RVA 0x328E0; ?ComposeWith@CBaseMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x328E0; ?GetDisplayName@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x328F0; ?Inverse@CBaseMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328F0U)));
    return target(self, p0);
}

// RVA 0x32900; ?ParseDisplayName@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32900U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x32910; ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCOleStaticMutexSem@@@Z; PDB internal.
inline void CHashTable_Initialize(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32910U)));
    target(self, p0, p1);
}

// RVA 0x32930; ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCRWLock@@@Z; PDB internal.
inline void CHashTable_Initialize_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32930U)));
    target(self, p0, p1);
}

// RVA 0x32970; ?AddRef@CallFrame@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32970U)));
    return target(self);
}

// RVA 0x32A40; ?GetCallFrame@CallFrame@@UEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CallFrame_GetCallFrame(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A40U)));
    return target(self);
}

// RVA 0x32A50; ?GetDestCtx@MarshallingChannel@@UEAAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A50U)));
    return target(self, p0, p1);
}

// RVA 0x32A60; ?GetProtocolVersion@MarshallingChannel@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A60U)));
    return target(self, p0);
}

// RVA 0x32A70; ?GetReturnValue@CallFrame@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A70U)));
    return target(self);
}

// RVA 0x32A80; ?InnerAddRef@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A80U)));
    return target(self);
}

// RVA 0x32C10; ?SetStackLocation@CallFrame@@UEAAXPEAX@Z; PDB internal.
inline void CallFrame_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C10U)));
    target(self, p0);
}

// RVA 0x32C20; ?AddRef@CBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindStatusCallback_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C20U)));
    return target(self);
}

// RVA 0x32C20; ?AddRef@ComPsClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPsClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C20U)));
    return target(self);
}

// RVA 0x32C50; ?GetReturnValue@LEGACY_FRAME@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C50U)));
    return target(self);
}

// RVA 0x32C60; ?GetStackLocation@LEGACY_FRAME@@UEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* LEGACY_FRAME_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C60U)));
    return target(self);
}

// RVA 0x32C70; ?GetStackSize@LEGACY_INTERCEPTOR@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C70U)));
    return target(self, p0, p1);
}

// RVA 0x32C80; ?InnerAddRef@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C80U)));
    return target(self);
}

// RVA 0x32C90; ?SetReturnValue@LEGACY_FRAME@@UEAAXJ@Z; PDB internal.
inline void LEGACY_FRAME_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C90U)));
    target(self, p0);
}

// RVA 0x32CA0; ?SetStackLocation@LEGACY_FRAME@@UEAAXPEAX@Z; PDB internal.
inline void LEGACY_FRAME_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CA0U)));
    target(self, p0);
}

// RVA 0x32CE0; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_f54f3ecaa1996b91(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CE0U)));
    return target(self);
}

// RVA 0x32CE0; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___8a1a49e61dbcadd6(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CE0U)));
    return target(self);
}

// RVA 0x32CE0; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_ad1c0edf59fae9a5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CE0U)));
    return target(self);
}

// RVA 0x32CE0; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_c9758be3b53d0750(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CE0U)));
    return target(self);
}

// RVA 0x32CE0; ?AddRef@CPictioFileStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPictioFileStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CE0U)));
    return target(self);
}

// RVA 0x32CF0; ?BindToObject@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32CF0; ?BindToStorage@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32CF0; ?BindToStorage@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32D00; ?GetClassID@CPackagerMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D00U)));
    return target(self, p0);
}

// RVA 0x32D10; ?AddRef@CUnknownImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D10U)));
    return target(self);
}

// RVA 0x32D40; ?Cancel@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Cancel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?Cancel@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Cancel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?Clone@CPictioFileStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?Clone@CStreamDummy@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?Commit@CReadOnlyStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?Commit@CStreamDummy@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?ContextInvoke@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcStubBuffer@@PEAUtagIPIDEntry@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_ContextInvoke(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32D40; ?ContextInvoke@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcStubBuffer@@PEAUtagIPIDEntry@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_ContextInvoke(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32D40; ?DAdvise@CFont@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32D40; ?DUnadvise@CFont@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?EnumConnectionPoints@CFont@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumConnectionPoints(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?EnumConnectionPoints@CPicture@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_EnumConnectionPoints(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?EnumDAdvise@CFont@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?EnumFormatEtc@CFont@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?FreeBuffer@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?GetBuffer@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?GetCallContext@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetCallContext(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?GetCallContext@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetCallContext(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?GetCanonicalFormatEtc@CFont@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?GetClipboardData@COleObjectImpl@CDdeObject@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?GetComparisonData@CBaseMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?GetDestCtxEx@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetDestCtxEx(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?GetDestCtxEx@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetDestCtxEx(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?GetExtent@COleObjectImpl@CDdeObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?GetPageContainer@CPageHolder@@UEAAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetPageContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?GetSizeMax@CBaseMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?GetState@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetState(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?GetState@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetState(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?GetTimeOfLastChange@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?Hash@CBaseMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?InitFromData@COleObjectImpl@CDdeObject@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?IsConnected@MarshallingChannel@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self);
}

// RVA 0x32D40; ?IsEqual@CBaseMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?IsRunning@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?Load@CBaseMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?MonikerBindToObject@CBindHost@@UEAAJPEAUIMoniker@@PEAUIBindCtx@@PEAUIBindStatusCallback@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_MonikerBindToObject(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x32D40; ?Read@CStreamDummy@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?Receive2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?Receive2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?Receive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?Receive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?Receive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?Receive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?RegisterAsync@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIAsyncManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_RegisterAsync(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?RegisterAsync@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIAsyncManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_RegisterAsync(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?ReleaseMarshalData@CallFrame@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x32D40; ?Revert@CReadOnlyStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self);
}

// RVA 0x32D40; ?Revert@CStreamDummy@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self);
}

// RVA 0x32D40; ?Save@CBaseMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?Send2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?Send2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?Send@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?Send@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUISynchronize@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?Send@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?Send@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUISynchronize@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D40; ?SendReceive@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?SetClass@CLimitedWritableStorage@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetClass(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0);
}

// RVA 0x32D40; ?SetParam@CallFrame@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?SetParam@DISPATCH_FRAME@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?ShowObject@COleClientSiteImpl@CDefClient@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_ShowObject(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self);
}

// RVA 0x32D40; ?Stat@CPictioFileStream@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?Stat@CStreamDummy@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1);
}

// RVA 0x32D40; ?Write@CReadOnlyStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D50; ?AddRef@CCacheStream@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CCacheStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?AddRef@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?AddRef@CMonikerFactory@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CMonikerFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?AddRef@CPageHolder@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CPageHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?AddRef@CRunningObjectTable@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRunningObjectTable_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?AddRef@CStreamDummy@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CStreamDummy_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?AddRef@DDE_CHANNEL@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?AddRef@InterfaceWalkerFree@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t InterfaceWalkerFree_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?AddRef@SSimpleWalker@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t SSimpleWalker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?CountRefs@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_CountRefs(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?CountRefs@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_CountRefs(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?IsDirty@CBaseMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?IsDirty@CClassMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CClassMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?IsDirty@CObjrefMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?IsDirty@CPackagerMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?Release@CCacheStream@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CCacheStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?Release@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?Release@CMonikerFactory@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CMonikerFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?Release@CPageHolder@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CPageHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?Release@CRunningObjectTable@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRunningObjectTable_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?Release@CStreamDummy@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CStreamDummy_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?Release@DDE_CHANNEL@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?Release@InterfaceWalkerFree@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t InterfaceWalkerFree_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?Release@SSimpleWalker@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t SSimpleWalker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D50; ?RequestNewObjectLayout@COleClientSiteImpl@CDefClient@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_RequestNewObjectLayout(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D50U)));
    return target(self);
}

// RVA 0x32D80; ?GetObjectStorage@COleItemContainerImpl@CDdeObject@@UEAAJPEAGPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_GetObjectStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32D90; ?GetClassID@CPersistStgImpl@CDdeObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D90U)));
    return target(self, p0);
}

// RVA 0x32D90; ?GetUserClassID@COleObjectImpl@CDdeObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D90U)));
    return target(self, p0);
}

// RVA 0x32DB0; ?EnumVerbs@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32DB0U)));
    return target(self, p0);
}

// RVA 0x32DB0; ?GetUserType@COleObjectImpl@CDdeObject@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32DB0U)));
    return target(self, p0, p1);
}

// RVA 0x32DC0; ?DebugServerQueryInterface@CDdeServerCallMgr@@UEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_DebugServerQueryInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32DC0U)));
    return target(self, p0);
}

// RVA 0x32DC0; ?DebugServerQueryInterface@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_DebugServerQueryInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32DC0U)));
    return target(self, p0);
}

// RVA 0x32E20; ?AddRef@CUnknownImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32E20U)));
    return target(self);
}

// RVA 0x32E40; ?Reset@CEnumConnectionsImpl@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32E40U)));
    return target(self);
}

// RVA 0x32E40; ?Reset@CEnumSTATDATA@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32E40U)));
    return target(self);
}

// RVA 0x32E40; ?Reset@CEnumVerb@@EEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32E40U)));
    return target(self);
}

// RVA 0x32E40; ?Reset@CRotMonikerEnum@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32E40U)));
    return target(self);
}

// RVA 0x32E90; ?DUnadvise@CCacheDataImpl@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32E90U)));
    return target(self, p0);
}

// RVA 0x32F00; ?DAdvise@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32F00; ?DAdvise@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32F00; ?DAdvise@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32F10; ?DUnadvise@CClipClientDataWrapper@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F10U)));
    return target(self, p0);
}

// RVA 0x32F10; ?DUnadvise@CFormatOnlyDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F10U)));
    return target(self, p0);
}

// RVA 0x33020; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_8126204e04213d47(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33020U)));
    return target(self);
}

// RVA 0x33020; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_ad927525fe64b798(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33020U)));
    return target(self);
}

// RVA 0x33020; ?AddRef@CEnumCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategories_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33020U)));
    return target(self);
}

// RVA 0x330D0; ?GetDestCtx@DDE_CHANNEL@@UEAAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x330D0U)));
    return target(self, p0, p1);
}

// RVA 0x330D0; ?GetTrustLevel@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__9d8873b96e52d9d6(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x330D0U)));
    return target(self, p0);
}

// RVA 0x330D0; ?GetTrustLevel@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_d7c003a8181abe71(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x330D0U)));
    return target(self, p0);
}

// RVA 0x330D0; ?GetTrustLevel@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_2962f66b7b63dd19(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x330D0U)));
    return target(self, p0);
}

// RVA 0x332C0; ?AddRef@?$CWrapperBase@UIEnumFORMATETC@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumFORMATETC__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x332C0U)));
    return target(self);
}

// RVA 0x332C0; ?AddRef@?$CWrapperBase@UIEnumSTATSTG@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumSTATSTG__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x332C0U)));
    return target(self);
}

// RVA 0x332C0; ?AddRef@?$CWrapperBase@UIStorage@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStorage__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x332C0U)));
    return target(self);
}

// RVA 0x332C0; ?AddRef@?$CWrapperBase@UIStream@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStream__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x332C0U)));
    return target(self);
}

// RVA 0x332C0; ?AddRef@?$CWrapperBase@UIUnknown@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IUnknown__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x332C0U)));
    return target(self);
}

// RVA 0x332F0; ?EnumDAdvise@CCacheDataImpl@COleCache@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x332F0U)));
    return target(self, p0);
}

// RVA 0x332F0; ?EnumDAdvise@CClipClientDataWrapper@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x332F0U)));
    return target(self, p0);
}

// RVA 0x332F0; ?EnumDAdvise@CFormatOnlyDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x332F0U)));
    return target(self, p0);
}

// RVA 0x33300; ?GetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33300U)));
    return target(self, p0, p1);
}

// RVA 0x33300; ?GetDataHere@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33300U)));
    return target(self, p0, p1);
}

// RVA 0x33300; ?SetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33300U)));
    return target(self, p0, p1, p2);
}

// RVA 0x33360; ?AddRef@CEnumFormatEtcDataArray@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtcDataArray_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33360U)));
    return target(self);
}

// RVA 0x333D0; ?AddRef@CPrivUnknown@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x333D0U)));
    return target(self);
}

// RVA 0x333D0; ?AddRef@CPrivUnknown@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x333D0U)));
    return target(self);
}

// RVA 0x33460; ?Reset@CEnumFmt@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33460U)));
    return target(self);
}

// RVA 0x33470; ?AddRef@CDragDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDragDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33470U)));
    return target(self);
}

// RVA 0x33470; ?AddRef@CEnumFmt@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33470U)));
    return target(self);
}

// RVA 0x33470; ?AddRef@CEnumSTATDATA@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumSTATDATA_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33470U)));
    return target(self);
}

// RVA 0x33470; ?AddRef@CGenObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGenObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33470U)));
    return target(self);
}

// RVA 0x33470; ?AddRef@CMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMfObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33470U)));
    return target(self);
}

// RVA 0x33480; ?AddRef@CAdvSinkImpl@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33480U)));
    return target(self);
}

// RVA 0x33480; ?AddRef@CAdvSinkImpl@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33480U)));
    return target(self);
}

// RVA 0x33580; ?Reset@CEnumCategoriesOfClass@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33580U)));
    return target(self);
}

// RVA 0x33590; ?AddRef@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33590U)));
    return target(self);
}

// RVA 0x33590; ?AddRef@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33590U)));
    return target(self);
}

// RVA 0x33600; ?GetConnectionInterface@CFontEventsCP@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_GetConnectionInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33600U)));
    return target(self, p0);
}

// RVA 0x33610; ?GetBindInfo@DefaultIBindStatusCallback@@UEAAJPEAKPEAU_tagBINDINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetBindInfo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33610U)));
    return target(self, p0, p1);
}

// RVA 0x33610; ?GetTypeInfoCount@CFont@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33610U)));
    return target(self, p0);
}

// RVA 0x33610; ?GetTypeInfoCount@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33610U)));
    return target(self, p0);
}

// RVA 0x336C0; ?SetHdc@CFont@@UEAAJPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetHdc(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x336C0U)));
    return target(self, p0);
}

// RVA 0x33720; ?GetUnmarshalClass@CPicture@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33720U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x33790; ?Enum@CPointerMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33790U)));
    return target(self, p0, p1);
}

// RVA 0x33790; ?QueryInterface@CCacheStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33790U)));
    return target(self, p0, p1);
}

// RVA 0x33790; ?QueryInterface@CGdiCustodian@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33790U)));
    return target(self, p0, p1);
}

// RVA 0x33790; ?QueryInterface@CStreamDummy@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33790U)));
    return target(self, p0, p1);
}

// RVA 0x33810; ?DisconnectObject@CPicture@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33810U)));
    return target(self, p0);
}

// RVA 0x33810; ?GetMarshalSizeMax@CPicture@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33810U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x33810; ?MarshalInterface@CPicture@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33810U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x33810; ?ReleaseMarshalData@CPicture@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33810U)));
    return target(self, p0);
}

// RVA 0x33810; ?UnmarshalInterface@CPicture@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33810U)));
    return target(self, p0, p1, p2);
}

// RVA 0x33890; ?AddRef@CAbstractStream@@MEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAbstractStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CDefClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CDelayUnlockContainer@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDelayUnlockContainer_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CEMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEMfObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CEnumCategoriesOfClass@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategoriesOfClass_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CEnumClassesOfCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumClassesOfCategories_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CEnumConnectionsImpl@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumConnectionsImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CEnumVerb@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumVerb_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CFontEventsCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFontEventsCP_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CGdiCustodian@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGdiCustodian_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CNotifyCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CNotifyCP_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CPackagerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPackagerMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CStdClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CStdClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x33890; ?AddRef@CsCatInfo@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CsCatInfo_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33890U)));
    return target(self);
}

// RVA 0x338A0; ?GetConnectionInterface@CNotifyCP@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_GetConnectionInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x338A0U)));
    return target(self, p0);
}

// RVA 0x338B0; ?Skip@CEnumConnectionsImpl@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x338B0U)));
    return target(self, p0);
}

// RVA 0x338E8; ?SetInvalidParameter@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXXZ; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__SetInvalidParameter(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x338E8U)));
    target(self);
}

// RVA 0x338E8; ?SetInvalidParameter_NullPointer@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXXZ; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__Set_96fae80478afa824(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x338E8U)));
    target(self);
}

// RVA 0x338F0; ?Clone@CAbstractStream@@MEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x338F0U)));
    return target(self, p0);
}

// RVA 0x33900; ?Commit@CPictioFileStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33900U)));
    return target(self, p0);
}

// RVA 0x33900; ?Revert@CPictioFileStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33900U)));
    return target(self);
}

// RVA 0x34100; ??__Fwrapper@?1??Instance@DragDropLogging@@KAPEAV1@XZ@YAXXZ; PDB internal.
inline void wrapper__dynamic_atexit_destructor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34100U)));
    target(self);
}

// RVA 0x34110; ??__Fwrapper@?1??Instance@DragDropTelemetry@@KAPEAV1@XZ@YAXXZ; PDB internal.
inline void wrapper__dynamic_atexit_destructor_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34110U)));
    target(self);
}

// RVA 0x40EF0; ?SetAsBaseFor@LEGACY_INTERCEPTOR@@UEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40EF0U)));
    return target(self, p0, p1);
}

// RVA 0x40F20; ?ReleaseBoundObjects@CBindCtx@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_ReleaseBoundObjects(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40F20U)));
    return target(self);
}

// RVA 0x40F70; ?Lookup@CMapKeyToValue@@QEBAHPEAXI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_Lookup(const void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40F70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x40FD4; ?SetAt@CMapKeyToValue@@QEAAHPEAXI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_SetAt(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40FD4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x41078; ?RemoveKey@CMapKeyToValue@@QEAAHPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_RemoveKey(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41078U)));
    return target(self, p0, p1);
}

// RVA 0x41144; ?SetAssocValue@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAX@Z; PDB internal.
inline void CMapKeyToValue_SetAssocValue(const void* self, void* p0, void* p1) {
    using Fn = void (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41144U)));
    target(self, p0, p1);
}

// RVA 0x41170; ?FreeAssocKey@CMapKeyToValue@@AEBAXPEAUCAssoc@1@@Z; PDB internal.
inline void CMapKeyToValue_FreeAssocKey(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41170U)));
    target(self, p0);
}

// RVA 0x41190; ?GetAssocKeyPtr@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAPEAXPEAI@Z; PDB internal.
inline void CMapKeyToValue_GetAssocKeyPtr(const void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41190U)));
    target(self, p0, p1, p2);
}

// RVA 0x411B8; ?CompareAssocKey@CMapKeyToValue@@AEBAHPEAUCAssoc@1@PEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_CompareAssocKey(const void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x411B8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4120C; ?GetAssocAt@CMapKeyToValue@@AEBAPEAUCAssoc@1@PEAXIAEAI@Z; PDB internal.
[[nodiscard]] inline void* CMapKeyToValue_GetAssocAt(const void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4120CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x412B4; ?NewAssoc@CMapKeyToValue@@AEAAPEAUCAssoc@1@IPEAXI0@Z; PDB internal.
[[nodiscard]] inline void* CMapKeyToValue_NewAssoc(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x412B4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x413C0; ?InitHashTable@CMapKeyToValue@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_InitHashTable(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x413C0U)));
    return target(self);
}

// RVA 0x4140C; ?FreeDataChain@CPlex@@QEAAXXZ; PDB internal.
inline void CPlex_FreeDataChain(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4140CU)));
    target(self);
}

// RVA 0x41470; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41470U)));
    return target(self);
}

// RVA 0x41470; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41470U)));
    return target(self);
}

// RVA 0x41B28; ?CalculateSpinCount@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_CalculateSpinCount() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41B28U)));
    return target();
}

// RVA 0x41BC0; ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStringFromUUID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41BC0U)));
    return target(p0, p1);
}

// RVA 0x41C50; ?CAntiMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CAntiMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41C50U)));
    return target(p0, p1, p2);
}

// RVA 0x41C60; ?CPointerMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CPointerMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41C60U)));
    return target(p0, p1, p2);
}

// RVA 0x41C70; ?FindMaximalFileMoniker@@YAJPEAGKPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMaximalFileMoniker(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41C70U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x41D4C; ?FindUNCEndServer@@YAXPEBGPEAG@Z; PDB internal.
inline void global_FindUNCEndServer(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41D4CU)));
    target(p0, p1);
}

// RVA 0x41DC0; ?RunningMoniker@@YAHPEAUIBindCtx@@PEAGKPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RunningMoniker(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41DC0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x428C0; ?AsyncGetClassBits@CUrlMonWrapper@@UEAAJAEBU_GUID@@PEBG1KK1PEAUIBindCtx@@K0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUrlMonWrapper_AsyncGetClassBits(void* self, const void* p0, const void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6, std::uint32_t p7, const void* p8, std::uint32_t p9) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x428C0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x42B90; ?CommonPrefixWith@CClassMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42B90U)));
    return target(self, p0, p1);
}

// RVA 0x42C80; ?ComposeWith@CClassMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42C80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x42D40; ?Enum@CClassMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42D40U)));
    return target(self, p0, p1);
}

// RVA 0x42D60; ?GetClassID@CClassMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42D60U)));
    return target(self, p0);
}

// RVA 0x42D80; ?GetDisplayName@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42D80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x42F40; ?GetMarshalSizeMax@CClassMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42F40U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x42F70; ?GetSizeMax@CClassMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42F70U)));
    return target(self, p0);
}

// RVA 0x42F90; ?GetUnmarshalClass@CClassMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42F90U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x42FD0; ?Hash@CClassMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42FD0U)));
    return target(self, p0);
}

// RVA 0x42FF0; ?IsEqual@CClassMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42FF0U)));
    return target(self, p0);
}

// RVA 0x430A0; ?IsSystemMoniker@CClassMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x430A0U)));
    return target(self, p0);
}

// RVA 0x430C0; ?Load@CClassMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x430C0U)));
    return target(self, p0);
}

// RVA 0x43210; ?MarshalInterface@CClassMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43210U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x43260; ?OnStopBinding@CBindStatusCallback@@UEAAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnStopBinding(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43260U)));
    return target(self, p0, p1);
}

// RVA 0x432A0; ?ParseDisplayName@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x432A0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x433D0; ?QueryInterface@CBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x433D0U)));
    return target(self, p0, p1);
}

// RVA 0x434A0; ?QueryInterface@CUrlMonWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUrlMonWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x434A0U)));
    return target(self, p0, p1);
}

// RVA 0x43550; ?RelativePathTo@CClassMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43550U)));
    return target(self, p0, p1);
}

// RVA 0x43580; ?Release@CBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindStatusCallback_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43580U)));
    return target(self);
}

// RVA 0x435E0; ?Release@CUrlMonWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUrlMonWrapper_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x435E0U)));
    return target(self);
}

// RVA 0x43610; ?ReleaseMarshalData@CClassMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43610U)));
    return target(self, p0);
}

// RVA 0x43680; ?Reset@CBindStatusCallback@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43680U)));
    return target(self);
}

// RVA 0x436C0; ?Save@CClassMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x436C0U)));
    return target(self, p0, p1);
}

// RVA 0x43758; ?SetParameters@CClassMoniker@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_SetParameters(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43758U)));
    return target(self, p0);
}

// RVA 0x43830; ?Signal@CBindStatusCallback@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Signal(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43830U)));
    return target(self);
}

// RVA 0x438D0; ?UnmarshalInterface@CClassMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x438D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x43970; ?Wait@CBindStatusCallback@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Wait(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43970U)));
    return target(self, p0, p1);
}

// RVA 0x43EB8; ?AllButFirst@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_AllButFirst(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43EB8U)));
    return target(self);
}

// RVA 0x43F40; ?BindToStorage@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43F40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x440D0; ?CCompositeMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CCompositeMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x440D0U)));
    return target(p0, p1, p2);
}

// RVA 0x440E0; ?CommonPrefixWith@CCompositeMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x440E0U)));
    return target(self, p0, p1);
}

// RVA 0x44380; ?ComposeWith@CCompositeMoniker@@EEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44380U)));
    return target(self, p0, p1, p2);
}

// RVA 0x443A0; ?ComposeWithEnum@@YAJPEAUIMoniker@@PEAUIEnumMoniker@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ComposeWithEnum(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x443A0U)));
    return target(p0, p1, p2);
}

// RVA 0x444B4; ?Count@CCompositeMoniker@@QEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Count(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x444B4U)));
    return target(self, p0);
}

// RVA 0x44568; ?Create@CCompositeMonikerEnum@@SAPEAUIEnumMoniker@@HPEAVCCompositeMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_Create(std::int32_t p0, void* p1) {
    using Fn = void* (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44568U)));
    return target(p0, p1);
}

// RVA 0x44600; ?EnableTracking@CTrackingCompositeMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingCompositeMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44600U)));
    return target(self, p0, p1);
}

// RVA 0x446E0; ?Enum@CCompositeMoniker@@EEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x446E0U)));
    return target(self, p0, p1);
}

// RVA 0x44734; ?First@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44734U)));
    return target(self);
}

// RVA 0x44790; ?GetClassID@CCompositeMoniker@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44790U)));
    return target(self, p0);
}

// RVA 0x447D0; ?GetDisplayName@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x447D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x449D8; ?GetNext@CCompositeMonikerEnum@@AEAAPEAUIMoniker@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x449D8U)));
    return target(self, p0);
}

// RVA 0x44A40; ?GetSizeMax@CCompositeMoniker@@EEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44A40U)));
    return target(self, p0);
}

// RVA 0x44B70; ?GetTimeOfLastChange@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44B70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x44DB0; ?Hash@CCompositeMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44DB0U)));
    return target(self, p0);
}

// RVA 0x44E60; ?Inverse@CCompositeMoniker@@EEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44E60U)));
    return target(self, p0);
}

// RVA 0x44F5C; ?InverseFromEnum@@YAJPEAUIEnumMoniker@@PEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InverseFromEnum(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44F5CU)));
    return target(p0, p1);
}

// RVA 0x45080; ?IsEqual@CCompositeMoniker@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45080U)));
    return target(self, p0);
}

// RVA 0x45290; ?IsRunning@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45290U)));
    return target(self, p0, p1, p2);
}

// RVA 0x454E0; ?IsSystemMoniker@CCompositeMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x454E0U)));
    return target(self, p0);
}

// RVA 0x45520; ?Load@CCompositeMoniker@@EEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45520U)));
    return target(self, p0);
}

// RVA 0x456B0; ?Next@CCompositeMonikerEnum@@UEAAJKPEAPEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x456B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x45790; ?ParseDisplayName@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45790U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x45934; ?Pop@CCompositeMonikerEnum@@AEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_Pop(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45934U)));
    return target(self);
}

// RVA 0x459C4; ?Push@CCompositeMonikerEnum@@AEAAHPEAVCCompositeMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Push(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x459C4U)));
    return target(self, p0);
}

// RVA 0x45A60; ?QueryInterface@CCompositeMonikerEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45A60U)));
    return target(self, p0, p1);
}

// RVA 0x45B00; ?RelativePathTo@CCompositeMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45B00U)));
    return target(self, p0, p1);
}

// RVA 0x46100; ?Release@CCompositeMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCompositeMonikerEnum_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46100U)));
    return target(self);
}

// RVA 0x46130; ?Reset@CCompositeMonikerEnum@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46130U)));
    return target(self);
}

// RVA 0x461D0; ?Save@CCompositeMoniker@@EEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x461D0U)));
    return target(self, p0, p1);
}

// RVA 0x46340; ?Skip@CCompositeMonikerEnum@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46340U)));
    return target(self, p0);
}

// RVA 0x46824; ?CallInitCommonControls@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CallInitCommonControls() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46824U)));
    return target();
}

// RVA 0x46A70; ?GetPriority@DefaultIBindStatusCallback@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetPriority(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46A70U)));
    return target(self, p0);
}

// RVA 0x46AC0; ?GetWindow@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetWindow(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46AC0U)));
    return target(self, p0, p1);
}

// RVA 0x46AE0; ?Init@DefaultIBindStatusCallback@@QEAAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_Init(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46AE0U)));
    return target(self, p0);
}

// RVA 0x46C10; ?OnDataAvailable@DefaultIBindStatusCallback@@UEAAJKKPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnDataAvailable(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46C10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46C90; ?OnLowResource@DefaultIBindStatusCallback@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnLowResource(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46C90U)));
    return target(self, p0);
}

// RVA 0x46CE0; ?OnObjectAvailable@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnObjectAvailable(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46CE0U)));
    return target(self, p0, p1);
}

// RVA 0x46D40; ?OnProgress@DefaultIBindStatusCallback@@UEAAJKKKPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnProgress(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46D40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46E30; ?OnStartBinding@DefaultIBindStatusCallback@@UEAAJKPEAUIBinding@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnStartBinding(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46E30U)));
    return target(self, p0, p1);
}

// RVA 0x46ED0; ?OnStopBinding@DefaultIBindStatusCallback@@UEAAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnStopBinding(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46ED0U)));
    return target(self, p0, p1);
}

// RVA 0x46F50; ?QueryInterface@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46F50U)));
    return target(self, p0, p1);
}

// RVA 0x47030; ?Release@DefaultIBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DefaultIBindStatusCallback_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47030U)));
    return target(self);
}

// RVA 0x47170; ?AddRef@CMarshalImplPStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMarshalImplPStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47170U)));
    return target(self);
}

// RVA 0x47170; ?AddRef@CTrackingCompositeMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingCompositeMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47170U)));
    return target(self);
}

// RVA 0x47170; ?AddRef@CTrackingFileMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingFileMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47170U)));
    return target(self);
}

// RVA 0x471B0; ?BindToObject@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x471B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x477F0; ?BindToStorage@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x477F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4796C; ?CalcFileMonikerHash@@YAJPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcFileMonikerHash(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4796CU)));
    return target(p0, p1, p2);
}

// RVA 0x47B30; ?CommonPrefixWith@CFileMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47B30U)));
    return target(self, p0, p1);
}

// RVA 0x47BBC; ?CompareNCharacters@@YAHPEAG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompareNCharacters(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47BBCU)));
    return target(p0, p1, p2);
}

// RVA 0x47C30; ?ComposeWith@CFileMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47C30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x47EE0; ?CopyPathFromUnicodeExtent@@YAJPEFAU_MONIKEREXTENT@@AEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyPathFromUnicodeExtent(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47EE0U)));
    return target(p0, p1, p2);
}

// RVA 0x47F98; ?CountSegments@@YAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CountSegments(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F98U)));
    return target(p0);
}

// RVA 0x48040; ?DetermineLongestString@@YAHPEAGAEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DetermineLongestString(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48040U)));
    return target(p0, p1, p2);
}

// RVA 0x480B4; ?DetermineUnicodePath@CFileMoniker@@QEAAJPEADAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_DetermineUnicodePath(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x480B4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48240; ?EnableTracking@CFileMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48240U)));
    return target(self, p0, p1);
}

// RVA 0x48380; ?EnableTracking@CTrackingFileMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingFileMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48380U)));
    return target(self, p0, p1);
}

// RVA 0x483E0; ?Enum@CAntiMoniker@@EEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x483E0U)));
    return target(self, p0, p1);
}

// RVA 0x483E0; ?Enum@CBaseMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x483E0U)));
    return target(self, p0, p1);
}

// RVA 0x483E0; ?Enum@CFileMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x483E0U)));
    return target(self, p0, p1);
}

// RVA 0x483E0; ?Enum@CItemMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x483E0U)));
    return target(self, p0, p1);
}

// RVA 0x483E0; ?Enum@CObjrefMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x483E0U)));
    return target(self, p0, p1);
}

// RVA 0x48410; ?FileBindToObject@@YAJPEAUIMoniker@@PEAGAEBU_GUID@@PEAUIBindCtx@@PEAUtagBIND_OPTS2@@02PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FileBindToObject(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48410U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x48664; ?GetShellLink@CFileMoniker@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetShellLink(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48664U)));
    return target(self);
}

// RVA 0x48780; ?Hash@CFileMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48780U)));
    return target(self, p0);
}

// RVA 0x48840; ?Inverse@CFileMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48840U)));
    return target(self, p0);
}

// RVA 0x488B0; ?IsDirty@CFileMoniker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x488B0U)));
    return target(self);
}

// RVA 0x488D0; ?IsEqual@CFileMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x488D0U)));
    return target(self, p0);
}

// RVA 0x489E4; ?IsOle1Class@CFileMoniker@@AEAAHPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsOle1Class(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x489E4U)));
    return target(self, p0);
}

// RVA 0x48A90; ?IsRunning@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48A90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48BF0; ?IsPathSeparator@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPathSeparator(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48BF0U)));
    return target(p0);
}

// RVA 0x48BF0; ?IsSeparator@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeparator(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48BF0U)));
    return target(p0);
}

// RVA 0x48C20; ?IsSystemMoniker@CFileMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48C20U)));
    return target(self, p0);
}

// RVA 0x48C60; ?Load@CFileMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48C60U)));
    return target(self, p0);
}

// RVA 0x48E58; ?MnkMultiToUnicode@@YAJPEADAEAPEAGKAEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MnkMultiToUnicode(void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48E58U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x48F80; ?ParseDisplayName@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48F80U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x491C0; ?Peel@@YAHPEAGGPEAPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Peel(void* p0, std::uint16_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x491C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x493F0; ?QueryInterface@CTrackingCompositeMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingCompositeMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x493F0U)));
    return target(self, p0, p1);
}

// RVA 0x493F0; ?QueryInterface@CTrackingFileMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingFileMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x493F0U)));
    return target(self, p0, p1);
}

// RVA 0x49484; ?ReadAnsiStringStream@@YAJPEAUIStream@@AEAPEADAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadAnsiStringStream(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49484U)));
    return target(p0, p1, p2);
}

// RVA 0x495C0; ?RelativePathTo@CFileMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x495C0U)));
    return target(self, p0, p1);
}

// RVA 0x49750; ?ResolveShellLink@CFileMoniker@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ResolveShellLink(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49750U)));
    return target(self, p0);
}

// RVA 0x49994; ?RestoreShellLink@CFileMoniker@@AEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_RestoreShellLink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49994U)));
    return target(self, p0);
}

// RVA 0x49B24; ?SetPathShellLink@CFileMoniker@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_SetPathShellLink(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49B24U)));
    return target(self);
}

// RVA 0x49F94; ?UpdateClsid@@YAXPEAU_GUID@@@Z; PDB internal.
inline void global_UpdateClsid(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49F94U)));
    target(p0);
}

// RVA 0x4A000; ?wCommonPrefixWith@CFileMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_wCommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A000U)));
    return target(self, p0, p1);
}

// RVA 0x4A588; ?ApartmentDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApartmentDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A588U)));
    return target(p0, p1, p2);
}

// RVA 0x4A660; ?CreateInstance@CClassMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A660U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A790; ?CreateInstance@CObjrefMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A790U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A850; ?GetApartmentClass@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetApartmentClass(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A850U)));
    return target(p0, p1, p2);
}

// RVA 0x4A930; ?ParseDisplayName@CFileMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A930U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4AA40; ?ParseDisplayName@CObjrefMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AA40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4AD14; ?BindSpeedFromBindCtx@@YAKPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_BindSpeedFromBindCtx(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AD14U)));
    return target(p0);
}

// RVA 0x4ADA0; ?BindToObject@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ADA0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4AED0; ?BindToStorage@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AED0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4AFF0; ?CommonPrefixWith@CItemMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AFF0U)));
    return target(self, p0, p1);
}

// RVA 0x4B0B0; ?ComposeWith@CItemMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B0B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4B0B0; ?ComposeWith@CPointerMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B0B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4B160; ?ExtractUnicodeString@@YAJPEADGAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractUnicodeString(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B160U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4B270; ?GetDisplayName@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B270U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4B360; ?Hash@CItemMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B360U)));
    return target(self, p0);
}

// RVA 0x4B420; ?Inverse@CItemMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B420U)));
    return target(self, p0);
}

// RVA 0x4B420; ?Inverse@CPointerMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B420U)));
    return target(self, p0);
}

// RVA 0x4B460; ?IsEqual@CItemMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B460U)));
    return target(self, p0);
}

// RVA 0x4B4E8; ?IsItemMoniker@@YAPEAVCItemMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsItemMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B4E8U)));
    return target(p0);
}

// RVA 0x4B550; ?IsRunning@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B550U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4B750; ?IsSystemMoniker@CItemMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B750U)));
    return target(self, p0);
}

// RVA 0x4B780; ?Load@CItemMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B780U)));
    return target(self, p0);
}

// RVA 0x4B930; ?ParseDisplayName@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B930U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x4BB20; ?QueryInterface@CDelayUnlockContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDelayUnlockContainer_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BB20U)));
    return target(self, p0, p1);
}

// RVA 0x4BB20; ?QueryInterface@CPunkForRelease@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPunkForRelease_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BB20U)));
    return target(self, p0, p1);
}

// RVA 0x4BB80; ?RegisterContainerBound@@YAJPEAUIBindCtx@@PEAUIOleItemContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterContainerBound(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BB80U)));
    return target(p0, p1);
}

// RVA 0x4BC80; ?RelativePathTo@CItemMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BC80U)));
    return target(self, p0, p1);
}

// RVA 0x4BCD0; ?Release@CDelayUnlockContainer@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDelayUnlockContainer_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BCD0U)));
    return target(self);
}

// RVA 0x4BD68; ?WriteDoubleString@@YAJPEAUIStream@@PEAGGPEADG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteDoubleString(void* p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BD68U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4BED0; ?CommonPrefixWith@CAntiMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BED0U)));
    return target(self, p0, p1);
}

// RVA 0x4BFB0; ?ComposeWith@CAntiMoniker@@EEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BFB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4C0CC; ?Create@CAntiMoniker@@SAPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline void* CAntiMoniker_Create(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C0CCU)));
    return target(p0);
}

// RVA 0x4C1DC; ?Create@CAntiMoniker@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CAntiMoniker_Create_2() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C1DCU)));
    return target();
}

// RVA 0x4C250; ?GetClassID@CAntiMoniker@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C250U)));
    return target(self, p0);
}

// RVA 0x4C290; ?GetComparisonData@CAntiMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C290U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4C2C0; ?GetDisplayName@CAntiMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C2C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4C390; ?GetSizeMax@CAntiMoniker@@EEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C390U)));
    return target(self, p0);
}

// RVA 0x4C3D0; ?Hash@CAntiMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C3D0U)));
    return target(self, p0);
}

// RVA 0x4C40C; ?IsAntiMoniker@@YAPEAVCAntiMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsAntiMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C40CU)));
    return target(p0);
}

// RVA 0x4C480; ?IsEqual@CAntiMoniker@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C480U)));
    return target(self, p0);
}

// RVA 0x4C4E0; ?Load@CAntiMoniker@@EEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C4E0U)));
    return target(self, p0);
}

// RVA 0x4C540; ?ParseDisplayName@CAntiMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C540U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x4C5B0; ?QueryInterface@CAntiMoniker@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C5B0U)));
    return target(self, p0, p1);
}

// RVA 0x4C640; ?RelativePathTo@CAntiMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C640U)));
    return target(self, p0, p1);
}

// RVA 0x4C6B0; ?Save@CAntiMoniker@@EEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C6B0U)));
    return target(self, p0, p1);
}

// RVA 0x4C780; ?Clone@CCompositeMonikerEnum@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C780U)));
    return target(self, p0);
}

// RVA 0x4C780; ?EnumAdvise@COAHolder@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C780U)));
    return target(self, p0);
}

// RVA 0x4C780; ?EnumObjectParam@CBindCtx@@UEAAJPEAPEAUIEnumString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_EnumObjectParam(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C780U)));
    return target(self, p0);
}

// RVA 0x4C780; ?GetContainer@COleClientSiteImpl@CDefClient@@UEAAJPEAPEAUIOleContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_GetContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C780U)));
    return target(self, p0);
}

// RVA 0x4C7C0; ?RegisterObjectBound@CBindCtx@@UEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RegisterObjectBound(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C7C0U)));
    return target(self, p0);
}

// RVA 0x4C880; ?RevokeObjectBound@CBindCtx@@UEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RevokeObjectBound(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C880U)));
    return target(self, p0);
}

// RVA 0x4C900; ?BindToStorage@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C900U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4C900; ?BindToStorage@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C900U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4C900; ?BindToStorage@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C900U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4C900; ?BindToStorage@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C900U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4C970; ?CommonPrefixWith@CPointerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C970U)));
    return target(self, p0, p1);
}

// RVA 0x4CA10; ?DisconnectObject@CPointerMoniker@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CA10U)));
    return target(self, p0);
}

// RVA 0x4CA30; ?GetClassID@CPointerMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CA30U)));
    return target(self, p0);
}

// RVA 0x4CA70; ?GetDisplayName@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CA70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4CAD0; ?GetMarshalSizeMax@CPointerMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CAD0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x4CAF0; ?GetTimeOfLastChange@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CAF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4CB50; ?GetUnmarshalClass@CPointerMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CB50U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x4CB90; ?Hash@CPointerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CB90U)));
    return target(self, p0);
}

// RVA 0x4CBD0; ?IsEqual@CPointerMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CBD0U)));
    return target(self, p0);
}

// RVA 0x4CC24; ?IsPointerMoniker@@YAPEAVCPointerMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsPointerMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CC24U)));
    return target(p0);
}

// RVA 0x4CC80; ?IsRunning@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CC80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4CCE0; ?MarshalInterface@CPointerMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CCE0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x4CD70; ?ParseDisplayName@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CD70U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x4CE90; ?QueryInterface@CPointerMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CE90U)));
    return target(self, p0, p1);
}

// RVA 0x4CF80; ?RelativePathTo@CPointerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CF80U)));
    return target(self, p0, p1);
}

// RVA 0x4CFD0; ?ReleaseMarshalData@CPointerMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CFD0U)));
    return target(self, p0);
}

// RVA 0x4CFE0; ?UnmarshalInterface@CPointerMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CFE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4D2F0; ?CommonPrefixWith@CObjrefMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D2F0U)));
    return target(self, p0, p1);
}

// RVA 0x4D39C; ?Create@CObjrefMoniker@@SAPEAV1@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* CObjrefMoniker_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D39CU)));
    return target(p0);
}

// RVA 0x4D3F0; ?GetClassID@CObjrefMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D3F0U)));
    return target(self, p0);
}

// RVA 0x4D430; ?GetDisplayName@CObjrefMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D430U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4D730; ?GetSizeMax@CObjrefMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D730U)));
    return target(self, p0);
}

// RVA 0x4D7A0; ?GetTimeOfLastChange@CObjrefMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D7A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4D970; ?IsEqual@CObjrefMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D970U)));
    return target(self, p0);
}

// RVA 0x4DA10; ?IsSystemMoniker@CObjrefMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DA10U)));
    return target(self, p0);
}

// RVA 0x4DA30; ?Load@CObjrefMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DA30U)));
    return target(self, p0);
}

// RVA 0x4DA60; ?QueryInterface@CObjrefMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DA60U)));
    return target(self, p0, p1);
}

// RVA 0x4DAF0; ?Save@CObjrefMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DAF0U)));
    return target(self, p0, p1);
}

// RVA 0x4DC90; ?BindToObject@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DC90U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4DDA0; ?CommonPrefixWith@CLUAMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DDA0U)));
    return target(self, p0, p1);
}

// RVA 0x4DE70; ?ComposeWith@CLUAMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DE70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4DF20; ?CreateInstance@CLUAMoniker@@UEAAJAEBU_GUID@@PEAUIUnknown@@KKKPEAUtagMULTI_QI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_CreateInstance(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DF20U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x4E150; ?GetClassObject@CLUAMoniker@@UEAAJAEBU_GUID@@KK0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetClassObject(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E150U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x4E390; ?GetComparisonData@CLUAMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E390U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4E3D0; ?GetDisplayName@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E3D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4E520; ?IsEqual@CLUAMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E520U)));
    return target(self, p0);
}

// RVA 0x4E5B0; ?Load@CLUAMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E5B0U)));
    return target(self, p0);
}

// RVA 0x4E620; ?ParseDisplayName@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E620U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x4E6B0; ?QueryInterface@CLUAMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E6B0U)));
    return target(self, p0, p1);
}

// RVA 0x4E7C0; ?Release@CLUAMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CLUAMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E7C0U)));
    return target(self);
}

// RVA 0x4E7D0; ?Save@CLUAMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E7D0U)));
    return target(self, p0, p1);
}

// RVA 0x4E820; ?CommonPrefixWith@CSessionMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E820U)));
    return target(self, p0, p1);
}

// RVA 0x4E900; ?GetClassID@CSessionMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E900U)));
    return target(self, p0);
}

// RVA 0x4E920; ?GetDisplayName@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E920U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4EA80; ?GetSizeMax@CSessionMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EA80U)));
    return target(self, p0);
}

// RVA 0x4EAA0; ?Hash@CSessionMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EAA0U)));
    return target(self, p0);
}

// RVA 0x4EAC0; ?Inverse@CClassMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EAC0U)));
    return target(self, p0);
}

// RVA 0x4EAC0; ?Inverse@CLUAMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EAC0U)));
    return target(self, p0);
}

// RVA 0x4EAC0; ?Inverse@CSessionMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EAC0U)));
    return target(self, p0);
}

// RVA 0x4EAD0; ?IsEqual@CSessionMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EAD0U)));
    return target(self, p0);
}

// RVA 0x4EB70; ?Load@CSessionMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EB70U)));
    return target(self, p0);
}

// RVA 0x4EBF0; ?Save@CSessionMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EBF0U)));
    return target(self, p0, p1);
}

// RVA 0x4EC50; ?QueryInterface@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EC50U)));
    return target(self, p0, p1);
}

// RVA 0x4ECD0; ?UnmarshalInterface@CMarshalImplPStream@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ECD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4EE20; ?CommonPrefixWith@CBaseMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EE20U)));
    return target(self, p0, p1);
}

// RVA 0x4EE30; ?IsRunning@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EE30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4EF30; ?IsSystemMoniker@CBaseMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EF30U)));
    return target(self, p0);
}

// RVA 0x4EF30; ?IsSystemMoniker@CPackagerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EF30U)));
    return target(self, p0);
}

// RVA 0x4EF70; ?RelativePathTo@CBaseMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EF70U)));
    return target(self, p0, p1);
}

// RVA 0x4EF70; ?RelativePathTo@CObjrefMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EF70U)));
    return target(self, p0, p1);
}

// RVA 0x4EF90; ?CreateDlg@CHlprDialog@@UEAAPEAUHWND__@@PEAUHINSTANCE__@@PEBGPEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CHlprDialog_CreateDlg(void* self, void* p0, const void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EF90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4F0A4; ?DeleteExtent@CExtentList@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_DeleteExtent(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F0A4U)));
    return target(self, p0);
}

// RVA 0x4F118; ?FindExtent@CExtentList@@QEAAJGAEAPEFAU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_FindExtent(void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F118U)));
    return target(self, p0, p1);
}

// RVA 0x4F1A8; ?Load@CExtentList@@QEAAJPEAUIStream@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_Load(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F1A8U)));
    return target(self, p0, p1);
}

// RVA 0x4F220; ?wCoGetClassExt@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetClassExt(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F220U)));
    return target(p0, p1);
}

// RVA 0x4F2F8; ?wCoGetClassPattern@@YAJPEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetClassPattern(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F2F8U)));
    return target(p0, p1);
}

// RVA 0x4F6B0; ?AddEntry@CProcessExtensionTbl@@AEAAJAEBU_GUID@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProcessExtensionTbl_AddEntry(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F6B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4F7D0; ?CleanupExtEntry@@YAXPEAUSHashChain@@@Z; PDB internal.
inline void global_CleanupExtEntry(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F7D0U)));
    target(p0);
}

// RVA 0x4F818; ?GetClsid@CProcessExtensionTbl@@QEAAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProcessExtensionTbl_GetClsid(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F818U)));
    return target(self, p0, p1);
}

// RVA 0x4FA7C; ?InitTbl@CScmPatternTbl@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CScmPatternTbl_InitTbl(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FA7CU)));
    return target(self);
}

// RVA 0x500E0; ?SearchForPattern@CPatternTbl@@AEAAJPEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPatternTbl_SearchForPattern(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x500E0U)));
    return target(self, p0, p1);
}

// RVA 0x50334; ?IsLongComponent@@YAHPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLongComponent(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50334U)));
    return target(p0, p1);
}

// RVA 0x50430; ?CheckDownloadRegistrySettings@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_CheckDownloadRegistrySettings() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50430U)));
    return target();
}

// RVA 0x50584; ?wCLSIDFromOle1Class@@YAJPEBGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromOle1Class(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50584U)));
    return target(p0, p1, p2);
}

// RVA 0x50730; ?wCLSIDFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50730U)));
    return target(p0, p1);
}

// RVA 0x50784; ?wCoGetTreatAsClass@@YAJAEBU_GUID@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetTreatAsClass(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50784U)));
    return target(p0, p1);
}

// RVA 0x50880; ?wCoTreatAsClass@@YAJAEBU_GUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoTreatAsClass(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50880U)));
    return target(p0, p1);
}

// RVA 0x50A00; ?wOle1ClassFromCLSID2@@YAHAEBU_GUID@@PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wOle1ClassFromCLSID2(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50A00U)));
    return target(p0, p1, p2);
}

// RVA 0x50A68; ?wRegGetClassExt@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegGetClassExt(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50A68U)));
    return target(p0, p1);
}

// RVA 0x50B80; ?wRegQueryClassValue@@YAJAEBU_GUID@@PEBGPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegQueryClassValue(const void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50B80U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x50DA0; ?Ole10_CLSIDFromString@@YAJPEBGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_CLSIDFromString(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50DA0U)));
    return target(p0, p1, p2);
}

// RVA 0x50F30; ?Ole10_StringFromCLSID@@YAJAEBU_GUID@@PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_StringFromCLSID(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50F30U)));
    return target(p0, p1, p2);
}

// RVA 0x51388; ?BuildRotDataFromDisplayName@@YAJPEAUIBindCtx@@PEAUIMoniker@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildRotDataFromDisplayName(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51388U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5155C; ?CharPrevStub@@YAPEAGPEBG0@Z; PDB internal.
[[nodiscard]] inline void* global_CharPrevStub(const void* p0, const void* p1) {
    using Fn = void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5155CU)));
    return target(p0, p1);
}

// RVA 0x5164C; ?Align@CarefulBufferReader@@QEAAXH@Z; PDB internal.
inline void CarefulBufferReader_Align(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5164CU)));
    target(self, p0);
}

// RVA 0x53C30; ?Release@CPunkForRelease@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPunkForRelease_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53C30U)));
    return target(self);
}

// RVA 0x548E8; ?SetContextFlagsForAsyncCall@@YAXPEAKPEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void global_SetContextFlagsForAsyncCall(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x548E8U)));
    target(p0, p1);
}

// RVA 0x585B0; ?HSTRING_Helper_MarshalNative@@YAPEAEKPEAE_NPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_HSTRING_Helper_MarshalNative(std::uint32_t p0, void* p1, bool p2, void* p3) {
    using Fn = void* (*)(std::uint32_t, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x585B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x586A0; ?HSTRING_Helper_UpdateSizeRemaining@@YAXAEAKK@Z; PDB internal.
inline void global_HSTRING_Helper_UpdateSizeRemaining(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x586A0U)));
    target(p0, p1);
}

// RVA 0x586C8; ?ReadULONG@CarefulBufferReader@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CarefulBufferReader_ReadULONG(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x586C8U)));
    return target(self);
}

// RVA 0x597F4; ??$Set@UICallFrame@@@@YAXAEAPEAUICallFrame@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_ICallFrame(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x597F4U)));
    target(p0, p1);
}

// RVA 0x597F4; ??$Set@UIMarshallingManager@@@@YAXAEAPEAUIMarshallingManager@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_IMarshallingManager(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x597F4U)));
    target(p0, p1);
}

// RVA 0x59850; ?AddRef@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59850U)));
    return target(self);
}

// RVA 0x598C4; ?DebuggerFriendlyExceptionFilter@@YAJPEAU_EXCEPTION_POINTERS@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DebuggerFriendlyExceptionFilter(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x598C4U)));
    return target(p0, p1);
}

// RVA 0x598E0; ?For@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_For(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x598E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x599B0; ?GetIID@Interceptor@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetIID_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x599B0U)));
    return target(self, p0);
}

// RVA 0x599E0; ?GetMarshallerFor@MarshallingChannel@@UEAAJAEBU_GUID@@PEAXPEAPEAUIMarshalSomeone@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetMarshallerFor(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x599E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x59A60; ?GetRegisteredSink@Interceptor@@EEAAJPEAPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetRegisteredSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59A60U)));
    return target(self, p0);
}

// RVA 0x59AA0; ?GetStackSize@Interceptor@@EEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59AA0U)));
    return target(self, p0, p1);
}

// RVA 0x59B40; ?GetStandardMarshallerFor@MarshallingChannel@@UEAAJAEBU_GUID@@PEAXPEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetStandardMarshallerFor(void* self, const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59B40U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x59BD0; ?GetUnmarshaller@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAUIMarshalSomeone@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetUnmarshaller(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59BD0U)));
    return target(self, p0, p1);
}

// RVA 0x59C40; ?InnerQueryInterface@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59C40U)));
    return target(self, p0, p1);
}

// RVA 0x59D30; ?InnerRelease@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59D30U)));
    return target(self);
}

// RVA 0x59EE0; ?QueryInterface@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59EE0U)));
    return target(self, p0, p1);
}

// RVA 0x59F40; ?Release@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59F40U)));
    return target(self);
}

// RVA 0x59F80; ?ReleaseMarshalData@Interceptor@@EEAAJKPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ReleaseMarshalData(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59F80U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5A110; ?SetAsBaseFor@Interceptor@@EEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A110U)));
    return target(self, p0, p1);
}

// RVA 0x5A1C0; ?TryTypeLib@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryTypeLib(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A1C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5A260; ?Unmarshal@Interceptor@@EEAAJKPEAXKHKPEAU__MIDL_ICallFrame_0004@@PEAKPEAPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_Unmarshal(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A260U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5A9D4; ?grow@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_21263b0d01680752(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A9D4U)));
    target(self);
}

// RVA 0x5AA8C; ?grow@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__309c09dc735c37af(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AA8CU)));
    target(self);
}

// RVA 0x5AB50; ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ; PDB internal.
inline void EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER__e3bb3e679ff0a887(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AB50U)));
    target(self);
}

// RVA 0x5AB90; ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ; PDB internal.
inline void EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP__54e9318102216365(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AB90U)));
    target(self);
}

// RVA 0x5AC70; ?CreateInstance@ComPsClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AC70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5AD70; ?CreateProxy@ComPsClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIRpcProxyBuffer@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateProxy(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AD70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5ADE0; ?CreateStub@ComPsClassFactory@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateStub(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ADE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5AE50; ?QueryInterface@ComPsClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AE50U)));
    return target(self, p0, p1);
}

// RVA 0x5AF00; ?Release@ComPsClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPsClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AF00U)));
    return target(self);
}

// RVA 0x5B030; ?IsIidInList@@YAHAEBU_GUID@@PEAPEBU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsIidInList(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B030U)));
    return target(p0, p1);
}

// RVA 0x5B25C; ?RegisterUnregisterProxy@@YAJHPEAUHINSTANCE__@@PEAPEBUtagProxyFileInfo@@PEBU_GUID@@PEAPEBU3@3@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterUnregisterProxy(std::int32_t p0, void* p1, const void* p2, const void* p3, const void* p4, const void* p5) {
    using Fn = std::int32_t (*)(std::int32_t, void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B25CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x5B638; ?AddRefInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_AddRefInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B638U)));
    return target(self, p0, p1);
}

// RVA 0x5B684; ?Copy@OAUTIL@@QEAAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* OAUTIL_Copy(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B684U)));
    return target(self, p0);
}

// RVA 0x5B6B0; ?OnWalkInterface@InterfaceWalkerFree@@UEAAJAEBU_GUID@@PEAPEAXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t InterfaceWalkerFree_OnWalkInterface(void* self, const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B6B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5B730; ?QueryInterface@InterfaceWalkerFree@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t InterfaceWalkerFree_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B730U)));
    return target(self, p0, p1);
}

// RVA 0x5B7AC; ?ReleaseInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_ReleaseInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B7ACU)));
    return target(self, p0, p1);
}

// RVA 0x5B7F8; ?SafeArrayClear@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayClear(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B7F8U)));
    return target(self, p0, p1);
}

// RVA 0x5B894; ?SafeArrayCopy@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayCopy(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B894U)));
    return target(self, p0, p1);
}

// RVA 0x5BA3C; ?SafeArrayCopyData@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayCopyData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BA3CU)));
    return target(self, p0, p1);
}

// RVA 0x5BD70; ?SafeArrayDestroy@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayDestroy(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BD70U)));
    return target(self, p0);
}

// RVA 0x5BDFC; ?VariantClear@OAUTIL@@QEAAJPEAUtagVARIANT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_VariantClear(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BDFCU)));
    return target(self, p0, p1);
}

// RVA 0x5BFD4; ?VariantCopy@OAUTIL@@QEAAJPEAUtagVARIANT@@0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_VariantCopy(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BFD4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5C390; ?Walk@OAUTIL@@AEAAJPEAUtagSAFEARRAY@@PEAUIRecordInfo@@KPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C390U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5C4C8; ?Walk@OAUTIL@@AEAAJPEAUtagSAFEARRAY@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C4C8U)));
    return target(self, p0, p1);
}

// RVA 0x5C590; ?Walk@OAUTIL@@QEAAJKPEAUtagDISPPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_3(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C590U)));
    return target(self, p0, p1);
}

// RVA 0x5C64C; ?Walk@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C64CU)));
    return target(self, p0);
}

// RVA 0x5C664; ?Walk@OAUTIL@@QEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C664U)));
    return target(self, p0);
}

// RVA 0x5C728; ?WalkInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAXPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkInterface(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C728U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5CBEC; ??$Release@UDISPATCH_SERVER_FRAME@@@@YAXAEAPEAUDISPATCH_SERVER_FRAME@@@Z; PDB internal.
inline void global_Release_struct_DISPATCH_SERVER_FRAME(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CBECU)));
    target(p0);
}

// RVA 0x5CC3C; ??$Release@UICallFrame@@@@YAXAEAPEAUICallFrame@@@Z; PDB internal.
inline void global_Release_struct_ICallFrame(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CC3CU)));
    target(p0);
}

// RVA 0x5CC3C; ??$Release@UICallFrameWalker@@@@YAXAEAPEAUICallFrameWalker@@@Z; PDB internal.
inline void global_Release_struct_ICallFrameWalker(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CC3CU)));
    target(p0);
}

// RVA 0x5CC3C; ??$Release@UIMarshallingManager@@@@YAXAEAPEAUIMarshallingManager@@@Z; PDB internal.
inline void global_Release_struct_IMarshallingManager(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CC3CU)));
    target(p0);
}

// RVA 0x5CC3C; ??$Release@UITypeInfo@@@@YAXAEAPEAUITypeInfo@@@Z; PDB internal.
inline void global_Release_struct_ITypeInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CC3CU)));
    target(p0);
}

// RVA 0x5CFE0; ?AddRef@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CFE0U)));
    return target(self);
}

// RVA 0x5D020; ?CallIndirect@LEGACY_INTERCEPTOR@@UEAAJPEAJKPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_CallIndirect(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D020U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5D5D0; ?Free@DISPATCH_CLIENT_FRAME@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D5D0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5DA70; ?Free@DISPATCH_SERVER_FRAME@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DA70U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5DBB0; ?FreeParam@DISPATCH_CLIENT_FRAME@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DBB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5DDA0; ?FreeParam@DISPATCH_SERVER_FRAME@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DDA0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5DE50; ?GetIDsOfNames@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DE50U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5DE90; ?GetIID@LEGACY_INTERCEPTOR@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIID_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DE90U)));
    return target(self, p0);
}

// RVA 0x5DEB0; ?GetIIDAndMethod@DISPATCH_FRAME@@UEAAJPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DEB0U)));
    return target(self, p0, p1);
}

// RVA 0x5DF00; ?GetInfo@LEGACY_FRAME@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DF00U)));
    return target(self, p0);
}

// RVA 0x5E0D0; ?GetMemoryFrame@LEGACY_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetMemoryFrame(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E0D0U)));
    return target(self);
}

// RVA 0x5E10C; ?GetMemoryFrameFor@LEGACY_INTERCEPTOR@@QEAAJPEAPEAUICallFrame@@PEAULEGACY_FRAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetMemoryFrameFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E10CU)));
    return target(self, p0, p1);
}

// RVA 0x5E1B0; ?GetMethodInfo@LEGACY_INTERCEPTOR@@UEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetMethodInfo(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E1B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5E310; ?GetNames@LEGACY_FRAME@@UEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E310U)));
    return target(self, p0, p1);
}

// RVA 0x5E380; ?GetParam@DISPATCH_FRAME@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E380U)));
    return target(self, p0, p1);
}

// RVA 0x5E3B0; ?GetParamInfo@DISPATCH_FRAME@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E3B0U)));
    return target(self, p0, p1);
}

// RVA 0x5E430; ?GetRegisteredSink@LEGACY_INTERCEPTOR@@UEAAJPEAPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetRegisteredSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E430U)));
    return target(self, p0);
}

// RVA 0x5E464; ?GetRemoteFrame@LEGACY_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetRemoteFrame(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E464U)));
    return target(self);
}

// RVA 0x5E4A0; ?GetRemoteFrameFor@LEGACY_INTERCEPTOR@@QEAAJPEAPEAUICallFrame@@PEAULEGACY_FRAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetRemoteFrameFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E4A0U)));
    return target(self, p0, p1);
}

// RVA 0x5E540; ?GetStackSize@DISPATCH_INTERCEPTOR@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E540U)));
    return target(self, p0, p1);
}

// RVA 0x5E5B0; ?GetTypeInfo@LEGACY_INTERCEPTOR@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E5B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5E5E0; ?GetTypeInfoCount@LEGACY_INTERCEPTOR@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E5E0U)));
    return target(self, p0);
}

// RVA 0x5E5FC; ?InitializeInvoke@DISPATCH_CLIENT_FRAME@@QEAAXXZ; PDB internal.
inline void DISPATCH_CLIENT_FRAME_InitializeInvoke(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E5FCU)));
    target(self);
}

// RVA 0x5E640; ?InnerQueryInterface@LEGACY_FRAME@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E640U)));
    return target(self, p0, p1);
}

// RVA 0x5E6D0; ?InnerRelease@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E6D0U)));
    return target(self);
}

// RVA 0x5E7D4; ?Invoke@DISPATCH_FRAME@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_Invoke(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E7D4U)));
    return target(self, p0);
}

// RVA 0x5E980; ?Invoke@LEGACY_INTERCEPTOR@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E980U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5EC60; ?OnCall@LEGACY_INTERCEPTOR@@UEAAJPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_OnCall(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EC60U)));
    return target(self, p0);
}

// RVA 0x5ECA0; ?ProxyPreCheck@DISPATCH_CLIENT_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_ProxyPreCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ECA0U)));
    return target(self);
}

// RVA 0x5EF90; ?QueryInterface@LEGACY_FRAME@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EF90U)));
    return target(self, p0, p1);
}

// RVA 0x5EFF0; ?Release@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EFF0U)));
    return target(self);
}

// RVA 0x5F030; ?ReleaseMarshalData@DISPATCH_CLIENT_FRAME@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F030U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5F0E0; ?ReleaseMarshalData@DISPATCH_SERVER_FRAME@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F0E0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5F0E0; ?ReleaseMarshalData@LEGACY_INTERCEPTOR@@UEAAJKPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_ReleaseMarshalData(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F0E0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5F0E0; ?Unmarshal@DISPATCH_SERVER_FRAME@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F0E0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5F0FC; ?StubPostCheck@DISPATCH_SERVER_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_StubPostCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F0FCU)));
    return target(self);
}

// RVA 0x5F1C8; ?StubPreCheck@DISPATCH_SERVER_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_StubPreCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F1C8U)));
    return target(self);
}

// RVA 0x5F330; ?Unmarshal@DISPATCH_CLIENT_FRAME@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F330U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5F460; ?Unmarshal@DISPATCH_INTERCEPTOR@@UEAAJKPEAXKHKPEAU__MIDL_ICallFrame_0004@@PEAKPEAPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_Unmarshal(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F460U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5F620; ?WalkFrame@DISPATCH_FRAME@@UEAAJKPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F620U)));
    return target(self, p0, p1);
}

// RVA 0x5F7D0; ?_LocalFree@@YAXPEAX@Z; PDB internal.
inline void global__LocalFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F7D0U)));
    target(p0);
}

// RVA 0x5F7E0; ?grow@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__74db46e9df054744(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F7E0U)));
    target(self);
}

// RVA 0x5F8A0; ?FreeParam@CallFrame@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F8A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5FE90; ?GetNames@CallFrame@@UEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FE90U)));
    return target(self, p0, p1);
}

// RVA 0x5FF40; ?GetParam@CallFrame@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FF40U)));
    return target(self, p0, p1);
}

// RVA 0x60150; ?GetParamInfo@CallFrame@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60150U)));
    return target(self, p0, p1);
}

// RVA 0x6067C; ?NdrClientZeroOut@@YAXPEAU_MIDL_STUB_MESSAGE@@PEBEPEAE@Z; PDB internal.
inline void global_NdrClientZeroOut(void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6067CU)));
    target(p0, p1, p2);
}

// RVA 0x606E0; ?OnWalkInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SSimpleWalker_OnWalkInterface(void* self, const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x606E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x607BC; ?OutCopy@CallFrame@@QEAAXPEAE0PEBE@Z; PDB internal.
inline void CallFrame_OutCopy(void* self, void* p0, void* p1, const void* p2) {
    using Fn = void (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x607BCU)));
    target(self, p0, p1, p2);
}

// RVA 0x6088C; ?OutInit@CallFrame@@QEAAXPEAV1@PEAPEAE1PEBE@Z; PDB internal.
inline void CallFrame_OutInit(void* self, void* p0, void* p1, void* p2, const void* p3) {
    using Fn = void (*)(void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6088CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x60980; ?OutZero@CallFrame@@QEAAXPEAEPEBEH@Z; PDB internal.
inline void CallFrame_OutZero(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60980U)));
    target(self, p0, p1, p2);
}

// RVA 0x60A0C; ?ProxyInitialize@@YAJPEAU__MIDL_ICallFrame_0004@@PEAUMarshallingChannel@@PEAU_RPC_MESSAGE@@PEAU_MIDL_STUB_MESSAGE@@PEBU_MIDL_STUB_DESC@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ProxyInitialize(void* p0, void* p1, void* p2, void* p3, const void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60A0CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x60B10; ?QueryInterface@CallFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60B10U)));
    return target(self, p0, p1);
}

// RVA 0x60BC0; ?QueryInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SSimpleWalker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60BC0U)));
    return target(self, p0, p1);
}

// RVA 0x60C10; ?ReleaseInterfaces@SSimpleWalker@@QEAAXXZ; PDB internal.
inline void SSimpleWalker_ReleaseInterfaces(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60C10U)));
    target(self);
}

// RVA 0x60CD0; ?Unmarshal@CallFrame@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60CD0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x61190; ?SafeArrayMarshal@OLEAUTOMATION_FUNCTIONS@@CAPEAEPEAKPEAEPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline void* OLEAUTOMATION_FUNCTIONS_SafeArrayMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61190U)));
    return target(p0, p1, p2);
}

// RVA 0x611E0; ?SafeArraySize@OLEAUTOMATION_FUNCTIONS@@CAKPEAKKPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t OLEAUTOMATION_FUNCTIONS_SafeArraySize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x611E0U)));
    return target(p0, p1, p2);
}

// RVA 0x61230; ?SafeArrayUnmarshal@OLEAUTOMATION_FUNCTIONS@@CAPEAEPEAKPEAEPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline void* OLEAUTOMATION_FUNCTIONS_SafeArrayUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61230U)));
    return target(p0, p1, p2);
}

// RVA 0x61280; ?CopyRecord@OAUTIL@@AEAAJPEAX0PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecord(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61280U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6140C; ?CopyRecordAndAlloc@OAUTIL@@AEAAJPEAUIRecordInfo@@PEAXPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecordAndAlloc(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6140CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x61564; ?CopyRecordField@OAUTIL@@AEAAJPEAE0PEAUtagTYPEDESC@@PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecordField(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61564U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x619E0; ?FreeRecord@OAUTIL@@AEAAJPEAXPEAUIRecordInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecord(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x619E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x61A88; ?FreeRecord@OAUTIL@@AEAAJPEAXPEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecord_2(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61A88U)));
    return target(self, p0, p1, p2);
}

// RVA 0x61C04; ?FreeRecordField@OAUTIL@@AEAAJPEAEPEAUtagTYPEDESC@@PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecordField(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61C04U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x61F38; ?SizeOfTYPEDESC@@YAJPEAUITypeInfo@@PEAUtagTYPEDESC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SizeOfTYPEDESC(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61F38U)));
    return target(p0, p1, p2);
}

// RVA 0x62104; ?WalkRecord@OAUTIL@@AEAAJPEAXPEAUIRecordInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecord(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62104U)));
    return target(self, p0, p1);
}

// RVA 0x6218C; ?WalkRecord@OAUTIL@@AEAAJPEAXPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecord_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6218CU)));
    return target(self, p0, p1);
}

// RVA 0x622F8; ?WalkRecordField@OAUTIL@@AEAAJPEAEPEAUtagTYPEDESC@@PEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecordField(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x622F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x625AC; ?WalkThroughAlias@@YAJPEAPEAUITypeInfo@@PEAPEAUtagTYPEATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WalkThroughAlias(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x625ACU)));
    return target(p0, p1);
}

// RVA 0x628D0; ?ComputeVariance@CallFrame@@QEAAXPEAEPEBEPEAK2H@Z; PDB internal.
inline void CallFrame_ComputeVariance(void* self, void* p0, const void* p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x628D0U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x62B00; ?CopyConformantArrayPriv@CallFrame@@QEAAXPEAEPEAPEAEPEBEH@Z; PDB internal.
inline void CallFrame_CopyConformantArrayPriv(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62B00U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x62B78; ?CopyEmbeddedPointers@CallFrame@@QEAAXPEAE0PEBEH@Z; PDB internal.
inline void CallFrame_CopyEmbeddedPointers(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62B78U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x62C2C; ?CopyEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAE0PEBEH@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_CopyEmbeddedRepeatPointers(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = const void* (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62C2CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x62D44; ?FreeEmbeddedPointers@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_FreeEmbeddedPointers(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62D44U)));
    target(self, p0, p1);
}

// RVA 0x62DE0; ?FreeEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAEPEBE@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_FreeEmbeddedRepeatPointers(void* self, void* p0, const void* p1) {
    using Fn = const void* (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62DE0U)));
    return target(self, p0, p1);
}

// RVA 0x62F00; ?IsSAFEARRAY@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsSAFEARRAY(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62F00U)));
    return target(self, p0);
}

// RVA 0x62F44; ?WalkEmbeddedPointers@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_WalkEmbeddedPointers(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62F44U)));
    target(self, p0, p1);
}

// RVA 0x62FC8; ?WalkEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAEPEBE@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_WalkEmbeddedRepeatPointers(void* self, void* p0, const void* p1) {
    using Fn = const void* (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62FC8U)));
    return target(self, p0, p1);
}

// RVA 0x63388; ?Register@AppRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AppRegistration_Register(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63388U)));
    return target(self);
}

// RVA 0x635A8; ?Register@ClassRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClassRegistration_Register(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x635A8U)));
    return target(self);
}

// RVA 0x63F08; ?Unregister@ClassRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClassRegistration_Unregister(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63F08U)));
    return target(self);
}

// RVA 0x64580; ?Clone@CRotMonikerEnum@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64580U)));
    return target(self, p0);
}

// RVA 0x64630; ?EnumRunning@CRunningObjectTable@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_EnumRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64630U)));
    return target(self, p0);
}

// RVA 0x647DC; ?GetLocalRunningObjectForDde@@YAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetLocalRunningObjectForDde(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x647DCU)));
    return target(p0, p1);
}

// RVA 0x64820; ?IGetObjectByPath@CRunningObjectTable@@QEAAJPEAGPEAPEAUIUnknown@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IGetObjectByPath(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64820U)));
    return target(self, p0, p1, p2);
}

// RVA 0x64910; ?IsRunning@CRunningObjectTable@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64910U)));
    return target(self, p0);
}

// RVA 0x649B8; ?LoadResultFromScm@CRotMonikerEnum@@QEAAJPEAU_MkInterfaceList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_LoadResultFromScm(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x649B8U)));
    return target(self, p0);
}

// RVA 0x64AE0; ?Next@CRotMonikerEnum@@UEAAJKPEAPEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64AE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x64B90; ?NoteChangeTime@CRunningObjectTable@@UEAAJKPEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_NoteChangeTime(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64B90U)));
    return target(self, p0, p1);
}

// RVA 0x64C80; ?OnDisconnect@CRunningObjectTable@@UEAAXPEAX@Z; PDB internal.
inline void CRunningObjectTable_OnDisconnect(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64C80U)));
    target(self, p0);
}

// RVA 0x64CA0; ?QueryInterface@CRotMonikerEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64CA0U)));
    return target(self, p0, p1);
}

// RVA 0x64D30; ?QueryInterface@CRunningObjectTable@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64D30U)));
    return target(self, p0, p1);
}

// RVA 0x64DB0; ?Release@CRotMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRotMonikerEnum_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64DB0U)));
    return target(self);
}

// RVA 0x64DE0; ?Skip@CRotMonikerEnum@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64DE0U)));
    return target(self, p0);
}

// RVA 0x64EC8; ??$AssignEndpointObject@VCInterfaceFromWindowProp@@@@YAJPEAUHWND__@@AEBU_GUID@@PEAVCInterfaceFromWindowProp@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignEndpointObject_class_CInterfaceFromWindowProp(void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64EC8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6532C; ?AssignClipboardEndpointProperty@@YAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignClipboardEndpointProperty(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6532CU)));
    return target(p0);
}

// RVA 0x653C0; ?CoDecMTAWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z; PDB internal.
inline void global_CoDecMTAWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x653C0U)));
    target(p0, p1, p2);
}

// RVA 0x653D0; ?CreateDropWrapper@@YAJPEAUIDataObject@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDropWrapper(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x653D0U)));
    return target(p0, p1);
}

// RVA 0x65490; ?GetEnterpriseDropTargetStatus@CPrivDragDrop@@UEAAJPEAH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_GetEnterpriseDropTargetStatus(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65490U)));
    return target(self, p0, p1);
}

// RVA 0x65548; ?GetInterfaceFromWindowProp@@YAJPEAUHWND__@@AEBU_GUID@@HPEAPEAUIUnknown@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetInterfaceFromWindowProp(void* p0, const void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65548U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x65600; ?GetInterfaceFromWindowProp@CInterfaceFromWindowProp@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAUIUnknown@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInterfaceFromWindowProp_GetInterfaceFromWindowProp(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65600U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x656B0; ?InternalAddRef@?$ComPtr@UIDataObject@@@WRL@Microsoft@@IEBAXXZ; PDB internal.
inline void ComPtr_struct_IDataObject__InternalAddRef(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x656B0U)));
    target(self);
}

// RVA 0x656F0; ?IsBrokeredTarget@CPrivDragDrop@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_IsBrokeredTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x656F0U)));
    return target(self, p0);
}

// RVA 0x65C30; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___4f1febb104e9c3dd(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65C30U)));
    return target(self, p0, p1);
}

// RVA 0x65CB0; ?QueryInterface@CInterfaceFromWindowProp@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInterfaceFromWindowProp_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65CB0U)));
    return target(self, p0, p1);
}

// RVA 0x65D30; ?Release@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___957f3195ef3811cb(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65D30U)));
    return target(self);
}

// RVA 0x65DA8; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65DA8U)));
    return target();
}

// RVA 0x65DE0; ?SetDropSourceEnterpriseId@CPrivDragDrop@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_SetDropSourceEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65DE0U)));
    return target(self, p0);
}

// RVA 0x65E30; ?UnmarshalFromEndpointProperty@@YAJPEAUHWND__@@HHPEAPEAUIUnknown@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmarshalFromEndpointProperty(void* p0, std::int32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65E30U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x66184; ?DocumentLevelConnect@CDdeObject@@AEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_DocumentLevelConnect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66184U)));
    return target(self, p0);
}

// RVA 0x669B0; ?BindToObject@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x669B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x66C30; ?CPackagerMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CPackagerMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66C30U)));
    return target(p0, p1, p2);
}

// RVA 0x66C70; ?CommonPrefixWith@CPackagerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66C70U)));
    return target(self, p0, p1);
}

// RVA 0x66CD0; ?ComposeWith@CPackagerMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66CD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x66D38; ?Create@CPackagerMoniker@@SAJPEAGPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Create(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66D38U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x66EF0; ?Enum@CPackagerMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66EF0U)));
    return target(self, p0, p1);
}

// RVA 0x66F50; ?GetDisplayName@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66F50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x66FC0; ?GetSizeMax@CPackagerMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66FC0U)));
    return target(self, p0);
}

// RVA 0x67010; ?GetTimeOfLastChange@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67010U)));
    return target(self, p0, p1, p2);
}

// RVA 0x67080; ?Hash@CPackagerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67080U)));
    return target(self, p0);
}

// RVA 0x670D0; ?Inverse@CPackagerMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x670D0U)));
    return target(self, p0);
}

// RVA 0x67120; ?IsEqual@CPackagerMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67120U)));
    return target(self, p0);
}

// RVA 0x67170; ?IsRunning@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67170U)));
    return target(self, p0, p1, p2);
}

// RVA 0x671D0; ?Load@CPackagerMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x671D0U)));
    return target(self, p0);
}

// RVA 0x67220; ?ParseDisplayName@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67220U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x67290; ?QueryInterface@CPackagerMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67290U)));
    return target(self, p0, p1);
}

// RVA 0x67370; ?Reduce@CPackagerMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67370U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x673E0; ?RelativePathTo@CPackagerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x673E0U)));
    return target(self, p0, p1);
}

// RVA 0x67440; ?Release@CPackagerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPackagerMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67440U)));
    return target(self);
}

// RVA 0x674B0; ?Save@CPackagerMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x674B0U)));
    return target(self, p0, p1);
}

// RVA 0x678BC; ?AdviseOn@CDdeObject@@AEAAJGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_AdviseOn(void* self, std::uint16_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x678BCU)));
    return target(self, p0, p1);
}

// RVA 0x67A68; ?AllocDdeChannel@CDdeObject@@QEAAHPEAPEAVDDE_CHANNEL@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_AllocDdeChannel(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67A68U)));
    return target(self, p0, p1);
}

// RVA 0x67C1C; ?ChangeTopic@CDdeObject@@AEAAJPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_ChangeTopic(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67C1CU)));
    return target(self, p0);
}

// RVA 0x67E04; ?Create@CDdeObject@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@KGPEAGPEAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline void* CDdeObject_Create(void* p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, std::uint16_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67E04U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x67FB8; ?DeclareVisibility@CDdeObject@@AEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_DeclareVisibility(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67FB8U)));
    return target(self, p0, p1);
}

// RVA 0x6806C; ?DeleteChannel@CDdeObject@@AEAAXPEAVDDE_CHANNEL@@@Z; PDB internal.
inline void CDdeObject_DeleteChannel(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6806CU)));
    target(self, p0);
}

// RVA 0x6820C; ?Execute@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEAXHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Execute(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6820CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x682C0; ?GetBuffer2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetBuffer2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x682C0U)));
    return target(self, p0, p1);
}

// RVA 0x682C0; ?GetBuffer2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetBuffer2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x682C0U)));
    return target(self, p0, p1);
}

// RVA 0x68318; ?InitSysConv@CDdeObject@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_InitSysConv(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68318U)));
    return target(self);
}

// RVA 0x68368; ?IsFormatAvailable@CDdeObject@@AEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_IsFormatAvailable(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68368U)));
    return target(self, p0);
}

// RVA 0x6849C; ?KeepData@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_KeepData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6849CU)));
    return target(self, p0, p1);
}

// RVA 0x685AC; ?LaunchApp@CDdeObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_LaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x685ACU)));
    return target(self);
}

// RVA 0x68828; ?MaybeUnlaunchApp@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_MaybeUnlaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68828U)));
    return target(self);
}

// RVA 0x688B4; ?OleCallBack@CDdeObject@@QEAAJHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OleCallBack(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x688B4U)));
    return target(self, p0, p1);
}

// RVA 0x68CC4; ?OnData@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnData(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68CC4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x69040; ?OnDataAvailable@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnDataAvailable(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69040U)));
    return target(self, p0, p1, p2);
}

// RVA 0x690D0; ?OnInitAck@CDdeObject@@QEAAXPEAVDDE_CHANNEL@@PEAUHWND__@@@Z; PDB internal.
inline void CDdeObject_OnInitAck(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x690D0U)));
    target(self, p0, p1);
}

// RVA 0x69128; ?OnTerminate@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnTerminate(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69128U)));
    return target(self, p0, p1);
}

// RVA 0x692AC; ?OnTimer@CDdeObject@@QEAAXPEAVDDE_CHANNEL@@@Z; PDB internal.
inline void CDdeObject_OnTimer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x692ACU)));
    target(self, p0);
}

// RVA 0x69314; ?Poke@CDdeObject@@AEAAJGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Poke(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69314U)));
    return target(self, p0, p1);
}

// RVA 0x693E4; ?PostSysCommand@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEBDHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_PostSysCommand(void* self, void* p0, const void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x693E4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x695C0; ?QueryInterface@CUnknownImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnknownImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x695C0U)));
    return target(self, p0, p1);
}

// RVA 0x69760; ?QueryInterface@DDE_CHANNEL@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69760U)));
    return target(self, p0, p1);
}

// RVA 0x69820; ?Release@CUnknownImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69820U)));
    return target(self);
}

// RVA 0x69888; ?ReleaseReference@DDE_CHANNEL@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_ReleaseReference(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69888U)));
    return target(self);
}

// RVA 0x698D4; ?Save@CDdeObject@@AEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x698D4U)));
    return target(self, p0);
}

// RVA 0x69954; ?SendOnClose@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SendOnClose(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69954U)));
    return target(self);
}

// RVA 0x699A4; ?SendOnDataChange@CDdeObject@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SendOnDataChange(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x699A4U)));
    return target(self, p0);
}

// RVA 0x69A4C; ?SetTopic@CDdeObject@@QEAAXG@Z; PDB internal.
inline void CDdeObject_SetTopic(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69A4CU)));
    target(self, p0);
}

// RVA 0x69B00; ?TLSGetDdeClientWindow@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* global_TLSGetDdeClientWindow() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B00U)));
    return target();
}

// RVA 0x69BB4; ?TermConv@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_TermConv(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69BB4U)));
    return target(self, p0, p1);
}

// RVA 0x69C4C; ?UnAdviseOn@CDdeObject@@AEAAJGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UnAdviseOn(void* self, std::uint16_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69C4CU)));
    return target(self, p0, p1);
}

// RVA 0x69DDC; ?UnlaunchApp@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UnlaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69DDCU)));
    return target(self);
}

// RVA 0x69E84; ?Update@CDdeObject@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Update(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69E84U)));
    return target(self, p0);
}

// RVA 0x69EF4; ?UpdateAdviseCounts@CDdeObject@@AEAAJGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UpdateAdviseCounts(void* self, std::uint16_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69EF4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6A000; ?CanCallBack@CDdeObject@@AEAAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_CanCallBack(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A000U)));
    return target(self, p0);
}

// RVA 0x6A034; ?wAllocDdePokeBlock@@YAPEADKGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wAllocDdePokeBlock(std::uint32_t p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(std::uint32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A034U)));
    return target(p0, p1, p2);
}

// RVA 0x6A0C8; ?wAtomFromCLSID@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wAtomFromCLSID(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A0C8U)));
    return target(p0);
}

// RVA 0x6A128; ?wAtomLenA@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wAtomLenA(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A128U)));
    return target(p0);
}

// RVA 0x6A17C; ?wAtomName@@YAPEAGG@Z; PDB internal.
[[nodiscard]] inline void* global_wAtomName(std::uint16_t p0) {
    using Fn = void* (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A17CU)));
    return target(p0);
}

// RVA 0x6A1B8; ?wAtomNameA@@YAPEADG@Z; PDB internal.
[[nodiscard]] inline void* global_wAtomNameA(std::uint16_t p0) {
    using Fn = void* (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A1B8U)));
    return target(p0);
}

// RVA 0x6A1F4; ?wClearWaitState@@YAHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClearWaitState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A1F4U)));
    return target(p0);
}

// RVA 0x6A2A8; ?wDupAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wDupAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A2A8U)));
    return target(p0);
}

// RVA 0x6A334; ?wExtendAtom@@YAGGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wExtendAtom(std::uint16_t p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A334U)));
    return target(p0, p1);
}

// RVA 0x6A3F8; ?wFreeData@@YAXPEAXGH@Z; PDB internal.
inline void global_wFreeData(void* p0, std::uint16_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A3F8U)));
    target(p0, p1, p2);
}

// RVA 0x6A460; ?wFreePokeData@@YAXPEAVDDE_CHANNEL@@H@Z; PDB internal.
inline void global_wFreePokeData(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A460U)));
    target(p0, p1);
}

// RVA 0x6A4CC; ?wGetExeNameAtom@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGetExeNameAtom(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A4CCU)));
    return target(p0);
}

// RVA 0x6A564; ?wGlobalAddAtom@@YAGPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGlobalAddAtom(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A564U)));
    return target(p0);
}

// RVA 0x6A588; ?wGlobalAddAtomA@@YAGPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGlobalAddAtomA(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A588U)));
    return target(p0);
}

// RVA 0x6A5A8; ?wHandleCopy@@YAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wHandleCopy(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A5A8U)));
    return target(p0, p1);
}

// RVA 0x6A688; ?wHandleFromDdeData@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wHandleFromDdeData(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A688U)));
    return target(p0);
}

// RVA 0x6A798; ?wInitiate@@YAHPEAVDDE_CHANNEL@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wInitiate(void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A798U)));
    return target(p0, p1, p2);
}

// RVA 0x6A7FC; ?wIsOldServer@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wIsOldServer(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A7FCU)));
    return target(p0);
}

// RVA 0x6A8D8; ?wNewHandle@@YAPEAXPEADK@Z; PDB internal.
[[nodiscard]] inline void* global_wNewHandle(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A8D8U)));
    return target(p0, p1);
}

// RVA 0x6A95C; ?wNormalize@@YAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wNormalize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A95CU)));
    return target(p0, p1);
}

// RVA 0x6AA74; ?wPreparePokeBlock@@YAPEAXPEAXGGH@Z; PDB internal.
[[nodiscard]] inline void* global_wPreparePokeBlock(void* p0, std::uint16_t p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AA74U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6AB54; ?wScanItemOptions@@YAJGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wScanItemOptions(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AB54U)));
    return target(p0, p1);
}

// RVA 0x6AC28; ?wTransferHandle@@YAJPEAPEAX0G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wTransferHandle(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AC28U)));
    return target(p0, p1, p2);
}

// RVA 0x6AC7C; ?wVerifyFormatEtc@@YAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wVerifyFormatEtc(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AC7CU)));
    return target(p0);
}

// RVA 0x6B170; ?EnumObjects@COleItemContainerImpl@CDdeObject@@UEAAJKPEAPEAUIEnumUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_EnumObjects(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B170U)));
    return target(self, p0, p1);
}

// RVA 0x6B190; ?GetObjectW@COleItemContainerImpl@CDdeObject@@UEAAJPEAGKPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_GetObjectW(void* self, void* p0, std::uint32_t p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B190U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x6B3F0; ?ParseDisplayName@COleItemContainerImpl@CDdeObject@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B3F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6B510; ?QueryInterface@CDataObjectImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B510U)));
    return target(self, p0, p1);
}

// RVA 0x6B510; ?QueryInterface@COleItemContainerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B510U)));
    return target(self, p0, p1);
}

// RVA 0x6B510; ?QueryInterface@COleObjectImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B510U)));
    return target(self, p0, p1);
}

// RVA 0x6B510; ?QueryInterface@CPersistStgImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B510U)));
    return target(self, p0, p1);
}

// RVA 0x6B510; ?QueryInterface@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B510U)));
    return target(self, p0, p1);
}

// RVA 0x6B510; ?QueryInterface@CRpcStubBufferImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B510U)));
    return target(self, p0, p1);
}

// RVA 0x6B5F0; ?CreateServer@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@KPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_CreateServer(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B5F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6B690; ?Disconnect@CProxyManagerImpl@CDdeObject@@UEAAXXZ; PDB internal.
inline void CProxyManagerImpl_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B690U)));
    target(self);
}

// RVA 0x6B780; ?EstablishIID@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_EstablishIID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B780U)));
    return target(self, p0, p1);
}

// RVA 0x6B7E0; ?HandsOffStorage@CPersistStgImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B7E0U)));
    return target(self);
}

// RVA 0x6B840; ?InitNew@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B840U)));
    return target(self, p0);
}

// RVA 0x6B930; ?IsConnected@CProxyManagerImpl@CDdeObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B930U)));
    return target(self);
}

// RVA 0x6B950; ?Load@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B950U)));
    return target(self, p0);
}

// RVA 0x6BBF0; ?LockConnection@CProxyManagerImpl@CDdeObject@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_LockConnection(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BBF0U)));
    return target(self, p0, p1);
}

// RVA 0x6BC70; ?Save@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BC70U)));
    return target(self, p0, p1);
}

// RVA 0x6BCF0; ?SaveCompleted@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BCF0U)));
    return target(self, p0);
}

// RVA 0x6BDA0; ?wTerminateIsComing@@YAHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wTerminateIsComing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BDA0U)));
    return target(p0);
}

// RVA 0x6BE00; ?AddRef@CDataObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDataObjectImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE00U)));
    return target(self);
}

// RVA 0x6BE00; ?AddRef@COleItemContainerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleItemContainerImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE00U)));
    return target(self);
}

// RVA 0x6BE00; ?AddRef@COleObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleObjectImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE00U)));
    return target(self);
}

// RVA 0x6BE00; ?AddRef@CPersistStgImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPersistStgImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE00U)));
    return target(self);
}

// RVA 0x6BE00; ?AddRef@CProxyManagerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CProxyManagerImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE00U)));
    return target(self);
}

// RVA 0x6BE00; ?AddRef@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE00U)));
    return target(self);
}

// RVA 0x6BE40; ?Convert20TargetDevice@@YAJPEBUtagDVTARGETDEVICE@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Convert20TargetDevice(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE40U)));
    return target(p0, p1);
}

// RVA 0x6C140; ?DAdvise@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C140U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6C2E0; ?DUnadvise@CDataObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C2E0U)));
    return target(self, p0);
}

// RVA 0x6C450; ?EnumDAdvise@CDataObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C450U)));
    return target(self, p0);
}

// RVA 0x6C4B0; ?EnumFormatEtc@CDataObjectImpl@CDdeObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C4B0U)));
    return target(self, p0, p1);
}

// RVA 0x6C4D0; ?GetCanonicalFormatEtc@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C4D0U)));
    return target(self, p0, p1);
}

// RVA 0x6C520; ?GetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C520U)));
    return target(self, p0, p1);
}

// RVA 0x6C6E0; ?GetDataHere@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C6E0U)));
    return target(self, p0, p1);
}

// RVA 0x6C7D0; ?QueryGetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C7D0U)));
    return target(self, p0);
}

// RVA 0x6C800; ?Release@CDataObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDataObjectImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C800U)));
    return target(self);
}

// RVA 0x6C800; ?Release@COleItemContainerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleItemContainerImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C800U)));
    return target(self);
}

// RVA 0x6C800; ?Release@COleObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleObjectImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C800U)));
    return target(self);
}

// RVA 0x6C800; ?Release@CPersistStgImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPersistStgImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C800U)));
    return target(self);
}

// RVA 0x6C800; ?Release@CProxyManagerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CProxyManagerImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C800U)));
    return target(self);
}

// RVA 0x6C800; ?Release@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C800U)));
    return target(self);
}

// RVA 0x6C840; ?RequestData@CDdeObject@@AEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_RequestData(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C840U)));
    return target(self, p0);
}

// RVA 0x6C8F0; ?SetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C8F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6C9C4; ?SetTargetDevice@CDdeObject@@AEAAJPEBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SetTargetDevice(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C9C4U)));
    return target(self, p0);
}

// RVA 0x6CAB0; ?Advise@COleObjectImpl@CDdeObject@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CAB0U)));
    return target(self, p0, p1);
}

// RVA 0x6CBD0; ?Close@COleObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CBD0U)));
    return target(self, p0);
}

// RVA 0x6CCF0; ?DoVerb@COleObjectImpl@CDdeObject@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CCF0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6CEF0; ?EnumAdvise@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CEF0U)));
    return target(self, p0);
}

// RVA 0x6CF50; ?GetClientSite@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CF50U)));
    return target(self, p0);
}

// RVA 0x6CFA0; ?GetMiscStatus@COleObjectImpl@CDdeObject@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CFA0U)));
    return target(self, p0, p1);
}

// RVA 0x6CFB0; ?GetMoniker@COleObjectImpl@CDdeObject@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CFB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6D030; ?IsUpToDate@COleObjectImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D030U)));
    return target(self);
}

// RVA 0x6D050; ?SetClientSite@COleObjectImpl@CDdeObject@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D050U)));
    return target(self, p0);
}

// RVA 0x6D0E0; ?SetColorScheme@COleObjectImpl@CDdeObject@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D0E0U)));
    return target(self, p0);
}

// RVA 0x6D1B0; ?SetExtent@COleObjectImpl@CDdeObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D1B0U)));
    return target(self, p0, p1);
}

// RVA 0x6D2A0; ?SetHostNames@COleObjectImpl@CDdeObject@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D2A0U)));
    return target(self, p0, p1);
}

// RVA 0x6D480; ?Unadvise@COleObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D480U)));
    return target(self, p0);
}

// RVA 0x6D520; ?Update@COleObjectImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Update(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D520U)));
    return target(self);
}

// RVA 0x6D730; ?SendReceive2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_SendReceive2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D730U)));
    return target(self, p0, p1);
}

// RVA 0x6D7B8; ?Add@CDdeConnectionTable@@QEAAJKGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Add(void* self, std::uint32_t p0, std::uint16_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D7B8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6D88C; ?Erase@CDdeConnectionTable@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Erase(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D88CU)));
    return target(self);
}

// RVA 0x6D8DC; ?Lookup@CDdeConnectionTable@@QEAAJGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Lookup(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D8DCU)));
    return target(self, p0, p1);
}

// RVA 0x6D94C; ?Subtract@CDdeConnectionTable@@QEAAJKPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Subtract(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D94CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6D9FC; ?DispatchCall@@YAJPEAUtagDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DispatchCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D9FCU)));
    return target(p0);
}

// RVA 0x6DA5C; ?AddClient@@YAHPEAPEAXPEAX1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddClient(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DA5CU)));
    return target(p0, p1, p2);
}

// RVA 0x6DD8C; ?CreateInstance@CDDEServer@@AEAAJAEBU_GUID@@PEAGPEADPEAUIUnknown@@PEAPEAVCDefClient@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_CreateInstance(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DD8CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6DECC; ?DestroyInstance@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DestroyInstance(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DECCU)));
    return target(self);
}

// RVA 0x6DF30; ?FindClient@@YAPEAXPEAX0H@Z; PDB internal.
[[nodiscard]] inline void* global_FindClient(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DF30U)));
    return target(p0, p1, p2);
}

// RVA 0x6DFC4; ?FreeSrvrMem@CDDEServer@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_FreeSrvrMem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DFC4U)));
    return target(self);
}

// RVA 0x6E0E0; ?Invoke@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Invoke(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E0E0U)));
    return target(self, p0, p1);
}

// RVA 0x6E0E0; ?Invoke@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_Invoke(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E0E0U)));
    return target(self, p0, p1);
}

// RVA 0x6E0F0; ?IsSingleServerInstance@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSingleServerInstance() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E0F0U)));
    return target();
}

// RVA 0x6E1E4; ?Lock@CDDEServer@@QEAAXHPEAUHWND__@@@Z; PDB internal.
inline void CDDEServer_Lock(void* self, std::int32_t p0, void* p1) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E1E4U)));
    target(self, p0, p1);
}

// RVA 0x6E2C0; ?MaybeCreateDocWindow@@YAJGGPEAUHWND__@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MaybeCreateDocWindow(std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6E560; ?QueryInterface@CDdeServerCallMgr@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E560U)));
    return target(self, p0, p1);
}

// RVA 0x6E644; ?QueryRevokeClassFactory@CDDEServer@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_QueryRevokeClassFactory(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E644U)));
    return target(self);
}

// RVA 0x6E6A0; ?RequestDataStd@@YAJGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RequestDataStd(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E6A0U)));
    return target(p0, p1);
}

// RVA 0x6E75C; ?Revoke@CDDEServer@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_Revoke(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E75CU)));
    return target(self);
}

// RVA 0x6E8C0; ?SendReceive2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_SendReceive2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E8C0U)));
    return target(self, p0, p1);
}

// RVA 0x6E93C; ?SendServerTerminateMsg@CDDEServer@@AEAAXXZ; PDB internal.
inline void CDDEServer_SendServerTerminateMsg(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E93CU)));
    target(self);
}

// RVA 0x6EA5C; ?SetClientSite@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SetClientSite(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EA5CU)));
    return target(self);
}

// RVA 0x6EABC; ?SrvrExecute@CDDEServer@@QEAAJPEAUHWND__@@PEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_SrvrExecute(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EABCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6EFA8; ?SrvrHandleIncomingCall@@YAJPEAVCDDEServer@@PEAUHWND__@@PEAX1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SrvrHandleIncomingCall(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EFA8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6F080; ?TLSGetDdeServer@@YAPEAUHWND__@@XZ; PDB internal.
[[nodiscard]] inline void* global_TLSGetDdeServer() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F080U)));
    return target();
}

// RVA 0x6F0C8; ?ValidateSrvrClass@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateSrvrClass(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F0C8U)));
    return target(p0, p1);
}

// RVA 0x6F5E0; ?Create@CDefClient@@SAJPEAVCDDEServer@@PEAUIUnknown@@PEAGHHHPEAPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Create(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F5E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6F818; ?DoInitNew@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DoInitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F818U)));
    return target(self);
}

// RVA 0x6F9B8; ?DocDispatchIncomingCall@@YAJPEAUtagDOCDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DocDispatchIncomingCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F9B8U)));
    return target(p0);
}

// RVA 0x6FC10; ?DocDoVerbItem@CDefClient@@QEAAJPEADGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocDoVerbItem(void* self, void* p0, std::uint16_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FC10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6FD44; ?DocExecute@CDefClient@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocExecute(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FD44U)));
    return target(self, p0);
}

// RVA 0x6FFA8; ?DocHandleIncomingCall@@YAJPEAUtagDOCDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DocHandleIncomingCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FFA8U)));
    return target(p0);
}

// RVA 0x7008C; ?DocShowItem@CDefClient@@QEAAJPEADH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocShowItem(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7008CU)));
    return target(self, p0, p1);
}

// RVA 0x70154; ?FindDocObj@CDDEServer@@QEAAPEAVCDefClient@@PEAD@Z; PDB internal.
[[nodiscard]] inline void* CDDEServer_FindDocObj(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70154U)));
    return target(self, p0);
}

// RVA 0x701B4; ?FreeGDIdata@@YAHPEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreeGDIdata(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x701B4U)));
    return target(p0, p1);
}

// RVA 0x70224; ?FreePokeData@@YAXPEAX@Z; PDB internal.
inline void global_FreePokeData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70224U)));
    target(p0);
}

// RVA 0x70288; ?PostAckToClient@@YAHPEAUHWND__@@0GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PostAckToClient(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70288U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7031C; ?ReleaseObjPtrs@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_ReleaseObjPtrs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7031CU)));
    return target(self);
}

// RVA 0x703E4; ?Revoke@CDefClient@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Revoke(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x703E4U)));
    return target(self, p0);
}

// RVA 0x70424; ?SendExecuteAck@CDefClient@@QEAAXJ@Z; PDB internal.
inline void CDefClient_SendExecuteAck(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70424U)));
    target(self, p0);
}

// RVA 0x70A54; ?DestroyDdeSrvrWindow@@YAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DestroyDdeSrvrWindow(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70A54U)));
    return target(p0, p1);
}

// RVA 0x70B30; ?IsRunningInThisTask@@YAJPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRunningInThisTask(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70B30U)));
    return target(p0, p1);
}

// RVA 0x70BEC; ?CLSIDFromAtom@@YAHGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CLSIDFromAtom(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70BECU)));
    return target(p0, p1);
}

// RVA 0x70C98; ?CLSIDFromAtomWithTreatAs@@YAJPEAGPEAU_GUID@@PEAW4CNVTYP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CLSIDFromAtomWithTreatAs(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70C98U)));
    return target(p0, p1, p2);
}

// RVA 0x70D80; ?CreateAnsiFromUnicode@@YAPEADPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CreateAnsiFromUnicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70D80U)));
    return target(p0);
}

// RVA 0x70E38; ?CreateUnicodeFromAnsi@@YAPEAGPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_CreateUnicodeFromAnsi(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70E38U)));
    return target(p0);
}

// RVA 0x70EE8; ?DuplicateAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_DuplicateAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70EE8U)));
    return target(p0);
}

// RVA 0x70F50; ?IsFile@@YAHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsFile(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70F50U)));
    return target(p0, p1);
}

// RVA 0x710D4; ?IsOleCommand@@YAHGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOleCommand(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x710D4U)));
    return target(p0, p1);
}

// RVA 0x71144; ?IsWindowValid@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsWindowValid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71144U)));
    return target(p0);
}

// RVA 0x71174; ?MakeDataAtom@@YAGGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MakeDataAtom(std::uint16_t p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71174U)));
    return target(p0, p1);
}

// RVA 0x7122C; ?MakeGlobal@@YAPEAXPEAD@Z; PDB internal.
[[nodiscard]] inline void* global_MakeGlobal(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7122CU)));
    return target(p0);
}

// RVA 0x7132C; ?ScanArg@@YAPEADPEAD@Z; PDB internal.
[[nodiscard]] inline void* global_ScanArg(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7132CU)));
    return target(p0);
}

// RVA 0x7138C; ?ScanBoolArg@@YAPEADPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_ScanBoolArg(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7138CU)));
    return target(p0, p1);
}

// RVA 0x7140C; ?ScanCommand@@YAGPEADGPEAPEADPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ScanCommand(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7140CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x714E0; ?ScanNumArg@@YAPEADPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_ScanNumArg(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x714E0U)));
    return target(p0, p1);
}

// RVA 0x71534; ?UtilQueryProtocol@@YAHGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtilQueryProtocol(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71534U)));
    return target(p0, p1);
}

// RVA 0x71630; ?wCompatibleClasses@@YAJGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCompatibleClasses(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71630U)));
    return target(p0, p1);
}

// RVA 0x71934; ?wFileBind@@YAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wFileBind(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71934U)));
    return target(p0, p1);
}

// RVA 0x71A04; ?DuplicateBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71A04U)));
    return target(p0);
}

// RVA 0x71B38; ?DuplicateMetaFile@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateMetaFile(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71B38U)));
    return target(p0);
}

// RVA 0x71C08; ?GetData@CDefClient@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71C08U)));
    return target(self, p0, p1);
}

// RVA 0x71E60; ?GetStdItemIndex@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetStdItemIndex(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71E60U)));
    return target(p0);
}

// RVA 0x71F30; ?MakeDDEData@@YAHPEAXHPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MakeDDEData(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71F30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7207C; ?MakeItemData@@YAPEAXPEAUDDEPOKE@@PEAXG@Z; PDB internal.
[[nodiscard]] inline void* global_MakeItemData(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7207CU)));
    return target(p0, p1, p2);
}

// RVA 0x72144; ?ScanItemOptions@@YAJPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScanItemOptions(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72144U)));
    return target(p0, p1);
}

// RVA 0x721C4; ?wSetTymed@@YAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wSetTymed(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x721C4U)));
    return target(p0);
}

// RVA 0x72208; ?AdviseData@CDefClient@@QEAAJPEAUHWND__@@GPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_AdviseData(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72208U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x72460; ?AdviseStdItems@CDefClient@@QEAAJPEAUHWND__@@GPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_AdviseStdItems(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72460U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x724D8; ?AreNoClients@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AreNoClients(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x724D8U)));
    return target(p0);
}

// RVA 0x72540; ?DeleteAdviseInfo@CDefClient@@QEAAXXZ; PDB internal.
inline void CDefClient_DeleteAdviseInfo(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72540U)));
    target(self);
}

// RVA 0x7261C; ?DeleteFromItemsList@CDefClient@@QEAAXPEAUHWND__@@@Z; PDB internal.
inline void CDefClient_DeleteFromItemsList(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7261CU)));
    target(self, p0);
}

// RVA 0x72760; ?FindItem@CDefClient@@AEAAJPEAGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_FindItem(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72760U)));
    return target(self, p0, p1);
}

// RVA 0x72828; ?IsFormatAvailable@CDefClient@@AEAAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_IsFormatAvailable(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72828U)));
    return target(self, p0);
}

// RVA 0x72860; ?ItemCallBack@CDefClient@@AEAAJHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_ItemCallBack(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72860U)));
    return target(self, p0, p1);
}

// RVA 0x729A8; ?NoItemConnections@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_NoItemConnections(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x729A8U)));
    return target(self);
}

// RVA 0x72A38; ?PokeData@CDefClient@@QEAAJPEAUHWND__@@GPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_PokeData(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72A38U)));
    return target(self, p0, p1, p2);
}

// RVA 0x72D60; ?RegisterItem@CDefClient@@AEAAJPEAGPEAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_RegisterItem(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72D60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x72F70; ?ReleaseAllItems@CDefClient@@QEAAXXZ; PDB internal.
inline void CDefClient_ReleaseAllItems(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72F70U)));
    target(self);
}

// RVA 0x72FB0; ?RequestData@CDefClient@@QEAAJPEAUHWND__@@GGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_RequestData(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72FB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x730D8; ?SearchItem@CDefClient@@AEAAPEAV1@PEAG@Z; PDB internal.
[[nodiscard]] inline void* CDefClient_SearchItem(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x730D8U)));
    return target(self, p0);
}

// RVA 0x7313C; ?UnAdviseData@CDefClient@@QEAAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_UnAdviseData(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7313CU)));
    return target(self, p0, p1);
}

// RVA 0x734D4; ?Convert10TargetDevice@@YAJPEAXPEAPEAUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Convert10TargetDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x734D4U)));
    return target(p0, p1);
}

// RVA 0x737CC; ?FixWriteBug@@YAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixWriteBug(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x737CCU)));
    return target(p0, p1);
}

// RVA 0x73930; ?PokeStdItems@CDefClient@@QEAAJPEAUHWND__@@GPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_PokeStdItems(void* self, void* p0, std::uint16_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73930U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x73B20; ?QueryInterface@CUnknownImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnknownImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73B20U)));
    return target(self, p0, p1);
}

// RVA 0x73BF0; ?Release@CUnknownImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73BF0U)));
    return target(self);
}

// RVA 0x73C24; ?SendDataMsg1@CDefClient@@AEAAHPEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SendDataMsg1(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73C24U)));
    return target(self, p0, p1);
}

// RVA 0x73E88; ?SendDataMsg@CDefClient@@AEAAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SendDataMsg(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73E88U)));
    return target(self, p0);
}

// RVA 0x73F34; ?SendDevInfo@CDefClient@@AEAAXPEAUHWND__@@@Z; PDB internal.
inline void CDefClient_SendDevInfo(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73F34U)));
    target(self, p0);
}

// RVA 0x74004; ?SendRenameMsgs@CDefClient@@AEAAXPEAX@Z; PDB internal.
inline void CDefClient_SendRenameMsgs(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74004U)));
    target(self, p0);
}

// RVA 0x74150; ?SendTerminateMsg@CDefClient@@AEAAXXZ; PDB internal.
inline void CDefClient_SendTerminateMsg(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74150U)));
    target(self);
}

// RVA 0x74238; ?SetStdInfo@CDefClient@@AEAAJPEAUHWND__@@PEAGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SetStdInfo(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74238U)));
    return target(self, p0, p1, p2);
}

// RVA 0x74370; ?Terminate@CDefClient@@QEAAJPEAUHWND__@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Terminate(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74370U)));
    return target(self, p0, p1);
}

// RVA 0x7440C; ?TerminateNonRenameClients@CDefClient@@AEAAXPEAV1@@Z; PDB internal.
inline void CDefClient_TerminateNonRenameClients(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7440CU)));
    target(self, p0);
}

// RVA 0x745C4; ?DoOle20UnAdviseAll@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DoOle20UnAdviseAll(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x745C4U)));
    return target(self);
}

// RVA 0x74660; ?OnClose@CAdviseSinkImpl@CDefClient@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74660U)));
    target(self);
}

// RVA 0x74820; ?OnDataChange@CAdviseSinkImpl@CDefClient@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74820U)));
    target(self, p0, p1);
}

// RVA 0x74840; ?OnRename@CAdviseSinkImpl@CDefClient@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74840U)));
    target(self, p0);
}

// RVA 0x74890; ?OnSave@CAdviseSinkImpl@CDefClient@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74890U)));
    target(self);
}

// RVA 0x748C0; ?QueryInterface@CAdviseSinkImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdviseSinkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x748C0U)));
    return target(self, p0, p1);
}

// RVA 0x748C0; ?QueryInterface@COleClientSiteImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x748C0U)));
    return target(self, p0, p1);
}

// RVA 0x74920; ?Release@CAdviseSinkImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74920U)));
    return target(self);
}

// RVA 0x74920; ?Release@COleClientSiteImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleClientSiteImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74920U)));
    return target(self);
}

// RVA 0x74960; ?AddRef@CAdviseSinkImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74960U)));
    return target(self);
}

// RVA 0x74960; ?AddRef@COleClientSiteImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleClientSiteImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74960U)));
    return target(self);
}

// RVA 0x749A0; ?GetMoniker@COleClientSiteImpl@CDefClient@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x749A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x749D0; ?SaveObject@COleClientSiteImpl@CDefClient@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_SaveObject(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x749D0U)));
    return target(self);
}

// RVA 0x74B20; ?Clone@CEnumSTATDATA@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74B20U)));
    return target(self, p0);
}

// RVA 0x74B90; ?EnumAdvise@CDAHolder@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74B90U)));
    return target(self, p0);
}

// RVA 0x74C30; ?Next@CEnumSTATDATA@@UEAAJKPEAUtagSTATDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74C30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x74CC0; ?QueryInterface@CDAHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74CC0U)));
    return target(self, p0, p1);
}

// RVA 0x74D40; ?QueryInterface@CEnumSTATDATA@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74D40U)));
    return target(self, p0, p1);
}

// RVA 0x74DC0; ?Release@CEnumSTATDATA@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumSTATDATA_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74DC0U)));
    return target(self);
}

// RVA 0x74DE0; ?Skip@CEnumSTATDATA@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74DE0U)));
    return target(self, p0);
}

// RVA 0x74E40; ?QueryInterface@COAHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74E40U)));
    return target(self, p0, p1);
}

// RVA 0x74EE0; ?SendOnClose@COAHolder@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnClose(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74EE0U)));
    return target(self);
}

// RVA 0x74FA4; ?SendOnLinkSrcChange@COAHolder@@QEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnLinkSrcChange(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74FA4U)));
    return target(self, p0);
}

// RVA 0x750D0; ?SendOnRename@COAHolder@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnRename(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x750D0U)));
    return target(self, p0);
}

// RVA 0x751B0; ?SendOnSave@COAHolder@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnSave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x751B0U)));
    return target(self);
}

// RVA 0x75274; ?EnsureCLSIDIsRegistered@@YAXAEBU_GUID@@PEAUIStorage@@@Z; PDB internal.
inline void global_EnsureCLSIDIsRegistered(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75274U)));
    target(p0, p1);
}

// RVA 0x75324; ?wClearRelativeMoniker@@YAXPEAUIUnknown@@0@Z; PDB internal.
inline void global_wClearRelativeMoniker(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75324U)));
    target(p0, p1);
}

// RVA 0x754F8; ?wCreateFromDataEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateFromDataEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x754F8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x75860; ?wCreateFromFileEx@@YAJPEAUIMoniker@@PEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@3PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateFromFileEx(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75860U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x7597C; ?wCreateLinkEx@@YAJPEAUIMoniker@@AEBU_GUID@@PEAUIDataObject@@1KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@3PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateLinkEx(void* p0, const void* p1, void* p2, const void* p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7597CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x75DA4; ?wCreatePackageEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@HPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreatePackageEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, std::int32_t p11, void* p12) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75DA4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x7601C; ?wDoLockUnlock@@YAXPEAUIUnknown@@@Z; PDB internal.
inline void global_wDoLockUnlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7601CU)));
    target(p0);
}

// RVA 0x760C0; ?wDoUpdate@@YAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wDoUpdate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x760C0U)));
    return target(p0);
}

// RVA 0x76148; ?wGetEnumFormatEtc@@YAJPEAUIDataObject@@KPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetEnumFormatEtc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76148U)));
    return target(p0, p1, p2);
}

// RVA 0x76248; ?wGetMonikerAndClassFromFile@@YAJPEBGHPEAPEAUIMoniker@@PEAHPEAU_GUID@@PEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetMonikerAndClassFromFile(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76248U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x76438; ?wGetMonikerAndClassFromObject@@YAJPEAUIDataObject@@PEAPEAUIMoniker@@PEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetMonikerAndClassFromObject(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76438U)));
    return target(p0, p1, p2);
}

// RVA 0x76530; ?wInitializeCacheEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wInitializeCacheEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76530U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x768E0; ?wLoadAndInitObjectEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wLoadAndInitObjectEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x768E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x76A14; ?wNeedToPackage@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wNeedToPackage(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76A14U)));
    return target(p0);
}

// RVA 0x76C20; ?wQueryEmbedFormats@@YAGPEAUIDataObject@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wQueryEmbedFormats(void* p0, void* p1) {
    using Fn = std::uint16_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76C20U)));
    return target(p0, p1);
}

// RVA 0x76E24; ?wQueryFormatSupport@@YAJPEAXKPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wQueryFormatSupport(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76E24U)));
    return target(p0, p1, p2);
}

// RVA 0x76EC0; ?wQueryLinkFormats@@YAGPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wQueryLinkFormats(void* p0) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76EC0U)));
    return target(p0);
}

// RVA 0x7701C; ?wQueryUseCustomLink@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wQueryUseCustomLink(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7701CU)));
    return target(p0);
}

// RVA 0x77088; ?wSaveObjectWithoutCommit@@YAJPEAUIUnknown@@PEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wSaveObjectWithoutCommit(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77088U)));
    return target(p0, p1, p2);
}

// RVA 0x77188; ?wStuffIconOfFileEx@@YAJPEBGHKKPEAUtagFORMATETC@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStuffIconOfFileEx(const void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77188U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x772E4; ?wValidateCreateParams@@YAJKKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@0PEAUIOleClientSite@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateCreateParams(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x772E4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x77420; ?wValidateFormatEtcEx@@YAJKPEAKPEAUtagFORMATETC@@1PEAPEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateFormatEtcEx(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77420U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x78888; ?BmDuplicate@@YAPEAUHBITMAP__@@PEAU1@PEAKPEAUtagBITMAP@@@Z; PDB internal.
[[nodiscard]] inline void* global_BmDuplicate(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78888U)));
    return target(p0, p1, p2);
}

// RVA 0x79160; ?GetUNICODEProgID@@YAJPEAVCompObjStmData@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUNICODEProgID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79160U)));
    return target(p0, p1);
}

// RVA 0x792B0; ?AddRef@CAdviseSinkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x792B0U)));
    return target(self);
}

// RVA 0x792F0; ?AddRef@CCacheDataImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheDataImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x792F0U)));
    return target(self);
}

// RVA 0x79340; ?AddRef@CCacheUnkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheUnkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79340U)));
    return target(self);
}

// RVA 0x79378; ?DeleteAllItems@?$CArray@VCCacheNode@@@@QEAAXXZ; PDB internal.
inline void CArray_class_CCacheNode__DeleteAllItems(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79378U)));
    target(self);
}

// RVA 0x79430; ?DeleteItem@?$CArray@VCCacheNode@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__DeleteItem(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79430U)));
    return target(self, p0);
}

// RVA 0x79530; ?DiscardCache@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_DiscardCache(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79530U)));
    return target(self, p0);
}

// RVA 0x79640; ?EnumCache@COleCache@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_EnumCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79640U)));
    return target(self, p0);
}

// RVA 0x796B0; ?EnumFormatEtc@CCacheDataImpl@COleCache@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x796B0U)));
    return target(self, p0, p1);
}

// RVA 0x79730; ?Freeze@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_Freeze(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79730U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x79890; ?GetCanonicalFormatEtc@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79890U)));
    return target(self, p0, p1);
}

// RVA 0x798C0; ?GetClassID@COleCache@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x798C0U)));
    return target(self, p0);
}

// RVA 0x79920; ?GetColorSet@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetColorSet(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79920U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x799D0; ?GetDataHere@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x799D0U)));
    return target(self, p0, p1);
}

// RVA 0x79B00; ?HandsOffStorage@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79B00U)));
    return target(self);
}

// RVA 0x79BC0; ?InitCache@COleCache@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_InitCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79BC0U)));
    return target(self, p0);
}

// RVA 0x79C34; ?Load@COleCache@@QEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Load_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79C34U)));
    return target(self, p0, p1);
}

// RVA 0x79CF0; ?LoadTOC@COleCache@@AEAAJPEAUIStream@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_LoadTOC(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79CF0U)));
    return target(self, p0, p1);
}

// RVA 0x79F30; ?OnClose@CAdviseSinkImpl@COleCache@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnClose_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79F30U)));
    target(self);
}

// RVA 0x79F30; ?OnSave@CAdviseSinkImpl@COleCache@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnSave_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79F30U)));
    target(self);
}

// RVA 0x79F30; ?OnViewChange@CAdviseSinkImpl@COleCache@@UEAAXKJ@Z; PDB internal.
inline void CAdviseSinkImpl_OnViewChange_2(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79F30U)));
    target(self, p0, p1);
}

// RVA 0x79F40; ?OnCrash@COleCache@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnCrash(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79F40U)));
    return target(self);
}

// RVA 0x7A030; ?OnDataChange@CAdviseSinkImpl@COleCache@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnDataChange_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A030U)));
    target(self, p0, p1);
}

// RVA 0x7A0D0; ?OnRename@CAdviseSinkImpl@COleCache@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnRename_2(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A0D0U)));
    target(self, p0);
}

// RVA 0x7A100; ?OnRun@COleCache@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnRun(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A100U)));
    return target(self, p0);
}

// RVA 0x7A1E0; ?OnStop@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnStop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A1E0U)));
    return target(self);
}

// RVA 0x7A2A0; ?QueryGetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A2A0U)));
    return target(self, p0);
}

// RVA 0x7A390; ?QueryInterface@CAdviseSinkImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdviseSinkImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A390U)));
    return target(self, p0, p1);
}

// RVA 0x7A440; ?QueryInterface@CCacheDataImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A440U)));
    return target(self, p0, p1);
}

// RVA 0x7A4B0; ?QueryInterface@CCacheViewImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A4B0U)));
    return target(self, p0, p1);
}

// RVA 0x7A520; ?Release@CAdviseSinkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A520U)));
    return target(self);
}

// RVA 0x7A560; ?Release@CCacheDataImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheDataImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A560U)));
    return target(self);
}

// RVA 0x7A5B0; ?SetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A5B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7A62C; ?ShiftToEnd@?$CArray@VCCacheNode@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__ShiftToEnd(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A62CU)));
    return target(self, p0);
}

// RVA 0x7A6D0; ?Uncache@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Uncache(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A6D0U)));
    return target(self, p0);
}

// RVA 0x7A750; ?Unfreeze@CCacheViewImpl@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_Unfreeze(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A750U)));
    return target(self, p0);
}

// RVA 0x7A870; ?UpdateCache@COleCache@@UEAAJPEAUIDataObject@@KPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_UpdateCache(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A870U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7AB08; ?CreateAndLoadPresObj@CCacheNode@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_CreateAndLoadPresObj(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AB08U)));
    return target(self, p0);
}

// RVA 0x7AD0C; ?DiscardPresentation@CCacheNode@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_DiscardPresentation(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AD0CU)));
    return target(self, p0);
}

// RVA 0x7AEC0; ?GetColorSet@CCacheNode@@QEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AEC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7AF48; ?GetDataHere@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AF48U)));
    return target(self, p0, p1);
}

// RVA 0x7AFBC; ?GetStm@CCacheNode@@QEAAPEAUIStream@@HK@Z; PDB internal.
[[nodiscard]] inline void* CCacheNode_GetStm(void* self, std::int32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AFBCU)));
    return target(self, p0, p1);
}

// RVA 0x7B0EC; ?Load@CCacheNode@@QEAAJPEAUIStream@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Load(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B0ECU)));
    return target(self, p0, p1, p2);
}

// RVA 0x7B2EC; ?LoadTOCEntry@CCacheNode@@QEAAJPEAUIStream@@AEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_LoadTOCEntry(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B2ECU)));
    return target(self, p0, p1);
}

// RVA 0x7B480; ?QueryFormatSupport@CCacheNode@@AEAAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_QueryFormatSupport(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B480U)));
    return target(self, p0);
}

// RVA 0x7B56C; ?SaveTOCEntry@CCacheNode@@QEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SaveTOCEntry(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B56CU)));
    return target(self, p0, p1);
}

// RVA 0x7B718; ?SetupAdviseConnection@CCacheNode@@QEAAJPEAUIDataObject@@PEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetupAdviseConnection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B718U)));
    return target(self, p0, p1);
}

// RVA 0x7B864; ?TearDownAdviseConnection@CCacheNode@@QEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_TearDownAdviseConnection(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B864U)));
    return target(self, p0);
}

// RVA 0x7B8C8; ?Unfreeze@CCacheNode@@QEAAJAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Unfreeze(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B8C8U)));
    return target(self, p0);
}

// RVA 0x7B994; ?Update@CCacheNode@@QEAAJPEAUIDataObject@@KAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Update(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B994U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7BAD8; ?wGetData@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetData(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BAD8U)));
    return target(p0, p1, p2);
}

// RVA 0x7C158; ??4CStatData@@QEAAAEBV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline const void* CStatData_operator(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C158U)));
    return target(self, p0);
}

// RVA 0x7C29C; ?AddItem@?$CArray@VCFormatEtc@@@@QEAAKAEBVCFormatEtc@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CFormatEtc__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C29CU)));
    return target(self, p0);
}

// RVA 0x7C554; ?AddItem@?$CArray@VCStatData@@@@QEAAKAEBVCStatData@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CStatData__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C554U)));
    return target(self, p0);
}

// RVA 0x7C7F0; ?AddRef@CEnumFormatEtc@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtc_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C7F0U)));
    return target(self);
}

// RVA 0x7C7F0; ?AddRef@CEnumStatData@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumStatData_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C7F0U)));
    return target(self);
}

// RVA 0x7C830; ?Clone@CEnumFormatEtc@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C830U)));
    return target(self, p0);
}

// RVA 0x7C8D0; ?Clone@CEnumStatData@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C8D0U)));
    return target(self, p0);
}

// RVA 0x7C968; ?CreateEnumFormatEtc@CEnumFormatEtc@@SAPEAUIEnumFORMATETC@@PEAV?$CArray@VCCacheNode@@@@@Z; PDB internal.
[[nodiscard]] inline void* CEnumFormatEtc_CreateEnumFormatEtc(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C968U)));
    return target(p0);
}

// RVA 0x7C9E4; ?CreateEnumStatData@CEnumStatData@@SAPEAUIEnumSTATDATA@@PEAV?$CArray@VCCacheNode@@@@@Z; PDB internal.
[[nodiscard]] inline void* CEnumStatData_CreateEnumStatData(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C9E4U)));
    return target(p0);
}

// RVA 0x7CA60; ?GetItem@?$CArray@VCFormatEtc@@@@QEAAPEAVCFormatEtc@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CFormatEtc__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CA60U)));
    return target(self, p0);
}

// RVA 0x7CA8C; ?GetItem@?$CArray@VCStatData@@@@QEAAPEAVCStatData@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CStatData__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CA8CU)));
    return target(self, p0);
}

// RVA 0x7CABC; ?GetNext@?$CArray@VCFormatEtc@@@@QEAAPEAVCFormatEtc@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CFormatEtc__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CABCU)));
    return target(self, p0);
}

// RVA 0x7CB3C; ?GetNext@?$CArray@VCStatData@@@@QEAAPEAVCStatData@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CStatData__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CB3CU)));
    return target(self, p0);
}

// RVA 0x7CBC0; ?Next@CEnumFormatEtc@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CBC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CCB0; ?Next@CEnumStatData@@UEAAJKPEAUtagSTATDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CCB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CDF0; ?QueryInterface@CEnumFormatEtc@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CDF0U)));
    return target(self, p0, p1);
}

// RVA 0x7CEA0; ?QueryInterface@CEnumStatData@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CEA0U)));
    return target(self, p0, p1);
}

// RVA 0x7CF44; ?Release@?$CArray@VCFormatEtc@@@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CFormatEtc__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CF44U)));
    return target(self);
}

// RVA 0x7CF90; ?Release@?$CArray@VCStatData@@@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CStatData__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CF90U)));
    return target(self);
}

// RVA 0x7CFE0; ?Release@CEnumFormatEtc@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtc_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CFE0U)));
    return target(self);
}

// RVA 0x7D020; ?Release@CEnumStatData@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumStatData_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D020U)));
    return target(self);
}

// RVA 0x7D060; ?Reset@CEnumFormatEtc@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D060U)));
    return target(self);
}

// RVA 0x7D060; ?Reset@CEnumStatData@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D060U)));
    return target(self);
}

// RVA 0x7D090; ?Skip@CEnumFormatEtc@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D090U)));
    return target(self, p0);
}

// RVA 0x7D110; ?Skip@CEnumStatData@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D110U)));
    return target(self, p0);
}

// RVA 0x7D1DC; ??$Initialize@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Initialize_struct_IDataObject(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D1DCU)));
    return target(self, p0);
}

// RVA 0x7D384; ??$Register@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IDataObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D384U)));
    return target(self, p0);
}

// RVA 0x7DAF8; ?CreateClipDataObjectFromPersistedData@@YAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateClipDataObjectFromPersistedData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DAF8U)));
    return target(p0, p1);
}

// RVA 0x7DB80; ?DisconnectObject@FtmBase@WRL@Microsoft@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DB80U)));
    return target(self, p0);
}

// RVA 0x7DBD0; ?EnumFormatEtc@CClipClientDataWrapper@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DBD0U)));
    return target(self, p0, p1);
}

// RVA 0x7DC78; ?FlushTextViaGetData@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushTextViaGetData(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DC78U)));
    target(p0, p1);
}

// RVA 0x7DD00; ?FlushViaGetData@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushViaGetData(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DD00U)));
    target(p0, p1);
}

// RVA 0x7DE24; ?FlushViaUser32Render@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushViaUser32Render(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DE24U)));
    target(p0, p1);
}

// RVA 0x7DF90; ?GetCanonicalFormatEtc@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DF90U)));
    return target(self, p0, p1);
}

// RVA 0x7E0B8; ?GetCopiedFormatEtcDataArraySize@@YAJPEAUFORMATETCDATAARRAY@@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCopiedFormatEtcDataArraySize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E0B8U)));
    return target(p0, p1);
}

// RVA 0x7E210; ?GetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E210U)));
    return target(self, p0, p1);
}

// RVA 0x7E450; ?GetDataFromStorage@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@PEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataFromStorage(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E450U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E63C; ?GetDataFromStream@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@PEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataFromStream(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E63CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E880; ?GetDataHere@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E880U)));
    return target(self, p0, p1);
}

// RVA 0x7EBA0; ?GetInnerDataObject@CClipClientDataWrapper@@UEAAJPEAPEAUIDataObject@@PEAPEAUIClipboardTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetInnerDataObject(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EBA0U)));
    return target(self, p0, p1);
}

// RVA 0x7ED80; ?GetMarshalSizeMax@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ED80U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7EE10; ?GetNative@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetNative(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EE10U)));
    return target(p0, p1);
}

// RVA 0x7F010; ?GetObjectLink@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetObjectLink(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F010U)));
    return target(p0, p1);
}

// RVA 0x7F3DC; ?GetOwnerLink@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOwnerLink(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F3DCU)));
    return target(p0, p1);
}

// RVA 0x7F6D0; ?GetUnmarshalClass@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAU4@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F6D0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7F760; ?GetValue@RegistryKey@@QEBAJPEBG0KPEAKPEAX1@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetValue(const void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F760U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7F808; ?HandleFromHandle@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleFromHandle(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F808U)));
    return target(p0, p1, p2);
}

// RVA 0x7F8E0; ?IsInitialized@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEBA_NXZ; PDB internal.
[[nodiscard]] inline bool GitPtrImpl_class_Windows__Internal__GitPtr__IsInitialized(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F8E0U)));
    return target(self);
}

// RVA 0x7F8F0; ?LoadPersistedDataObjectFromHGlobal@@YAJPEAXPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadPersistedDataObjectFromHGlobal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F8F0U)));
    return target(p0, p1);
}

// RVA 0x7FC50; ?MapCFToFormatetc@@YAJPEAUHWND__@@IPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapCFToFormatetc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FC50U)));
    return target(p0, p1, p2);
}

// RVA 0x7FCF0; ?MarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FCF0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7FD80; ?OleSetClipboardInternal@@YAJPEAUIDataObject@@0PEAPEAXPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleSetClipboardInternal(void* p0, void* p1, void* p2, const void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FD80U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7FE44; ?PersistDataObjectToHGlobal@@YAPEAXPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline void* global_PersistDataObjectToHGlobal(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FE44U)));
    return target(p0);
}

// RVA 0x7FF00; ?QueryGetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FF00U)));
    return target(self, p0);
}

// RVA 0x7FF50; ?QueryInterface@CClipClientDataWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FF50U)));
    return target(self, p0, p1);
}

// RVA 0x80110; ?Release@CClipClientDataWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipClientDataWrapper_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80110U)));
    return target(self);
}

// RVA 0x80170; ?ReleaseMarshalData@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80170U)));
    return target(self, p0);
}

// RVA 0x801C0; ?RenderCurrentFormat@@YAJPEAUHWND__@@IPEAUtagSTGMEDIUM@@PEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderCurrentFormat(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x801C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x80270; ?RenderFormat@@YAJPEAUHWND__@@IPEAUIDataObject@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderFormat(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80270U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x80670; ?SetClipboardDataObject@@YAJPEAUHWND__@@PEAUIDataObject@@1PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardDataObject(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80670U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8081C; ?SetClipboardFormats@@YAJPEAUHWND__@@PEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardFormats(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8081CU)));
    return target(p0, p1);
}

// RVA 0x80EE0; ?SetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80EE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x81288; ?StaticOpen@RegistryKey@@CAJPEAUHKEY__@@PEBGKPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_StaticOpen(void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81288U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x813C0; ?UnmarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x813C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x81DEC; ??$?0$0CO@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0CO@G@Z; PDB internal.
inline void HStringReference_ctor_46(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81DECU)));
    target(self, p0);
}

// RVA 0x81E74; ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z; PDB internal.
inline void AutoValue_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__0a878847daa05db0(void* self, const void* p0, void* p1) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81E74U)));
    target(self, p0, p1);
}

// RVA 0x81F08; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_1__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_8c28bfb1883e6e53(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81F08U)));
    return target(p0, p1, p2);
}

// RVA 0x81FD0; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_1__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_4929f5f143ba37ad(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81FD0U)));
    return target(p0, p1, p2);
}

// RVA 0x82084; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_1__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_da02556be1b7cd80(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82084U)));
    return target(p0, p1, p2);
}

// RVA 0x82138; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_e1bd3a44441c48db(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82138U)));
    return target(p0, p1, p2);
}

// RVA 0x82218; ??$Do@V<lambda_64b3c133b1496a83a5ca03d0e407f8a6>@@V<lambda_ab6b6e5ae267ceb76e0259969d86d157>@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV<lambda_64b3c133b1496a83a5ca03d0e407f8a6>@@AEBV<lambda_ab6b6e5ae267ceb76e0259969d86d157>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t InvalidationChecker_class_Windows__Foundation__Collections__Internal__Vector_st_1422698719d06a09(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82218U)));
    return target(self, p0, p1, p2);
}

// RVA 0x822C8; ??$Initialize@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Initialize_struct_IDataObject_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x822C8U)));
    return target(self, p0);
}

// RVA 0x82484; ??$Make@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@5678@@Z; PDB internal.
[[nodiscard]] inline void* Details_Make_class_Windows__Foundation__Collections__Internal__Vector_struct_HS_8c6baff7b6ed76e3(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82484U)));
    return target(self, p0, p1);
}

// RVA 0x82620; ??$Register@UIClipboardBrokerInternal@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIClipboardBrokerInternal@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IClipboardBrokerInternal(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82620U)));
    return target(self, p0);
}

// RVA 0x82688; ??$Register@UIDropTarget@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIDropTarget@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IDropTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82688U)));
    return target(self, p0);
}

// RVA 0x82988; ??$_Cleanup@I@Detail@Collections@Foundation@Windows@@YAXPEAPEAUHSTRING__@@I@Z; PDB internal.
inline void Detail__Cleanup_unsigned_int(void* self, void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82988U)));
    target(self, p0, p1);
}

// RVA 0x829C4; ??$_DoWithInvalidationCheck@V<lambda_1cb8cfc46162e77e322fb538c626e947>@@V<lambda_d60cbe68a99142d6bfb2c59745ec8ebf>@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_1cb8cfc46162e77e322fb538c626e947>@@AEBV<lambda_d60cbe68a99142d6bfb2c59745ec8ebf>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_f50d3775ff041df3(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x829C4U)));
    return target(self, p0, p1);
}

// RVA 0x82A60; ??$_DoWithInvalidationCheck@V<lambda_1e27ae15a4d5e4e1b5064bee53045000>@@V<lambda_7f7ac9e8e5fe168aaab43b01ddc93d8e>@@@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_1e27ae15a4d5e4e1b5064bee53045000>@@AEBV<lambda_7f7ac9e8e5fe168aaab43b01ddc93d8e>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__6b046c97d80390f1(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82A60U)));
    return target(self, p0, p1);
}

// RVA 0x82AFC; ??$_DoWithInvalidationCheck@V<lambda_adcf77fed4cd5e091de54a2e7f51401d>@@V<lambda_cb8e9f4175a9d0c4f021efeed632ee7d>@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_adcf77fed4cd5e091de54a2e7f51401d>@@AEBV<lambda_cb8e9f4175a9d0c4f021efeed632ee7d>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_529c1773d52bd326(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82AFCU)));
    return target(self, p0, p1);
}

// RVA 0x82B98; ??$_IteratorGetMany@U?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUHSTRING__@@$00@123@IPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__IteratorGetMany_struct_Windows__Foundation__Collections__IIterator_impl_5027a027c26727c7(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82B98U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x82C78; ??$_VectorGetMany@U?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUHSTRING__@@$00@123@IIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__VectorGetMany_struct_Windows__Foundation__Collections__IVectorView_impl_aa12f3211315c774(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82C78U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x82C78; ??$_VectorGetMany@U?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUHSTRING__@@$00@123@IIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__VectorGetMany_struct_Windows__Foundation__Collections__IVector_impl_str_9e5d573d7d0a5e83(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82C78U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x82D74; ??$_VectorReplaceAll@U?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUHSTRING__@@$00@123@IPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__VectorReplaceAll_struct_Windows__Foundation__Collections__IVector_impl__6acdd344e2363205(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82D74U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83DC0; ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_37ab3d030ea85031(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83DC0U)));
    return target(self);
}

// RVA 0x83DC0; ?AddRef@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__0dd4d02c84aaac32(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83DC0U)));
    return target(self);
}

// RVA 0x83DF0; ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_c8cd52fb48a9fb4b(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83DF0U)));
    return target(self);
}

// RVA 0x83DF0; ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_94168d8325cee5f6(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83DF0U)));
    return target(self);
}

// RVA 0x83DF0; ?AddRef@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_16b33102cd7d2853(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83DF0U)));
    return target(self);
}

// RVA 0x83DF0; ?AddRef@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_a2322e945eb51a4b(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83DF0U)));
    return target(self);
}

// RVA 0x83E20; ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_57336300473fbb1f(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E20U)));
    return target(self, p0);
}

// RVA 0x83E34; ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___struct_Microsoft__affaace895e1be66(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E34U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83E94; ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_CanCastTo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E94U)));
    return target(self, p0, p1);
}

// RVA 0x83EF0; ?CleanupClipboardThreadpoolWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z; PDB internal.
inline void global_CleanupClipboardThreadpoolWorker(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83EF0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x83F90; ?Clear@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_cdcc2e0c1af28a48(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83F90U)));
    return target(self);
}

// RVA 0x84070; ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* Details_CreateWeakReference(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84070U)));
    return target(self, p0);
}

// RVA 0x840D0; ?Destroy@StringLifetimeTraits@XWinRT@@SAXPEAPEAUHSTRING__@@@Z; PDB internal.
inline void StringLifetimeTraits_Destroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x840D0U)));
    target(p0);
}

// RVA 0x84100; ?DragDropBroker_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DragDropBroker_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84100U)));
    return target(p0, p1, p2);
}

// RVA 0x84188; ?EnsureCallerIsWindowOwner@CDragDropBroker@@AEAAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_EnsureCallerIsWindowOwner(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84188U)));
    return target(self, p0);
}

// RVA 0x84230; ?First@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUHSTRING__@@@345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_4b89ddba97331bfb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84230U)));
    return target(self, p0);
}

// RVA 0x84280; ?First@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUHSTRING__@@@345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_1522122d0c631cf3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84280U)));
    return target(self, p0);
}

// RVA 0x84310; ?FlushClipboard@CClipboardBroker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_FlushClipboard(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84310U)));
    return target(self);
}

// RVA 0x843F0; ?FlushClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_FlushClipboard(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x843F0U)));
    return target(self);
}

// RVA 0x84430; ?GetAt@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_14bd3f1b8d245ef4(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84430U)));
    return target(self, p0, p1);
}

// RVA 0x84480; ?GetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_ce536cc75a637bdc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84480U)));
    return target(self, p0, p1);
}

// RVA 0x84530; ?GetClipboard@CClipboardBroker@@UEAAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetClipboard(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84530U)));
    return target(self, p0, p1);
}

// RVA 0x84640; ?GetClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetClipboard(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84640U)));
    return target(self, p0, p1);
}

// RVA 0x846A0; ?GetClipboardEnterpriseId@CClipboardBroker@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetClipboardEnterpriseId(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x846A0U)));
    return target(self, p0);
}

// RVA 0x847B0; ?GetClipboardEnterpriseId@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetClipboardEnterpriseId(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x847B0U)));
    return target(self, p0);
}

// RVA 0x847F8; ?GetDragDropHostCLSID@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDragDropHostCLSID(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x847F8U)));
    return target(p0);
}

// RVA 0x84900; ?GetExternalReference@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetExternalReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84900U)));
    return target(self, p0);
}

// RVA 0x84940; ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d0887b8b3db56f24(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84940U)));
    return target(self, p0, p1);
}

// RVA 0x84940; ?GetIids@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__078ffebe169484b5(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84940U)));
    return target(self, p0, p1);
}

// RVA 0x849B0; ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_104ea43693477f61(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x849B0U)));
    return target(self, p0, p1);
}

// RVA 0x849B0; ?GetIids@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_05e7fb97ebaed17a(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x849B0U)));
    return target(self, p0, p1);
}

// RVA 0x84A30; ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_996398fc607a53c2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84A30U)));
    return target(self, p0, p1);
}

// RVA 0x84A30; ?GetIids@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_0ae3be1cd56000c2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84A30U)));
    return target(self, p0, p1);
}

// RVA 0x84AB0; ?GetMany@?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t IIterator_impl_struct_HSTRING_____1__GetMany(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84AB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84AC0; ?GetMany@?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t IVectorView_impl_struct_HSTRING_____1__GetMany(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84AC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x84AC0; ?GetMany@?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t IVector_impl_struct_HSTRING_____1__GetMany(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84AC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x84AD0; ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__ed7798dcd43107f5(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84AD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84BC0; ?GetMany@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_eae97db6a888b0d6(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84BC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x84CC0; ?GetMany@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_fb15a03f8ffbdb6e(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84CC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x851E0; ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d63cde51afa12510(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x851E0U)));
    return target(self, p0);
}

// RVA 0x851E0; ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_0fc7f528074e4782(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x851E0U)));
    return target(self, p0);
}

// RVA 0x851E0; ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_9c16602e820ea58d(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x851E0U)));
    return target(self, p0);
}

// RVA 0x85210; ?GetRuntimeClassName@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__e33848bee04b5971(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85210U)));
    return target(self, p0);
}

// RVA 0x85230; ?GetRuntimeClassName@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_2db69f2273c44afa(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85230U)));
    return target(self, p0);
}

// RVA 0x85250; ?GetRuntimeClassName@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_b8caa9ce4df2e482(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85250U)));
    return target(self, p0);
}

// RVA 0x85270; ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_780b780dad294533(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85270U)));
    return target(self, p0);
}

// RVA 0x85270; ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_dced2066f3725819(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85270U)));
    return target(self, p0);
}

// RVA 0x85270; ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_969c4ae24abf8b5a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85270U)));
    return target(self, p0);
}

// RVA 0x852A0; ?GetView@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_e2e7029a26688d7c(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x852A0U)));
    return target(self, p0);
}

// RVA 0x85380; ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d6b3966e748432d0(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85380U)));
    return target(self, p0);
}

// RVA 0x85450; ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_05abf88738afd87a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85450U)));
    return target(self, p0);
}

// RVA 0x85450; ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_217572eed8b3c9f3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85450U)));
    return target(self, p0);
}

// RVA 0x85520; ?IndexOf@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_e5187cebe6f312c8(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85520U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85590; ?IndexOf@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_ebba6f081b7e3690(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85590U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85704; ?IndexOfInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_56fa2209fa522371(void* self, void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85704U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x857A0; ?Initialize@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__ada6d2d60ad2a4cc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x857A0U)));
    return target(self);
}

// RVA 0x857F0; ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_44372ac95d239fab(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x857F0U)));
    return target(self, p0, p1);
}

// RVA 0x85800; ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_87ec915cecfa2b5a(void* self, std::uint32_t p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85800U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85998; ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_Windows__Foundation__Collections__Internal__AgileVector_struct_HST_cca8df9621f368b5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85998U)));
    return target(self);
}

// RVA 0x859BC; ?InternalRelease@?$ComPtr@V?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_Windows__Foundation__Collections__Internal__SimpleVectorIterator_s_836595c09c474403(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x859BCU)));
    return target(self);
}

// RVA 0x859E0; ?InternalRelease@?$ComPtr@V?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_Windows__Foundation__Collections__Internal__SimpleVectorView_struc_2d2fa071b7df0754(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x859E0U)));
    return target(self);
}

// RVA 0x85A10; ?IsDataPackageLocked@CClipboardBroker@@UEAAJAEBU_GUID@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_IsDataPackageLocked(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85A10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85A40; ?IsDataPackageLocked@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJAEBU_GUID@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_IsDataPackageLocked(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85A40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85ADC; ?IsPackageLockedForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t EdpDataPackageProtectMap_IsPackageLockedForProcess(void* self, std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85ADCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x85C10; ?LockDataPackage@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_LockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85C10U)));
    return target(self, p0, p1);
}

// RVA 0x85CA0; ?LockDataPackage@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_LockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85CA0U)));
    return target(self, p0, p1);
}

// RVA 0x85D38; ?LockPackageForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EdpDataPackageProtectMap_LockPackageForProcess(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85D38U)));
    return target(self, p0, p1);
}

// RVA 0x85E6C; ?Make@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@SAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@2345@PEAPEAV12345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__3d842f9abaaa706c(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85E6CU)));
    return target(p0, p1);
}

// RVA 0x85F08; ?MoniterBrokeredClipboardOwner@@YAXK@Z; PDB internal.
inline void global_MoniterBrokeredClipboardOwner(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85F08U)));
    target(p0);
}

// RVA 0x86000; ?MoveNext@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__9c492073cb546fea(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86000U)));
    return target(self, p0);
}

// RVA 0x860B0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_f8b54142e7d7afb8(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x860B0U)));
    return target(self, p0, p1);
}

// RVA 0x860B0; ?QueryInterface@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_d674eaf5e73caeb8(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x860B0U)));
    return target(self, p0, p1);
}

// RVA 0x860C0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_11c00f221351a88a(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x860C0U)));
    return target(self, p0, p1);
}

// RVA 0x86140; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_a8e5b9dec3925b1b(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86140U)));
    return target(self, p0, p1);
}

// RVA 0x86150; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_580913ed044cace3(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86150U)));
    return target(self, p0, p1);
}

// RVA 0x861D0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_57f7de50b0c5732a(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x861D0U)));
    return target(self, p0, p1);
}

// RVA 0x861D0; ?QueryInterface@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__42467aea5863d5d1(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x861D0U)));
    return target(self, p0, p1);
}

// RVA 0x861E0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d62d6440c47a6cfd(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x861E0U)));
    return target(self, p0, p1);
}

// RVA 0x861E0; ?QueryInterface@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_15130df002b01830(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x861E0U)));
    return target(self, p0, p1);
}

// RVA 0x86240; ?RegisterDropTarget@CDragDropBroker@@UEAAJPEAUHWND__@@PEAUIDropTarget@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_RegisterDropTarget(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86240U)));
    return target(self, p0, p1, p2);
}

// RVA 0x862E0; ?Release@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_5db1f951fde92706(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x862E0U)));
    return target(self);
}

// RVA 0x86370; ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_10556ad55405e8ac(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86370U)));
    return target(self);
}

// RVA 0x86410; ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_f911eb01558fe8ab(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86410U)));
    return target(self);
}

// RVA 0x864A0; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_8a6ad03117dfcf26(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x864A0U)));
    return target(self);
}

// RVA 0x864A0; ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_107844a32b8eb999(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x864A0U)));
    return target(self);
}

// RVA 0x86520; ?Release@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_509ede644b731081(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86520U)));
    return target(self);
}

// RVA 0x865A0; ?Release@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__a68db433807f0c6f(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x865A0U)));
    return target(self);
}

// RVA 0x865B0; ?Release@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_8d89093eef25c7f4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x865B0U)));
    return target(self);
}

// RVA 0x865C0; ?Release@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_81d58ff5c8eb95ac(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x865C0U)));
    return target(self);
}

// RVA 0x865D0; ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_30886ad4c20cb7ce(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x865D0U)));
    return target(self, p0);
}

// RVA 0x865E0; ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_1db079fe078bab4b(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x865E0U)));
    return target(self);
}

// RVA 0x865F0; ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_e5a40f79ae648743(void* self, std::uint32_t p0, bool p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x865F0U)));
    return target(self, p0, p1);
}

// RVA 0x86760; ?ReplaceAll@?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t IVector_impl_struct_HSTRING_____1__ReplaceAll(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86760U)));
    return target(self, p0, p1);
}

// RVA 0x86770; ?ReplaceAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_35eceb4c11cc1388(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86770U)));
    return target(self, p0, p1);
}

// RVA 0x86970; ?RequestAccessToReadContent@CClipboardBroker@@UEAAJHKKPEBG0000PEAUHWND__@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_RequestAccessToReadContent(void* self, std::int32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, const void* p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, const void*, const void*, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86970U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x86D90; ?RequestAccessToReadContent@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJHKKPEBG0000PEAUHWND__@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_RequestAccessToReadContent(void* self, std::int32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, const void* p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, const void*, const void*, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86D90U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x86E90; ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_f5600e6475ad0164(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86E90U)));
    return target(self, p0);
}

// RVA 0x86F00; ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t WeakReferenceImpl_Resolve(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86F00U)));
    return target(self, p0, p1);
}

// RVA 0x86FC0; ?SetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_282ef46eeece7570(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86FC0U)));
    return target(self, p0, p1);
}

// RVA 0x87110; ?SetClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_SetClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87110U)));
    return target(self, p0);
}

// RVA 0x87380; ?SetClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_SetClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87380U)));
    return target(self, p0);
}

// RVA 0x873D0; ?SetClipboardEnterpriseId@CClipboardBroker@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_SetClipboardEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x873D0U)));
    return target(self, p0);
}

// RVA 0x874F0; ?SetClipboardEnterpriseId@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_SetClipboardEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x874F0U)));
    return target(self, p0);
}

// RVA 0x87540; ?UnlockDataPackage@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_UnlockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87540U)));
    return target(self, p0, p1);
}

// RVA 0x875D0; ?UnlockDataPackage@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_UnlockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x875D0U)));
    return target(self, p0, p1);
}

// RVA 0x87668; ?UnlockPackageForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EdpDataPackageProtectMap_UnlockPackageForProcess(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87668U)));
    return target(self, p0, p1);
}

// RVA 0x877B0; ?UnregisterDropTarget@CDragDropBroker@@UEAAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_UnregisterDropTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x877B0U)));
    return target(self, p0);
}

// RVA 0x877E0; ?ValidateAndAcquireACImpersonationSource@CClipboardBroker@@EEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_ValidateAndAcquireACImpersonationSource(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x877E0U)));
    return target(self, p0, p1);
}

// RVA 0x878A0; ?ValidateAndAcquireACImpersonationSource@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_ValidateAndAcquireACImpersonationSource(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x878A0U)));
    return target(self, p0, p1);
}

// RVA 0x87900; ?ValidateAndAcquireACImpersonationSourceInternal@CClipboardBrokerMTAHelper@CClipboardBroker@@EEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerMTAHelper_ValidateAndAcquireACImpersonationSourceInternal(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87900U)));
    return target(self, p0, p1);
}

// RVA 0x87ABC; ?_EraseAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
inline void Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_083ae97594a61c41(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87ABCU)));
    target(self, p0, p1);
}

// RVA 0x87AF4; ?_Free@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUHSTRING__@@I@Z; PDB internal.
inline void Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_02a3239b86ca6086(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87AF4U)));
    target(p0, p1);
}

// RVA 0x87B50; ?get_Current@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__e68ac57701aa09f8(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87B50U)));
    return target(self, p0);
}

// RVA 0x87B90; ?get_HasCurrent@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__d9915ecc2532357a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87B90U)));
    return target(self, p0);
}

// RVA 0x87C00; ?get_Size@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_7414a8e1b1215dfb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87C00U)));
    return target(self, p0);
}

// RVA 0x87CA0; ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_428fa9033369da23(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87CA0U)));
    return target(self, p0);
}

// RVA 0x8811C; ?CaptureCallerToken@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CaptureCallerToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8811CU)));
    return target(p0);
}

// RVA 0x88178; ?CheckCallerIntegrityLevelIsAtLeast@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckCallerIntegrityLevelIsAtLeast(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88178U)));
    return target(p0);
}

// RVA 0x881D4; ?GetClipboardOwnerWindowProperty@@YAJPEAUHWND__@@PEAPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClipboardOwnerWindowProperty(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x881D4U)));
    return target(p0, p1, p2);
}

// RVA 0x8829C; ?GetPackageClipboardOwnerInternal@@YAJPEAUHWND__@@PEAPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageClipboardOwnerInternal(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8829CU)));
    return target(p0, p1, p2);
}

// RVA 0x88440; ?GetThreadIntegrityLevel@@YAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetThreadIntegrityLevel(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88440U)));
    return target(p0);
}

// RVA 0x88554; ?GetTokenFromHwnd@@YAJPEAUHWND__@@PEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTokenFromHwnd(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88554U)));
    return target(p0, p1, p2);
}

// RVA 0x88618; ?OleCheckCallerForClipboardAccess@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleCheckCallerForClipboardAccess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88618U)));
    return target(p0);
}

// RVA 0x886F0; ?ScheduleClipboardWorkWithPLM@@YAJKPEAPEAUIOSTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScheduleClipboardWorkWithPLM(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x886F0U)));
    return target(p0, p1);
}

// RVA 0x887C8; ?SetClipboardOwnerWindowProperty@@YAJPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardOwnerWindowProperty(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x887C8U)));
    return target(p0, p1, p2);
}

// RVA 0x888F8; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_a21fb9ddfa051616(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x888F8U)));
    return target(p0, p1, p2);
}

// RVA 0x8B1C8; ?Attach@?$ComPtr@UIStorage@@@WRL@Microsoft@@QEAAXPEAUIStorage@@@Z; PDB internal.
inline void ComPtr_struct_IStorage__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B1C8U)));
    target(self, p0);
}

// RVA 0x8B1C8; ?Attach@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void ComPtr_struct_IStream__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B1C8U)));
    target(self, p0);
}

// RVA 0x8B220; ?Attach@?$ComPtr@VClipboardDataObjectTask@@@WRL@Microsoft@@QEAAXPEAVClipboardDataObjectTask@@@Z; PDB internal.
inline void ComPtr_class_ClipboardDataObjectTask__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B220U)));
    target(self, p0);
}

// RVA 0x8B260; ?Clone@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B260U)));
    return target(self, p0);
}

// RVA 0x8B330; ?Clone@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B330U)));
    return target(self, p0);
}

// RVA 0x8B400; ?Clone@CLimitedWritableStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B400U)));
    return target(self, p0);
}

// RVA 0x8B4D0; ?Clone@CReadOnlyStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B4D0U)));
    return target(self, p0);
}

// RVA 0x8B5A0; ?Commit@CLimitedWritableStorage@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B5A0U)));
    return target(self, p0);
}

// RVA 0x8B600; ?Commit@CLimitedWritableStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B600U)));
    return target(self, p0);
}

// RVA 0x8B660; ?CopyTo@CLimitedWritableStorage@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CopyTo(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B660U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8B660; ?CopyTo@CReadOnlyStorage@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CopyTo(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B660U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8B96C; ?Create@CBrokeredClipDataObject@@SAJPEAUIDataObject@@K_NPEAPEAXPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_Create(void* p0, std::uint32_t p1, bool p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, bool, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B96CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8BA80; ?CreateStorage@CLimitedWritableStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CreateStorage(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA80U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8BB90; ?CreateStorage@CReadOnlyStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CreateStorage(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BB90U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8BB90; ?CreateStream@CReadOnlyStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CreateStream(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BB90U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8BBC0; ?CreateStream@CLimitedWritableStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CreateStream(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBC0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8BCD0; ?DAdvise@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BCD0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8BCD0; ?DUnadvise@CBrokeredClipDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BCD0U)));
    return target(self, p0);
}

// RVA 0x8BCD0; ?EnumDAdvise@CBrokeredClipDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BCD0U)));
    return target(self, p0);
}

// RVA 0x8BD00; ?DestroyElement@CLimitedWritableStorage@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_DestroyElement(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BD00U)));
    return target(self, p0);
}

// RVA 0x8BE10; ?EnumElements@CLimitedWritableStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_EnumElements(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BE10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8BE10; ?EnumElements@CReadOnlyStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_EnumElements(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BE10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8BF10; ?EnumFormatEtc@CBrokeredClipDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BF10U)));
    return target(self, p0, p1);
}

// RVA 0x8C030; ?EnumFormatEtc@CFormatOnlyDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C030U)));
    return target(self, p0, p1);
}

// RVA 0x8C0F0; ?GetCanonicalFormatEtc@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C0F0U)));
    return target(self, p0, p1);
}

// RVA 0x8C1B0; ?GetCanonicalFormatEtc@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C1B0U)));
    return target(self, p0, p1);
}

// RVA 0x8C210; ?GetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C210U)));
    return target(self, p0, p1);
}

// RVA 0x8C4A0; ?GetDataHere@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C4A0U)));
    return target(self, p0, p1);
}

// RVA 0x8C670; ?InvokeAsClipboard@CBrokeredClipDataObject@@UEAAJPEAUIRunAsClipboard@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_InvokeAsClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C670U)));
    return target(self, p0);
}

// RVA 0x8C7C4; ?LinkCall@ClipboardDataObjectTask@@AEAA_NPEAVCancellableCall@@@Z; PDB internal.
[[nodiscard]] inline bool ClipboardDataObjectTask_LinkCall(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C7C4U)));
    return target(self, p0);
}

// RVA 0x8C8B0; ?MTACallCancellationWorker@ClipboardDataObjectTask@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void ClipboardDataObjectTask_MTACallCancellationWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C8B0U)));
    target(p0, p1, p2);
}

// RVA 0x8C930; ?MTATaskCleanupWorker@ClipboardDataObjectTask@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void ClipboardDataObjectTask_MTATaskCleanupWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C930U)));
    target(p0, p1, p2);
}

// RVA 0x8C9A0; ?MoveElementTo@CLimitedWritableStorage@@UEAAJPEBGPEAUIStorage@@0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_MoveElementTo(void* self, const void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C9A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8CAB0; ?Next@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CAB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CAB0; ?Next@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJKPEAUtagSTATSTG@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CAB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CB30; ?OpenStorage@CLimitedWritableStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_OpenStorage(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CB30U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8CC50; ?OpenStorage@CReadOnlyStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_OpenStorage(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CC50U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8CD70; ?OpenStream@CLimitedWritableStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_OpenStream(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD70U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8CE80; ?OpenStream@CReadOnlyStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_OpenStream(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CE80U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8CF90; ?QueryGetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CF90U)));
    return target(self, p0);
}

// RVA 0x8D040; ?QueryGetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D040U)));
    return target(self, p0);
}

// RVA 0x8D090; ?QueryInterface@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D090U)));
    return target(self, p0, p1);
}

// RVA 0x8D130; ?QueryInterface@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D130U)));
    return target(self, p0, p1);
}

// RVA 0x8D1D0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_9aaf49118653ac5c(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D1D0U)));
    return target(self, p0, p1);
}

// RVA 0x8D1E0; ?QueryInterface@CBrokeredClipDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D1E0U)));
    return target(self, p0, p1);
}

// RVA 0x8D2C0; ?QueryInterface@CLimitedStreamBase@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D2C0U)));
    return target(self, p0, p1);
}

// RVA 0x8D360; ?QueryInterface@CReadOnlyStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D360U)));
    return target(self, p0, p1);
}

// RVA 0x8D3E0; ?QueryInterface@CUnkownOnlyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnkownOnlyWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D3E0U)));
    return target(self, p0, p1);
}

// RVA 0x8D440; ?Read@CLimitedStreamBase@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D440U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D4B4; ?RegisterClipboardFormatIfNeeded@@YAJPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterClipboardFormatIfNeeded(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D4B4U)));
    return target(p0, p1);
}

// RVA 0x8D500; ?Release@?$CWrapperBase@UIEnumFORMATETC@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumFORMATETC__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D500U)));
    return target(self);
}

// RVA 0x8D500; ?Release@?$CWrapperBase@UIEnumSTATSTG@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumSTATSTG__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D500U)));
    return target(self);
}

// RVA 0x8D560; ?Release@?$CWrapperBase@UIStorage@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStorage__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D560U)));
    return target(self);
}

// RVA 0x8D5C0; ?Release@?$CWrapperBase@UIStream@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStream__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D5C0U)));
    return target(self);
}

// RVA 0x8D620; ?Release@?$CWrapperBase@UIUnknown@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IUnknown__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D620U)));
    return target(self);
}

// RVA 0x8D680; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_e8f7fde2ec97d3b0(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D680U)));
    return target(self);
}

// RVA 0x8D700; ?Release@CBrokeredClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBrokeredClipDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D700U)));
    return target(self);
}

// RVA 0x8D740; ?RenameElement@CLimitedWritableStorage@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_RenameElement(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D740U)));
    return target(self, p0, p1);
}

// RVA 0x8D7B0; ?Reset@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D7B0U)));
    return target(self);
}

// RVA 0x8D7B0; ?Reset@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D7B0U)));
    return target(self);
}

// RVA 0x8D7F0; ?Revert@CLimitedWritableStorage@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D7F0U)));
    return target(self);
}

// RVA 0x8D830; ?Revert@CLimitedWritableStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D830U)));
    return target(self);
}

// RVA 0x8D870; ?Commit@CReadOnlyStorage@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D870U)));
    return target(self, p0);
}

// RVA 0x8D870; ?DestroyElement@CReadOnlyStorage@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_DestroyElement(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D870U)));
    return target(self, p0);
}

// RVA 0x8D870; ?MoveElementTo@CReadOnlyStorage@@UEAAJPEBGPEAUIStorage@@0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_MoveElementTo(void* self, const void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D870U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8D870; ?RenameElement@CReadOnlyStorage@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_RenameElement(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D870U)));
    return target(self, p0, p1);
}

// RVA 0x8D870; ?Revert@CReadOnlyStorage@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D870U)));
    return target(self);
}

// RVA 0x8D870; ?SetClass@CReadOnlyStorage@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetClass(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D870U)));
    return target(self, p0);
}

// RVA 0x8D870; ?SetElementTimes@CReadOnlyStorage@@UEAAJPEBGPEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetElementTimes(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D870U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8D870; ?SetStateBits@CReadOnlyStorage@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetStateBits(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D870U)));
    return target(self, p0, p1);
}

// RVA 0x8D8A0; ?RunToTimeLimit@ClipboardDataObjectTask@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardDataObjectTask_RunToTimeLimit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D8A0U)));
    return target(self);
}

// RVA 0x8D8B8; ?RuntimeClassInitialize@ClipboardDataObjectTask@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardDataObjectTask_RuntimeClassInitialize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D8B8U)));
    return target(self, p0);
}

// RVA 0x8D9E0; ?SetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D9E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8DBC0; ?SetElementTimes@CLimitedWritableStorage@@UEAAJPEBGPEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetElementTimes(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DBC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8DCC0; ?SetStateBits@CLimitedWritableStorage@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetStateBits(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DCC0U)));
    return target(self, p0, p1);
}

// RVA 0x8DD30; ?Skip@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DD30U)));
    return target(self, p0);
}

// RVA 0x8DD30; ?Skip@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DD30U)));
    return target(self, p0);
}

// RVA 0x8DD90; ?Stat@CLimitedStreamBase@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DD90U)));
    return target(self, p0, p1);
}

// RVA 0x8DE00; ?Stat@CLimitedWritableStorage@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE00U)));
    return target(self, p0, p1);
}

// RVA 0x8DE00; ?Stat@CReadOnlyStorage@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE00U)));
    return target(self, p0, p1);
}

// RVA 0x8DE6C; ?UnlinkCall@ClipboardDataObjectTask@@AEAAXPEAVCancellableCall@@@Z; PDB internal.
inline void ClipboardDataObjectTask_UnlinkCall(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE6CU)));
    target(self, p0);
}

// RVA 0x8DF70; ?Write@CLimitedWritableStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DF70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8E044; ??$MakeAndInitialize@VClipboardDataObjectTask@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVClipboardDataObjectTask@@AEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_ClipboardDataObjectTask__class_ClipboardDataObj_91f74cfce57bc9b4(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E044U)));
    return target(self, p0, p1);
}

// RVA 0x8E044; ??$MakeAndInitialize@VClipboardDataObjectTask@@V1@K@Details@WRL@Microsoft@@YAJPEAPEAVClipboardDataObjectTask@@$$QEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_ClipboardDataObjectTask__class_ClipboardDataObj_91f74cfce57bc9b4_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E044U)));
    return target(self, p0, p1);
}

// RVA 0x8E3A0; ?Clone@CEnumFormatEtcDataArray@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E3A0U)));
    return target(self, p0);
}

// RVA 0x8E450; ?DAdvise@CClipDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E450U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8E450; ?DUnadvise@CClipDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E450U)));
    return target(self, p0);
}

// RVA 0x8E450; ?EnumDAdvise@CClipDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E450U)));
    return target(self, p0);
}

// RVA 0x8E478; ?DibToPres@@YAJPEAXPEAVCPres@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DibToPres(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E478U)));
    return target(p0, p1);
}

// RVA 0x8E510; ?EnumFormatEtc@CClipDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E510U)));
    return target(self, p0, p1);
}

// RVA 0x8E5DC; ?GetAndTranslateOle1@CClipDataObject@@AEAAJIPEAPEAG00PEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetAndTranslateOle1(void* self, std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E5DCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8E7B0; ?GetCanonicalFormatEtc@CClipDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E7B0U)));
    return target(self, p0, p1);
}

// RVA 0x8E820; ?GetDataHere@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E820U)));
    return target(self, p0, p1);
}

// RVA 0x8E834; ?GetDataHereImpl@CClipDataObject@@IEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetDataHereImpl(void* self, void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E834U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8EA40; ?GetEmbedSourceFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetEmbedSourceFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EA40U)));
    return target(self, p0);
}

// RVA 0x8EDA8; ?GetEmbeddedObjectFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetEmbeddedObjectFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EDA8U)));
    return target(self, p0);
}

// RVA 0x8F180; ?GetInnerDataObject@CClipDataObject@@UEAAJPEAPEAUIDataObject@@PEAPEAUIClipboardTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetInnerDataObject(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F180U)));
    return target(self, p0, p1);
}

// RVA 0x8F20C; ?GetLinkSourceFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetLinkSourceFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F20CU)));
    return target(self, p0);
}

// RVA 0x8F540; ?GetObjectDescriptorFromOle1@CClipDataObject@@AEAAJIPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetObjectDescriptorFromOle1(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F540U)));
    return target(self, p0, p1);
}

// RVA 0x8F7B4; ?GetOle2FromOle1@CClipDataObject@@AEAAJIPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetOle2FromOle1(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F7B4U)));
    return target(self, p0, p1);
}

// RVA 0x8F898; ?IsOwnerLinkStdOleLink@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOwnerLinkStdOleLink() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F898U)));
    return target();
}

// RVA 0x8F90C; ?MediumContainsObject@@YAHPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MediumContainsObject(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F90CU)));
    return target(p0);
}

// RVA 0x8F930; ?MfToPres@@YAJPEAXPEAVCPres@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MfToPres(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F930U)));
    return target(p0, p1);
}

// RVA 0x8FA5C; ?NativeToStorage@@YAJPEAUIStorage@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NativeToStorage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FA5CU)));
    return target(p0, p1);
}

// RVA 0x8FBA0; ?Next@CEnumFormatEtcDataArray@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FBA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FD3C; ?OleIsClipboardFormatAvailable@CClipDataObject@@AEAAHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_OleIsClipboardFormatAvailable(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FD3CU)));
    return target(self, p0);
}

// RVA 0x8FD70; ?QueryGetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FD70U)));
    return target(self, p0);
}

// RVA 0x8FE40; ?QueryInterface@CEnumFormatEtcDataArray@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FE40U)));
    return target(self, p0, p1);
}

// RVA 0x8FEF0; ?Release@CEnumFormatEtcDataArray@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtcDataArray_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FEF0U)));
    return target(self);
}

// RVA 0x8FF20; ?Reset@CEnumFormatEtcDataArray@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FF20U)));
    return target(self);
}

// RVA 0x8FF50; ?SetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FF50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90030; ?Skip@CEnumFormatEtcDataArray@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90030U)));
    return target(self, p0);
}

// RVA 0x90248; ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z; PDB internal.
inline void global__TlgWriteActivityAutoStop_0__5(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90248U)));
    target(p0, p1);
}

// RVA 0x909B0; ?CancelDrag@CDragOperation@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_CancelDrag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x909B0U)));
    return target(self);
}

// RVA 0x90ADC; ?CompleteDrop@CDragOperation@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_CompleteDrop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90ADCU)));
    return target(self);
}

// RVA 0x90E24; ?DragLeave@CDropTargetAdapter@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDropTargetAdapter_DragLeave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90E24U)));
    return target(self);
}

// RVA 0x90E74; ?DragOver@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_DragOver(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90E74U)));
    return target(self);
}

// RVA 0x90F6C; ?DragStarted@DragDropSession@DragDropTelemetry@@QEAAXPEBG@Z; PDB internal.
inline void DragDropSession_DragStarted(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90F6CU)));
    target(self, p0);
}

// RVA 0x912F4; ?DropCancelled@DragDropSession@DragDropTelemetry@@QEAAXXZ; PDB internal.
inline void DragDropSession_DropCancelled(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x912F4U)));
    target(self);
}

// RVA 0x915AC; ?DropCompleted@DragDropSession@DragDropTelemetry@@QEAAX_NPEAUHWND__@@@Z; PDB internal.
inline void DragDropSession_DropCompleted(void* self, bool p0, void* p1) {
    using Fn = void (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x915ACU)));
    target(self, p0, p1);
}

// RVA 0x9198C; ?GetControlKeysState@@YAGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetControlKeysState(std::int32_t p0) {
    using Fn = std::uint16_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9198CU)));
    return target(p0);
}

// RVA 0x91A34; ?GetDataObjectEnterpriseId@CDragOperation@@AEAAJPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetDataObjectEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91A34U)));
    return target(self, p0);
}

// RVA 0x91B78; ?GetDefaultCursorObject@CDragDefaultCursors@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CDragDefaultCursors_GetDefaultCursorObject() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91B78U)));
    return target();
}

// RVA 0x91C04; ?GetDropTarget@CDragOperation@@AEAAJPEAUHWND__@@0PEAUIDropTarget@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetDropTarget(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91C04U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91D40; ?GetProcessNameFromId@DragDropTelemetryHelper@@SA_NKPEAGK@Z; PDB internal.
[[nodiscard]] inline bool DragDropTelemetryHelper_GetProcessNameFromId(std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = bool (*)(std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91D40U)));
    return target(p0, p1, p2);
}

// RVA 0x91E24; ?GetTargetDpiAwareness@@YAJPEAUHWND__@@PEAW4PROCESS_DPI_AWARENESS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTargetDpiAwareness(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91E24U)));
    return target(p0, p1);
}

// RVA 0x91EA0; ?GetWinRtExtension@CDragOperation@@AEAAJPEAPEAUIDragDropExtensionForOLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetWinRtExtension(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91EA0U)));
    return target(self, p0);
}

// RVA 0x91F2C; ?HandleMessages@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_HandleMessages(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91F2CU)));
    return target(self);
}

// RVA 0x92228; ?HasHDROPClipboardFormat@@YA_NPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline bool global_HasHDROPClipboardFormat(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92228U)));
    return target(p0);
}

// RVA 0x922AC; ?Init@CDragDefaultCursors@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragDefaultCursors_Init(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x922ACU)));
    return target(self);
}

// RVA 0x92360; ?InitScrollInt@CDragOperation@@AEAAXXZ; PDB internal.
inline void CDragOperation_InitScrollInt(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92360U)));
    target(self);
}

// RVA 0x923EC; ?Instance@DragDropLogging@@KAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* DragDropLogging_Instance() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x923ECU)));
    return target();
}

// RVA 0x92484; ?Instance@DragDropTelemetry@@KAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* DragDropTelemetry_Instance() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92484U)));
    return target();
}

// RVA 0x9250C; ?IsDropAllowed@CDragOperation@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool CDragOperation_IsDropAllowed(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9250CU)));
    return target(self);
}

// RVA 0x92DA4; ?PumpUIMessagesWhileWaitingForThread@CDragOperation@@QEAAXPEAX@Z; PDB internal.
inline void CDragOperation_PumpUIMessagesWhileWaitingForThread(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92DA4U)));
    target(self, p0);
}

// RVA 0x92E90; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_dab73959b6ceec86(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92E90U)));
    return target(self, p0, p1);
}

// RVA 0x92F10; ?Release@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_fa8c2a7aa44259c2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92F10U)));
    return target(self);
}

// RVA 0x92F88; ?ReleaseCapture@CDragOperation@@QEAAXXZ; PDB internal.
inline void CDragOperation_ReleaseCapture(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92F88U)));
    target(self);
}

// RVA 0x932F4; ?RuntimeClassInitialize@CDragOperation@@QEAAJPEAUIDataObject@@PEAUIDropSource@@KPEAKHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_RuntimeClassInitialize(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x932F4U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x93940; ?SetDataObject@CDragOperation@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_SetDataObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93940U)));
    return target(self, p0);
}

// RVA 0x939D8; ?SetDropSourceEnterpriseId@CDropTargetAdapter@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDropTargetAdapter_SetDropSourceEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x939D8U)));
    return target(self, p0);
}

// RVA 0x93A90; ?StopActivity@DragDropSession@DragDropTelemetry@@MEAAXXZ; PDB internal.
inline void DragDropSession_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93A90U)));
    target(self);
}

// RVA 0x93D40; ?UpdateEnterpriseDropTargetStatus@CDropTargetAdapter@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDropTargetAdapter_UpdateEnterpriseDropTargetStatus(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93D40U)));
    return target(self);
}

// RVA 0x93EA4; ?UpdateTarget@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_UpdateTarget(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93EA4U)));
    return target(self);
}

// RVA 0x94410; ?WasAlreadyReportedToTelemetry@DragDropSession@DragDropTelemetry@@MEAA_NJ@Z; PDB internal.
[[nodiscard]] inline bool DragDropSession_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94410U)));
    return target(self, p0);
}

// RVA 0x94428; ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94428U)));
    target(self);
}

// RVA 0x94E70; ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short____Concat(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94E70U)));
    return target(self, p0);
}

// RVA 0x94F0C; ?CreateDragDataObject@@YAJPEAUtagInterfaceData@@HKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDragDataObject(void* p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94F0CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x94FA4; ?CreateSharedDragFormats@@YAPEAXPEAUIDataObject@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_CreateSharedDragFormats(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94FA4U)));
    return target(p0, p1);
}

// RVA 0x95280; ?DAdvise@CDragDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95280U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x95310; ?DUnadvise@CDragDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95310U)));
    return target(self, p0);
}

// RVA 0x95370; ?EnumDAdvise@CDragDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95370U)));
    return target(self, p0);
}

// RVA 0x953D0; ?EnumFormatEtc@CDragDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x953D0U)));
    return target(self, p0, p1);
}

// RVA 0x954B0; ?GetCanonicalFormatEtc@CDragDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x954B0U)));
    return target(self, p0, p1);
}

// RVA 0x95520; ?GetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95520U)));
    return target(self, p0, p1);
}

// RVA 0x95590; ?GetDataHere@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95590U)));
    return target(self, p0, p1);
}

// RVA 0x955F8; ?GetDataObjectFormatName@@YAJGPEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataObjectFormatName(std::uint16_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::uint16_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x955F8U)));
    return target(p0, p1, p2);
}

// RVA 0x9568C; ?GetFormatEtcDataArray@CDragDataObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetFormatEtcDataArray(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9568CU)));
    return target(self);
}

// RVA 0x957B4; ?GetRealDataObjPtr@CDragDataObject@@AEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDragDataObject_GetRealDataObjPtr(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x957B4U)));
    return target(self);
}

// RVA 0x95880; ?QueryGetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95880U)));
    return target(self, p0);
}

// RVA 0x958E0; ?QueryInterface@CDragDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x958E0U)));
    return target(self, p0, p1);
}

// RVA 0x959B0; ?Release@CDragDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDragDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x959B0U)));
    return target(self);
}

// RVA 0x95A10; ?SetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95A10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x95C0C; ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____EnsureCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95C0CU)));
    target(self);
}

// RVA 0x95D1C; ?Create@CFrameFilter@@SAJPEAUtagOLEMENU@@PEAUHMENU__@@PEAUHWND__@@2PEAUIOleInPlaceFrame@@PEAUIOleInPlaceActiveObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_Create(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95D1CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x95E88; ?DoContextSensitiveHelp@CFrameFilter@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_DoContextSensitiveHelp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95E88U)));
    return target(self);
}

// RVA 0x95F20; ?GetActiveObject@CFrameFilter@@UEAAJPEAPEAUIOleInPlaceActiveObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_GetActiveObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95F20U)));
    return target(self, p0);
}

// RVA 0x95F80; ?InitLPACCEL@CPaccelEnum@@QEAAHPEAUHACCEL__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPaccelEnum_InitLPACCEL(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95F80U)));
    return target(self, p0, p1);
}

// RVA 0x96020; ?IsMDIAccelerator@@YAHPEAUtagMSG@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMDIAccelerator(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96020U)));
    return target(p0, p1);
}

// RVA 0x96274; ?IsObjectMenu@CFrameFilter@@QEAAXII@Z; PDB internal.
inline void CFrameFilter_IsObjectMenu(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96274U)));
    target(self, p0, p1);
}

// RVA 0x9633C; ?OnEnterMenuMode@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_OnEnterMenuMode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9633CU)));
    target(self);
}

// RVA 0x963C8; ?OnExitMenuMode@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_OnExitMenuMode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x963C8U)));
    target(self);
}

// RVA 0x968BC; ?RemoveWndProc@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_RemoveWndProc(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x968BCU)));
    target(self);
}

// RVA 0x96924; ?wGetOleMenuPtr@@YAPEAUtagOLEMENU@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wGetOleMenuPtr(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96924U)));
    return target(p0);
}

// RVA 0x970F0; ?AddConnection@CDefObject@@UEAAKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_AddConnection(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x970F0U)));
    return target(self, p0, p1);
}

// RVA 0x97140; ?DAdvise@CDefObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97140U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x972B0; ?DUnadvise@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x972B0U)));
    return target(self, p0);
}

// RVA 0x97394; ?DoConversionIfSpecialClass@CDefObject@@AEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DoConversionIfSpecialClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97394U)));
    return target(self, p0);
}

// RVA 0x974D0; ?DoVerb@CDefObject@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x974D0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x97680; ?EnumAdvise@CDefObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97680U)));
    return target(self, p0);
}

// RVA 0x97710; ?EnumDAdvise@CDefObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97710U)));
    return target(self, p0);
}

// RVA 0x97790; ?EnumVerbs@CDefObject@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97790U)));
    return target(self, p0);
}

// RVA 0x978D0; ?GetCanonicalFormatEtc@CDefObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x978D0U)));
    return target(self, p0, p1);
}

// RVA 0x97A10; ?GetClientSite@CDefObject@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97A10U)));
    return target(self, p0);
}

// RVA 0x97A84; ?GetDataDelegate@CDefObject@@QEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetDataDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97A84U)));
    return target(self);
}

// RVA 0x97AD0; ?GetDataHere@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97AD0U)));
    return target(self, p0, p1);
}

// RVA 0x97C34; ?GetOleDelegate@CDefObject@@QEAAPEAUIOleObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetOleDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97C34U)));
    return target(self);
}

// RVA 0x97C64; ?GetPSDelegate@CDefObject@@QEAAPEAUIPersistStorage@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetPSDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97C64U)));
    return target(self);
}

// RVA 0x97CA0; ?GetRunningClass@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetRunningClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97CA0U)));
    return target(self, p0);
}

// RVA 0x97D00; ?HandsOffStorage@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97D00U)));
    return target(self);
}

// RVA 0x97E40; ?InitFromData@CDefObject@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97E40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97F70; ?IsUpToDate@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97F70U)));
    return target(self);
}

// RVA 0x98070; ?OnClose@CAdvSinkImpl@CDefObject@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98070U)));
    target(self);
}

// RVA 0x98120; ?OnRename@CAdvSinkImpl@CDefObject@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdvSinkImpl_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98120U)));
    target(self, p0);
}

// RVA 0x981E0; ?OnSave@CAdvSinkImpl@CDefObject@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x981E0U)));
    target(self);
}

// RVA 0x98280; ?QueryGetData@CDefObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98280U)));
    return target(self, p0);
}

// RVA 0x983D0; ?QueryInterface@CAdvSinkImpl@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdvSinkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x983D0U)));
    return target(self, p0, p1);
}

// RVA 0x983D0; ?QueryInterface@CAdvSinkImpl@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdvSinkImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x983D0U)));
    return target(self, p0, p1);
}

// RVA 0x98470; ?ReleaseConnection@CDefObject@@UEAAKKKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_ReleaseConnection(void* self, std::uint32_t p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98470U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98560; ?Run@CDefObject@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Run(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98560U)));
    return target(self, p0);
}

// RVA 0x98940; ?SetColorScheme@CDefObject@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98940U)));
    return target(self, p0);
}

// RVA 0x98A60; ?SetData@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98A60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98BB0; ?SetExtent@CDefObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98BB0U)));
    return target(self, p0, p1);
}

// RVA 0x98CC0; ?SetMoniker@CDefObject@@UEAAJKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98CC0U)));
    return target(self, p0, p1);
}

// RVA 0x98DE0; ?Update@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Update(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98DE0U)));
    return target(self);
}

// RVA 0x99134; ?ExtractNameAndIndex@@YAHKPEAG0IPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractNameAndIndex(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99134U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x99240; ?RegReadDefValue@@YAJPEAUHKEY__@@PEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegReadDefValue(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99240U)));
    return target(p0, p1, p2);
}

// RVA 0x99710; ?Clone@CEnumFmt10@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99710U)));
    return target(self, p0);
}

// RVA 0x99850; ?Clone@CEnumFmt@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99850U)));
    return target(self, p0);
}

// RVA 0x99AA0; ?InitFromRegDb@CEnumFmt10@@UEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_InitFromRegDb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99AA0U)));
    return target(self, p0);
}

// RVA 0x99D10; ?InitFromScratch@CEnumFmt10@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_InitFromScratch(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99D10U)));
    return target(self);
}

// RVA 0x99DB0; ?Next@CEnumFmt10@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99DB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x99E60; ?Next@CEnumFmt@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99E60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9A180; ?OpenHKey@CEnumFmt@@UEAAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_OpenHKey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A180U)));
    return target(self, p0);
}

// RVA 0x9A250; ?QueryInterface@CEnumFmt@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A250U)));
    return target(self, p0, p1);
}

// RVA 0x9A2D0; ?Release@CEnumFmt10@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt10_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A2D0U)));
    return target(self);
}

// RVA 0x9A350; ?Release@CEnumFmt@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A350U)));
    return target(self);
}

// RVA 0x9A3B0; ?Skip@CEnumFmt10@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A3B0U)));
    return target(self, p0);
}

// RVA 0x9A3B0; ?Skip@CEnumFmt@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A3B0U)));
    return target(self, p0);
}

// RVA 0x9A790; ?Clone@CEnumVerb@@EEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A790U)));
    return target(self, p0);
}

// RVA 0x9A830; ?Next@CEnumVerb@@EEAAJKPEAUtagOLEVERB@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A830U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9A920; ?QueryInterface@CEnumVerb@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A920U)));
    return target(self, p0, p1);
}

// RVA 0x9A9C0; ?Release@CEnumVerb@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumVerb_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A9C0U)));
    return target(self);
}

// RVA 0x9AA40; ?Skip@CEnumVerb@@EEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AA40U)));
    return target(self, p0);
}

// RVA 0x9B490; ?QueryInterface@CDefClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B490U)));
    return target(self, p0, p1);
}

// RVA 0x9B50C; ?ConvertMactPict@@YAPEAUHMETAFILE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertMactPict(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B50CU)));
    return target(p0);
}

// RVA 0x9B650; ?GetColorSet@CMfObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B650U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9B724; ?IsMacPICTSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMacPICTSupported() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B724U)));
    return target();
}

// RVA 0x9B7F0; ?Load@CMfObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B7F0U)));
    return target(self, p0, p1);
}

// RVA 0x9B884; ?LoadHPRES@CMfObject@@AEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CMfObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B884U)));
    return target(self);
}

// RVA 0x9B8FC; ?LogMacPictMsg@@YAXK@Z; PDB internal.
inline void global_LogMacPictMsg(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B8FCU)));
    target(p0);
}

// RVA 0x9BA18; ?ScalePictExt@CMfObject@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CMfObject_ScalePictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA18U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9BA84; ?ScaleRectExt@CMfObject@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CMfObject_ScaleRectExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA84U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9BAF8; ?ChangeData@CEMfObject@@AEAAJPEAUHENHMETAFILE__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BAF8U)));
    return target(self, p0, p1);
}

// RVA 0x9BD70; ?DiscardHPRES@CEMfObject@@UEAAXXZ; PDB internal.
inline void CEMfObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BD70U)));
    target(self);
}

// RVA 0x9BEF0; ?GetColorSet@CEMfObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BEF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9C010; ?GetData@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C010U)));
    return target(self, p0, p1);
}

// RVA 0x9C0D0; ?GetDataHere@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C0D0U)));
    return target(self, p0, p1);
}

// RVA 0x9C2D0; ?GetExtent@CEMfObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C2D0U)));
    return target(self, p0, p1);
}

// RVA 0x9C340; ?IsBlank@CEMfObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C340U)));
    return target(self);
}

// RVA 0x9C350; ?Load@CEMfObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C350U)));
    return target(self, p0, p1);
}

// RVA 0x9C3E4; ?LoadHPRES@CEMfObject@@AEAAPEAUHENHMETAFILE__@@XZ; PDB internal.
[[nodiscard]] inline void* CEMfObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C3E4U)));
    return target(self);
}

// RVA 0x9C45C; ?M_HPRES@CEMfObject@@AEAAPEAUHENHMETAFILE__@@XZ; PDB internal.
[[nodiscard]] inline void* CEMfObject_M_HPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C45CU)));
    return target(self);
}

// RVA 0x9C480; ?QueryInterface@CEMfObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C480U)));
    return target(self, p0, p1);
}

// RVA 0x9C480; ?QueryInterface@CGenObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C480U)));
    return target(self, p0, p1);
}

// RVA 0x9C480; ?QueryInterface@CMfObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C480U)));
    return target(self, p0, p1);
}

// RVA 0x9C500; ?Release@CEMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEMfObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C500U)));
    return target(self);
}

// RVA 0x9C570; ?Save@CEMfObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C570U)));
    return target(self, p0);
}

// RVA 0x9C6B0; ?SetDataWDO@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C6B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9C8E8; ?UtGetHEMFFromContentsStm@@YAXPEAUIStream@@PEAPEAX@Z; PDB internal.
inline void global_UtGetHEMFFromContentsStm(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C8E8U)));
    target(p0, p1);
}

// RVA 0x9CA64; ?UtGetHEMFFromEMFStm@@YAJPEAUIStream@@PEAKPEAPEAUHENHMETAFILE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHEMFFromEMFStm(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CA64U)));
    return target(p0, p1, p2);
}

// RVA 0x9CD3C; ?ChangeData@CGenObject@@AEAAJPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CD3CU)));
    return target(self, p0, p1);
}

// RVA 0x9CE70; ?DibDraw@@YAJPEAXPEAUHDC__@@PEBU_RECTL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DibDraw(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CE70U)));
    return target(p0, p1, p2);
}

// RVA 0x9D084; ?DibFillPaletteEntries@@YAXPEAEGPEAUtagLOGPALETTE@@@Z; PDB internal.
inline void global_DibFillPaletteEntries(void* p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D084U)));
    target(p0, p1, p2);
}

// RVA 0x9D0E8; ?DibMakeLogPalette@@YAPEAXPEAEGPEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline void* global_DibMakeLogPalette(void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D0E8U)));
    return target(p0, p1, p2);
}

// RVA 0x9D170; ?DiscardHPRES@CGenObject@@UEAAXXZ; PDB internal.
inline void CGenObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D170U)));
    target(self);
}

// RVA 0x9D1E4; ?GetBitmapData@CGenObject@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetBitmapData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D1E4U)));
    return target(self, p0, p1);
}

// RVA 0x9D250; ?GetColorSet@CGenObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D250U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9D380; ?GetData@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D380U)));
    return target(self, p0, p1);
}

// RVA 0x9D460; ?GetDataHere@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D460U)));
    return target(self, p0, p1);
}

// RVA 0x9D5C0; ?GetExtent@CGenObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D5C0U)));
    return target(self, p0, p1);
}

// RVA 0x9D630; ?IsBlank@CGenObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D630U)));
    return target(self);
}

// RVA 0x9D640; ?Load@CGenObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D640U)));
    return target(self, p0, p1);
}

// RVA 0x9D6D0; ?LoadHPRES@CGenObject@@AEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CGenObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D6D0U)));
    return target(self);
}

// RVA 0x9D750; ?Release@CGenObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGenObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D750U)));
    return target(self);
}

// RVA 0x9D770; ?Save@CGenObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D770U)));
    return target(self, p0);
}

// RVA 0x9D830; ?SetBitmapData@CGenObject@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_SetBitmapData(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D830U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9D990; ?SetDataWDO@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D990U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9DA38; ?DuCacheDelegate@@YAPEAXPEAPEAUIUnknown@@AEBU_GUID@@PEAPEAXPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuCacheDelegate(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DA38U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9DAF4; ?DuLockContainer@@YAXPEAUIOleClientSite@@HPEAH@Z; PDB internal.
inline void global_DuLockContainer(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DAF4U)));
    target(p0, p1, p2);
}

// RVA 0x9DDC0; ?AddRef@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefLink_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DDC0U)));
    return target(self);
}

// RVA 0x9DE00; ?Advise@CDefLink@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DE00U)));
    return target(self, p0, p1);
}

// RVA 0x9DF50; ?BeginUpdates@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_BeginUpdates(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DF50U)));
    target(self);
}

// RVA 0x9DFE0; ?BindIfRunning@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_BindIfRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DFE0U)));
    return target(self);
}

// RVA 0x9E190; ?BindToSource@CDefLink@@UEAAJKPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_BindToSource(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E190U)));
    return target(self, p0, p1);
}

// RVA 0x9E880; ?CleanupFn@CDefLink@@EEAAXXZ; PDB internal.
inline void CDefLink_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E880U)));
    target(self);
}

// RVA 0x9E9E0; ?Close@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E9E0U)));
    return target(self, p0);
}

// RVA 0x9EAE0; ?Create@CDefLink@@SAPEAUIUnknown@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CDefLink_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EAE0U)));
    return target(p0);
}

// RVA 0x9EBF0; ?DAdvise@CDefLink@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EBF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9ED30; ?DUnadvise@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ED30U)));
    return target(self, p0);
}

// RVA 0x9EE00; ?DoVerb@CDefLink@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EE00U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9EFA0; ?EnableTracking@CDefLink@@AEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EFA0U)));
    return target(self, p0, p1);
}

// RVA 0x9F050; ?EnumAdvise@CDefLink@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(self, p0);
}

// RVA 0x9F0C0; ?EnumDAdvise@CDefLink@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F0C0U)));
    return target(self, p0);
}

// RVA 0x9F130; ?EnumFormatEtc@CDefLink@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F130U)));
    return target(self, p0, p1);
}

// RVA 0x9F270; ?EnumVerbs@CDefLink@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F270U)));
    return target(self, p0);
}

// RVA 0x9F38C; ?GetAbsMkFromRel@CDefLink@@AEAAJPEAPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetAbsMkFromRel(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F38CU)));
    return target(self, p0, p1);
}

// RVA 0x9F480; ?GetBoundSource@CDefLink@@UEAAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetBoundSource(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F480U)));
    return target(self, p0);
}

// RVA 0x9F570; ?GetCanonicalFormatEtc@CDefLink@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F570U)));
    return target(self, p0, p1);
}

// RVA 0x9F6A0; ?GetClassID@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F6A0U)));
    return target(self, p0);
}

// RVA 0x9F6E0; ?GetClientSite@CDefLink@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F6E0U)));
    return target(self, p0);
}

// RVA 0x9F7D0; ?GetClipboardData@CDefLink@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F7D0U)));
    return target(self, p0, p1);
}

// RVA 0x9F8B0; ?GetData@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F8B0U)));
    return target(self, p0, p1);
}

// RVA 0x9FA0C; ?GetDataDelegate@CDefLink@@QEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetDataDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA0CU)));
    return target(self);
}

// RVA 0x9FA50; ?GetDataHere@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA50U)));
    return target(self, p0, p1);
}

// RVA 0x9FBB0; ?GetExtent@CDefLink@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FBB0U)));
    return target(self, p0, p1);
}

// RVA 0x9FCF0; ?GetMiscStatus@CDefLink@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FCF0U)));
    return target(self, p0, p1);
}

// RVA 0x9FEB0; ?GetMoniker@CDefLink@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FEB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9FFA0; ?GetOleDelegate@CDefLink@@QEAAPEAUIOleObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetOleDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FFA0U)));
    return target(self);
}

// RVA 0x9FFDC; ?GetOleItemContainerDelegate@CDefLink@@AEAAPEAUIOleItemContainer@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetOleItemContainerDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FFDCU)));
    return target(self);
}

// RVA 0xA0020; ?GetRODelegate@CDefLink@@QEAAPEAUIRunnableObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetRODelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0020U)));
    return target(self);
}

// RVA 0xA0060; ?GetRunningClass@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetRunningClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0060U)));
    return target(self, p0);
}

// RVA 0xA00B0; ?GetSourceDisplayName@CDefLink@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetSourceDisplayName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA00B0U)));
    return target(self, p0);
}

// RVA 0xA01F0; ?GetSourceMoniker@CDefLink@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetSourceMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA01F0U)));
    return target(self, p0);
}

// RVA 0xA02F0; ?GetUpdateOptions@CDefLink@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUpdateOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA02F0U)));
    return target(self, p0);
}

// RVA 0xA0330; ?GetUserClassID@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0330U)));
    return target(self, p0);
}

// RVA 0xA0390; ?GetUserType@CDefLink@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0390U)));
    return target(self, p0, p1);
}

// RVA 0xA04E0; ?HandsOffStorage@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA04E0U)));
    return target(self);
}

// RVA 0xA0570; ?InitFromData@CDefLink@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0570U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA0660; ?InitNew@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0660U)));
    return target(self, p0);
}

// RVA 0xA0790; ?IsDirty@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0790U)));
    return target(self);
}

// RVA 0xA07F0; ?IsReallyRunning@CDefLink@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsReallyRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA07F0U)));
    return target(self);
}

// RVA 0xA0930; ?IsRunning@CDefLink@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0930U)));
    return target(self);
}

// RVA 0xA0970; ?IsUpToDate@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0970U)));
    return target(self);
}

// RVA 0xA0D50; ?Load@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0D50U)));
    return target(self, p0);
}

// RVA 0xA1110; ?OnClose@CAdvSinkImpl@CDefLink@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnClose_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1110U)));
    target(self);
}

// RVA 0xA11E0; ?OnDataChange@CAdvSinkImpl@CDefLink@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdvSinkImpl_OnDataChange_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA11E0U)));
    target(self, p0, p1);
}

// RVA 0xA1270; ?OnRename@CAdvSinkImpl@CDefLink@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdvSinkImpl_OnRename_2(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1270U)));
    target(self, p0);
}

// RVA 0xA1370; ?OnSave@CAdvSinkImpl@CDefLink@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnSave_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1370U)));
    target(self);
}

// RVA 0xA1420; ?QueryGetData@CDefLink@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1420U)));
    return target(self, p0);
}

// RVA 0xA1550; ?QueryInterface@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1550U)));
    return target(self, p0, p1);
}

// RVA 0xA15B0; ?QueryInterface@CPrivUnknown@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivUnknown_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA15B0U)));
    return target(self, p0, p1);
}

// RVA 0xA17D0; ?Release@CAdvSinkImpl@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA17D0U)));
    return target(self);
}

// RVA 0xA17D0; ?Release@CAdvSinkImpl@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA17D0U)));
    return target(self);
}

// RVA 0xA17E0; ?Release@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefLink_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA17E0U)));
    return target(self);
}

// RVA 0xA1820; ?Release@CPrivUnknown@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1820U)));
    return target(self);
}

// RVA 0xA1830; ?Run@CDefLink@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Run(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1830U)));
    return target(self, p0);
}

// RVA 0xA1900; ?Save@CDefLink@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1900U)));
    return target(self, p0, p1);
}

// RVA 0xA1CF0; ?SaveCompleted@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1CF0U)));
    return target(self, p0);
}

// RVA 0xA1DE0; ?SetClientSite@CDefLink@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1DE0U)));
    return target(self, p0);
}

// RVA 0xA1ED0; ?SetColorScheme@CDefLink@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1ED0U)));
    return target(self, p0);
}

// RVA 0xA1ED0; ?SetHostNames@CDefLink@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1ED0U)));
    return target(self, p0, p1);
}

// RVA 0xA1F00; ?LockRunning@CDefLink@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_LockRunning(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1F00U)));
    return target(self, p0, p1);
}

// RVA 0xA1F00; ?SetContainedObject@CDefLink@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetContainedObject(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1F00U)));
    return target(self, p0);
}

// RVA 0xA1F30; ?SetData@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1F30U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA2060; ?SetExtent@CDefLink@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2060U)));
    return target(self, p0, p1);
}

// RVA 0xA2090; ?SetMoniker@CDefLink@@UEAAJKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2090U)));
    return target(self, p0, p1);
}

// RVA 0xA2180; ?SetSourceDisplayName@CDefLink@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetSourceDisplayName(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2180U)));
    return target(self, p0);
}

// RVA 0xA22C0; ?SetSourceMoniker@CDefLink@@UEAAJPEAUIMoniker@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetSourceMoniker(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA22C0U)));
    return target(self, p0, p1);
}

// RVA 0xA2440; ?SetUpdateOptions@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetUpdateOptions(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2440U)));
    return target(self, p0);
}

// RVA 0xA2570; ?SetUpdateTimes@CDefLink@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetUpdateTimes(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2570U)));
    return target(self);
}

// RVA 0xA26B0; ?Unadvise@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA26B0U)));
    return target(self, p0);
}

// RVA 0xA2790; ?UnbindSource@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_UnbindSource(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2790U)));
    return target(self);
}

// RVA 0xA29D0; ?Update@CDefLink@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Update(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA29D0U)));
    return target(self, p0);
}

// RVA 0xA2BB0; ?Update@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Update_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2BB0U)));
    return target(self);
}

// RVA 0xA2C64; ?UpdateAutoOnSave@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_UpdateAutoOnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2C64U)));
    target(self);
}

// RVA 0xA2CDC; ?UpdateMksFromAbs@CDefLink@@AEAAJPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_UpdateMksFromAbs(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2CDCU)));
    return target(self, p0, p1);
}

// RVA 0xA2E4C; ?UpdateRelMkFromAbsMk@CDefLink@@AEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CDefLink_UpdateRelMkFromAbsMk(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2E4CU)));
    target(self, p0);
}

// RVA 0xA2FA4; ?UpdateUserClassID@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_UpdateUserClassID(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2FA4U)));
    target(self);
}

// RVA 0xA390C; ?GenericObjectToIStorage@@YAJAEBVCGenericObject@@PEAUIStorage@@PEBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericObjectToIStorage(const void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA390CU)));
    return target(p0, p1, p2);
}

// RVA 0xA5C94; ?Reset@CClass@@QEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_Reset(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5C94U)));
    return target(self, p0);
}

// RVA 0xA5CE4; ?Set@CClass@@QEAAJAEBU_GUID@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_Set(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5CE4U)));
    return target(self, p0, p1);
}

// RVA 0xA5DD8; ?SetSz@CClass@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_SetSz(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5DD8U)));
    return target(self, p0);
}

// RVA 0xA6488; ?wCLSIDFromOle1Class@@YAJPEAGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromOle1Class_2(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6488U)));
    return target(p0, p1, p2);
}

// RVA 0xA64D8; ?wClassesMatch@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClassesMatch(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA64D8U)));
    return target(p0, p1);
}

// RVA 0xA64D8; ?wClassesMatchW@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClassesMatchW(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA64D8U)));
    return target(p0, p1);
}

// RVA 0xA6548; ?wConvertIStorageToOLESTREAM@@YAJPEAUIStorage@@PEAU_OLESTREAM@@PEAVCGenericObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wConvertIStorageToOLESTREAM(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6548U)));
    return target(p0, p1, p2);
}

// RVA 0xA659C; ?wConvertOLESTREAMToIStorage@@YAJPEAU_OLESTREAM@@PEAUIStorage@@PEAVCGenericObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wConvertOLESTREAMToIStorage(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA659CU)));
    return target(p0, p1, p2);
}

// RVA 0xA67B8; ?wProgIDFromCLSID@@YAJAEBU_GUID@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wProgIDFromCLSID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA67B8U)));
    return target(p0, p1);
}

// RVA 0xA681C; ?wWriteFmtUserType@@YAJPEAUIStorage@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wWriteFmtUserType(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA681CU)));
    return target(p0, p1);
}

// RVA 0xA6E0C; ?Ut10NativeStmToContentsStm@@YAJPEAUIStorage@@AEBU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ut10NativeStmToContentsStm(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E0CU)));
    return target(p0, p1, p2);
}

// RVA 0xA70D4; ?UtContentsStmTo10NativeStm@@YAJPEAUIStorage@@AEBU_GUID@@HPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtContentsStmTo10NativeStm(void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA70D4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA7320; ?UtDIBFileStmToPBrushNativeStm@@YAJPEAUIStream@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtDIBFileStmToPBrushNativeStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7320U)));
    return target(p0, p1);
}

// RVA 0xA7424; ?UtGetHMFPICTFromMSDrawNativeStm@@YAJPEAUIStream@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFPICTFromMSDrawNativeStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7424U)));
    return target(p0, p1, p2);
}

// RVA 0xA74D4; ?UtPlaceableMFStmToMSDrawNativeStm@@YAJPEAUIStream@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtPlaceableMFStmToMSDrawNativeStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA74D4U)));
    return target(p0, p1);
}

// RVA 0xA75C4; ?Init@CStmBufRead@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void CStmBufRead_Init(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA75C4U)));
    target(self, p0);
}

// RVA 0xA761C; ?Init@CStmBufWrite@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void CStmBufWrite_Init(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA761CU)));
    target(self, p0);
}

// RVA 0xA7674; ?OpenOrCreateStream@CStmBufWrite@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_OpenOrCreateStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7674U)));
    return target(self, p0, p1);
}

// RVA 0xA7720; ?StRead10NativeData@@YAJPEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StRead10NativeData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7720U)));
    return target(p0, p1);
}

// RVA 0xA7840; ?StSave10ItemName@@YAJPEAUIStorage@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSave10ItemName(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7840U)));
    return target(p0, p1);
}

// RVA 0xA78D0; ?StSave10NativeData@@YAJPEAUIStorage@@PEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSave10NativeData(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA78D0U)));
    return target(p0, p1, p2);
}

// RVA 0xA799C; ?WriteStringStreamA@@YAJAEAVCStmBufWrite@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteStringStreamA(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA799CU)));
    return target(p0, p1);
}

// RVA 0xA7B14; ?CalculateColorTableSize@@YAHIIIIPEAK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalculateColorTableSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7B14U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA7C30; ?CheckBitmapBits@@YAHQEAUtagBITMAPINFOHEADER@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckBitmapBits(const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7C30U)));
    return target(p0, p1, p2);
}

// RVA 0xA7DEC; ?DecrementExportCount@CRefExportCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRefExportCount_DecrementExportCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7DECU)));
    return target(self);
}

// RVA 0xA7E4C; ?UtCompareFormatEtc@@YAHPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCompareFormatEtc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7E4CU)));
    return target(p0, p1);
}

// RVA 0xA7EBC; ?UtCompareTargetDevice@@YAHPEAUtagDVTARGETDEVICE@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCompareTargetDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7EBCU)));
    return target(p0, p1);
}

// RVA 0xA7FF8; ?UtCopyStatData@@YAHPEAUtagSTATDATA@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCopyStatData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7FF8U)));
    return target(p0, p1);
}

// RVA 0xA80A0; ?UtCopyTargetDevice@@YAPEAUtagDVTARGETDEVICE@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_UtCopyTargetDevice(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA80A0U)));
    return target(p0);
}

// RVA 0xA80B8; ?UtCreateStorageOnHGlobal@@YAJPEAXHPEAPEAUIStorage@@PEAPEAUILockBytes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCreateStorageOnHGlobal(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA80B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8144; ?UtGetTempFileName@@YAJPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetTempFileName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8144U)));
    return target(p0, p1);
}

// RVA 0xA81F4; ?UtHGLOBALtoHGLOBAL@@YAJPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoHGLOBAL(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA81F4U)));
    return target(p0, p1, p2);
}

// RVA 0xA8298; ?UtHGLOBALtoStm@@YAJPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8298U)));
    return target(p0, p1, p2);
}

// RVA 0xA8324; ?UtHGLOBALtoStorage@@YAJPEAXPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoStorage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8324U)));
    return target(p0, p1);
}

// RVA 0xA8408; ?VerifyDVTARGETDEVICE16@@YAJPEFBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifyDVTARGETDEVICE16(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8408U)));
    return target(p0);
}

// RVA 0xA8EC4; ?UtConvertBitmapToDib@@YAPEAXPEAUHBITMAP__@@PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global_UtConvertBitmapToDib(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8EC4U)));
    return target(p0, p1);
}

// RVA 0xA9220; ?UtConvertDibToBitmap@@YAPEAUHBITMAP__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_UtConvertDibToBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9220U)));
    return target(p0);
}

// RVA 0xA92BC; ?UtDupPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA92BCU)));
    return target(p0);
}

// RVA 0xA9380; ?UtFormatToTymed@@YAKG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_UtFormatToTymed(std::uint16_t p0) {
    using Fn = std::uint32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9380U)));
    return target(p0);
}

// RVA 0xA93C8; ?UtGetClassID@@YAHPEAUIUnknown@@PEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetClassID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA93C8U)));
    return target(p0, p1);
}

// RVA 0xA94AC; ?UtGetDibExtents@@YAXPEAUtagBITMAPINFOHEADER@@PEAJ1@Z; PDB internal.
inline void global_UtGetDibExtents(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA94ACU)));
    target(p0, p1, p2);
}

// RVA 0xA9574; ?UtIsFormatSupported@@YAHPEAUIDataObject@@KG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtIsFormatSupported(void* p0, std::uint32_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9574U)));
    return target(p0, p1, p2);
}

// RVA 0xA9810; ?UtDIBStmToDIBFileStm@@YAJPEAUIStream@@K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtDIBStmToDIBFileStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9810U)));
    return target(p0, p1, p2);
}

// RVA 0xA9934; ?UtGetHDIBFromDIBFileStm@@YAJPEAUIStream@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHDIBFromDIBFileStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9934U)));
    return target(p0, p1);
}

// RVA 0xA99D0; ?UtGetHGLOBALFromStm@@YAJPEAUIStream@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHGLOBALFromStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA99D0U)));
    return target(p0, p1, p2);
}

// RVA 0xA9A8C; ?UtGetHMFFromMFStm@@YAJPEAUIStream@@KHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFFromMFStm(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9A8CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA9B90; ?UtGetHMFPICTFromPlaceableMFStm@@YAJPEAUIStream@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFPICTFromPlaceableMFStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9B90U)));
    return target(p0, p1);
}

// RVA 0xA9C14; ?UtGetHPRESFromNative@@YAPEAXPEAUIStorage@@PEAUIStream@@GH@Z; PDB internal.
[[nodiscard]] inline void* global_UtGetHPRESFromNative(void* p0, void* p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9C14U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA9DA4; ?UtGetSizeAndExtentsFromPlaceableMFStm@@YAJPEAUIStream@@PEAKPEAJ2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetSizeAndExtentsFromPlaceableMFStm(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9DA4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA9F08; ?UtHDIBFileToOlePresStm@@YAJPEAXPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHDIBFileToOlePresStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9F08U)));
    return target(p0, p1);
}

// RVA 0xAA00C; ?UtHDIBToDIBFileStm@@YAJPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHDIBToDIBFileStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA00CU)));
    return target(p0, p1, p2);
}

// RVA 0xAA0C0; ?UtMFStmToPlaceableMFStm@@YAJPEAUIStream@@KJJ0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtMFStmToPlaceableMFStm(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA0C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xAA178; ?UtOlePresStmToContentsStm@@YAJPEAUIStorage@@PEAGHPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtOlePresStmToContentsStm(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA178U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAA43C; ?UtOlePresStmToContentsStm@@YAJPEAUIStorage@@PEAGPEAUIStream@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtOlePresStmToContentsStm_2(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA43CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAA57C; ?UtReadOlePresStmHeader@@YAJPEAUIStream@@PEAUtagFORMATETC@@PEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtReadOlePresStmHeader(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA57CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAA830; ?CComCatCSCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CComCatCSCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA830U)));
    return target(p0, p1, p2);
}

// RVA 0xAA9D0; ?EnumCategories@CComCat@@UEAAJKPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumCategories(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA9D0U)));
    return target(self, p0, p1);
}

// RVA 0xAAB4C; ?EnumCategoriesOfClass@CComCat@@CAJAEBU_GUID@@PEBGHPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumCategoriesOfClass(const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAB4CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAAC90; ?EnumImplCategoriesOfClass@CComCat@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumImplCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAC90U)));
    return target(self, p0, p1);
}

// RVA 0xAADB0; ?EnumReqCategoriesOfClass@CComCat@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumReqCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAADB0U)));
    return target(self, p0, p1);
}

// RVA 0xAAEC8; ?GetCategoryDesc@CComCat@@SAJPEAUHKEY__@@KPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCategoryDesc(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAEC8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAB210; ?GetCategoryDesc@CComCat@@UEAAJAEBU_GUID@@KPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCategoryDesc_2(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB210U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAB488; ?GetCsCatInfo@CComCat@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCsCatInfo(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB488U)));
    return target(self);
}

// RVA 0xAB580; ?GetKeyForReading@CComCat@@CAJAEBU_GUID@@PEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetKeyForReading(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB580U)));
    return target(p0, p1);
}

// RVA 0xAB6E0; ?RecursiveRegDeleteKey@@YAJPEAUHKEY__@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RecursiveRegDeleteKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB6E0U)));
    return target(p0, p1);
}

// RVA 0xAB7E0; ?RegisterCategories@CComCat@@UEAAJKQEAUtagCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterCategories(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB7E0U)));
    return target(self, p0, p1);
}

// RVA 0xABA10; ?RegisterClassImplCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassImplCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABA10U)));
    return target(self, p0, p1, p2);
}

// RVA 0xABA30; ?RegisterClassReqCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassReqCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABA30U)));
    return target(self, p0, p1, p2);
}

// RVA 0xABA50; ?RegisterClassXXXCategories@CComCat@@AEAAJAEBU_GUID@@KQEAU2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassXXXCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABA50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xABE50; ?UnRegisterCategories@CComCat@@UEAAJKQEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterCategories(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABE50U)));
    return target(self, p0, p1);
}

// RVA 0xABF60; ?UnRegisterClassImplCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassImplCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABF60U)));
    return target(self, p0, p1, p2);
}

// RVA 0xABF80; ?UnRegisterClassReqCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassReqCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABF80U)));
    return target(self, p0, p1, p2);
}

// RVA 0xABFA0; ?UnRegisterClassXXXCategories@CComCat@@AEAAJAEBU_GUID@@KQEAU2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassXXXCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABFA0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAC2D0; ?Clone@CEnumCategories@@UEAAJPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC2D0U)));
    return target(self, p0);
}

// RVA 0xAC420; ?Clone@CEnumCategoriesOfClass@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC420U)));
    return target(self, p0);
}

// RVA 0xAC530; ?Clone@CEnumClassesOfCategories@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC530U)));
    return target(self, p0);
}

// RVA 0xAC6C0; ?Initialize@CEnumCategories@@QEAAJKPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Initialize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC6C0U)));
    return target(self, p0, p1);
}

// RVA 0xAC720; ?Next@CEnumCategories@@UEAAJKPEAUtagCATEGORYINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC720U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAC9B0; ?Next@CEnumCategoriesOfClass@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC9B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xACB90; ?QueryInterface@CEnumCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACB90U)));
    return target(self, p0, p1);
}

// RVA 0xACC10; ?QueryInterface@CEnumCategoriesOfClass@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACC10U)));
    return target(self, p0, p1);
}

// RVA 0xACC90; ?Release@CEnumCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategories_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACC90U)));
    return target(self);
}

// RVA 0xACCC0; ?Release@CEnumCategoriesOfClass@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategoriesOfClass_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACCC0U)));
    return target(self);
}

// RVA 0xACCF0; ?Reset@CEnumCategories@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACCF0U)));
    return target(self);
}

// RVA 0xACD40; ?Reset@CEnumClassesOfCategories@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACD40U)));
    return target(self);
}

// RVA 0xACD90; ?Skip@CEnumCategories@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACD90U)));
    return target(self, p0);
}

// RVA 0xACE80; ?Skip@CEnumCategoriesOfClass@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACE80U)));
    return target(self, p0);
}

// RVA 0xACF10; ?Skip@CEnumClassesOfCategories@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACF10U)));
    return target(self, p0);
}

// RVA 0xAD130; ?Clone@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD130U)));
    return target(self, p0);
}

// RVA 0xAD2A0; ?Clone@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD2A0U)));
    return target(self, p0);
}

// RVA 0xAD410; ?EnumCategories@CsCatInfo@@UEAAJKPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumCategories(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD410U)));
    return target(self, p0, p1);
}

// RVA 0xAD590; ?EnumClassesOfCategories@CsCatInfo@@UEAAJKQEBU_GUID@@K0PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumClassesOfCategories(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD590U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAD730; ?EnumImplCategoriesOfClass@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumImplCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD730U)));
    return target(self, p0, p1);
}

// RVA 0xAD7D0; ?EnumReqCategoriesOfClass@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumReqCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD7D0U)));
    return target(self, p0, p1);
}

// RVA 0xAD870; ?GetCategoryDesc@CsCatInfo@@UEAAJAEBU_GUID@@KPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_GetCategoryDesc(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD870U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAD91C; ?Initialize@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@QEAAJPEAPEAUIEnumCATEGORYINFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD91CU)));
    return target(self, p0, p1);
}

// RVA 0xAD91C; ?Initialize@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@QEAAJPEAPEAUIEnumGUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD91CU)));
    return target(self, p0, p1);
}

// RVA 0xAD9C0; ?IsClassOfCategories@CsCatInfo@@UEAAJAEBU_GUID@@KQEBU2@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_IsClassOfCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD9C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xADA80; ?Next@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJKPEAUtagCATEGORYINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADA80U)));
    return target(self, p0, p1, p2);
}

// RVA 0xADB80; ?Next@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADB80U)));
    return target(self, p0, p1, p2);
}

// RVA 0xADC80; ?QueryInterface@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADC80U)));
    return target(self, p0, p1);
}

// RVA 0xADC80; ?QueryInterface@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADC80U)));
    return target(self, p0, p1);
}

// RVA 0xADD00; ?QueryInterface@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADD00U)));
    return target(self, p0, p1);
}

// RVA 0xADD60; ?Release@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADD60U)));
    return target(self);
}

// RVA 0xADD90; ?Release@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADD90U)));
    return target(self);
}

// RVA 0xADDC0; ?Release@CsCatInfo@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CsCatInfo_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADDC0U)));
    return target(self);
}

// RVA 0xADDF0; ?Reset@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADDF0U)));
    return target(self);
}

// RVA 0xADDF0; ?Reset@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADDF0U)));
    return target(self);
}

// RVA 0xADE80; ?Skip@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADE80U)));
    return target(self, p0);
}

// RVA 0xADFC0; ?Skip@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADFC0U)));
    return target(self, p0);
}

// RVA 0xAE0F4; ?CreateRainbowPalette@@YAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateRainbowPalette(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE0F4U)));
    return target(p0);
}

// RVA 0xAE15C; ?DecrementStreamCount@SysInfo@@AEAAXXZ; PDB internal.
inline void SysInfo_DecrementStreamCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE15CU)));
    target(self);
}

// RVA 0xAE1C4; ?FScrPalette@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_FScrPalette(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE1C4U)));
    return target(self);
}

// RVA 0xAE1F4; ?GetDefaultPalette@SysInfo@@QEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetDefaultPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE1F4U)));
    return target(self, p0);
}

// RVA 0xAE280; ?GetRainbowPalette@SysInfo@@QEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetRainbowPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE280U)));
    return target(self, p0);
}

// RVA 0xAE308; ?GetScrPaletteSize@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrPaletteSize(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE308U)));
    return target(self, p0);
}

// RVA 0xAE390; ?HrRegSetValueW@@YAJPEAUHKEY__@@PEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRegSetValueW(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE390U)));
    return target(p0, p1, p2);
}

// RVA 0xAE42C; ?NameFromStmix@@YAPEAGK@Z; PDB internal.
[[nodiscard]] inline void* global_NameFromStmix(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE42CU)));
    return target(p0);
}

// RVA 0xAE470; ?PixelsFromHimetric@@YAXPEAUtagSIZE@@@Z; PDB internal.
inline void global_PixelsFromHimetric(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE470U)));
    target(p0);
}

// RVA 0xAE4B8; ?RectInPixelsToHimetric@@YAXPEAUHDC__@@PEAUtagRECT@@1@Z; PDB internal.
inline void global_RectInPixelsToHimetric(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE4B8U)));
    target(p0, p1, p2);
}

// RVA 0xAE578; ?RegisterClassW@@YAJPEBGPEBUtagCLASS_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterClassW(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE578U)));
    return target(p0, p1);
}

// RVA 0xAE6F0; ?StdTypesGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_StdTypesGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE6F0U)));
    return target(p0, p1, p2);
}

// RVA 0xAE770; ?StdTypesRegisterServer@@YAJXZ; PE export.
[[nodiscard]] inline std::int32_t global_StdTypesRegisterServer() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE770U)));
    return target();
}

// RVA 0xAE77C; ?SysCreateStream@SysInfo@@QEAAJKPEAKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysCreateStream(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE77CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xAE8E4; ?SysDestroyStream@SysInfo@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysDestroyStream(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE8E4U)));
    return target(self, p0);
}

// RVA 0xAE948; ?SysOpenStream@SysInfo@@QEAAJKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysOpenStream(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE948U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAE9C8; ?_typesDllRegisterServer@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__typesDllRegisterServer() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE9C8U)));
    return target();
}

// RVA 0xAEAA0; ?AddRefHfont@CFont@@UEAAJPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_AddRefHfont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEAA0U)));
    return target(self, p0);
}

// RVA 0xAEB30; ?Advise@CFontEventsCP@@UEAAJPEAUIUnknown@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEB30U)));
    return target(self, p0, p1);
}

// RVA 0xAECA0; ?Clone@CFont@@UEAAJPEAPEAUIFont@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAECA0U)));
    return target(self, p0);
}

// RVA 0xAEDE0; ?CreateFontW@@YAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFontW(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEDE0U)));
    return target(p0);
}

// RVA 0xAEE80; ?CreateMatchingFont@CFont@@QEAAJPEAPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_CreateMatchingFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEE80U)));
    return target(self, p0);
}

// RVA 0xAF008; ?DiscardFont@CFont@@QEAAJHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DiscardFont(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF008U)));
    return target(self, p0, p1);
}

// RVA 0xAF0A0; ?EnumConnections@CFontEventsCP@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_EnumConnections(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF0A0U)));
    return target(self, p0);
}

// RVA 0xAF180; ?FindConnectionPoint@CFont@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_FindConnectionPoint(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF180U)));
    return target(self, p0, p1);
}

// RVA 0xAF21C; ?FindMatchingFont@CFont@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_FindMatchingFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF21CU)));
    return target(self, p0);
}

// RVA 0xAF2C0; ?FrEq@@YAHPEAUFR@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FrEq(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF2C0U)));
    return target(p0, p1);
}

// RVA 0xAF340; ?GetClassID@CFont@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF340U)));
    return target(self, p0);
}

// RVA 0xAF360; ?GetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF360U)));
    return target(self, p0, p1);
}

// RVA 0xAF360; ?GetDataHere@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF360U)));
    return target(self, p0, p1);
}

// RVA 0xAF380; ?GetIDsOfNames@CFont@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF380U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAF440; ?GetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetPropsetData(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF440U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAF8E0; ?GetSizeMax@CFont@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF8E0U)));
    return target(self, p0);
}

// RVA 0xAF900; ?GetTypeInfo@CFont@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF900U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAF9A8; ?Hdc@CFont@@QEAAPEAUHDC__@@XZ; PDB internal.
[[nodiscard]] inline void* CFont_Hdc(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF9A8U)));
    return target(self);
}

// RVA 0xAF9E0; ?Invoke@CFont@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF9E0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xAFE70; ?IsEqual@CFont@@UEAAJPEAUIFont@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFE70U)));
    return target(self, p0);
}

// RVA 0xAFFF0; ?Load@CFont@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFFF0U)));
    return target(self, p0, p1);
}

// RVA 0xB0300; ?Load@CFont@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Load_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0300U)));
    return target(self, p0);
}

// RVA 0xB04C8; ?LogErr@@YAXPEAUIErrorLog@@PEBGJ@Z; PDB internal.
inline void global_LogErr(void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB04C8U)));
    target(p0, p1, p2);
}

// RVA 0xB052C; ?NewFcr@CFont@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_NewFcr(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB052CU)));
    return target(self, p0);
}

// RVA 0xB0620; ?NewFontCharSetOfFaceCallBack@@YAHPEAUtagENUMLOGFONTEXW@@PEAUtagNEWTEXTMETRICEXW@@HPEAUFONTFACEDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NewFontCharSetOfFaceCallBack(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0620U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB0650; ?Notify@CFontEventsCP@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Notify(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0650U)));
    return target(self, p0);
}

// RVA 0xB078C; ?QueryFontInfo@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryFontInfo(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB078CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xB0810; ?QueryGetData@CFont@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0810U)));
    return target(self, p0);
}

// RVA 0xB0850; ?QueryTextMetrics@CFont@@UEAAJPEAUtagTEXTMETRICW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryTextMetrics(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0850U)));
    return target(self, p0);
}

// RVA 0xB08D8; ?ReadProp@@YAJPEAUIPropertyBag@@PEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadProp(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB08D8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB0960; ?ReleaseHfont@CFont@@UEAAJPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_ReleaseHfont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0960U)));
    return target(self, p0);
}

// RVA 0xB0A60; ?Save@CFont@@UEAAJPEAUIPropertyBag@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0A60U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB0D20; ?Save@CFont@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Save_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0D20U)));
    return target(self, p0, p1);
}

// RVA 0xB0E50; ?SetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E50U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB0EC8; ?SetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetPropsetData(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EC8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB12B0; ?SetRatio@CFont@@UEAAJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetRatio(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB12B0U)));
    return target(self, p0, p1);
}

// RVA 0xB1300; ?Unadvise@CFontEventsCP@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1300U)));
    return target(self, p0);
}

// RVA 0xB1300; ?Unadvise@CNotifyCP@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1300U)));
    return target(self, p0);
}

// RVA 0xB1380; ?UpdateFont@CFont@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UpdateFont(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1380U)));
    return target(self);
}

// RVA 0xB1608; ?UpdateFr@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UpdateFr(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1608U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB17D0; ?get_Bold@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Bold(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB17D0U)));
    return target(self, p0);
}

// RVA 0xB1830; ?get_Charset@CFont@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Charset(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1830U)));
    return target(self, p0);
}

// RVA 0xB1890; ?get_Italic@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Italic(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1890U)));
    return target(self, p0);
}

// RVA 0xB18E0; ?get_Name@CFont@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Name(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB18E0U)));
    return target(self, p0);
}

// RVA 0xB1980; ?get_Size@CFont@@UEAAJPEATtagCY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Size(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1980U)));
    return target(self, p0);
}

// RVA 0xB19E0; ?get_Strikethrough@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Strikethrough(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB19E0U)));
    return target(self, p0);
}

// RVA 0xB1A30; ?get_Underline@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Underline(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1A30U)));
    return target(self, p0);
}

// RVA 0xB1A80; ?get_Weight@CFont@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Weight(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1A80U)));
    return target(self, p0);
}

// RVA 0xB1AE0; ?get_hFont@CFont@@UEAAJPEAPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_hFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1AE0U)));
    return target(self, p0);
}

// RVA 0xB1B30; ?put_Bold@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Bold(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1B30U)));
    return target(self, p0);
}

// RVA 0xB1B70; ?put_Charset@CFont@@UEAAJF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Charset(void* self, std::int16_t p0) {
    using Fn = std::int32_t (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1B70U)));
    return target(self, p0);
}

// RVA 0xB1BC0; ?put_Italic@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Italic(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1BC0U)));
    return target(self, p0);
}

// RVA 0xB1C10; ?put_Name@CFont@@UEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Name(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1C10U)));
    return target(self, p0);
}

// RVA 0xB1D40; ?put_Strikethrough@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Strikethrough(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1D40U)));
    return target(self, p0);
}

// RVA 0xB1D90; ?put_Underline@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Underline(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1D90U)));
    return target(self, p0);
}

// RVA 0xB1DE0; ?put_Weight@CFont@@UEAAJF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Weight(void* self, std::int16_t p0) {
    using Fn = std::int32_t (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1DE0U)));
    return target(self, p0);
}

// RVA 0xB1E88; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@@?$AdditionHelper@JJ$05@@SAXAEBJ0AEAJ@Z; PDB internal.
inline void AdditionHelper_long__long__6__AdditionThrow_class_SafeIntInternal__SafeIntExcep_6c70f55e60c3315f(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1E88U)));
    target(p0, p1, p2);
}

// RVA 0xB1EBC; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@@?$AdditionHelper@KK$00@@SAXAEBK0AEAK@Z; PDB internal.
inline void AdditionHelper_unsigned_long__unsigned_long__1__AdditionThrow_class_SafeIntInte_9be359028b92fca0(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1EBCU)));
    target(p0, p1, p2);
}

// RVA 0xB1FE8; ?AddObj@CGdiCustodian@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_AddObj(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1FE8U)));
    return target(self, p0);
}

// RVA 0xB201C; ?CallbackFuncForDraw@CPicture@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_CallbackFuncForDraw(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB201CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB21C0; ?CleanStack@CPicture@@AEAAXXZ; PDB internal.
inline void CPicture_CleanStack(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB21C0U)));
    target(self);
}

// RVA 0xB2230; ?Copy@CCacheStream@@UEAAJPEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_Copy(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2230U)));
    return target(self, p0, p1);
}

// RVA 0xB237C; ?Create@CGdiCustodian@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB237CU)));
    return target(p0);
}

// RVA 0xB2420; ?CreatePicture@@YAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreatePicture(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2420U)));
    return target(p0);
}

// RVA 0xB24C0; ?FindConnectionPoint@CPicture@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_FindConnectionPoint(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB24C0U)));
    return target(self, p0, p1);
}

// RVA 0xB2540; ?GetClassID@CPicture@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2540U)));
    return target(self, p0);
}

// RVA 0xB2560; ?GetIDsOfNames@CPicture@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2560U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB2620; ?GetMember@CPicture@@QEAAJKPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetMember(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2620U)));
    return target(self, p0, p1);
}

// RVA 0xB26F0; ?GetSizeMax@CPicture@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB26F0U)));
    return target(self, p0);
}

// RVA 0xB27C0; ?GetTypeInfo@CPicture@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB27C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB2868; ?HrCopyTo@@YAJPEAUIStream@@0J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrCopyTo(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2868U)));
    return target(p0, p1, p2);
}

// RVA 0xB2948; ?InHighContrastMode@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InHighContrastMode() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2948U)));
    return target();
}

// RVA 0xB2990; ?Invoke@CPicture@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2990U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB2DD0; ?IsCached@CCacheStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_IsCached(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2DD0U)));
    return target(self);
}

// RVA 0xB2DE0; ?OpenStream@CCacheStream@@UEAAJKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_OpenStream(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2DE0U)));
    return target(self, p0, p1);
}

// RVA 0xB2E50; ?PictureChanged@CPicture@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PictureChanged(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2E50U)));
    return target(self);
}

// RVA 0xB2E8C; ?PopDc@CPicture@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PopDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2E8CU)));
    return target(self);
}

// RVA 0xB2EEC; ?PushDc@CPicture@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PushDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2EECU)));
    return target(self);
}

// RVA 0xB2F70; ?Release@CGdiCustodian@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGdiCustodian_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2F70U)));
    return target(self);
}

// RVA 0xB2FD0; ?Render@CPicture@@UEAAJPEAUHDC__@@JJJJJJJJPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Render(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2FD0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xB3188; ?RenderIcon@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderIcon(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3188U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB3384; ?RenderMetafile@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderMetafile(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3384U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xB3694; ?SafeIntOnOverflow@?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@SAXXZ; PDB internal.
inline void SafeIntExceptionHandler_class_SafeIntException__SafeIntOnOverflow() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3694U)));
    target();
}

// RVA 0xB36C0; ?Save@CPicture@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB36C0U)));
    return target(self, p0, p1);
}

// RVA 0xB3700; ?SaveAsFile@CPicture@@UEAAJPEAUIStream@@HPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveAsFile(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3700U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB3748; ?SaveHeader@CPicture@@QEAAJPEAUIStream@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveHeader(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3748U)));
    return target(self, p0, p1);
}

// RVA 0xB3808; ?SaveOriginal@CPicture@@QEAAJPEAUIStream@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveOriginal(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3808U)));
    return target(self, p0, p1);
}

// RVA 0xB38F0; ?SavePicture@CPicture@@QEAAJPEAUIStream@@HHPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SavePicture(void* self, void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB38F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB39CC; ?ScalePictExt@CPicture@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CPicture_ScalePictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB39CCU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB3A54; ?ScaleRectExt@CPicture@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CPicture_ScaleRectExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3A54U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB3AE0; ?SelectPicture@CPicture@@UEAAJPEAUHDC__@@PEAPEAU2@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SelectPicture(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3AE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB3B60; ?SelectPicture@CPicture@@UEAAJPEAUHDC__@@PEAPEAU2@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SelectPicture_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3B60U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB3C30; ?SetPictExt@CPicture@@AEAAXPEAUHDC__@@HH@Z; PDB internal.
inline void CPicture_SetPictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3C30U)));
    target(self, p0, p1, p2);
}

// RVA 0xB3D2C; ?SetPictOrg@CPicture@@AEAAXPEAUHDC__@@HHH@Z; PDB internal.
inline void CPicture_SetPictOrg(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3D2CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB3DF0; ?VgaPalIx@@YAHPEAUtagRGBQUAD@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VgaPalIx(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3DF0U)));
    return target(p0);
}

// RVA 0xB3F40; ?Write@CStreamDummy@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3F40U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB3F58; ?_FHbmpsOfHicon@@YAJPEAUHICON__@@PEAPEAUHBITMAP__@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FHbmpsOfHicon(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3F58U)));
    return target(p0, p1, p2);
}

// RVA 0xB4238; ?_FSaveIconViaBitmaps@@YAJPEAUIStream@@JJPEAUHBITMAP__@@1PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FSaveIconViaBitmaps(void* p0, std::int32_t p1, std::int32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4238U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB45A8; ?_PictDibFromBitmap@@YAPEAXPEAUHBITMAP__@@PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global__PictDibFromBitmap(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB45A8U)));
    return target(p0, p1);
}

// RVA 0xB49BC; ?_PictEmfToWmf@@YAPEAUHMETAFILE__@@PEAUHENHMETAFILE__@@@Z; PDB internal.
[[nodiscard]] inline void* global__PictEmfToWmf(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB49BCU)));
    return target(p0);
}

// RVA 0xB4A84; ?_PictFDibSection@@YAHPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFDibSection(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4A84U)));
    return target(p0);
}

// RVA 0xB4AE8; ?_PictFMemDC@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFMemDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4AE8U)));
    return target(p0);
}

// RVA 0xB4B38; ?_PictLoadDIBitmap@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadDIBitmap(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4B38U)));
    return target(p0, p1, p2);
}

// RVA 0xB4CA0; ?_PictLoadMetaFile@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadMetaFile(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4CA0U)));
    return target(p0, p1, p2);
}

// RVA 0xB4D94; ?_PictLoadMetaFileRaw@@YAJPEAVCPicture@@PEAUIStream@@JPEAURECTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadMetaFileRaw(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4D94U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB4FD0; ?_PictLoadUnknownMetaFile@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadUnknownMetaFile(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4FD0U)));
    return target(p0, p1, p2);
}

// RVA 0xB50F8; ?_PictSaveBitmap@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveBitmap(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB50F8U)));
    return target(p0, p1, p2);
}

// RVA 0xB5214; ?_PictSaveEnhMetaFile@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveEnhMetaFile(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5214U)));
    return target(p0, p1, p2);
}

// RVA 0xB52D8; ?_PictSaveMetaFile@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveMetaFile(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB52D8U)));
    return target(p0, p1, p2);
}

// RVA 0xB5468; ?_ResetOrigDC@@YAXPEAUHDC__@@HPEAUtagRECT@@1@Z; PDB internal.
inline void global__ResetOrigDC(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5468U)));
    target(p0, p1, p2, p3);
}

// RVA 0xB54F0; ?_SetDCToDrawInHimetric@@YAHPEAUHDC__@@PEAUtagRECT@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetDCToDrawInHimetric(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB54F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB55D8; ?_SetMetaFileBitsSize@@YAPEAUHMETAFILE__@@PEAXK@Z; PDB internal.
[[nodiscard]] inline void* global__SetMetaFileBitsSize(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB55D8U)));
    return target(p0, p1);
}

// RVA 0xB5624; ?_UtDupPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global__UtDupPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5624U)));
    return target(p0);
}

// RVA 0xB56F0; ?get_Attributes@CPicture@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Attributes(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB56F0U)));
    return target(self, p0);
}

// RVA 0xB5770; ?get_CurDC@CPicture@@UEAAJPEAPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_CurDC(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5770U)));
    return target(self, p0);
}

// RVA 0xB57C0; ?get_Height@CPicture@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Height(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB57C0U)));
    return target(self, p0);
}

// RVA 0xB5800; ?get_KeepOriginalFormat@CPicture@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_KeepOriginalFormat(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5800U)));
    return target(self, p0);
}

// RVA 0xB5824; ?get_Mask@CPicture@@QEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Mask(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5824U)));
    return target(self, p0);
}

// RVA 0xB5960; ?get_Width@CPicture@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Width(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5960U)));
    return target(self, p0);
}

// RVA 0xB59A0; ?get_hPal@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_hPal(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB59A0U)));
    return target(self, p0);
}

// RVA 0xB5A20; ?get_hPal@CPicture@@UEAAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_hPal_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5A20U)));
    return target(self, p0);
}

// RVA 0xB5A70; ?put_KeepOriginalFormat@CPicture@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_put_KeepOriginalFormat(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5A70U)));
    return target(self, p0);
}

// RVA 0xB5AF0; ?set_hPal@CPicture@@UEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_set_hPal(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5AF0U)));
    return target(self, p0);
}

// RVA 0xB6778; ?CreatePages@COlePropertySheet@@IEAAXAEBV?$CArray@U_GUID@@AEAU1@@@@Z; PDB internal.
inline void COlePropertySheet_CreatePages(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6778U)));
    target(self, p0);
}

// RVA 0xB6894; ?DoModal@COlePropertySheet@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_DoModal(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6894U)));
    return target(self);
}

// RVA 0xB6AD8; ?DynLoad@@YAJPEADPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DynLoad(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6AD8U)));
    return target(p0, p1);
}

// RVA 0xB6B38; ?GetHelpDirW@CPageHolder@@IEAAHPEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetHelpDirW(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6B38U)));
    return target(self, p0, p1);
}

// RVA 0xB6C80; ?GetLocaleID@CPageHolder@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetLocaleID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6C80U)));
    return target(self, p0);
}

// RVA 0xB6C9C; ?GetPageIDs@COlePropertySheet@@IEAAXAEAV?$CArray@U_GUID@@AEAU1@@@@Z; PDB internal.
inline void COlePropertySheet_GetPageIDs(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6C9CU)));
    target(self, p0);
}

// RVA 0xB70B4; ?IsMnemonic@@YAHPEAUHWND__@@D@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMnemonic(void* p0, std::int8_t p1) {
    using Fn = std::int32_t (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB70B4U)));
    return target(p0, p1);
}

// RVA 0xB7174; ?IsPageWindowUnicode@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPageWindowUnicode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7174U)));
    return target(p0);
}

// RVA 0xB719C; ?OnActivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CPageHolder_OnActivate(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB719CU)));
    return target(self, p0);
}

// RVA 0xB7350; ?OnDeactivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CPageHolder_OnDeactivate(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7350U)));
    return target(self, p0);
}

// RVA 0xB73C4; ?OnHelp@CPageHolder@@IEAAHPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_OnHelp(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB73C4U)));
    return target(self, p0);
}

// RVA 0xB74AC; ?OnSize@CPageHolder@@IEAAXXZ; PDB internal.
inline void CPageHolder_OnSize(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB74ACU)));
    target(self);
}

// RVA 0xB7520; ?OnStatusChange@CPageHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_OnStatusChange(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7520U)));
    return target(self, p0);
}

// RVA 0xB7578; ?PageTranslateAccelerator@CPageHolder@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_PageTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7578U)));
    return target(self, p0, p1);
}

// RVA 0xB7604; ?PreTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_PreTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7604U)));
    return target(self, p0, p1);
}

// RVA 0xB7760; ?QueryInterface@CPageHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7760U)));
    return target(self, p0, p1);
}

// RVA 0xB77B0; ?SetSize@?$CArray@PEAVCPageHolder@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CPageHolder____class_CPageHolder______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB77B0U)));
    return target(self, p0, p1);
}

// RVA 0xB7944; ?SetSize@?$CArray@U_GUID@@AEAU1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_struct__GUID__struct__GUID____SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7944U)));
    return target(self, p0, p1);
}

// RVA 0xB7ADC; ?SetSize@CPageHolderTemplate@@QEAAXAEAUtagSIZE@@@Z; PDB internal.
inline void CPageHolderTemplate_SetSize(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7ADCU)));
    target(self, p0);
}

// RVA 0xB7C38; ?SiteTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_SiteTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7C38U)));
    return target(self, p0, p1);
}

// RVA 0xB7C80; ?TranslateAcceleratorW@CPageHolder@@UEAAJPEAUtagMSG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_TranslateAcceleratorW(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7C80U)));
    return target(self, p0);
}

// RVA 0xB7E70; ?_PageHolderPageProc@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__PageHolderPageProc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7E70U)));
    return target(p0, p1, p2);
}

// RVA 0xB7E88; ?_PropertySheet@@YAHPEBU_PROPSHEETHEADERA_V2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PropertySheet(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7E88U)));
    return target(p0);
}

// RVA 0xB7F64; ?CreateFileStream@@YAJPEAGKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFileStream(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7F64U)));
    return target(p0, p1, p2);
}

// RVA 0xB8110; ?HrFromDosError@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrFromDosError(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8110U)));
    return target(p0);
}

// RVA 0xB8150; ?QueryInterface@CPictioFileStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8150U)));
    return target(self, p0, p1);
}

// RVA 0xB81D0; ?Read@CPictioFileStream@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB81D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB8210; ?Release@CPictioFileStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPictioFileStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8210U)));
    return target(self);
}

// RVA 0xB82C0; ?Write@CPictioFileStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB82C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB8680; ??A?$CMap@PEAGAEAPEAGKAEAK@@QEAAAEAKAEAPEAG@Z; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8680U)));
    return target(self, p0);
}

// RVA 0xB87BC; ?AddProperty@CPropertySection@@QEAAXPEAVCProperty@@@Z; PDB internal.
inline void CPropertySection_AddProperty(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB87BCU)));
    target(self, p0);
}

// RVA 0xB8820; ?AddSection@CPropertySet@@QEAAJPEAVCPropertySection@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_AddSection(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8820U)));
    return target(self, p0);
}

// RVA 0xB8968; ?CopyStringLower@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CopyStringLower(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8968U)));
    return target(p0);
}

// RVA 0xB8B00; ?DestructElements@@YAXPEAPEAVCProperty@@H@Z; PDB internal.
inline void global_DestructElements(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8B00U)));
    target(p0, p1);
}

// RVA 0xB8B48; ?DestructElements@@YAXPEAPEAVCPropertySection@@H@Z; PDB internal.
inline void global_DestructElements_2(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8B48U)));
    target(p0, p1);
}

// RVA 0xB8B90; ?FreeValue@CProperty@@AEAAXXZ; PDB internal.
inline void CProperty_FreeValue(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8B90U)));
    target(self);
}

// RVA 0xB8BB8; ?Get@CProperty@@QEAAPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline void* CProperty_Get(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8BB8U)));
    return target(self, p0);
}

// RVA 0xB8C68; ?GetAssocAt@?$CMap@PEAGAEAPEAGKAEAK@@IEBAPEAUCAssoc@1@AEAPEAGAEAI@Z; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____GetAssocAt(const void* self, void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8C68U)));
    return target(self, p0, p1);
}

// RVA 0xB8CF0; ?GetID@CPropertySection@@QEAAHPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_GetID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8CF0U)));
    return target(self, p0, p1);
}

// RVA 0xB8D5C; ?GetNextAssoc@?$CMap@PEAGAEAPEAGKAEAK@@QEBAXAEAPEAXAEAPEAGAEAK@Z; PDB internal.
inline void CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____GetNextAssoc(const void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8D5CU)));
    target(self, p0, p1, p2);
}

// RVA 0xB8DEC; ?GetProperty@CPropertySection@@QEAAPEAVCProperty@@K@Z; PDB internal.
[[nodiscard]] inline void* CPropertySection_GetProperty(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8DECU)));
    return target(self, p0);
}

// RVA 0xB8E68; ?InitHashTable@?$CMap@PEAGAEAPEAGKAEAK@@QEAAJIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____InitHashTable(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E68U)));
    return target(self, p0, p1);
}

// RVA 0xB8F14; ?Lookup@?$CMap@PEAGAEAPEAGKAEAK@@QEBAHAEAPEAGAEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____Lookup(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F14U)));
    return target(self, p0, p1);
}

// RVA 0xB8F44; ?NewAssoc@?$CMap@PEAGAEAPEAGKAEAK@@IEAAPEAUCAssoc@1@XZ; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____NewAssoc(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F44U)));
    return target(self);
}

// RVA 0xB8FB4; ?ReadFromStream@CProperty@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_ReadFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8FB4U)));
    return target(self, p0);
}

// RVA 0xB95A8; ?ReadFromStream@CPropertySet@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_ReadFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB95A8U)));
    return target(self, p0);
}

// RVA 0xB9838; ?ReadNameDictFromStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_ReadNameDictFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9838U)));
    return target(self, p0);
}

// RVA 0xB99B8; ?RemoveAll@?$CMap@PEAGAEAPEAGKAEAK@@QEAAXXZ; PDB internal.
inline void CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB99B8U)));
    target(self);
}

// RVA 0xB9A0C; ?RemoveAll@CPropertySection@@QEAAXXZ; PDB internal.
inline void CPropertySection_RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9A0CU)));
    target(self);
}

// RVA 0xB9A78; ?Set@CProperty@@QEAAHQEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_Set(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9A78U)));
    return target(self, p0);
}

// RVA 0xB9D38; ?Set@CPropertySection@@QEAAHKPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_Set(void* self, std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9D38U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB9E10; ?SetAt@?$CMap@PEAGAEAPEAGKAEAK@@QEAAJAEAPEAGAEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____SetAt(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9E10U)));
    return target(self, p0, p1);
}

// RVA 0xB9E5C; ?SetName@CPropertySection@@QEAAHKPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_SetName(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9E5CU)));
    return target(self, p0, p1);
}

// RVA 0xB9EE4; ?SetSize@?$CArray@PEAVCProperty@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CProperty____class_CProperty______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9EE4U)));
    return target(self, p0, p1);
}

// RVA 0xBA090; ?SetSize@?$CArray@PEAVCPropertySection@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CPropertySection____class_CPropertySection______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA090U)));
    return target(self, p0, p1);
}

// RVA 0xBA330; ?WriteNameDictToStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_WriteNameDictToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA330U)));
    return target(self, p0);
}

// RVA 0xBA3F0; ?WriteToStream@CProperty@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA3F0U)));
    return target(self, p0);
}

// RVA 0xBA600; ?WriteToStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA600U)));
    return target(self, p0);
}

// RVA 0xBA8CC; ?WriteToStream@CPropertySet@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA8CCU)));
    return target(self, p0);
}

// RVA 0xBAAAC; ?_PictStuffBMIH@@YAJPEAVCPicture@@PEAUIImageFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStuffBMIH(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAAACU)));
    return target(p0, p1);
}

// RVA 0xBABF8; ?_PictStuffFilter@@YAJPEAVCPicture@@PEAUIDataTransfer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStuffFilter(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBABF8U)));
    return target(p0, p1);
}

// RVA 0xBAF98; ?CreateClassObj@@YAJP6AJPEAPEAUIUnknown@@@ZAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateClassObj(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAF98U)));
    return target(p0, p1, p2);
}

// RVA 0xBB060; ?CreateInstance@CClassObj@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB060U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBB100; ?LockServer@CClassObj@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB100U)));
    return target(self, p0);
}

// RVA 0xBB120; ?QueryInterface@CClassObj@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB120U)));
    return target(self, p0, p1);
}

// RVA 0xBB1A0; ?Release@CClassObj@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassObj_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB1A0U)));
    return target(self);
}

// RVA 0xBB1D0; ?Advise@CNotifyCP@@UEAAJPEAUIUnknown@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB1D0U)));
    return target(self, p0, p1);
}

// RVA 0xBB274; ?Clear@CEnumConnectionsImpl@@QEAAXXZ; PDB internal.
inline void CEnumConnectionsImpl_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB274U)));
    target(self);
}

// RVA 0xBB300; ?Clone@CEnumConnectionsImpl@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB300U)));
    return target(self, p0);
}

// RVA 0xBB3E4; ?CopyFrom@CEnumConnectionsImpl@@QEAAJPEAVCRgPv@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_CopyFrom(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB3E4U)));
    return target(self, p0);
}

// RVA 0xBB4B8; ?EnsureSize@CRgPv@@QEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRgPv_EnsureSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB4B8U)));
    return target(self, p0);
}

// RVA 0xBB560; ?EnumConnections@CNotifyCP@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_EnumConnections(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB560U)));
    return target(self, p0);
}

// RVA 0xBB650; ?GetConnectionPointContainer@CFontEventsCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_GetConnectionPointContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB650U)));
    return target(self, p0);
}

// RVA 0xBB650; ?GetConnectionPointContainer@CNotifyCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_GetConnectionPointContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB650U)));
    return target(self, p0);
}

// RVA 0xBB6B0; ?Next@CEnumConnectionsImpl@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB6B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBB768; ?Notify@CNotifyCP@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Notify(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB768U)));
    return target(self, p0);
}

// RVA 0xBB7F0; ?QueryInterface@CEnumConnectionsImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB7F0U)));
    return target(self, p0, p1);
}

// RVA 0xBB870; ?QueryInterface@CFontEventsCP@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB870U)));
    return target(self, p0, p1);
}

// RVA 0xBB870; ?QueryInterface@CNotifyCP@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB870U)));
    return target(self, p0, p1);
}

// RVA 0xBB8F0; ?Release@CEnumConnectionsImpl@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumConnectionsImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB8F0U)));
    return target(self);
}

// RVA 0xBB950; ?Release@CFontEventsCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFontEventsCP_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB950U)));
    return target(self);
}

// RVA 0xBB950; ?Release@CNotifyCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CNotifyCP_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB950U)));
    return target(self);
}

// RVA 0xBB964; ?SetPv@CRgPv@@QEAAXIPEAX@Z; PDB internal.
inline void CRgPv_SetPv(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB964U)));
    target(self, p0, p1);
}

// RVA 0xBB984; ?OleRealloc@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OleRealloc(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB984U)));
    return target(p0, p1);
}

// RVA 0xBBB90; ?Create@CSyncSync@@SAPEAV1@PEAVCPicture@@PEAUIImageFilter@@@Z; PDB internal.
[[nodiscard]] inline void* CSyncSync_Create(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBB90U)));
    return target(p0, p1);
}

// RVA 0xBBC10; ?OnContinue@CSyncSync@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnContinue(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBC10U)));
    return target(self, p0);
}

// RVA 0xBBC30; ?OnNextState@CSyncSync@@UEAAJGHPEAUISyncAdvise@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnNextState(void* self, std::uint16_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBC30U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBBC50; ?OnShareFinished@CSyncSync@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnShareFinished(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBC50U)));
    return target(self);
}

// RVA 0xBBC70; ?OnShareWait@CSyncSync@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnShareWait(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBC70U)));
    return target(self, p0);
}

// RVA 0xBBC90; ?QueryInterface@CSyncSync@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBC90U)));
    return target(self, p0, p1);
}

// RVA 0xBBD10; ?Release@CBindHost@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindHost_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBD10U)));
    return target(self);
}

// RVA 0xBBD10; ?Release@CSyncSync@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSyncSync_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBD10U)));
    return target(self);
}

// RVA 0xBBD20; ?_PictLoadSyncImage@@YAJAEBU_GUID@@PEAVCPicture@@PEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadSyncImage(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBD20U)));
    return target(p0, p1, p2);
}

// RVA 0xBC004; ?BuildPalette@CBmpLoader@@AEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_BuildPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC004U)));
    return target(self, p0);
}

// RVA 0xBC1D0; ?CanonHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CanonHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC1D0U)));
    return target(self);
}

// RVA 0xBC400; ?CrackCoreHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CrackCoreHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC400U)));
    return target(self);
}

// RVA 0xBC5B0; ?CrackInfoHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CrackInfoHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC5B0U)));
    return target(self);
}

// RVA 0xBC8AC; ?CreateBitmapAndPalette@CBmpLoader@@AEAAJPEAVCPicture@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CreateBitmapAndPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC8ACU)));
    return target(self, p0);
}

// RVA 0xBCB28; ?CreateDibSection@CBmpLoader@@AEAAJPEAUHDC__@@PEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CreateDibSection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCB28U)));
    return target(self, p0, p1);
}

// RVA 0xBCBF8; ?Load@CBmpLoader@@QEAAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_Load(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCBF8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBCCC4; ?_PictPaletteSize@@YAIPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__PictPaletteSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCCC4U)));
    return target(p0);
}

// RVA 0xBCD60; ?Create@CBindHost@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CBindHost_Create() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCD60U)));
    return target();
}

// RVA 0xBCDF0; ?Create@CPicture@@SAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline void* CPicture_Create(std::int32_t p0) {
    using Fn = void* (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCDF0U)));
    return target(p0);
}

// RVA 0xBCE80; ?CreateMoniker@CBindHost@@UEAAJPEAGPEAUIBindCtx@@PEAPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_CreateMoniker(void* self, void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCE80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBCEE0; ?MonikerBindToStorage@CBindHost@@UEAAJPEAUIMoniker@@PEAUIBindCtx@@PEAUIBindStatusCallback@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_MonikerBindToStorage(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCEE0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBD090; ?QueryInterface@CBindHost@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD090U)));
    return target(self, p0, p1);
}

// RVA 0xBD10C; ?_PictCallbackBindHost@@YAJPEAUIUnknown@@PEAPEAUIBindHost@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictCallbackBindHost(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD10CU)));
    return target(p0, p1);
}

// RVA 0xBD1F4; ?_PictLoadURLSync@@YAJKPEAGPEAUIBindHost@@KAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadURLSync(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD1F4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xBD6DC; ?RefDec@CUnknown@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknown_RefDec(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD6DCU)));
    return target(self);
}

// RVA 0xBD730; ?CLIPFORMAT_UserFreeExt@@YAXPEAKPEAG@Z; PE export.
inline void global_CLIPFORMAT_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD730U)));
    target(p0, p1);
}

// RVA 0xBD740; ?CLIPFORMAT_UserMarshalExt@@YAPEAEPEAKPEAEPEAG@Z; PE export.
[[nodiscard]] inline void* global_CLIPFORMAT_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD740U)));
    return target(p0, p1, p2);
}

// RVA 0xBD750; ?CLIPFORMAT_UserSizeExt@@YAKPEAKKPEAG@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CLIPFORMAT_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD750U)));
    return target(p0, p1, p2);
}

// RVA 0xBD760; ?CLIPFORMAT_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAG@Z; PE export.
[[nodiscard]] inline void* global_CLIPFORMAT_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD760U)));
    return target(p0, p1, p2);
}

// RVA 0xBD770; ?HPALETTE_UserFreeExt@@YAXPEAKPEAPEAUHPALETTE__@@@Z; PE export.
inline void global_HPALETTE_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD770U)));
    target(p0, p1);
}

// RVA 0xBD7C0; ?HPALETTE_UserMarshalExt@@YAPEAEPEAKPEAEPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline void* global_HPALETTE_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD7C0U)));
    return target(p0, p1, p2);
}

// RVA 0xBD7D0; ?HPALETTE_UserSizeExt@@YAKPEAKKPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HPALETTE_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD7D0U)));
    return target(p0, p1, p2);
}

// RVA 0xBD7E0; ?HPALETTE_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline void* global_HPALETTE_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD7E0U)));
    return target(p0, p1, p2);
}

// RVA 0xBD860; ?HWND_UserMarshal64Ext@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserMarshal64Ext(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD860U)));
    return target(p0, p1, p2);
}

// RVA 0xBD860; ?HWND_UserMarshalExt@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD860U)));
    return target(p0, p1, p2);
}

// RVA 0xBD870; ?HWND_UserSize64Ext@@YAKPEAKKPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HWND_UserSize64Ext(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD870U)));
    return target(p0, p1, p2);
}

// RVA 0xBD870; ?HWND_UserSizeExt@@YAKPEAKKPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HWND_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD870U)));
    return target(p0, p1, p2);
}

// RVA 0xBD880; ?HWND_UserUnmarshal64Ext@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserUnmarshal64Ext(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD880U)));
    return target(p0, p1, p2);
}

// RVA 0xBD880; ?HWND_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD880U)));
    return target(p0, p1, p2);
}

// RVA 0xBD890; ?MonikerLoadTypeLib@@YAJPEBGPEAPEAUITypeLib@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_MonikerLoadTypeLib(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD890U)));
    return target(p0, p1);
}

// RVA 0xBD970; ?STGMEDIUM_UserFreeExt@@YAXPEAKPEAUtagSTGMEDIUM@@@Z; PE export.
inline void global_STGMEDIUM_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD970U)));
    target(p0, p1);
}

// RVA 0xBD980; ?STGMEDIUM_UserMarshalExt@@YAPEAEPEAKPEAEPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline void* global_STGMEDIUM_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD980U)));
    return target(p0, p1, p2);
}

// RVA 0xBD990; ?STGMEDIUM_UserSizeExt@@YAKPEAKKPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_STGMEDIUM_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD990U)));
    return target(p0, p1, p2);
}

// RVA 0xBD9A0; ?STGMEDIUM_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline void* global_STGMEDIUM_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD9A0U)));
    return target(p0, p1, p2);
}

// RVA 0xBD9B0; ?WriteStorageProperties@@YAJPEAUIStorage@@AEBU_GUID@@GPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t global_WriteStorageProperties(void* p0, const void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD9B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBDC04; ?ToUnicode@@YAPEAGPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_ToUnicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDC04U)));
    return target(p0);
}

// RVA 0xBDC60; ?ToUnicode@@YAXPEBDPEAGK@Z; PDB internal.
inline void global_ToUnicode_2(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDC60U)));
    target(p0, p1, p2);
}

// RVA 0xBDD08; ?AllocEntry@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@H@Z; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_AllocEntry(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDD08U)));
    return target(self, p0);
}

// RVA 0xBDD94; ?AllocEntry@CPageAllocator@@QEAAPEAUtagPageEntry@@H@Z; PDB internal.
[[nodiscard]] inline void* CPageAllocator_AllocEntry(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDD94U)));
    return target(self, p0);
}

// RVA 0xBDE74; ?Cleanup@CInternalPageAllocator@@QEAAXXZ; PDB internal.
inline void CInternalPageAllocator_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDE74U)));
    target(self);
}

// RVA 0xBDF2C; ?Cleanup@CPageAllocator@@QEAAXXZ; PDB internal.
inline void CPageAllocator_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDF2CU)));
    target(self);
}

// RVA 0xBDFDC; ?GetEntryIndex@CInternalPageAllocator@@QEAAJPEAUtagPageEntry@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInternalPageAllocator_GetEntryIndex(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDFDCU)));
    return target(self, p0);
}

// RVA 0xBE088; ?GetEntryPtr@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@J@Z; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_GetEntryPtr(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE088U)));
    return target(self, p0);
}

// RVA 0xBE0F4; ?Grow@CInternalPageAllocator@@AEAAPEAUtagPageEntry@@XZ; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_Grow(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE0F4U)));
    return target(self);
}

// RVA 0xBE2A0; ?InitializeHeap@CPageAllocator@@AEAAHPEAVCOleStaticMutexSem@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageAllocator_InitializeHeap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE2A0U)));
    return target(self, p0);
}

// RVA 0xBE300; ?ReleaseEntry@CPageAllocator@@QEAAXPEAUtagPageEntry@@@Z; PDB internal.
inline void CPageAllocator_ReleaseEntry(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE300U)));
    target(self, p0);
}

// RVA 0xBE400; ?Cleanup@CHashTable@@UEAAXP6AXPEAUSHashChain@@@Z@Z; PDB internal.
inline void CHashTable_Cleanup(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE400U)));
    target(self, p0);
}

// RVA 0xBE4A0; ?Compare@CExtHashTable@@UEAAHPEBXPEAUSHashChain@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtHashTable_Compare(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE4A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBE4D0; ?EnumAndRemove@CHashTable@@UEAAHP6AHPEAUSHashChain@@PEAX@Z1PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CHashTable_EnumAndRemove(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE4D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBE5BC; ?Lookup@CHashTable@@IEAAPEAUSHashChain@@KPEBX@Z; PDB internal.
[[nodiscard]] inline void* CHashTable_Lookup(void* self, std::uint32_t p0, const void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE5BCU)));
    return target(self, p0, p1);
}

// RVA 0xBE658; ?InsertAt@CArrayFValue@@QEAAHHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArrayFValue_InsertAt(void* self, std::int32_t p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE658U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBE708; ?AicGetTokenForCOM@@YAJPEAUHWND__@@PEBGPEAU_GUID@@1111KKHPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AicGetTokenForCOM(void* p0, const void* p1, void* p2, const void* p3, const void* p4, const void* p5, const void* p6, std::uint32_t p7, std::uint32_t p8, std::int32_t p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, const void*, const void*, const void*, std::uint32_t, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE708U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xBEB78; ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpCreateBindingHandle(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEB78U)));
    return target(p0, p1, p2);
}

// RVA 0xBECC8; ?AicpStartAIS@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpStartAIS(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBECC8U)));
    return target(p0);
}

// RVA 0xBEE04; ?ReportErrorOrigination@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXPEBU_RTL_CALL_SITE@34@@Z; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__Rep_909056e34df8062e(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEE04U)));
    target(self, p0);
}

// RVA 0xBEE18; ?RtlpDecodeBase64Chunklets@@YAJKP6A?AU_RTL_UCSCHAR_DECODER_RETURN_VALUE@@PEBE0@Z00AEAU_RTL_SMART_LBLOB_WRITING_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpDecodeBase64Chunklets(std::uint32_t p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEE18U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xBF130; ?RtlpDecodeCharsUntilNotMatchPredicate@@YAJPEBE0P6A?AU_RTL_UCSCHAR_DECODER_RETURN_VALUE@@00@ZP6AEKPEAX@Z2PEAPEBEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpDecodeCharsUntilNotMatchPredicate(const void* p0, const void* p1, const void* p2, void* p3, void* p4, const void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF130U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xBF224; ?RtlpGenericBase64Encode@@YAJPEBU_LBLOB@@PEAU_RTL_SMART_LBLOB_UCSCHAR_WRITING_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpGenericBase64Encode(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF224U)));
    return target(p0, p1);
}

// RVA 0xBF3F0; ?RtlpMatchBase64Whitespace@@YAEKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_RtlpMatchBase64Whitespace(std::uint32_t p0, void* p1) {
    using Fn = std::uint8_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF3F0U)));
    return target(p0, p1);
}

// RVA 0xC07F8; ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessHandle(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC07F8U)));
    return target(self, p0, p1);
}

// RVA 0xC0898; ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessId(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0898U)));
    return target(self, p0, p1);
}

// RVA 0xC090C; ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessToken(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC090CU)));
    return target(self, p0, p1);
}

// RVA 0xC09B0; ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetCallingProcessType(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC09B0U)));
    return target(self, p0);
}

// RVA 0xC0A28; ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetProcessTypeFromWindow(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0A28U)));
    return target(self, p0, p1);
}

// RVA 0xC0CD0; ?OpenLongFileA@@YAHPEBDPEAU_OFLONGSTRUCTA@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OpenLongFileA(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0CD0U)));
    return target(p0, p1, p2);
}

// RVA 0xC15C4; ?LoadSystemProc@@YAHPEADPEBDPEAPEAUHINSTANCE__@@PEAP6A_JXZ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadSystemProc(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC15C4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC18F0; ?Read@CBaseMarshalingStreamOnBuffer@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMarshalingStreamOnBuffer_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC18F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC1A50; ?Write@CBaseMarshalingStreamOnBuffer@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMarshalingStreamOnBuffer_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1A50U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC1BC0; ?QueryInterface@CAbstractStream@@MEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1BC0U)));
    return target(self, p0, p1);
}

// RVA 0xC1C70; ?Stat@CAbstractStream@@MEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1C70U)));
    return target(self, p0, p1);
}

// RVA 0xC1E30; ?CarefullyQueryNewInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CarefullyQueryNewInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1E30U)));
    return target(p0, p1, p2);
}

// RVA 0xC1F80; ?Ole10_ParseMoniker@@YAJPEAUIMoniker@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_ParseMoniker(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1F80U)));
    return target(p0, p1, p2);
}

// RVA 0xC21DC; ?IsTaskName@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTaskName(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC21DCU)));
    return target(p0);
}

// RVA 0xC226C; ?Advise@CDataAdviseCache@@QEAAJPEAUIDataObject@@PEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_Advise(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC226CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC23AC; ?ClientToDelegate@CDataAdviseCache@@AEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_ClientToDelegate(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC23ACU)));
    return target(self, p0, p1);
}

// RVA 0xC23F8; ?EnumAndAdvise@CDataAdviseCache@@QEAAJPEAUIDataObject@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_EnumAndAdvise(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC23F8U)));
    return target(self, p0, p1);
}

// RVA 0xC2578; ?Unadvise@CDataAdviseCache@@QEAAJPEAUIDataObject@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_Unadvise(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2578U)));
    return target(self, p0, p1);
}

// RVA 0xC262C; ?Create@CPlex@@SAPEAU1@AEAPEAU1@II@Z; PDB internal.
[[nodiscard]] inline void* CPlex_Create(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC262CU)));
    return target(p0, p1, p2);
}

} // namespace windissect_calls
