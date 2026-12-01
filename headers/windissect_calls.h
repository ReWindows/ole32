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
if (live_timestamp != 1599025861U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "0d365666dda4a1fb4184883edd6e2b14b14be19ae8921798b42aee1d7fa1cde7"; }

// RVA 0x1540; ?AddRef@CContinue@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CContinue_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1540U)));
    return target(self);
}

// RVA 0x1660; ?FContinue@CContinue@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CContinue_FContinue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1660U)));
    return target(self);
}

// RVA 0x1690; ?QueryInterface@CContinue@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CContinue_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1690U)));
    return target(self, p0, p1);
}

// RVA 0x1710; ?Release@CContinue@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CContinue_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1710U)));
    return target(self);
}

// RVA 0x1930; ?WdtpRemotableHandle_UserMarshal@@YAPEAEPEAKPEAEPEA_J@Z; PDB internal.
[[nodiscard]] inline void* global_WdtpRemotableHandle_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1930U)));
    return target(p0, p1, p2);
}

// RVA 0x19AC; ?WdtpRemotableHandle_UserSize@@YAKPEAKKPEA_J@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WdtpRemotableHandle_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19ACU)));
    return target(p0, p1, p2);
}

// RVA 0x1A48; ?WdtpRemotableHandle_UserUnmarshal@@YAPEAEPEAKPEAEPEA_J@Z; PDB internal.
[[nodiscard]] inline void* global_WdtpRemotableHandle_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A48U)));
    return target(p0, p1, p2);
}

// RVA 0x3980; ?serverThreadStart@ClipboardBrokerFactory@@CAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ClipboardBrokerFactory_serverThreadStart(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3980U)));
    return target(p0);
}

// RVA 0x3A54; ?Create@CBrokerInstanceHolder@@SAJPEAUIClipboardBroker@@PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokerInstanceHolder_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A54U)));
    return target(p0, p1);
}

// RVA 0x3BCC; ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Localize(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BCCU)));
    return target(self, p0, p1);
}

// RVA 0x3C14; ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Revoke(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C14U)));
    return target(self);
}

// RVA 0x3C3C; ?InternalRelease@?$ComPtr@UIClipboardBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C3CU)));
    return target(self);
}

// RVA 0x3D70; ?GetCanonicalFormatEtc@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D70U)));
    return target(self, p0, p1);
}

// RVA 0x3D70; ?IsCurrentClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_IsCurrentClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D70U)));
    return target(self, p0);
}

// RVA 0x3DF0; ?IsCurrentClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_IsCurrentClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DF0U)));
    return target(self, p0);
}

// RVA 0x3EA0; ?GetExternalReference@CClipboardBroker@@UEAAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetExternalReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EA0U)));
    return target(self, p0);
}

// RVA 0x3F40; ?OleIsCurrentClipboardInternal@@YAJPEAUIDataObject@@PEBG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleIsCurrentClipboardInternal(void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F40U)));
    return target(p0, p1, p2);
}

// RVA 0x4068; ?GetCallerPackageName@@YAJPEA_NAEAY0IA@GPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCallerPackageName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4068U)));
    return target(p0, p1, p2);
}

// RVA 0x420C; ?FailureLikelyToIndicateBrokerAbnormalTermination@@YA_NJ@Z; PDB internal.
[[nodiscard]] inline bool global_FailureLikelyToIndicateBrokerAbnormalTermination(std::int32_t p0) {
    using Fn = bool (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x420CU)));
    return target(p0);
}

// RVA 0x4238; ?GetOLEApartmentBrokerReference@@YAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOLEApartmentBrokerReference(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4238U)));
    return target(p0);
}

// RVA 0x42A0; ?ClipboardInitializeBroker@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ClipboardInitializeBroker() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42A0U)));
    return target();
}

// RVA 0x42C0; ?CreateOLEApartmentBrokerReference@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateOLEApartmentBrokerReference() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42C0U)));
    return target();
}

// RVA 0x434C; ?GetClipboardBroker@@YAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClipboardBroker(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x434CU)));
    return target(p0);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UICallingProcessInfo@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ICallingProcessInfo__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIClientSecurity@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClientSecurity__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIClipboardBrokerInternal@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardBrokerInternal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIClipboardProtectionServices@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardProtectionServices__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIClipboardTaskCompletion@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardTaskCompletion__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIDragDropBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDragDropBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIDragDropExtensionForOLE@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDragDropExtensionForOLE__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIDropTarget@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDropTarget__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIEnumFORMATETC@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IEnumFORMATETC__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIEnumSTATSTG@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IEnumSTATSTG__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIImpersonateClipboardOwner@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IImpersonateClipboardOwner__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IMarshal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IOSTaskCompletion__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIOleDragDropBrokerHost@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IOleDragDropBrokerHost__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIRuntimeBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IRuntimeBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIServiceHostBrokerProvider@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IServiceHostBrokerProvider__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIStorage@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStorage__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIStream@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStream__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IUnknown__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x4490; ?InternalRelease@?$ComPtr@UIUnwrappableDataObject@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IUnwrappableDataObject__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4490U)));
    return target(self);
}

// RVA 0x44C0; ?Unadvise@CDAHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44C0U)));
    return target(self, p0);
}

// RVA 0x4544; ?UtReleaseStatData@@YAXPEAUtagSTATDATA@@@Z; PDB internal.
inline void global_UtReleaseStatData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4544U)));
    target(p0);
}

// RVA 0x4648; ?CreateActiveObjectMoniker@@YAJAEBU_GUID@@PEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateActiveObjectMoniker(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4648U)));
    return target(p0, p1);
}

// RVA 0x4750; ?Create@CItemMoniker@@SAPEAV1@PEBG0@Z; PDB internal.
[[nodiscard]] inline void* CItemMoniker_Create(const void* p0, const void* p1) {
    using Fn = void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4750U)));
    return target(p0, p1);
}

// RVA 0x48C0; ?GetComparisonData@CItemMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4980; ?GetTimeOfLastChange@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4980U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A10; ?GetSizeMax@CItemMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A10U)));
    return target(self, p0);
}

// RVA 0x4A70; ?Save@CItemMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A70U)));
    return target(self, p0, p1);
}

// RVA 0x4AF0; ?GetClassID@CItemMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AF0U)));
    return target(self, p0);
}

// RVA 0x4B30; ?QueryInterface@CItemMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B30U)));
    return target(self, p0, p1);
}

// RVA 0x4B9C; ?Initialize@CItemMoniker@@AEAAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Initialize(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B9CU)));
    return target(self, p0, p1);
}

// RVA 0x4C64; ?Initialize@CItemMoniker@@AEAAXPEAGGPEADG0G1G@Z; PDB internal.
inline void CItemMoniker_Initialize_2(void* self, void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, void* p4, std::uint16_t p5, void* p6, std::uint16_t p7) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C64U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x4CE0; ?UnInit@CItemMoniker@@AEAAXXZ; PDB internal.
inline void CItemMoniker_UnInit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CE0U)));
    target(self);
}

// RVA 0x4D74; ?SaveUnicodeAsAnsi@@YAJPEAUIStream@@PEAGGPEADG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SaveUnicodeAsAnsi(void* p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D74U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4E24; ?_PictLoadPicture@@YAJPEAVCPicture@@PEAUIStream@@JHKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadPicture(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E24U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4E6C; ?_PictLoadNewImage@@YAJPEAVCPicture@@PEAUIStream@@JHKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadNewImage(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E6CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x51D0; ?_PictLoadIconToPicInfo@@YAJPEAVCPicture@@PEAUIStream@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadIconToPicInfo(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5228; ?_PictLoadIcon@@YAJPEAUIStream@@PEAPEAUHBITMAP__@@1PEAPEAUHICON__@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadIcon(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5228U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x550C; ?HrRead@@YAJPEAUIStream@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRead(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x550CU)));
    return target(p0, p1, p2);
}

// RVA 0x5550; ?get_Type@CPicture@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Type(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5550U)));
    return target(self, p0);
}

// RVA 0x5590; ?Load@CPicture@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5590U)));
    return target(self, p0);
}

// RVA 0x55CC; ?PictSetSize@CPicture@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PictSetSize(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55CCU)));
    return target(self);
}

// RVA 0x5680; ?get_Handle@CPicture@@UEAAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Handle(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5680U)));
    return target(self, p0);
}

// RVA 0x56E0; ?get_Handle@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Handle_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56E0U)));
    return target(self, p0);
}

// RVA 0x5734; ?IsPending@CPicture@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_IsPending(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5734U)));
    return target(self);
}

// RVA 0x5750; ?Release@CPicture@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPicture_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5750U)));
    return target(self);
}

// RVA 0x59F0; ?_ResToIcon@@YAPEAUHICON__@@PEAXPEAPEAUHBITMAP__@@1HHHHH@Z; PDB internal.
[[nodiscard]] inline void* global__ResToIcon(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x6090; ?_RestoreBitmap@@YAXPEAUHDC__@@PEAUHBITMAP__@@@Z; PDB internal.
inline void global__RestoreBitmap(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6090U)));
    target(p0, p1);
}

// RVA 0x60C0; ?HimetricFromPixels@@YAJPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HimetricFromPixels(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60C0U)));
    return target(p0);
}

// RVA 0x6120; ?RoundDiv@@YAJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RoundDiv(std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6120U)));
    return target(p0, p1);
}

// RVA 0x6144; ?GetScrColorCount@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrColorCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6144U)));
    return target(self, p0);
}

// RVA 0x6190; ?GetScrBitCount@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrBitCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6190U)));
    return target(self, p0);
}

// RVA 0x621C; ?GetStockBitmap@SysInfo@@QEAAJPEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetStockBitmap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x621CU)));
    return target(self, p0);
}

// RVA 0x62DC; ?GetColorBitmap@SysInfo@@QEAAJPEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetColorBitmap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62DCU)));
    return target(self, p0);
}

// RVA 0x6384; ?GetIconHeight@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetIconHeight(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6384U)));
    return target(self);
}

// RVA 0x63B0; ?GetIconWidth@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetIconWidth(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63B0U)));
    return target(self);
}

// RVA 0x63DC; ?GetLogPixelsY@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetLogPixelsY(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63DCU)));
    return target(self);
}

// RVA 0x6428; ?GetLogPixelsX@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetLogPixelsX(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6428U)));
    return target(self);
}

// RVA 0x6474; ?GetHdc@SysInfo@@QEAAJPEAPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetHdc(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6474U)));
    return target(self, p0);
}

// RVA 0x6670; ?QueryInterface@CFont@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6670U)));
    return target(self, p0, p1);
}

// RVA 0x6768; ?ChkName@CFont@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_ChkName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6768U)));
    return target(self, p0);
}

// RVA 0x67A0; ?Release@CFont@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFont_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67A0U)));
    return target(self);
}

// RVA 0x6B48; ?GetPv@CRgPv@@QEAAPEAXI@Z; PDB internal.
[[nodiscard]] inline void* CRgPv_GetPv(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B48U)));
    return target(self, p0);
}

// RVA 0x6B70; ?UninitFontObject@CFont@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UninitFontObject() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B70U)));
    return target();
}

// RVA 0x6BFC; ?OleFree@@YAXPEAX@Z; PDB internal.
inline void global_OleFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BFCU)));
    target(p0);
}

// RVA 0x6C50; ?OleAlloc@@YAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OleAlloc(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C50U)));
    return target(p0);
}

// RVA 0x6D88; ?Initialize@ClipboardBrokerFactory@@CAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardBrokerFactory_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D88U)));
    return target();
}

// RVA 0x6FE0; ?Empty@CCacheStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_Empty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FE0U)));
    return target(self);
}

// RVA 0x7094; ?OpenClassesRootSpecial@CEnumClassesOfCategories@@AEAAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_OpenClassesRootSpecial(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7094U)));
    return target(self, p0, p1);
}

// RVA 0x71AC; ?DecideToUseMergedHive@CEnumClassesOfCategories@@AEAAJPEAUHKEY__@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_DecideToUseMergedHive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71ACU)));
    return target(self, p0, p1, p2);
}

// RVA 0x7318; ?OpenKeyFromUserHive@CEnumClassesOfCategories@@AEAAJPEAXPEBGKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_OpenKeyFromUserHive(void* self, void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7318U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x74E0; ?Next@CEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7640; ?Release@CEnumClassesOfCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumClassesOfCategories_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7640U)));
    return target(self);
}

// RVA 0x7670; ?QueryInterface@CEnumClassesOfCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7670U)));
    return target(self, p0, p1);
}

// RVA 0x76D4; ?Initialize@CEnumClassesOfCategories@@QEAAJKQEBU_GUID@@K0PEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Initialize(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76D4U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x77B0; ?IsClassOfCategoriesEx@CComCat@@SAJPEAUHKEY__@@PEAGKQEBU_GUID@@K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_IsClassOfCategoriesEx(void* p0, void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77B0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7D08; ?wGUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D08U)));
    return target(p0, p1);
}

// RVA 0x7D48; ?ResumeImpersonate@@YAXPEAX@Z; PDB internal.
inline void global_ResumeImpersonate(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D48U)));
    target(p0);
}

// RVA 0x7D80; ?CComCatCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CComCatCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D80U)));
    return target(p0, p1, p2);
}

// RVA 0x7ED0; ?IsClassOfCategories@CComCat@@UEAAJAEBU_GUID@@KQEBU2@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_IsClassOfCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ED0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8040; ?EnumClassesOfCategories@CComCat@@UEAAJKQEBU_GUID@@K0PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumClassesOfCategories(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8040U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x81E0; ?Release@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CComCat_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81E0U)));
    return target(self);
}

// RVA 0x8220; ?AddRef@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CComCat_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8220U)));
    return target(self);
}

// RVA 0x8260; ?QueryInterface@CComCat@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8260U)));
    return target(self, p0, p1);
}

// RVA 0x8298; ?Initialize@CComCat@@AEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_Initialize(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8298U)));
    return target(self, p0);
}

// RVA 0x8310; ?Release@CInnerUnk@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInnerUnk_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8310U)));
    return target(self);
}

// RVA 0x8360; ?AddRef@CInnerUnk@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInnerUnk_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8360U)));
    return target(self);
}

// RVA 0x8390; ?QueryInterface@CInnerUnk@CComCat@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInnerUnk_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8390U)));
    return target(self, p0, p1);
}

// RVA 0x8460; ?QueryInterface@CStdClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStdClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8460U)));
    return target(self, p0, p1);
}

// RVA 0x84B0; ?CreateInstance@CStdClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStdClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8570; ?Release@CStdClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CStdClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8570U)));
    return target(self);
}

// RVA 0x85A0; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_1ba9b29b7724103f(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85A0U)));
    return target(self);
}

// RVA 0x85F0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_94739c62a95c56c1(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85F0U)));
    return target(self, p0, p1);
}

// RVA 0x86B0; ?InitializeTracing@@YAXPEBG@Z; PDB internal.
inline void global_InitializeTracing(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86B0U)));
    target(p0);
}

// RVA 0x89C8; ?IsCurrentBinaryEnabledForTracing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsCurrentBinaryEnabledForTracing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89C8U)));
    return target();
}

// RVA 0x8AC0; ?UninitializeTracing@@YAXPEBG@Z; PDB internal.
inline void global_UninitializeTracing(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AC0U)));
    target(p0);
}

// RVA 0x8B80; ?Request@COleStaticMutexSem@@QEAAXPEBDK0@Z; PDB internal.
inline void COleStaticMutexSem_Request(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B80U)));
    target(self, p0, p1, p2);
}

// RVA 0x8BF8; ?Release@COleStaticMutexSem@@QEAAXXZ; PDB internal.
inline void COleStaticMutexSem_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BF8U)));
    target(self);
}

// RVA 0x8C0C; ?Init@COleStaticMutexSem@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleStaticMutexSem_Init(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C0CU)));
    return target(self);
}

// RVA 0x8DB8; ?_PictFreeLibraries@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFreeLibraries() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DB8U)));
    return target();
}

// RVA 0x8FB0; ?Release@CDAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDAHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FB0U)));
    return target(self);
}

// RVA 0x8FB0; ?Release@COAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COAHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FB0U)));
    return target(self);
}

// RVA 0x8FC0; ?Unadvise@COAHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FC0U)));
    return target(self, p0);
}

// RVA 0x9050; ?Advise@COAHolder@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9050U)));
    return target(self, p0, p1);
}

// RVA 0x9240; ?SafeReleaseAndNULL@@YAXPEAPEAUIUnknown@@@Z; PDB internal.
inline void global_SafeReleaseAndNULL(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9240U)));
    target(p0);
}

// RVA 0x926C; ?SafeRelease@CSafeRefCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSafeRefCount_SafeRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x926CU)));
    return target(self);
}

// RVA 0x92B0; ?ClipboardProcessUninitialize@@YAXXZ; PE export.
inline void global_ClipboardProcessUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92B0U)));
    target();
}

// RVA 0x9370; ?MnkUnicodeToMulti@@YAJPEAGGAEAPEADAEAGAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MnkUnicodeToMulti(void* p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9370U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9590; ?IsTokenAppContainer@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTokenAppContainer(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9590U)));
    return target(p0, p1);
}

// RVA 0x964C; ?SuspendImpersonate@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SuspendImpersonate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x964CU)));
    return target(p0);
}

// RVA 0x9840; ?Release@CPointerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPointerMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9840U)));
    return target(self);
}

// RVA 0x9880; ?BindToObject@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9880U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9ADC; ?DupWCHARString@@YAJPEBGAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DupWCHARString(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ADCU)));
    return target(p0, p1, p2);
}

// RVA 0x9B90; ?UtCopyFormatEtc@@YAHPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCopyFormatEtc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B90U)));
    return target(p0, p1);
}

// RVA 0x9BD0; ?Release@CMarshalImplPStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMarshalImplPStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BD0U)));
    return target(self);
}

// RVA 0x9BD0; ?Release@CTrackingCompositeMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingCompositeMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BD0U)));
    return target(self);
}

// RVA 0x9BD0; ?Release@CTrackingFileMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingFileMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BD0U)));
    return target(self);
}

// RVA 0x9BF0; ?MarshalInterface@CMarshalImplPStream@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BF0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9CC0; ?GetMarshalSizeMax@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CC0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9DB0; ?GetUnmarshalClass@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DB0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9DF8; ?IsUserHiveOK@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUserHiveOK(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DF8U)));
    return target(p0, p1);
}

// RVA 0x9F1C; ?IsUIAccessToken@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUIAccessToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F1CU)));
    return target(p0, p1);
}

// RVA 0x9F74; ?CharUpperStub@@YAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_CharUpperStub(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F74U)));
    return target(p0);
}

// RVA 0xA0B0; ?SetOleautModule@@YAXPEAUHINSTANCE__@@@Z; PE export.
inline void global_SetOleautModule(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0B0U)));
    target(p0);
}

// RVA 0xA0D0; ?FInit@CMutexSem2@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMutexSem2_FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0D0U)));
    return target(self);
}

// RVA 0xA0D0; ?FInit@XLOCK@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t XLOCK_FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0D0U)));
    return target(self);
}

// RVA 0xA140; ?QueryInterface@CPicture@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA140U)));
    return target(self, p0, p1);
}

// RVA 0xA360; ?AddRef@CPicture@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPicture_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA360U)));
    return target(self);
}

// RVA 0xA380; ?InnerAddRef@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA380U)));
    return target(self);
}

// RVA 0xA3E4; ?WriteAnsiStringStream@@YAJPEAUIStream@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteAnsiStringStream(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3E4U)));
    return target(p0, p1, p2);
}

// RVA 0xA500; ?Release@CAbstractStream@@MEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAbstractStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA500U)));
    return target(self);
}

// RVA 0xA528; ?GetPackageOrBrowserFullName@@YAJPEAXPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageOrBrowserFullName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA528U)));
    return target(p0, p1, p2);
}

// RVA 0xA69C; ?RegHelpResumeImpersonate@@YAXPEAX@Z; PDB internal.
inline void global_RegHelpResumeImpersonate(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA69CU)));
    target(p0);
}

// RVA 0xA70C; ?HandleFeedBack@CDragOperation@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_HandleFeedBack(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA70CU)));
    return target(self, p0);
}

// RVA 0xA7C0; ?AddRef@CFont@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFont_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7C0U)));
    return target(self);
}

// RVA 0xA7E0; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7E0U)));
    target(p0);
}

// RVA 0xA7E0; ??_V@YAXPEAX@Z; PDB internal.
inline void global_operator_delete_2(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7E0U)));
    target(p0);
}

// RVA 0xAB88; ?GetClipDataObjectFromTLS@@YAXPEAPEAUIDataObject@@@Z; PDB internal.
inline void global_GetClipDataObjectFromTLS(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB88U)));
    target(p0);
}

// RVA 0xAC18; ?OpenSharedFileMapping@@YAPEAXPEAGKPEAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OpenSharedFileMapping(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC18U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xACA8; ?SetSize@CArrayFValue@@QEAAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArrayFValue_SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACA8U)));
    return target(self, p0, p1);
}

// RVA 0xAD78; ?Create@CRunningObjectTable@@SAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Create() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD78U)));
    return target();
}

// RVA 0xB0A0; ?UnAssignEndpointProperty@@YAJPEAUHWND__@@HPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnAssignEndpointProperty(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB200; ?ClipboardUninitialize@@YAXXZ; PDB internal.
inline void global_ClipboardUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB200U)));
    target();
}

// RVA 0xB374; ?CheckUninitDde@@YAXH@Z; PDB internal.
inline void global_CheckUninitDde(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB374U)));
    target(p0);
}

// RVA 0xB4BC; ?InitializeAndReadIsAppContainer@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeAndReadIsAppContainer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4BCU)));
    return target(p0);
}

// RVA 0xB4FC; ?RegisterOLEAtoms@@YAXXZ; PDB internal.
inline void global_RegisterOLEAtoms() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4FCU)));
    target();
}

// RVA 0xB61C; ?IsOleInitialized@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOleInitialized() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB61CU)));
    return target();
}

// RVA 0xB7CC; ?GetDragDropExtensionPoint@@YAJPEAPEAUIDragDropExtensionForOLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDragDropExtensionPoint(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7CCU)));
    return target(p0);
}

// RVA 0xB900; ?AssignDragDropEndpointProperty@@YAJPEAUHWND__@@PEAUIDropTarget@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignDragDropEndpointProperty(void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB900U)));
    return target(p0, p1, p2);
}

// RVA 0xB998; ?GetPropPtr@CEndPointAtom@@QEAAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* CEndPointAtom_GetPropPtr(void* self) {
    using Fn = const void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB998U)));
    return target(self);
}

// RVA 0xB9FC; ??$AssignEndpointObject@VCPrivDragDrop@@@@YAJPEAUHWND__@@AEBU_GUID@@PEAVCPrivDragDrop@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignEndpointObject_class_CPrivDragDrop(void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9FCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBC44; ?GetCurrentApartmentId@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCurrentApartmentId() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC44U)));
    return target();
}

// RVA 0xBCFC; ?GetDisableAllForOle32@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableAllForOle32(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFCU)));
    return target(p0);
}

// RVA 0xBD4C; ?TryTypeLib@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryTypeLib(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD4CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBF80; ?GetObjectW@CRunningObjectTable@@UEAAJPEAUIMoniker@@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_GetObjectW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF80U)));
    return target(self, p0, p1);
}

// RVA 0xBFF0; ?Register@CRunningObjectTable@@UEAAJKPEAUIUnknown@@PEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Register(void* self, std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC30C; ?CleanupApartment@CRunningObjectTable@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_CleanupApartment(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC30CU)));
    return target(self, p0);
}

// RVA 0xC3D0; ?IsInScm@CRunningObjectTable@@QEAAHPEAU_MnkEqBuf@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IsInScm(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3D0U)));
    return target(self, p0);
}

// RVA 0xC52C; ?InternalDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC52CU)));
    return target(p0, p1, p2);
}

// RVA 0xC794; ?GetMonikerCompareBuffer@@YAJPEAUIMoniker@@PEAVCTmpMkEqBuf@@PEAU_FILETIME@@PEAPEAUtagInterfaceData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMonikerCompareBuffer(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC794U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC9A8; ?ForOle32@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ForOle32(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9A8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xCB3C; ?IsReduced@@YAHPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsReduced(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB3CU)));
    return target(p0);
}

// RVA 0xCC80; ?GetComparisonData@CCompositeMoniker@@EEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC80U)));
    return target(self, p0, p1, p2);
}

// RVA 0xCD40; ?Reduce@CCompositeMoniker@@EEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xCEF0; ?BindToObject@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCEF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xD0A8; ?Last@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_Last(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD0A8U)));
    return target(self);
}

// RVA 0xD0EC; ?AllButLast@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_AllButLast(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD0ECU)));
    return target(self);
}

// RVA 0xD150; ?QueryInterface@CCompositeMoniker@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD150U)));
    return target(self, p0, p1);
}

// RVA 0xD1E0; ?Initialize@CCompositeMoniker@@QEAAHPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Initialize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD1E0U)));
    return target(self, p0, p1);
}

// RVA 0xD67C; ?MonikerDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MonikerDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD67CU)));
    return target(p0, p1, p2);
}

// RVA 0xD700; ?QueryInterface@CMonikerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMonikerFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD700U)));
    return target(self, p0, p1);
}

// RVA 0xD7E0; ?IsCompositeMoniker@@YAPEAVCCompositeMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsCompositeMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD7E0U)));
    return target(p0);
}

// RVA 0xD850; ?BuildRotData@@YAJPEAUIBindCtx@@PEAUIMoniker@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildRotData(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD850U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xD900; ?SendOnDataChange@CDAHolder@@UEAAJPEAUIDataObject@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_SendOnDataChange(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD900U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDAB0; ?Advise@CDAHolder@@UEAAJPEAUIDataObject@@PEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_Advise(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDAB0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xDDE0; ?QueryInterface@CPrivDragDrop@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDDE0U)));
    return target(self, p0, p1);
}

// RVA 0xDED0; ?Release@CPrivDragDrop@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivDragDrop_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDED0U)));
    return target(self);
}

// RVA 0xDFF0; ?GetClassObject@CSessionMoniker@@UEAAJAEBU_GUID@@KK0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetClassObject(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFF0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xE190; ?GetComparisonData@CSessionMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE190U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE1E0; ?IsSystemMoniker@CSessionMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1E0U)));
    return target(self, p0);
}

// RVA 0xE200; ?ParseDisplayName@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE200U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xE290; ?ComposeWith@CSessionMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE290U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE330; ?BindToObject@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE330U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE400; ?QueryInterface@CSessionMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE400U)));
    return target(self, p0, p1);
}

// RVA 0xE4B0; ?Release@CBaseMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4B0U)));
    return target(self);
}

// RVA 0xE4B0; ?Release@CSessionMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSessionMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4B0U)));
    return target(self);
}

// RVA 0xE4F0; ?QueryInterface@CBaseMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4F0U)));
    return target(self, p0, p1);
}

// RVA 0xE5E0; ?Reduce@CBaseMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE610; ?Release@CClassMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE610U)));
    return target(self);
}

// RVA 0xE680; ?GetComparisonData@CClassMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE680U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE6D0; ?Reduce@CClassMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE6D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE720; ?BindToObject@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE720U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE8B0; ?AddRef@CClassMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8B0U)));
    return target(self);
}

// RVA 0xE8C0; ?QueryInterface@CClassMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8C0U)));
    return target(self, p0, p1);
}

// RVA 0xEA00; ?Release@CBindCtx@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindCtx_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEA00U)));
    return target(self);
}

// RVA 0xEB10; ?RevokeObjectParam@CBindCtx@@UEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RevokeObjectParam(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB10U)));
    return target(self, p0);
}

// RVA 0xED10; ?GetObjectParam@CBindCtx@@UEAAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetObjectParam(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xED10U)));
    return target(self, p0, p1);
}

// RVA 0xEE50; ?RegisterObjectParam@CBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RegisterObjectParam(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEE50U)));
    return target(self, p0, p1);
}

// RVA 0xF1E0; ?GetRunningObjectTable@CBindCtx@@UEAAJPEAPEAUIRunningObjectTable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetRunningObjectTable(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF1E0U)));
    return target(self, p0);
}

// RVA 0xF220; ?GetBindOptions@CBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetBindOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF220U)));
    return target(self, p0);
}

// RVA 0xF290; ?SetBindOptions@CBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_SetBindOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF290U)));
    return target(self, p0);
}

// RVA 0xF2D0; ?QueryInterface@CBindCtx@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF2D0U)));
    return target(self, p0, p1);
}

// RVA 0xF3A0; ?RemoveAll@CMapKeyToValue@@QEAAXXZ; PDB internal.
inline void CMapKeyToValue_RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF3A0U)));
    target(self);
}

// RVA 0xF460; ?GetNextAssoc@CMapKeyToValue@@QEBAXPEAPEAXKPEAXPEAI1@Z; PDB internal.
inline void CMapKeyToValue_GetNextAssoc(const void* self, void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(const void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF460U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xF980; ?ParseDisplayName@CClassMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF980U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xFC0C; ?ParseClassID@@YAJPEBGPEAKPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseClassID(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFC0CU)));
    return target(p0, p1, p2);
}

// RVA 0xFC68; ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wUUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFC68U)));
    return target(p0, p1);
}

// RVA 0xFE74; ?Create@CCompositeMoniker@@SAPEAV1@PEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_Create(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFE74U)));
    return target(p0, p1);
}

// RVA 0xFF7C; ?TryInterfaceHelperForOle32@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryInterfaceHelperForOle32(const void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFF7CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1001C; ?CreateFromTypeInfo@Interceptor@@CAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_CreateFromTypeInfo(const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1001CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x100E0; ?InnerRelease@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x100E0U)));
    return target(self);
}

// RVA 0x1012C; ?InitUsingTypeInfo@Interceptor@@AEAAJAEBU_GUID@@PEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_InitUsingTypeInfo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1012CU)));
    return target(self, p0, p1);
}

// RVA 0x10480; ?InnerAddRef@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10480U)));
    return target(self);
}

// RVA 0x10538; ??$Release@UMD_INTERFACE@@@@YAXAEAPEAUMD_INTERFACE@@@Z; PDB internal.
inline void global_Release_struct_MD_INTERFACE(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10538U)));
    target(p0);
}

// RVA 0x10560; ??$Release@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@@Z; PDB internal.
inline void global_Release_struct_ICallFrameEvents(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10560U)));
    target(p0);
}

// RVA 0x10560; ??$Release@UICallInterceptor@@@@YAXAEAPEAUICallInterceptor@@@Z; PDB internal.
inline void global_Release_struct_ICallInterceptor(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10560U)));
    target(p0);
}

// RVA 0x10560; ??$Release@UITypeInfo@@@@YAXAEAPEAUITypeInfo@@@Z; PDB internal.
inline void global_Release_struct_ITypeInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10560U)));
    target(p0);
}

// RVA 0x10560; ??$Release@UIUnknown@@@@YAXAEAPEAUIUnknown@@@Z; PDB internal.
inline void global_Release_struct_IUnknown(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10560U)));
    target(p0);
}

// RVA 0x10590; ?GetInterfaceHelperClsid@@YAJAEBU_GUID@@PEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetInterfaceHelperClsid(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10590U)));
    return target(p0, p1, p2);
}

// RVA 0x107A0; ?DeleteSelf@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__DeleteSelf(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x107A0U)));
    target(self);
}

// RVA 0x1085C; ?CanBeAgedOut@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__CanBeAgedOut(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1085CU)));
    return target(self, p0);
}

// RVA 0x1085C; ?CanBeAgedOut@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__CanBeAgedOut(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1085CU)));
    return target(self, p0);
}

// RVA 0x10888; ?Release@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__Release(void* self, std::int32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10888U)));
    return target(self, p0);
}

// RVA 0x10934; ?AddToCache@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAJPEAV?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10934U)));
    return target(self, p0);
}

// RVA 0x109EC; ?GetVtbl@@YAJPEAUITypeInfo@@AEBU_GUID@@PEAPEAUTYPEINFOVTBL@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetVtbl(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x109ECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10DA0; ?InitTypeInfoCache@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitTypeInfoCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10DA0U)));
    return target();
}

// RVA 0x10F40; ?InitMetaDataCache@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitMetaDataCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F40U)));
    return target();
}

// RVA 0x10FD4; ?AgeOutEntries@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__AgeOutEntries(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10FD4U)));
    target(self);
}

// RVA 0x11290; ?FindExisting@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAJAEBU_GUID@@PEAPEAUINTERFACE_HELPER_CLSID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11290U)));
    return target(self, p0, p1);
}

// RVA 0x11510; ?FInit@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11510U)));
    return target(self);
}

// RVA 0x1156C; ?Shutdown@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__Shutdown(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1156CU)));
    target(self);
}

// RVA 0x118F0; ?FInit@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_TYPEINFOVTBL__FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x118F0U)));
    return target(self);
}

// RVA 0x1194C; ?Shutdown@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_TYPEINFOVTBL__Shutdown(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1194CU)));
    target(self);
}

// RVA 0x11A88; ?FindExisting@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAJAEBU_GUID@@PEAPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_TYPEINFOVTBL__FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11A88U)));
    return target(self, p0, p1);
}

// RVA 0x11BF0; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11BF0U)));
    return target(self);
}

// RVA 0x11C30; ?First@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAA?AViterator@1@XZ; PDB internal.
[[nodiscard]] inline void* MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C30U)));
    return target(self);
}

// RVA 0x11C78; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C78U)));
    return target(self, p0);
}

// RVA 0x11C78; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C78U)));
    return target(self, p0);
}

// RVA 0x11C98; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C98U)));
    target(self);
}

// RVA 0x11C98; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C98U)));
    target(self);
}

// RVA 0x11CBC; ?First@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAA?AViterator@1@XZ; PDB internal.
[[nodiscard]] inline void* MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11CBCU)));
    return target(self);
}

// RVA 0x11D04; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D04U)));
    return target(self, p0, p1);
}

// RVA 0x11DD0; ?ReleaseLock@XSLOCK@@QEAAXXZ; PDB internal.
inline void XSLOCK_ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11DD0U)));
    target(self);
}

// RVA 0x11E60; ?LockExclusive@XSLOCK@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t XSLOCK_LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E60U)));
    return target(self, p0);
}

// RVA 0x11EE8; ?LockShared@XSLOCK@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t XSLOCK_LockShared(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11EE8U)));
    return target(self, p0);
}

// RVA 0x11F70; ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER__e9e4379c574b80e9(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F70U)));
    return target(self);
}

// RVA 0x12050; ?StringFromGuid@@YAXAEBU_GUID@@PEAG@Z; PDB internal.
inline void global_StringFromGuid(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12050U)));
    target(p0, p1);
}

// RVA 0x120FC; ?GetTypeInfoFromIID@@YAJAEBU_GUID@@PEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTypeInfoFromIID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120FCU)));
    return target(p0, p1);
}

// RVA 0x1245C; ?Init@SysInfo@@SAJPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_Init(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1245CU)));
    return target(p0);
}

// RVA 0x12590; ?Uninit@SysInfo@@SAXPEAU1@_N@Z; PDB internal.
inline void SysInfo_Uninit(void* p0, bool p1) {
    using Fn = void (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12590U)));
    target(p0, p1);
}

// RVA 0x127E0; ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP__2e8f477d4a0f846f(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x127E0U)));
    return target(self);
}

// RVA 0x12840; ??Eiterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAXH@Z; PDB internal.
inline void iterator_operator(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12840U)));
    target(self, p0);
}

// RVA 0x12840; ??Eiterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAXH@Z; PDB internal.
inline void iterator_operator_2(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12840U)));
    target(self, p0);
}

// RVA 0x12884; ??9iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEBAHAEBV01@@Z; PDB internal.
[[nodiscard]] inline std::int32_t iterator_operator_3(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12884U)));
    return target(self, p0);
}

// RVA 0x128C0; ??4iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAAEAV01@AEBV01@@Z; PDB internal.
[[nodiscard]] inline void* iterator_operator_4(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128C0U)));
    return target(self, p0);
}

// RVA 0x12938; ??9iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEBAHAEBV01@@Z; PDB internal.
[[nodiscard]] inline std::int32_t iterator_operator_5(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12938U)));
    return target(self, p0);
}

// RVA 0x12974; ??4iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAAEAV01@AEBV01@@Z; PDB internal.
[[nodiscard]] inline void* iterator_operator_6(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12974U)));
    return target(self, p0);
}

// RVA 0x129F0; ?INIT_DISABLED_FEATURES@DISABLED_FEATURES@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_INIT_DISABLED_FEATURES(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129F0U)));
    return target(p0, p1, p2);
}

// RVA 0x12AD8; ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_a58c4261ba75c965(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AD8U)));
    target(self, p0);
}

// RVA 0x12B04; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_3567a800aae976e8(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B04U)));
    target(self, p0, p1, p2);
}

// RVA 0x12BD4; ?find@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_ed7323184571de22(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BD4U)));
    return target(self, p0, p1);
}

// RVA 0x12CE4; ?wRegOpenClassKey@@YAJAEBU_GUID@@KPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegOpenClassKey(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12CE4U)));
    return target(p0, p1, p2);
}

// RVA 0x131A4; ?StringCat@@YAJPEAPEAGPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StringCat(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x131A4U)));
    return target(p0, p1);
}

// RVA 0x133B0; ?QueryInterface@CAbstractMarshalingStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractMarshalingStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x133B0U)));
    return target(self, p0, p1);
}

// RVA 0x134BC; ?find@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__23d341d6b50a183f(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134BCU)));
    return target(self, p0, p1);
}

// RVA 0x134BC; ?find@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__8ca876f0c684738c(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134BCU)));
    return target(self, p0, p1);
}

// RVA 0x13598; ?FreeTypeInfoCache@@YAXXZ; PDB internal.
inline void global_FreeTypeInfoCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13598U)));
    target();
}

// RVA 0x13770; ?Write@CBaseMInterfacePointerMarshalingStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMInterfacePointerMarshalingStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13770U)));
    return target(self, p0, p1, p2);
}

// RVA 0x138D0; ?Read@CBaseMInterfacePointerMarshalingStream@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMInterfacePointerMarshalingStream_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x138D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x13B88; ?UtDupString@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupString(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13B88U)));
    return target(p0);
}

// RVA 0x13BB4; ?UtDupPtr@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupPtr(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13BB4U)));
    return target(p0, p1);
}

// RVA 0x13DD0; ?OleFlushClipboardInternal@@YAJPEBG_N1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleFlushClipboardInternal(const void* p0, bool p1, bool p2) {
    using Fn = std::int32_t (*)(const void*, bool, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13DD0U)));
    return target(p0, p1, p2);
}

// RVA 0x13E7C; ?SetClipDataObjectInTLS@@YAXPEAUIDataObject@@K@Z; PDB internal.
inline void global_SetClipDataObjectInTLS(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13E7CU)));
    target(p0, p1);
}

// RVA 0x13F38; ?OleGetClipboardInternal@@YAJPEAPEAUIDataObject@@PEBG_NPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleGetClipboardInternal(void* p0, const void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13F38U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x13F90; ?CreateWrapperClipDataObjectFromFormatsArray@@YAJPEAPEAUIDataObject@@_NPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateWrapperClipDataObjectFromFormatsArray(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13F90U)));
    return target(p0, p1, p2);
}

// RVA 0x1429C; ?Instance@OleClipboardTracing@@KAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* OleClipboardTracing_Instance() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1429CU)));
    return target();
}

// RVA 0x14474; ?InternalRelease@CClipDataObject@@AEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14474U)));
    return target(self);
}

// RVA 0x14570; ?Release@CClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14570U)));
    return target(self);
}

// RVA 0x145E0; ?AddRef@CClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145E0U)));
    return target(self);
}

// RVA 0x145F0; ?QueryInterface@CClipDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145F0U)));
    return target(self, p0, p1);
}

// RVA 0x14944; ?VerifyThreadId@CThreadCheck@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CThreadCheck_VerifyThreadId(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14944U)));
    return target(self);
}

// RVA 0x14968; ?OleOpenClipboard@@YAJPEAUHWND__@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleOpenClipboard(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14968U)));
    return target(p0, p1);
}

// RVA 0x149D0; ?VerifyCallerIsClipboardOwner@@YAPEAUHWND__@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* global_VerifyCallerIsClipboardOwner(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x149D0U)));
    return target(p0);
}

// RVA 0x14AE4; ?ClipboardInitializeWindow@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ClipboardInitializeWindow() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14AE4U)));
    return target();
}

// RVA 0x14BA8; ?OleInternalOriginateError@@YAXJG@Z; PDB internal.
inline void global_OleInternalOriginateError(std::int32_t p0, std::uint16_t p1) {
    using Fn = void (*)(std::int32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14BA8U)));
    target(p0, p1);
}

// RVA 0x14C08; ?RemoveClipboardDataObject@@YAJPEAUHWND__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemoveClipboardDataObject(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C08U)));
    return target(p0, p1);
}

// RVA 0x14D4C; ?UtGetIconData@@YAJPEAUIDataObject@@AEBU_GUID@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetIconData(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D4CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14E24; ?HIconAndSourceFromClass@@YAPEAUHICON__@@AEBU_GUID@@PEAGKPEAI@Z; PDB internal.
[[nodiscard]] inline void* global_HIconAndSourceFromClass(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E24U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14E94; ?FIconFileFromClass@@YAHAEBU_GUID@@PEAGIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FIconFileFromClass(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E94U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15A40; ?IconLabelTextOut@@YAXPEAUHDC__@@PEAUHFONT__@@HHIPEAUtagRECT@@PEBD@Z; PDB internal.
inline void global_IconLabelTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, const void* p6) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A40U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x15C90; ?wBindIfRunning@@YAXPEAUIUnknown@@@Z; PDB internal.
inline void global_wBindIfRunning(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C90U)));
    target(p0);
}

// RVA 0x15CC0; ?OleLoadWithoutBinding@@YAJPEAUIStorage@@HAEBU_GUID@@PEAUIOleClientSite@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleLoadWithoutBinding(void* p0, std::int32_t p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15CC0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x16070; ?StRead@@YAJPEAUIStream@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StRead(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16070U)));
    return target(p0, p1, p2);
}

// RVA 0x16208; ?UtGetUNICODEData@@YAJKPEADPEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetUNICODEData(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16208U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x162C0; ?Release@CDefClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162C0U)));
    return target(self);
}

// RVA 0x16300; ?CreateInstance@CDefClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16300U)));
    return target(self, p0, p1, p2);
}

// RVA 0x163D4; ?wValidateFormatEtc@@YAJKPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateFormatEtc(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163D4U)));
    return target(p0, p1, p2);
}

// RVA 0x16430; ?UtQueryPictFormat@@YAHPEAUIDataObject@@PEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtQueryPictFormat(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16430U)));
    return target(p0, p1);
}

// RVA 0x16714; ?WriteCompObjStm@@YAJPEAUIStorage@@PEAVCompObjStmData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteCompObjStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16714U)));
    return target(p0, p1);
}

// RVA 0x168B8; ?ANSIStrToStm@@YAJAEAVCStmBufWrite@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ANSIStrToStm(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x168B8U)));
    return target(p0, p1);
}

// RVA 0x1692C; ?Write@CStmBufWrite@@QEAAJPEBXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_Write(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1692CU)));
    return target(self, p0, p1);
}

// RVA 0x169B4; ?Flush@CStmBufWrite@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_Flush(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169B4U)));
    return target(self);
}

// RVA 0x16A30; ?Release@CStmBufRead@@QEAAXXZ; PDB internal.
inline void CStmBufRead_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A30U)));
    target(self);
}

// RVA 0x16A30; ?Release@CStmBufWrite@@QEAAXXZ; PDB internal.
inline void CStmBufWrite_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A30U)));
    target(self);
}

// RVA 0x16A60; ?CreateStream@CStmBufWrite@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_CreateStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A60U)));
    return target(self, p0, p1);
}

// RVA 0x16BE4; ?ANSIStmToStr@@YAJAEAVCStmBufRead@@PEAPEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ANSIStmToStr(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16BE4U)));
    return target(p0, p1, p2);
}

// RVA 0x16E68; ?ReadCompObjStm@@YAJPEAUIStorage@@PEAVCompObjStmData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadCompObjStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E68U)));
    return target(p0, p1);
}

// RVA 0x17074; ?Read@CStmBufRead@@QEAAJPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufRead_Read(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17074U)));
    return target(self, p0, p1);
}

// RVA 0x17130; ?OpenStream@CStmBufRead@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufRead_OpenStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17130U)));
    return target(self, p0, p1);
}

// RVA 0x171E0; ?PutUNICODEUserType@@YAJPEAVCompObjStmData@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PutUNICODEUserType(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x171E0U)));
    return target(p0, p1);
}

// RVA 0x1724C; ?PutUNICODEProgID@@YAJPEAVCompObjStmData@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PutUNICODEProgID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1724CU)));
    return target(p0, p1);
}

// RVA 0x172B8; ?UtPutUNICODEData@@YAJKPEAGPEAPEADPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtPutUNICODEData(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172B8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x17AC8; ?SafeRelease@CRefExportCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRefExportCount_SafeRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17AC8U)));
    return target(self);
}

// RVA 0x17B38; ?DecrementNestCount@CRefExportCount@@QEAAXXZ; PDB internal.
inline void CRefExportCount_DecrementNestCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B38U)));
    target(self);
}

// RVA 0x17D78; ?CreateDataAdviseCache@CDataAdviseCache@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_CreateDataAdviseCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17D78U)));
    return target(p0);
}

// RVA 0x17E3C; ?Create@CDefObject@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@KPEAUIClassFactory@@@Z; PDB internal.
[[nodiscard]] inline void* CDefObject_Create(void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E3CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x18340; ?CleanupFn@CDefObject@@EEAAXXZ; PDB internal.
inline void CDefObject_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18340U)));
    target(self);
}

// RVA 0x18468; ?GetClassBits@CDefObject@@AEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClassBits(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18468U)));
    return target(self, p0);
}

// RVA 0x18510; ?SaveCompleted@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18510U)));
    return target(self, p0);
}

// RVA 0x185F0; ?Save@CDefObject@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185F0U)));
    return target(self, p0, p1);
}

// RVA 0x18760; ?Load@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18760U)));
    return target(self, p0);
}

// RVA 0x188B0; ?InitNew@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x188B0U)));
    return target(self, p0);
}

// RVA 0x189E0; ?IsDirty@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x189E0U)));
    return target(self);
}

// RVA 0x18A90; ?GetClassID@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18A90U)));
    return target(self, p0);
}

// RVA 0x18AF0; ?LockRunning@CDefObject@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_LockRunning(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18AF0U)));
    return target(self, p0, p1);
}

// RVA 0x18BB0; ?SetContainedObject@CDefObject@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetContainedObject(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18BB0U)));
    return target(self, p0);
}

// RVA 0x18C80; ?IsRunning@CDefObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18C80U)));
    return target(self);
}

// RVA 0x18D20; ?Stop@CDefObject@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Stop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18D20U)));
    return target(self);
}

// RVA 0x18D80; ?GetUserType@CDefObject@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18D80U)));
    return target(self, p0, p1);
}

// RVA 0x18EA0; ?GetUserClassID@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18EA0U)));
    return target(self, p0);
}

// RVA 0x18F80; ?GetMiscStatus@CDefObject@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18F80U)));
    return target(self, p0, p1);
}

// RVA 0x19090; ?Unadvise@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19090U)));
    return target(self, p0);
}

// RVA 0x19130; ?Advise@CDefObject@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19130U)));
    return target(self, p0, p1);
}

// RVA 0x19250; ?GetExtent@CDefObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19250U)));
    return target(self, p0, p1);
}

// RVA 0x19350; ?GetClipboardData@CDefObject@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19350U)));
    return target(self, p0, p1);
}

// RVA 0x19410; ?GetMoniker@CDefObject@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19410U)));
    return target(self, p0, p1, p2);
}

// RVA 0x194F0; ?Close@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x194F0U)));
    return target(self, p0);
}

// RVA 0x195D0; ?SetHostNames@CDefObject@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x195D0U)));
    return target(self, p0, p1);
}

// RVA 0x19750; ?SetClientSite@CDefObject@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19750U)));
    return target(self, p0);
}

// RVA 0x19840; ?EnumFormatEtc@CDefObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19840U)));
    return target(self, p0, p1);
}

// RVA 0x19910; ?GetData@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19910U)));
    return target(self, p0, p1);
}

// RVA 0x19A20; ?Release@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A20U)));
    return target(self);
}

// RVA 0x19A40; ?AddRef@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A40U)));
    return target(self);
}

// RVA 0x19A60; ?QueryInterface@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A60U)));
    return target(self, p0, p1);
}

// RVA 0x19ABC; ?CreateDelegate@CDefObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_CreateDelegate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19ABCU)));
    return target(self);
}

// RVA 0x19D64; ?DuSetClientSite@@YAJHPEAUIOleClientSite@@PEAPEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DuSetClientSite(std::int32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19D64U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19E00; ?CleanupFn@COleCache@@EEAAXXZ; PDB internal.
inline void COleCache_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19E00U)));
    target(self);
}

// RVA 0x19E8C; ?AspectsUpdated@COleCache@@AEAAXK@Z; PDB internal.
inline void COleCache_AspectsUpdated(void* self, std::uint32_t p0) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19E8CU)));
    target(self, p0);
}

// RVA 0x19F1C; ?SaveTOC@COleCache@@AEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SaveTOC(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19F1CU)));
    return target(self, p0, p1);
}

// RVA 0x1A034; ?Locate@COleCache@@AEAAPEAVCCacheNode@@KJPEAUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline void* COleCache_Locate(void* self, std::uint32_t p0, std::int32_t p1, void* p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A034U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1A114; ?Locate@COleCache@@AEAAPEAVCCacheNode@@PEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* COleCache_Locate_2(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A114U)));
    return target(self, p0, p1);
}

// RVA 0x1A230; ?SaveCompleted@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A230U)));
    return target(self, p0);
}

// RVA 0x1A300; ?Save@COleCache@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A300U)));
    return target(self, p0, p1);
}

// RVA 0x1A430; ?Load@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A430U)));
    return target(self, p0);
}

// RVA 0x1A5E0; ?InitNew@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A5E0U)));
    return target(self, p0);
}

// RVA 0x1A6C0; ?IsDirty@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A6C0U)));
    return target(self);
}

// RVA 0x1A740; ?SetData@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A740U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1A920; ?Cache@COleCache@@UEAAJPEAUtagFORMATETC@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Cache(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A920U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1AC38; ?FindObjectFormat@COleCache@@AEAAXPEAUIStorage@@@Z; PDB internal.
inline void COleCache_FindObjectFormat(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AC38U)));
    target(self, p0);
}

// RVA 0x1ADC4; ?UpdateCacheNodeForNative@COleCache@@AEAAPEAVCCacheNode@@XZ; PDB internal.
[[nodiscard]] inline void* COleCache_UpdateCacheNodeForNative(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ADC4U)));
    return target(self);
}

// RVA 0x1AECC; ?GetExtent@COleCache@@QEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AECCU)));
    return target(self, p0, p1);
}

// RVA 0x1AFF0; ?Release@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleCache_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AFF0U)));
    return target(self);
}

// RVA 0x1B030; ?AddRef@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleCache_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B030U)));
    return target(self);
}

// RVA 0x1B070; ?QueryInterface@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B070U)));
    return target(self, p0, p1);
}

// RVA 0x1B414; ?GetNext@?$CArray@VCCacheNode@@@@QEAAPEAVCCacheNode@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CCacheNode__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B414U)));
    return target(self, p0);
}

// RVA 0x1B488; ?GetItem@?$CArray@VCCacheNode@@@@QEAAPEAVCCacheNode@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CCacheNode__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B488U)));
    return target(self, p0);
}

// RVA 0x1B4B4; ?AddItem@?$CArray@VCCacheNode@@@@QEAAKAEBVCCacheNode@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CCacheNode__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B4B4U)));
    return target(self, p0);
}

// RVA 0x1B68C; ?AddReservedItem@?$CArray@VCCacheNode@@@@QEAAHAEBVCCacheNode@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__AddReservedItem(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B68CU)));
    return target(self, p0, p1);
}

// RVA 0x1B7F0; ?GetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B7F0U)));
    return target(self, p0, p1);
}

// RVA 0x1B8C8; ?UtRemoveExtraOlePresStreams@@YAXPEAUIStorage@@H@Z; PDB internal.
inline void global_UtRemoveExtraOlePresStreams(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B8C8U)));
    target(p0, p1);
}

// RVA 0x1B94C; ?UtGetPresStreamName@@YAXPEAGH@Z; PDB internal.
inline void global_UtGetPresStreamName(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B94CU)));
    target(p0, p1);
}

// RVA 0x1B9F8; ?CreateOlePresObj@CCacheNode@@AEAAJPEAPEAUIOlePresObj@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_CreateOlePresObj(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B9F8U)));
    return target(self, p0, p1);
}

// RVA 0x1BAC8; ?GetExtent@CCacheNode@@QEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BAC8U)));
    return target(self, p0, p1);
}

// RVA 0x1BBE4; ?SetStg@CCacheNode@@QEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetStg(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BBE4U)));
    return target(self, p0);
}

// RVA 0x1BC00; ?SetDataWDO@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HAEAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BC00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1BCD4; ?GetData@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BCD4U)));
    return target(self, p0, p1);
}

// RVA 0x1BE2C; ?Save@CCacheNode@@QEAAJPEAUIStorage@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BE2CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x1C04C; ??4CCacheNode@@QEAAAEBV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline const void* CCacheNode_operator(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C04CU)));
    return target(self, p0);
}

// RVA 0x1C140; ?GetExtent@CMfObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C140U)));
    return target(self, p0, p1);
}

// RVA 0x1C1A0; ?DiscardHPRES@CMfObject@@UEAAXXZ; PDB internal.
inline void CMfObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C1A0U)));
    target(self);
}

// RVA 0x1C1D0; ?IsBlank@CMfObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C1D0U)));
    return target(self);
}

// RVA 0x1C1E0; ?Save@CMfObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C1E0U)));
    return target(self, p0);
}

// RVA 0x1C28C; ?CleanStack@CMfObject@@AEAAXXZ; PDB internal.
inline void CMfObject_CleanStack(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C28CU)));
    target(self);
}

// RVA 0x1C2D8; ?PopDc@CMfObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_PopDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C2D8U)));
    return target(self);
}

// RVA 0x1C338; ?PushDc@CMfObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_PushDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C338U)));
    return target(self);
}

// RVA 0x1C398; ?SetPictExt@CMfObject@@AEAAXPEAUHDC__@@HH@Z; PDB internal.
inline void CMfObject_SetPictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C398U)));
    target(self, p0, p1, p2);
}

// RVA 0x1C484; ?SetPictOrg@CMfObject@@AEAAXPEAUHDC__@@HHH@Z; PDB internal.
inline void CMfObject_SetPictOrg(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C484U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x1C4E4; ?CallbackFuncForDraw@CMfObject@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_CallbackFuncForDraw(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C4E4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1C7D0; ?ChangeData@CMfObject@@AEAAJPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C7D0U)));
    return target(self, p0, p1);
}

// RVA 0x1C8E0; ?SetDataWDO@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C8E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1C960; ?GetDataHere@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C960U)));
    return target(self, p0, p1);
}

// RVA 0x1CA00; ?GetData@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CA00U)));
    return target(self, p0, p1);
}

// RVA 0x1CAA0; ?Release@CMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMfObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CAA0U)));
    return target(self);
}

// RVA 0x1CAEC; ?UtGetHMFPICT@@YAPEAXPEAUHMETAFILE__@@HKK@Z; PDB internal.
[[nodiscard]] inline void* global_UtGetHMFPICT(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CAECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1CB84; ?VerifyStructFromHGlobal@@YAJGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifyStructFromHGlobal(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CB84U)));
    return target(p0, p1);
}

// RVA 0x1CBD0; ?UtHMFToMFStm@@YAJPEAPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHMFToMFStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CBD0U)));
    return target(p0, p1, p2);
}

// RVA 0x1CCB0; ?StSetSize@@YAJPEAUIStream@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSetSize(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CCB0U)));
    return target(p0, p1, p2);
}

// RVA 0x1CE84; ?wCoIsOle1Class@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoIsOle1Class(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CE84U)));
    return target(p0);
}

// RVA 0x1CED0; ?UtHMFToPlaceableMFStm@@YAJPEAPEAXKJJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHMFToPlaceableMFStm(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CED0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1CFCC; ?IsSameAsObjectFormatEtc@@YAJPEAUtagFORMATETC@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSameAsObjectFormatEtc(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CFCCU)));
    return target(p0, p1);
}

// RVA 0x1D010; ?UtWriteOlePresStmHeader@@YAJPEAUIStream@@PEAUtagFORMATETC@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtWriteOlePresStmHeader(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D010U)));
    return target(p0, p1, p2);
}

// RVA 0x1D2E0; ?CreateInstance@CFileMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D2E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1D38C; ?ExpandUNCName@@YAJPEAGPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExpandUNCName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D38CU)));
    return target(p0, p1, p2);
}

// RVA 0x1D42C; ?IsAbsoluteNonUNCPath@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsAbsoluteNonUNCPath(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D42CU)));
    return target(p0);
}

// RVA 0x1D754; ?Create@CFileMoniker@@SAPEAV1@PEBGGG@Z; PDB internal.
[[nodiscard]] inline void* CFileMoniker_Create(const void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = void* (*)(const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D754U)));
    return target(p0, p1, p2);
}

// RVA 0x1D7E4; ?Save@CExtentList@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D7E4U)));
    return target(self, p0);
}

// RVA 0x1D844; ?AddExtent@CExtentList@@QEAAJPEBU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_AddExtent(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D844U)));
    return target(self, p0);
}

// RVA 0x1D8D0; ?Release@CCacheViewImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheViewImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D8D0U)));
    return target(self);
}

// RVA 0x1D910; ?GetExtent@CCacheViewImpl@COleCache@@UEAAJKJPEAUtagDVTARGETDEVICE@@PEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetExtent(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D910U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1D9A0; ?GetAdvise@CCacheViewImpl@COleCache@@UEAAJPEAK0PEAPEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetAdvise(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D9A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1DA40; ?SetAdvise@CCacheViewImpl@COleCache@@UEAAJKKPEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_SetAdvise(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DA40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1DC30; ?AddRef@CCacheViewImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheViewImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DC30U)));
    return target(self);
}

// RVA 0x1DC70; ?Release@CCacheUnkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheUnkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DC70U)));
    return target(self);
}

// RVA 0x1DCB0; ?QueryInterface@CCacheUnkImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheUnkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DCB0U)));
    return target(self, p0, p1);
}

// RVA 0x1DE60; ?GetComparisonData@CFileMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DE60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1DF28; ?ValidateAnsiPath@CFileMoniker@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ValidateAnsiPath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DF28U)));
    return target(self);
}

// RVA 0x1E090; ?GetDisplayName@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E090U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1E16C; ?GenerateDisplayName@CFileMoniker@@QEAAJKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GenerateDisplayName(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E16CU)));
    return target(self, p0, p1);
}

// RVA 0x1E1D4; ?GetDisplayNameLength@CFileMoniker@@QEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetDisplayNameLength(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E1D4U)));
    return target(self, p0);
}

// RVA 0x1E280; ?GetTimeOfLastChange@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E280U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1E420; ?Reduce@CFileMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E420U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1E4F0; ?GetSizeMax@CFileMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E4F0U)));
    return target(self, p0);
}

// RVA 0x1E5A0; ?Save@CFileMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E5A0U)));
    return target(self, p0, p1);
}

// RVA 0x1E6F0; ?GetClassID@CFileMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E6F0U)));
    return target(self, p0);
}

// RVA 0x1E730; ?QueryInterface@CFileMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E730U)));
    return target(self, p0, p1);
}

// RVA 0x1E7C8; ?Initialize@CFileMoniker@@AEAAHGPEBGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Initialize(void* self, std::uint16_t p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E7C8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1E890; ?Initialize@CFileMoniker@@AEAAHGPEADGPEAGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Initialize_2(void* self, std::uint16_t p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E890U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x1EB10; ?Release@CPrivUnknown@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EB10U)));
    return target(self);
}

// RVA 0x1EB20; ?QueryInterface@CPrivUnknown@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivUnknown_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EB20U)));
    return target(self, p0, p1);
}

// RVA 0x1EDE0; ?IsRunning@CRunningObjectTable@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EDE0U)));
    return target(self, p0);
}

// RVA 0x1EDF0; ?RevokeHelper@CRunningObjectTable@@AEAAJKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_RevokeHelper(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EDF0U)));
    return target(self, p0, p1);
}

// RVA 0x1F070; ?GetTimeOfLastChange@CRunningObjectTable@@UEAAJPEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_GetTimeOfLastChange(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F070U)));
    return target(self, p0, p1);
}

// RVA 0x1F080; ?Revoke@CRunningObjectTable@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Revoke(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F080U)));
    return target(self, p0);
}

// RVA 0x1F090; ?ReleaseMarshalingData@@YAXPEAUIStream@@@Z; PDB internal.
inline void global_ReleaseMarshalingData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F090U)));
    target(p0);
}

// RVA 0x1F0C4; ?RunningMoniker@@YAHPEAUIBindCtx@@PEAGKPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RunningMoniker(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F0C4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1F388; ?FindMaximalFileMoniker@@YAJPEAGKPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMaximalFileMoniker(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F388U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1F450; ?Ole232DllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole232DllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F450U)));
    return target(p0, p1, p2);
}

// RVA 0x1F518; ?CopyPathToUnicodeExtent@@YAJPEAGKAEAPEAU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyPathToUnicodeExtent(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F518U)));
    return target(p0, p1, p2);
}

// RVA 0x1F5A0; ?IsFileMoniker@@YAPEAVCFileMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsFileMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F5A0U)));
    return target(p0);
}

// RVA 0x1F640; ?MonikerLoadTypeLib@@YAJPEBGPEAPEAUITypeLib@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_MonikerLoadTypeLib(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F640U)));
    return target(p0, p1);
}

// RVA 0x1F6E0; ?ReadStorageProperties@@YAJPEAUIStorage@@PEAU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_ReadStorageProperties(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F6E0U)));
    return target(p0, p1);
}

// RVA 0x1F700; ?DeleteSelf@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__DeleteSelf(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F700U)));
    target(self);
}

// RVA 0x1F8E4; ?OleGetClipboardData@CClipDataObject@@AEAAJIPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_OleGetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F8E4U)));
    return target(self, p0, p1);
}

// RVA 0x1F9A0; ?GetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F9A0U)));
    return target(self, p0, p1);
}

// RVA 0x1FF7C; ?GetFormatEtcDataArray@CClipDataObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetFormatEtcDataArray(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FF7CU)));
    return target(self);
}

// RVA 0x20188; ?CanRetrieveOle2FromOle1@@YAHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CanRetrieveOle2FromOle1(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20188U)));
    return target(p0);
}

// RVA 0x20400; ?UtDupGlobal@@YAPEAXPEAXI@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupGlobal(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20400U)));
    return target(p0, p1);
}

// RVA 0x204B8; ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__46bc774fd0ecf34f(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x204B8U)));
    target(self, p0);
}

// RVA 0x204F0; ?QueryInterface@CInterfaceFromWindowProp@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInterfaceFromWindowProp_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x204F0U)));
    return target(self, p0, p1);
}

// RVA 0x20560; ?GetInterfaceFromWindowProp@CInterfaceFromWindowProp@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAUIUnknown@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInterfaceFromWindowProp_GetInterfaceFromWindowProp(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20560U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x20600; ?Release@CInterfaceFromWindowProp@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInterfaceFromWindowProp_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20600U)));
    return target(self);
}

// RVA 0x20A94; ?OleSetClipboardInternal@@YAJPEAUIDataObject@@0PEAPEAXPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleSetClipboardInternal(void* p0, void* p1, void* p2, const void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20A94U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x20B50; ?SetClipboardFormats@@YAJPEAUHWND__@@PEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardFormats(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20B50U)));
    return target(p0, p1);
}

// RVA 0x20EF8; ?SetClipboardDataObject@@YAJPEAUHWND__@@PEAUIDataObject@@1PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardDataObject(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20EF8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x21024; ?GetInterfaceFromWindowProp@@YAJPEAUHWND__@@AEBU_GUID@@HPEAPEAUIUnknown@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetInterfaceFromWindowProp(void* p0, const void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21024U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x210B8; ?UnmarshalFromEndpointProperty@@YAJPEAUHWND__@@HHPEAPEAUIUnknown@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmarshalFromEndpointProperty(void* p0, std::int32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x210B8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x21208; ??$AssignEndpointObject@VCInterfaceFromWindowProp@@@@YAJPEAUHWND__@@AEBU_GUID@@PEAVCInterfaceFromWindowProp@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignEndpointObject_class_CInterfaceFromWindowProp(void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21208U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x21324; ?FlushViaUser32Render@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushViaUser32Render(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21324U)));
    target(p0, p1);
}

// RVA 0x2148C; ?SetClipboardOwnerWindowProperty@@YAJPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardOwnerWindowProperty(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2148CU)));
    return target(p0, p1, p2);
}

// RVA 0x21500; ?OleIsClipboardFormatAvailable@CClipDataObject@@AEAAHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_OleIsClipboardFormatAvailable(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21500U)));
    return target(self, p0);
}

// RVA 0x21540; ?EnumFormatEtc@CClipDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21540U)));
    return target(self, p0, p1);
}

// RVA 0x21610; ?SetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21610U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21700; ?QueryGetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21700U)));
    return target(self, p0);
}

// RVA 0x2178C; ?CClipDataObject_EnumFormatEtcEtw@OleClipboardTracing@@SAXJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
inline void OleClipboardTracing_CClipDataObject_EnumFormatEtcEtw(std::int32_t p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2178CU)));
    target(p0, p1, p2);
}

// RVA 0x218C0; ?Next@CEnumFormatEtcDataArray@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x218C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x219E0; ?Release@CEnumFormatEtcDataArray@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtcDataArray_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x219E0U)));
    return target(self);
}

// RVA 0x21A8C; ?CClipboardBroker_OleRundownClipboardBroker@OleClipboardTracing@@SAXJ@Z; PDB internal.
inline void OleClipboardTracing_CClipboardBroker_OleRundownClipboardBroker(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21A8CU)));
    target(p0);
}

// RVA 0x21B3C; ?RenderFormat@@YAJPEAUHWND__@@IPEAUIDataObject@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderFormat(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21B3CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x21BEC; ?RenderCurrentFormat@@YAJPEAUHWND__@@IPEAUtagSTGMEDIUM@@PEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderCurrentFormat(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21BECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x21C88; ?MapCFToFormatetc@@YAJPEAUHWND__@@IPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapCFToFormatetc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21C88U)));
    return target(p0, p1, p2);
}

// RVA 0x21D14; ?HandleFromHandle@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleFromHandle(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21D14U)));
    return target(p0, p1, p2);
}

// RVA 0x21DC8; ?GetDataFromStream@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@PEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataFromStream(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21DC8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x21FBC; ?GetCopiedFormatEtcDataArraySize@@YAJPEAUFORMATETCDATAARRAY@@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCopiedFormatEtcDataArraySize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21FBCU)));
    return target(p0, p1);
}

// RVA 0x22088; ?CreateInstance@?$GenericInstantiator@UDISPATCH_INTERCEPTOR@@@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t GenericInstantiator_struct_DISPATCH_INTERCEPTOR__CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22088U)));
    return target(p0, p1, p2);
}

// RVA 0x2215C; ?CreateVtblFromTypeInfo@@YAJPEAUITypeInfo@@0AEBU_GUID@@1HGPEAUtagMethodInfo@@PEAPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateVtblFromTypeInfo(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, std::uint16_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2215CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x22734; ?Release@MD_INTERFACE@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MD_INTERFACE_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22734U)));
    return target(self);
}

// RVA 0x22838; ?AddToCache@MD_INTERFACE@@QEAAJPEAUMD_INTERFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22838U)));
    return target(self, p0);
}

// RVA 0x228D0; ?SetDerivesFromIDispatch@MD_INTERFACE@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_SetDerivesFromIDispatch(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x228D0U)));
    return target(self, p0);
}

// RVA 0x22900; ?SetMetaData@MD_INTERFACE@@QEAAJPEAUTYPEINFOVTBL@@PEBUtagCInterfaceStubHeader@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_SetMetaData(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22900U)));
    return target(self, p0, p1, p2);
}

// RVA 0x22B90; ?SetParamMetaData@MD_METHOD@@QEAAXPEAUMD_PARAM@@@Z; PDB internal.
inline void MD_METHOD_SetParamMetaData(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22B90U)));
    target(self, p0);
}

// RVA 0x22CDC; ?SetMetaData@MD_METHOD@@QEAAXPEBUtagCInterfaceStubHeader@@KPEAUMD_INTERFACE@@PEAUTYPEINFOVTBL@@@Z; PDB internal.
inline void MD_METHOD_SetMetaData(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22CDCU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x22EE8; ?CopyString@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CopyString(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22EE8U)));
    return target(p0);
}

// RVA 0x22F54; ?ForTypeInfo@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ForTypeInfo(const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22F54U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x23030; ?TryInterfaceHelper@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryInterfaceHelper(const void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23030U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x23164; ?GetDisableAll@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableAll(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23164U)));
    return target(p0);
}

// RVA 0x231B4; ?Init@CallFrame@@QEAAXPEAXPEAUMD_METHOD@@PEAVInterceptor@@@Z; PDB internal.
inline void CallFrame_Init(void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x231B4U)));
    target(self, p0, p1, p2);
}

// RVA 0x231F0; ?GetIIDAndMethod@CallFrame@@UEAAJPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x231F0U)));
    return target(self, p0, p1);
}

// RVA 0x23220; ?WalkFrame@CallFrame@@UEAAJKPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23220U)));
    return target(self, p0, p1);
}

// RVA 0x234D0; ?Release@CallFrame@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x234D0U)));
    return target(self);
}

// RVA 0x23578; ?MemoryIncrement@CallFrame@@QEAAPEAEPEAEPEBEH@Z; PDB internal.
[[nodiscard]] inline void* CallFrame_MemoryIncrement(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23578U)));
    return target(self, p0, p1, p2);
}

// RVA 0x23704; ?WalkWorker@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_WalkWorker(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23704U)));
    target(self, p0, p1);
}

// RVA 0x23DEC; ?Load@OLEAUTOMATION_FUNCTIONS@@AEAAXXZ; PDB internal.
inline void OLEAUTOMATION_FUNCTIONS_Load(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23DECU)));
    target(self);
}

// RVA 0x23F24; ?IsBSTR@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsBSTR(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23F24U)));
    return target(self, p0);
}

// RVA 0x23F68; ?IsVariant@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsVariant(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23F68U)));
    return target(self, p0);
}

// RVA 0x23FAC; ?IsEqualPfn@OLEAUTOMATION_FUNCTIONS@@AEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsEqualPfn(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23FACU)));
    return target(self, p0, p1);
}

// RVA 0x23FD8; ?LoadOleAut32@OLEAUTOMATION_FUNCTIONS@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_LoadOleAut32(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23FD8U)));
    return target(self);
}

// RVA 0x24028; ?GetProc@OLEAUTOMATION_FUNCTIONS@@AEAAJJPEBDPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_GetProc(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24028U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24070; ?Interceptor_Release@@YAKPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Interceptor_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24070U)));
    return target(p0);
}

// RVA 0x24090; ?Interceptor_AddRef@@YAKPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Interceptor_AddRef(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24090U)));
    return target(p0);
}

// RVA 0x240B0; ?InnerQueryInterface@DISPATCH_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x240B0U)));
    return target(self, p0, p1);
}

// RVA 0x240F0; ?SetIID@DISPATCH_INTERCEPTOR@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x240F0U)));
    return target(self, p0);
}

// RVA 0x24220; ?SetAsBaseFor@DISPATCH_INTERCEPTOR@@UEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24220U)));
    return target(self, p0, p1);
}

// RVA 0x24370; ?InnerRelease@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24370U)));
    return target(self);
}

// RVA 0x24480; ?GetIID@LEGACY_INTERCEPTOR@@UEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIID(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24480U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x244F0; ?RegisterSink@LEGACY_INTERCEPTOR@@UEAAJPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_RegisterSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x244F0U)));
    return target(self, p0);
}

// RVA 0x24510; ?Release@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24510U)));
    return target(self);
}

// RVA 0x24530; ?AddRef@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24530U)));
    return target(self);
}

// RVA 0x24550; ?InnerQueryInterface@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24550U)));
    return target(self, p0, p1);
}

// RVA 0x24690; ?SetIID@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24690U)));
    return target(self, p0);
}

// RVA 0x246F0; ?GetInternalInterceptor@LEGACY_INTERCEPTOR@@QEAAJAEBU_GUID@@PEAPEAUICallInterceptor@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetInternalInterceptor(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x246F0U)));
    return target(self, p0, p1);
}

// RVA 0x24828; ?ReleaseMemoryInterceptor@LEGACY_INTERCEPTOR@@QEAAXXZ; PDB internal.
inline void LEGACY_INTERCEPTOR_ReleaseMemoryInterceptor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24828U)));
    target(self);
}

// RVA 0x2486C; ?ReleaseRemoteInterceptor@LEGACY_INTERCEPTOR@@QEAAXXZ; PDB internal.
inline void LEGACY_INTERCEPTOR_ReleaseRemoteInterceptor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2486CU)));
    target(self);
}

// RVA 0x248B0; ?QueryInterface@Interceptor@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x248B0U)));
    return target(self, p0, p1);
}

// RVA 0x248D0; ?CallIndirect@Interceptor@@UEAAJPEAJKPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_CallIndirect(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x248D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x24A10; ?InnerQueryInterface@Interceptor@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A10U)));
    return target(self, p0, p1);
}

// RVA 0x24B0C; ?SetMetaData@Interceptor@@AEAAJPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetMetaData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24B0CU)));
    return target(self, p0);
}

// RVA 0x24C50; ?SetIID@Interceptor@@EEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24C50U)));
    return target(self, p0);
}

// RVA 0x24D20; ?Release@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24D20U)));
    return target(self);
}

// RVA 0x24D40; ?AddRef@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24D40U)));
    return target(self);
}

// RVA 0x24D60; ?RegisterSink@Interceptor@@EEAAJPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_RegisterSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24D60U)));
    return target(self, p0);
}

// RVA 0x24DA8; ??$SetConcurrent@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@PEAU0@@Z; PDB internal.
inline void global_SetConcurrent_struct_ICallFrameEvents(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24DA8U)));
    target(p0, p1);
}

// RVA 0x24DEC; ?FindExisting@MD_INTERFACE_CACHE@@QEAAJAEBU_GUID@@PEAPEAUMD_INTERFACE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_CACHE_FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24DECU)));
    return target(self, p0, p1);
}

// RVA 0x24EA4; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24EA4U)));
    return target(self, p0);
}

// RVA 0x24EC4; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24EC4U)));
    target(self);
}

// RVA 0x24EE8; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24EE8U)));
    return target(self, p0, p1);
}

// RVA 0x24F90; ?SanityCheck@@YAJPEBUtagCInterfaceStubHeader@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SanityCheck(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24F90U)));
    return target(p0, p1);
}

// RVA 0x24FAC; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__3c97dd7489d36af9(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24FACU)));
    target(self, p0, p1, p2);
}

// RVA 0x2510C; ?CopyString@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_CopyString_2(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2510CU)));
    return target(p0);
}

// RVA 0x25168; ??$Set@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_ICallFrameEvents(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25168U)));
    target(p0, p1);
}

// RVA 0x251AC; ?GetDisableDispatch@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableDispatch(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x251ACU)));
    return target(p0);
}

// RVA 0x25200; ?Interceptor_QueryInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Interceptor_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25200U)));
    return target(p0, p1, p2);
}

// RVA 0x25218; ?ToUtf8@@YAPEADPEBGK@Z; PDB internal.
[[nodiscard]] inline void* global_ToUtf8(const void* p0, std::uint32_t p1) {
    using Fn = void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25218U)));
    return target(p0, p1);
}

// RVA 0x25570; ?CClipboardBroker_OleInitClipboardBroker@OleClipboardTracing@@SAXJ@Z; PDB internal.
inline void OleClipboardTracing_CClipboardBroker_OleInitClipboardBroker(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25570U)));
    target(p0);
}

// RVA 0x259D4; ?AddToCache@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAJPEAV?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259D4U)));
    return target(self, p0);
}

// RVA 0x25A8C; ?Release@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__Release(void* self, std::int32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25A8CU)));
    return target(self, p0);
}

// RVA 0x25B64; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25B64U)));
    return target(self, p0, p1);
}

// RVA 0x25BD8; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUTYPEINFOVTBL@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__e6fa8f4f29c0a8ba(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25BD8U)));
    target(self, p0, p1, p2);
}

// RVA 0x25C9C; ?AgeOutEntries@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_TYPEINFOVTBL__AgeOutEntries(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25C9CU)));
    target(self);
}

// RVA 0x25F60; ?CheckTypeInfo@@YAJPEAUITypeInfo@@PEAPEAU1@1PEAGPEAHPEAU_GUID@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckTypeInfo(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25F60U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x260D4; ?GetBaseInterfaceIID@@YAJPEAUITypeInfo@@PEAU_GUID@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetBaseInterfaceIID(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x260D4U)));
    return target(p0, p1, p2);
}

// RVA 0x261D0; ?CreateCommonDdeWindow@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateCommonDdeWindow() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x261D0U)));
    return target();
}

// RVA 0x262F4; ?DDELibMain@@YAHPEAXGGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DDELibMain(void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x262F4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x26490; ??$Set@UMD_INTERFACE@@@@YAXAEAPEAUMD_INTERFACE@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_MD_INTERFACE(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26490U)));
    target(p0, p1);
}

// RVA 0x26660; ?RenderBitmap@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderBitmap(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26660U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x269B4; ?_PictStretchBlt@@YAHPEAUHDC__@@HHHH0HHHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStretchBlt(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, void* p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::int32_t p9, std::uint32_t p10) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x269B4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x27D40; ?CleanupFn@CRefExportCount@@EEAAXXZ; PE export.
inline void CRefExportCount_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(self);
}

// RVA 0x27D40; ?DebugServerRelease@CDdeServerCallMgr@@UEAAXPEAX@Z; PE export.
inline void CDdeServerCallMgr_DebugServerRelease(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(self, p0);
}

// RVA 0x27D40; ?DebugServerRelease@CRpcStubBufferImpl@CDdeObject@@UEAAXPEAX@Z; PE export.
inline void CRpcStubBufferImpl_DebugServerRelease(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(self, p0);
}

// RVA 0x27D40; ?Disconnect@CDdeServerCallMgr@@UEAAXXZ; PE export.
inline void CDdeServerCallMgr_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(self);
}

// RVA 0x27D40; ?Disconnect@CRpcStubBufferImpl@CDdeObject@@UEAAXXZ; PE export.
inline void CRpcStubBufferImpl_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(self);
}

// RVA 0x27D40; ?HWND_UserFree64Ext@@YAXPEAKPEAPEAUHWND__@@@Z; PE export.
inline void global_HWND_UserFree64Ext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(p0, p1);
}

// RVA 0x27D40; ?HWND_UserFreeExt@@YAXPEAKPEAPEAUHWND__@@@Z; PE export.
inline void global_HWND_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(p0, p1);
}

// RVA 0x27D40; ?OnDataChange@CAdvSinkImpl@CDefObject@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PE export.
inline void CAdvSinkImpl_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(self, p0, p1);
}

// RVA 0x27D40; ?OnExtentChange@CAdviseSinkImpl@CDefClient@@UEAAXKPEAUtagSIZE@@@Z; PE export.
inline void CAdviseSinkImpl_OnExtentChange(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(self, p0, p1);
}

// RVA 0x27D40; ?OnViewChange@CAdvSinkImpl@CDefLink@@UEAAXKJ@Z; PE export.
inline void CAdvSinkImpl_OnViewChange(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(self, p0, p1);
}

// RVA 0x27D40; ?OnViewChange@CAdvSinkImpl@CDefObject@@UEAAXKJ@Z; PE export.
inline void CAdvSinkImpl_OnViewChange_2(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(self, p0, p1);
}

// RVA 0x27D40; ?OnViewChange@CAdviseSinkImpl@CDefClient@@UEAAXKJ@Z; PE export.
inline void CAdviseSinkImpl_OnViewChange(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(self, p0, p1);
}

// RVA 0x27D40; ?SetMapping@CProxyManagerImpl@CDdeObject@@UEAAXPEAX@Z; PE export.
inline void CProxyManagerImpl_SetMapping(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D40U)));
    target(self, p0);
}

// RVA 0x28240; ?AddRef@CCacheStream@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CCacheStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?AddRef@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?AddRef@CFilteredRunningObjectTable@@EEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CFilteredRunningObjectTable_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?AddRef@CMonikerFactory@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CMonikerFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?AddRef@CPageHolder@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CPageHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?AddRef@CRunningObjectTable@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRunningObjectTable_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?AddRef@CStreamDummy@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CStreamDummy_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?AddRef@DDE_CHANNEL@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?AddRef@InterfaceWalkerFree@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t InterfaceWalkerFree_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?AddRef@SSimpleWalker@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t SSimpleWalker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?CountRefs@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_CountRefs(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?CountRefs@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_CountRefs(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?IsDirty@CBaseMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?IsDirty@CClassMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CClassMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?IsDirty@CObjrefMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?IsDirty@CPackagerMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?Release@CCacheStream@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CCacheStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?Release@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?Release@CFilteredRunningObjectTable@@EEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CFilteredRunningObjectTable_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?Release@CMonikerFactory@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CMonikerFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?Release@CPageHolder@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CPageHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?Release@CRunningObjectTable@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRunningObjectTable_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?Release@CStreamDummy@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CStreamDummy_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?Release@DDE_CHANNEL@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?Release@InterfaceWalkerFree@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t InterfaceWalkerFree_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?Release@SSimpleWalker@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t SSimpleWalker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x28240; ?RequestNewObjectLayout@COleClientSiteImpl@CDefClient@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_RequestNewObjectLayout(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28240U)));
    return target(self);
}

// RVA 0x29B80; ?Commit@CAbstractStream@@MEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CAbstractStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?Connect@CDdeServerCallMgr@@UEAAJPEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Connect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?Connect@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_Connect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?DisconnectObject@CClassMoniker@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CClassMoniker_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?DisconnectObject@CMarshalImplPStream@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?FreeBuffer@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?FreeBuffer@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?GetBindInfo@CBindStatusCallback@@UEAAJPEAKPEAU_tagBINDINFO@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_GetBindInfo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0, p1);
}

// RVA 0x29B80; ?GetBuffer@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0, p1);
}

// RVA 0x29B80; ?GetBuffer@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0, p1);
}

// RVA 0x29B80; ?GetConnectionStatus@CProxyManagerImpl@CDdeObject@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_GetConnectionStatus(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self);
}

// RVA 0x29B80; ?GetDestCtx@CDdeServerCallMgr@@UEAAJPEAKPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0, p1);
}

// RVA 0x29B80; ?GetMapping@CProxyManagerImpl@CDdeObject@@UEAAPEAXXZ; PE export.
[[nodiscard]] inline void* CProxyManagerImpl_GetMapping(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self);
}

// RVA 0x29B80; ?GetPriority@CBindStatusCallback@@UEAAJPEAJ@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_GetPriority(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?GetProtocolVersion@CDdeServerCallMgr@@UEAAJPEAK@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?GetProtocolVersion@DDE_CHANNEL@@UEAAJPEAK@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?GetServerObjectContext@CProxyManagerImpl@CDdeObject@@UEAAPEAUIObjContext@@XZ; PE export.
[[nodiscard]] inline void* CProxyManagerImpl_GetServerObjectContext(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self);
}

// RVA 0x29B80; ?InitNew@CFont@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CFont_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self);
}

// RVA 0x29B80; ?IsConnected@CDdeServerCallMgr@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self);
}

// RVA 0x29B80; ?IsConnected@DDE_CHANNEL@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self);
}

// RVA 0x29B80; ?IsDirty@CFont@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CFont_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self);
}

// RVA 0x29B80; ?IsDirty@CPersistStgImpl@CDdeObject@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPersistStgImpl_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self);
}

// RVA 0x29B80; ?IsDirty@CPicture@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPicture_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self);
}

// RVA 0x29B80; ?IsIIDSupported@CDdeServerCallMgr@@UEAAPEAUIRpcStubBuffer@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline void* CDdeServerCallMgr_IsIIDSupported(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?IsIIDSupported@CRpcStubBufferImpl@CDdeObject@@UEAAPEAUIRpcStubBuffer@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline void* CRpcStubBufferImpl_IsIIDSupported(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?IsRunning@COleItemContainerImpl@CDdeObject@@UEAAJPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?LockContainer@COleItemContainerImpl@CDdeObject@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_LockContainer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?LockServer@CDefClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CDefClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?LockServer@CMonikerFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CMonikerFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?LockServer@CStdClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CStdClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?LockServer@ComPsClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t ComPsClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?OnCodeInstallProblem@DefaultIBindStatusCallback@@UEAAJKPEBG0K@Z; PE export.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnCodeInstallProblem(void* self, std::uint32_t p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x29B80; ?OnDataAvailable@CBindStatusCallback@@UEAAJKKPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnDataAvailable(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x29B80; ?OnLowResource@CBindStatusCallback@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnLowResource(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?OnObjectAvailable@CBindStatusCallback@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnObjectAvailable(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0, p1);
}

// RVA 0x29B80; ?OnProgress@CBindStatusCallback@@UEAAJKKKPEBG@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnProgress(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x29B80; ?OnShowWindow@COleClientSiteImpl@CDefClient@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_OnShowWindow(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?OnStartBinding@CBindStatusCallback@@UEAAJKPEAUIBinding@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnStartBinding(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0, p1);
}

// RVA 0x29B80; ?PrivHeapFree@@YAHPEAXK0@Z; PE export.
[[nodiscard]] inline std::int32_t global_PrivHeapFree(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(p0, p1, p2);
}

// RVA 0x29B80; ?ReleaseMarshalData@CMarshalImplPStream@@UEAAJPEAUIStream@@@Z; PE export.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0);
}

// RVA 0x29B80; ?Revert@CAbstractStream@@MEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CAbstractStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self);
}

// RVA 0x29B80; ?SendReceive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0, p1);
}

// RVA 0x29B80; ?SendReceive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0, p1);
}

// RVA 0x29B80; ?SetMoniker@COleObjectImpl@CDdeObject@@UEAAJKPEAUIMoniker@@@Z; PE export.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B80U)));
    return target(self, p0, p1);
}

// RVA 0x32090; ?IsSystemMoniker@CAntiMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32090U)));
    return target(self, p0);
}

// RVA 0x320B0; ?Enum@CPointerMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x320B0U)));
    return target(self, p0, p1);
}

// RVA 0x320B0; ?QueryInterface@CCacheStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x320B0U)));
    return target(self, p0, p1);
}

// RVA 0x320B0; ?QueryInterface@CGdiCustodian@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x320B0U)));
    return target(self, p0, p1);
}

// RVA 0x320B0; ?QueryInterface@CStreamDummy@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x320B0U)));
    return target(self, p0, p1);
}

// RVA 0x320C0; ?IsSystemMoniker@CPointerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x320C0U)));
    return target(self, p0);
}

// RVA 0x32150; ?GetClassID@CLUAMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32150U)));
    return target(self, p0);
}

// RVA 0x32160; ?GetSizeMax@CLUAMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32160U)));
    return target(self, p0);
}

// RVA 0x32170; ?Hash@CLUAMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32170U)));
    return target(self, p0);
}

// RVA 0x32180; ?IsSystemMoniker@CLUAMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32180U)));
    return target(self, p0);
}

// RVA 0x321F0; ?AddRef@CBaseMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321F0U)));
    return target(self);
}

// RVA 0x321F0; ?AddRef@CBindHost@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindHost_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321F0U)));
    return target(self);
}

// RVA 0x321F0; ?AddRef@CBrokeredClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBrokeredClipDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321F0U)));
    return target(self);
}

// RVA 0x321F0; ?AddRef@CDAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDAHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321F0U)));
    return target(self);
}

// RVA 0x321F0; ?AddRef@CLUAMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CLUAMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321F0U)));
    return target(self);
}

// RVA 0x321F0; ?AddRef@COAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COAHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321F0U)));
    return target(self);
}

// RVA 0x321F0; ?AddRef@CPointerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPointerMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321F0U)));
    return target(self);
}

// RVA 0x321F0; ?AddRef@CSessionMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSessionMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321F0U)));
    return target(self);
}

// RVA 0x321F0; ?AddRef@CSyncSync@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSyncSync_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321F0U)));
    return target(self);
}

// RVA 0x32210; ?GetTimeOfLastChange@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32210U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32210; ?GetTimeOfLastChange@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32210U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32210; ?GetTimeOfLastChange@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32210U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32260; ?ComposeWith@CBaseMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32260U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32260; ?GetDisplayName@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32260U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32270; ?Inverse@CBaseMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32270U)));
    return target(self, p0);
}

// RVA 0x32280; ?ParseDisplayName@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32280U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x32290; ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCOleStaticMutexSem@@@Z; PDB internal.
inline void CHashTable_Initialize(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32290U)));
    target(self, p0, p1);
}

// RVA 0x322B0; ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCRWLock@@@Z; PDB internal.
inline void CHashTable_Initialize_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x322B0U)));
    target(self, p0, p1);
}

// RVA 0x322F0; ?AddRef@CallFrame@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x322F0U)));
    return target(self);
}

// RVA 0x323C0; ?GetCallFrame@CallFrame@@UEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CallFrame_GetCallFrame(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x323C0U)));
    return target(self);
}

// RVA 0x323D0; ?GetDestCtx@MarshallingChannel@@UEAAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x323D0U)));
    return target(self, p0, p1);
}

// RVA 0x323E0; ?GetProtocolVersion@MarshallingChannel@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x323E0U)));
    return target(self, p0);
}

// RVA 0x323F0; ?GetReturnValue@CallFrame@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x323F0U)));
    return target(self);
}

// RVA 0x32400; ?GetStackLocation@CallFrame@@UEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CallFrame_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32400U)));
    return target(self);
}

// RVA 0x32410; ?InnerAddRef@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32410U)));
    return target(self);
}

// RVA 0x325A0; ?SetReturnValue@CallFrame@@UEAAXJ@Z; PDB internal.
inline void CallFrame_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325A0U)));
    target(self, p0);
}

// RVA 0x325B0; ?SetStackLocation@CallFrame@@UEAAXPEAX@Z; PDB internal.
inline void CallFrame_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325B0U)));
    target(self, p0);
}

// RVA 0x325C0; ?AddRef@CBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindStatusCallback_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325C0U)));
    return target(self);
}

// RVA 0x325C0; ?AddRef@ComPsClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPsClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325C0U)));
    return target(self);
}

// RVA 0x325F0; ?GetReturnValue@LEGACY_FRAME@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325F0U)));
    return target(self);
}

// RVA 0x32600; ?GetStackLocation@LEGACY_FRAME@@UEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* LEGACY_FRAME_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32600U)));
    return target(self);
}

// RVA 0x32610; ?GetStackSize@LEGACY_INTERCEPTOR@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32610U)));
    return target(self, p0, p1);
}

// RVA 0x32620; ?InnerAddRef@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32620U)));
    return target(self);
}

// RVA 0x32630; ?SetReturnValue@LEGACY_FRAME@@UEAAXJ@Z; PDB internal.
inline void LEGACY_FRAME_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32630U)));
    target(self, p0);
}

// RVA 0x32640; ?SetStackLocation@LEGACY_FRAME@@UEAAXPEAX@Z; PDB internal.
inline void LEGACY_FRAME_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32640U)));
    target(self, p0);
}

// RVA 0x32690; ?BindToObject@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32690U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32690; ?BindToStorage@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32690U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32690; ?BindToStorage@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32690U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x326A0; ?GetClassID@CPackagerMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x326A0U)));
    return target(self, p0);
}

// RVA 0x326B0; ?AddRef@CUnknownImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x326B0U)));
    return target(self);
}

// RVA 0x326D0; ?GetDestCtx@DDE_CHANNEL@@UEAAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x326D0U)));
    return target(self, p0, p1);
}

// RVA 0x32710; ?GetObjectStorage@COleItemContainerImpl@CDdeObject@@UEAAJPEAGPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_GetObjectStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32710U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32720; ?EnumVerbs@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32720U)));
    return target(self, p0);
}

// RVA 0x32720; ?GetUserType@COleObjectImpl@CDdeObject@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32720U)));
    return target(self, p0, p1);
}

// RVA 0x32730; ?GetClassID@CPersistStgImpl@CDdeObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32730U)));
    return target(self, p0);
}

// RVA 0x32730; ?GetUserClassID@COleObjectImpl@CDdeObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32730U)));
    return target(self, p0);
}

// RVA 0x32750; ?DebugServerQueryInterface@CDdeServerCallMgr@@UEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_DebugServerQueryInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32750U)));
    return target(self, p0);
}

// RVA 0x32750; ?DebugServerQueryInterface@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_DebugServerQueryInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32750U)));
    return target(self, p0);
}

// RVA 0x327A0; ?AddRef@CUnknownImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327A0U)));
    return target(self);
}

// RVA 0x327B0; ?Cancel@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Cancel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?Cancel@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Cancel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?Clone@CPictioFileStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?Clone@CStreamDummy@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?Commit@CReadOnlyStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?Commit@CStreamDummy@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?ContextInvoke@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcStubBuffer@@PEAUtagIPIDEntry@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_ContextInvoke(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x327B0; ?ContextInvoke@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcStubBuffer@@PEAUtagIPIDEntry@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_ContextInvoke(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x327B0; ?DAdvise@CFont@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x327B0; ?DUnadvise@CFont@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?EnumConnectionPoints@CFont@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumConnectionPoints(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?EnumConnectionPoints@CPicture@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_EnumConnectionPoints(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?EnumDAdvise@CFont@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?EnumFormatEtc@CFont@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?FreeBuffer@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?GetBuffer@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?GetCallContext@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetCallContext(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?GetCallContext@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetCallContext(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?GetCanonicalFormatEtc@CFont@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?GetClipboardData@COleObjectImpl@CDdeObject@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?GetComparisonData@CBaseMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?GetDestCtxEx@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetDestCtxEx(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?GetDestCtxEx@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetDestCtxEx(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?GetExtent@COleObjectImpl@CDdeObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?GetPageContainer@CPageHolder@@UEAAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetPageContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?GetSizeMax@CBaseMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?GetState@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetState(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?GetState@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetState(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?GetTimeOfLastChange@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?Hash@CBaseMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?InitFromData@COleObjectImpl@CDdeObject@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?IsConnected@MarshallingChannel@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self);
}

// RVA 0x327B0; ?IsEqual@CBaseMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?IsRunning@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?Load@CBaseMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?MonikerBindToObject@CBindHost@@UEAAJPEAUIMoniker@@PEAUIBindCtx@@PEAUIBindStatusCallback@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_MonikerBindToObject(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x327B0; ?NoteChangeTime@CFilteredRunningObjectTable@@EEAAJKPEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_NoteChangeTime(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?Read@CStreamDummy@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?Receive2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?Receive2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?Receive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?Receive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?Receive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?Receive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?Register@CFilteredRunningObjectTable@@EEAAJKPEAUIUnknown@@PEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_Register(void* self, std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x327B0; ?RegisterAsync@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIAsyncManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_RegisterAsync(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?RegisterAsync@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIAsyncManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_RegisterAsync(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?ReleaseMarshalData@CallFrame@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x327B0; ?Revert@CReadOnlyStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self);
}

// RVA 0x327B0; ?Revert@CStreamDummy@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self);
}

// RVA 0x327B0; ?Revoke@CFilteredRunningObjectTable@@EEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_Revoke(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?Save@CBaseMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?Send2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?Send2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?Send@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?Send@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUISynchronize@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?Send@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?Send@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUISynchronize@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327B0; ?SendReceive@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?SetClass@CLimitedWritableStorage@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetClass(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0);
}

// RVA 0x327B0; ?SetParam@CallFrame@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?SetParam@DISPATCH_FRAME@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?ShowObject@COleClientSiteImpl@CDefClient@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_ShowObject(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self);
}

// RVA 0x327B0; ?Stat@CPictioFileStream@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?Stat@CStreamDummy@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1);
}

// RVA 0x327B0; ?Write@CReadOnlyStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x327D0; ?Reset@CEnumConnectionsImpl@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327D0U)));
    return target(self);
}

// RVA 0x327D0; ?Reset@CEnumSTATDATA@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327D0U)));
    return target(self);
}

// RVA 0x327D0; ?Reset@CEnumVerb@@EEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327D0U)));
    return target(self);
}

// RVA 0x327D0; ?Reset@CRotMonikerEnum@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327D0U)));
    return target(self);
}

// RVA 0x32820; ?DAdvise@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32820U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32820; ?DAdvise@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32820U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32820; ?DAdvise@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32820U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32830; ?DUnadvise@CCacheDataImpl@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32830U)));
    return target(self, p0);
}

// RVA 0x32880; ?AddRef@CClipClientDataWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipClientDataWrapper_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32880U)));
    return target(self);
}

// RVA 0x32880; ?AddRef@DefaultIBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DefaultIBindStatusCallback_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32880U)));
    return target(self);
}

// RVA 0x328A0; ?DUnadvise@CClipClientDataWrapper@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328A0U)));
    return target(self, p0);
}

// RVA 0x328A0; ?DUnadvise@CFormatOnlyDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328A0U)));
    return target(self, p0);
}

// RVA 0x328B0; ?EnumDAdvise@CCacheDataImpl@COleCache@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328B0U)));
    return target(self, p0);
}

// RVA 0x328B0; ?EnumDAdvise@CClipClientDataWrapper@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328B0U)));
    return target(self, p0);
}

// RVA 0x328B0; ?EnumDAdvise@CFormatOnlyDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328B0U)));
    return target(self, p0);
}

// RVA 0x32970; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_75544c6b098d8d82(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32970U)));
    return target(self);
}

// RVA 0x32970; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_f54f3ecaa1996b91(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32970U)));
    return target(self);
}

// RVA 0x32970; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___8a1a49e61dbcadd6(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32970U)));
    return target(self);
}

// RVA 0x32970; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_ad1c0edf59fae9a5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32970U)));
    return target(self);
}

// RVA 0x32970; ?AddRef@CPictioFileStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPictioFileStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32970U)));
    return target(self);
}

// RVA 0x32980; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_8126204e04213d47(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32980U)));
    return target(self);
}

// RVA 0x32980; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_ad927525fe64b798(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32980U)));
    return target(self);
}

// RVA 0x32980; ?AddRef@CEnumCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategories_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32980U)));
    return target(self);
}

// RVA 0x329C0; ?AddRef@CEnumFormatEtcDataArray@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtcDataArray_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x329C0U)));
    return target(self);
}

// RVA 0x329F0; ?AddRef@?$CWrapperBase@UIEnumFORMATETC@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumFORMATETC__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x329F0U)));
    return target(self);
}

// RVA 0x329F0; ?AddRef@?$CWrapperBase@UIEnumSTATSTG@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumSTATSTG__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x329F0U)));
    return target(self);
}

// RVA 0x329F0; ?AddRef@?$CWrapperBase@UIStorage@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStorage__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x329F0U)));
    return target(self);
}

// RVA 0x329F0; ?AddRef@?$CWrapperBase@UIStream@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStream__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x329F0U)));
    return target(self);
}

// RVA 0x329F0; ?AddRef@?$CWrapperBase@UIUnknown@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IUnknown__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x329F0U)));
    return target(self);
}

// RVA 0x32A50; ?GetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A50U)));
    return target(self, p0, p1);
}

// RVA 0x32A50; ?GetDataHere@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A50U)));
    return target(self, p0, p1);
}

// RVA 0x32A50; ?SetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32A60; ?AddRef@CAdvSinkImpl@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A60U)));
    return target(self);
}

// RVA 0x32A60; ?AddRef@CAdvSinkImpl@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A60U)));
    return target(self);
}

// RVA 0x32AB0; ?AddRef@CPrivUnknown@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32AB0U)));
    return target(self);
}

// RVA 0x32AB0; ?AddRef@CPrivUnknown@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32AB0U)));
    return target(self);
}

// RVA 0x32B40; ?Reset@CEnumFmt@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B40U)));
    return target(self);
}

// RVA 0x32B50; ?AddRef@CDragDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDragDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B50U)));
    return target(self);
}

// RVA 0x32B50; ?AddRef@CEnumFmt@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B50U)));
    return target(self);
}

// RVA 0x32B50; ?AddRef@CEnumSTATDATA@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumSTATDATA_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B50U)));
    return target(self);
}

// RVA 0x32B50; ?AddRef@CGenObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGenObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B50U)));
    return target(self);
}

// RVA 0x32B50; ?AddRef@CMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMfObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B50U)));
    return target(self);
}

// RVA 0x32C50; ?Reset@CEnumCategoriesOfClass@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C50U)));
    return target(self);
}

// RVA 0x32C60; ?AddRef@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C60U)));
    return target(self);
}

// RVA 0x32C60; ?AddRef@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C60U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CAbstractStream@@MEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAbstractStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CDefClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CDelayUnlockContainer@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDelayUnlockContainer_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CEMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEMfObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CEnumCategoriesOfClass@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategoriesOfClass_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CEnumClassesOfCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumClassesOfCategories_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CEnumConnectionsImpl@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumConnectionsImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CEnumVerb@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumVerb_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CFontEventsCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFontEventsCP_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CGdiCustodian@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGdiCustodian_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CNotifyCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CNotifyCP_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CPackagerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPackagerMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CStdClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CStdClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CC0; ?AddRef@CsCatInfo@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CsCatInfo_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CC0U)));
    return target(self);
}

// RVA 0x32CE0; ?GetConnectionInterface@CFontEventsCP@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_GetConnectionInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CE0U)));
    return target(self, p0);
}

// RVA 0x32D90; ?SetHdc@CFont@@UEAAJPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetHdc(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D90U)));
    return target(self, p0);
}

// RVA 0x32DF0; ?GetBindInfo@DefaultIBindStatusCallback@@UEAAJPEAKPEAU_tagBINDINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetBindInfo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32DF0U)));
    return target(self, p0, p1);
}

// RVA 0x32DF0; ?GetTypeInfoCount@CFont@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32DF0U)));
    return target(self, p0);
}

// RVA 0x32DF0; ?GetTypeInfoCount@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32DF0U)));
    return target(self, p0);
}

// RVA 0x32E00; ?GetUnmarshalClass@CPicture@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32E00U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x32EC0; ?DisconnectObject@CPicture@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32EC0U)));
    return target(self, p0);
}

// RVA 0x32EC0; ?GetMarshalSizeMax@CPicture@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32EC0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x32EC0; ?MarshalInterface@CPicture@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32EC0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x32EC0; ?ReleaseMarshalData@CPicture@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32EC0U)));
    return target(self, p0);
}

// RVA 0x32EC0; ?UnmarshalInterface@CPicture@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32EC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32F60; ?AddRef@CBindCtx@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindCtx_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F60U)));
    return target(self);
}

// RVA 0x32F60; ?AddRef@CClassObj@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassObj_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F60U)));
    return target(self);
}

// RVA 0x32F60; ?AddRef@CCompositeMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCompositeMonikerEnum_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F60U)));
    return target(self);
}

// RVA 0x32F60; ?AddRef@CInterfaceFromWindowProp@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInterfaceFromWindowProp_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F60U)));
    return target(self);
}

// RVA 0x32F60; ?AddRef@CPrivDragDrop@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivDragDrop_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F60U)));
    return target(self);
}

// RVA 0x32F60; ?AddRef@CPunkForRelease@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPunkForRelease_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F60U)));
    return target(self);
}

// RVA 0x32F60; ?AddRef@CRotMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRotMonikerEnum_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F60U)));
    return target(self);
}

// RVA 0x32F60; ?AddRef@CUrlMonWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUrlMonWrapper_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F60U)));
    return target(self);
}

// RVA 0x32F70; ?GetConnectionInterface@CNotifyCP@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_GetConnectionInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F70U)));
    return target(self, p0);
}

// RVA 0x32F80; ?Skip@CEnumConnectionsImpl@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F80U)));
    return target(self, p0);
}

// RVA 0x32FB8; ?SetInvalidParameter@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXXZ; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__SetInvalidParameter(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32FB8U)));
    target(self);
}

// RVA 0x32FB8; ?SetInvalidParameter_NullPointer@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXXZ; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__Set_96fae80478afa824(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32FB8U)));
    target(self);
}

// RVA 0x32FC0; ?Clone@CAbstractStream@@MEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32FC0U)));
    return target(self, p0);
}

// RVA 0x32FD0; ?Commit@CPictioFileStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32FD0U)));
    return target(self, p0);
}

// RVA 0x32FD0; ?Revert@CPictioFileStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32FD0U)));
    return target(self);
}

// RVA 0x33380; ??__Fwrapper@?1??Instance@OleClipboardTracing@@KAPEAV1@XZ@YAXXZ; PDB internal.
inline void wrapper__dynamic_atexit_destructor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33380U)));
    target(self);
}

// RVA 0x333B0; ??__Fwrapper@?1??Instance@DragDropLogging@@KAPEAV1@XZ@YAXXZ; PDB internal.
inline void wrapper__dynamic_atexit_destructor_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x333B0U)));
    target(self);
}

// RVA 0x333C0; ??__Fwrapper@?1??Instance@DragDropTelemetry@@KAPEAV1@XZ@YAXXZ; PDB internal.
inline void wrapper__dynamic_atexit_destructor_3(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x333C0U)));
    target(self);
}

// RVA 0x333D0; ??__Fwrapper@?1??Instance@OleDragDropTracing@@KAPEAV1@XZ@YAXXZ; PDB internal.
inline void wrapper__dynamic_atexit_destructor_4(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x333D0U)));
    target(self);
}

// RVA 0x3E630; ?SetAsBaseFor@LEGACY_INTERCEPTOR@@UEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E630U)));
    return target(self, p0, p1);
}

// RVA 0x3E670; ?ReleaseBoundObjects@CBindCtx@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_ReleaseBoundObjects(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E670U)));
    return target(self);
}

// RVA 0x3E6C0; ?SetAssocValue@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAX@Z; PDB internal.
inline void CMapKeyToValue_SetAssocValue(const void* self, void* p0, void* p1) {
    using Fn = void (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E6C0U)));
    target(self, p0, p1);
}

// RVA 0x3E6EC; ?FreeAssocKey@CMapKeyToValue@@AEBAXPEAUCAssoc@1@@Z; PDB internal.
inline void CMapKeyToValue_FreeAssocKey(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E6ECU)));
    target(self, p0);
}

// RVA 0x3E70C; ?GetAssocKeyPtr@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAPEAXPEAI@Z; PDB internal.
inline void CMapKeyToValue_GetAssocKeyPtr(const void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E70CU)));
    target(self, p0, p1, p2);
}

// RVA 0x3E734; ?CompareAssocKey@CMapKeyToValue@@AEBAHPEAUCAssoc@1@PEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_CompareAssocKey(const void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E734U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3E788; ?GetAssocAt@CMapKeyToValue@@AEBAPEAUCAssoc@1@PEAXIAEAI@Z; PDB internal.
[[nodiscard]] inline void* CMapKeyToValue_GetAssocAt(const void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E788U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3E828; ?NewAssoc@CMapKeyToValue@@AEAAPEAUCAssoc@1@IPEAXI0@Z; PDB internal.
[[nodiscard]] inline void* CMapKeyToValue_NewAssoc(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E828U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3E934; ?InitHashTable@CMapKeyToValue@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_InitHashTable(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E934U)));
    return target(self);
}

// RVA 0x3E980; ?Lookup@CMapKeyToValue@@QEBAHPEAXI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_Lookup(const void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E980U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3E9E4; ?SetAt@CMapKeyToValue@@QEAAHPEAXI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_SetAt(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E9E4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3EA88; ?RemoveKey@CMapKeyToValue@@QEAAHPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_RemoveKey(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EA88U)));
    return target(self, p0, p1);
}

// RVA 0x3EB48; ?FreeDataChain@CPlex@@QEAAXXZ; PDB internal.
inline void CPlex_FreeDataChain(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EB48U)));
    target(self);
}

// RVA 0x3EB90; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EB90U)));
    return target(self);
}

// RVA 0x3EB90; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EB90U)));
    return target(self);
}

// RVA 0x3F180; ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStringFromUUID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F180U)));
    return target(p0, p1);
}

// RVA 0x3F204; ?CalculateSpinCount@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_CalculateSpinCount() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F204U)));
    return target();
}

// RVA 0x3F4C0; ?CAntiMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CAntiMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F4C0U)));
    return target(p0, p1, p2);
}

// RVA 0x3F4D0; ?CItemMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F4D0U)));
    return target(p0, p1, p2);
}

// RVA 0x3F4F0; ?CPointerMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CPointerMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F4F0U)));
    return target(p0, p1, p2);
}

// RVA 0x3FC50; ?AsyncGetClassBits@CUrlMonWrapper@@UEAAJAEBU_GUID@@PEBG1KK1PEAUIBindCtx@@K0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUrlMonWrapper_AsyncGetClassBits(void* self, const void* p0, const void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6, std::uint32_t p7, const void* p8, std::uint32_t p9) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FC50U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x3FEE0; ?BindToStorage@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FEE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3FEE0; ?BindToStorage@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FEE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3FEE0; ?BindToStorage@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FEE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3FEE0; ?BindToStorage@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FEE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3FF10; ?CommonPrefixWith@CClassMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FF10U)));
    return target(self, p0, p1);
}

// RVA 0x3FFE0; ?ComposeWith@CClassMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FFE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x40080; ?Enum@CClassMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40080U)));
    return target(self, p0, p1);
}

// RVA 0x400A0; ?GetClassID@CClassMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x400A0U)));
    return target(self, p0);
}

// RVA 0x400C0; ?GetDisplayName@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x400C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x40280; ?GetMarshalSizeMax@CClassMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40280U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x402B0; ?GetSizeMax@CClassMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x402B0U)));
    return target(self, p0);
}

// RVA 0x402D0; ?GetUnmarshalClass@CClassMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x402D0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x402F0; ?Hash@CClassMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x402F0U)));
    return target(self, p0);
}

// RVA 0x40310; ?IsEqual@CClassMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40310U)));
    return target(self, p0);
}

// RVA 0x403A0; ?IsSystemMoniker@CClassMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x403A0U)));
    return target(self, p0);
}

// RVA 0x403C0; ?Load@CClassMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x403C0U)));
    return target(self, p0);
}

// RVA 0x404F0; ?MarshalInterface@CClassMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x404F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x40510; ?OnStopBinding@CBindStatusCallback@@UEAAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnStopBinding(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40510U)));
    return target(self, p0, p1);
}

// RVA 0x40540; ?ParseDisplayName@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40540U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x40640; ?QueryInterface@CBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40640U)));
    return target(self, p0, p1);
}

// RVA 0x40700; ?QueryInterface@CUrlMonWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUrlMonWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40700U)));
    return target(self, p0, p1);
}

// RVA 0x40790; ?RelativePathTo@CClassMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40790U)));
    return target(self, p0, p1);
}

// RVA 0x407C0; ?Release@CBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindStatusCallback_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x407C0U)));
    return target(self);
}

// RVA 0x40830; ?Release@CUrlMonWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUrlMonWrapper_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40830U)));
    return target(self);
}

// RVA 0x40860; ?ReleaseMarshalData@CClassMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40860U)));
    return target(self, p0);
}

// RVA 0x408B0; ?Reset@CBindStatusCallback@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x408B0U)));
    return target(self);
}

// RVA 0x408F0; ?Save@CClassMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x408F0U)));
    return target(self, p0, p1);
}

// RVA 0x40964; ?SetParameters@CClassMoniker@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_SetParameters(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40964U)));
    return target(self, p0);
}

// RVA 0x40A30; ?Signal@CBindStatusCallback@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Signal(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40A30U)));
    return target(self);
}

// RVA 0x40AD0; ?UnmarshalInterface@CClassMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40AD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x40B40; ?Wait@CBindStatusCallback@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Wait(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40B40U)));
    return target(self, p0, p1);
}

// RVA 0x41058; ?AllButFirst@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_AllButFirst(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41058U)));
    return target(self);
}

// RVA 0x410D0; ?BindToStorage@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x410D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x41230; ?CCompositeMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CCompositeMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41230U)));
    return target(p0, p1, p2);
}

// RVA 0x41240; ?Clone@CCompositeMonikerEnum@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41240U)));
    return target(self, p0);
}

// RVA 0x41240; ?EnumAdvise@COAHolder@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41240U)));
    return target(self, p0);
}

// RVA 0x41240; ?EnumObjectParam@CBindCtx@@UEAAJPEAPEAUIEnumString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_EnumObjectParam(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41240U)));
    return target(self, p0);
}

// RVA 0x41240; ?GetContainer@COleClientSiteImpl@CDefClient@@UEAAJPEAPEAUIOleContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_GetContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41240U)));
    return target(self, p0);
}

// RVA 0x41280; ?CommonPrefixWith@CCompositeMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41280U)));
    return target(self, p0, p1);
}

// RVA 0x414D0; ?ComposeWith@CCompositeMoniker@@EEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x414D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x414F0; ?ComposeWithEnum@@YAJPEAUIMoniker@@PEAUIEnumMoniker@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ComposeWithEnum(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x414F0U)));
    return target(p0, p1, p2);
}

// RVA 0x415D4; ?Count@CCompositeMoniker@@QEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Count(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x415D4U)));
    return target(self, p0);
}

// RVA 0x41688; ?Create@CCompositeMonikerEnum@@SAPEAUIEnumMoniker@@HPEAVCCompositeMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_Create(std::int32_t p0, void* p1) {
    using Fn = void* (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41688U)));
    return target(p0, p1);
}

// RVA 0x41710; ?EnableTracking@CTrackingCompositeMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingCompositeMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41710U)));
    return target(self, p0, p1);
}

// RVA 0x417D0; ?Enum@CCompositeMoniker@@EEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x417D0U)));
    return target(self, p0, p1);
}

// RVA 0x41824; ?First@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41824U)));
    return target(self);
}

// RVA 0x41870; ?GetClassID@CCompositeMoniker@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41870U)));
    return target(self, p0);
}

// RVA 0x418B0; ?GetDisplayName@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x418B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x41AA4; ?GetNext@CCompositeMonikerEnum@@AEAAPEAUIMoniker@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41AA4U)));
    return target(self, p0);
}

// RVA 0x41B60; ?GetSizeMax@CCompositeMoniker@@EEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41B60U)));
    return target(self, p0);
}

// RVA 0x41C60; ?GetTimeOfLastChange@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41C60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x41E50; ?Hash@CCompositeMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41E50U)));
    return target(self, p0);
}

// RVA 0x41EE0; ?Inverse@CCompositeMoniker@@EEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41EE0U)));
    return target(self, p0);
}

// RVA 0x41FAC; ?InverseFromEnum@@YAJPEAUIEnumMoniker@@PEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InverseFromEnum(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41FACU)));
    return target(p0, p1);
}

// RVA 0x420B0; ?IsEqual@CCompositeMoniker@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x420B0U)));
    return target(self, p0);
}

// RVA 0x42260; ?IsRunning@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42260U)));
    return target(self, p0, p1, p2);
}

// RVA 0x42470; ?IsSystemMoniker@CCompositeMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42470U)));
    return target(self, p0);
}

// RVA 0x424B0; ?Load@CCompositeMoniker@@EEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x424B0U)));
    return target(self, p0);
}

// RVA 0x42610; ?Next@CCompositeMonikerEnum@@UEAAJKPEAPEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42610U)));
    return target(self, p0, p1, p2);
}

// RVA 0x426D0; ?ParseDisplayName@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x426D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x42854; ?Pop@CCompositeMonikerEnum@@AEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_Pop(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42854U)));
    return target(self);
}

// RVA 0x428E0; ?QueryInterface@CCompositeMonikerEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x428E0U)));
    return target(self, p0, p1);
}

// RVA 0x42970; ?RelativePathTo@CCompositeMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42970U)));
    return target(self, p0, p1);
}

// RVA 0x42E60; ?Release@CCompositeMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCompositeMonikerEnum_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42E60U)));
    return target(self);
}

// RVA 0x42E90; ?Reset@CCompositeMonikerEnum@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42E90U)));
    return target(self);
}

// RVA 0x42F10; ?Save@CCompositeMoniker@@EEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42F10U)));
    return target(self, p0, p1);
}

// RVA 0x43050; ?Skip@CCompositeMonikerEnum@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43050U)));
    return target(self, p0);
}

// RVA 0x43490; ?CallInitCommonControls@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CallInitCommonControls() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43490U)));
    return target();
}

// RVA 0x436D0; ?GetPriority@DefaultIBindStatusCallback@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetPriority(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x436D0U)));
    return target(self, p0);
}

// RVA 0x43700; ?GetWindow@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetWindow(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43700U)));
    return target(self, p0, p1);
}

// RVA 0x43720; ?Init@DefaultIBindStatusCallback@@QEAAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_Init(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43720U)));
    return target(self, p0);
}

// RVA 0x43850; ?OnDataAvailable@DefaultIBindStatusCallback@@UEAAJKKPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnDataAvailable(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43850U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x43890; ?OnLowResource@DefaultIBindStatusCallback@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnLowResource(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43890U)));
    return target(self, p0);
}

// RVA 0x438C0; ?OnObjectAvailable@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnObjectAvailable(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x438C0U)));
    return target(self, p0, p1);
}

// RVA 0x438F0; ?OnProgress@DefaultIBindStatusCallback@@UEAAJKKKPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnProgress(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x438F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x439C0; ?OnStartBinding@DefaultIBindStatusCallback@@UEAAJKPEAUIBinding@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnStartBinding(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x439C0U)));
    return target(self, p0, p1);
}

// RVA 0x43A30; ?OnStopBinding@DefaultIBindStatusCallback@@UEAAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnStopBinding(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43A30U)));
    return target(self, p0, p1);
}

// RVA 0x43A70; ?QueryInterface@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43A70U)));
    return target(self, p0, p1);
}

// RVA 0x43B40; ?Release@DefaultIBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DefaultIBindStatusCallback_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43B40U)));
    return target(self);
}

// RVA 0x43C50; ?AddRef@CMarshalImplPStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMarshalImplPStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43C50U)));
    return target(self);
}

// RVA 0x43C50; ?AddRef@CTrackingCompositeMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingCompositeMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43C50U)));
    return target(self);
}

// RVA 0x43C50; ?AddRef@CTrackingFileMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingFileMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43C50U)));
    return target(self);
}

// RVA 0x43C70; ?BindToObject@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43C70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x44240; ?BindToStorage@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44240U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x443B4; ?CalcFileMonikerHash@@YAJPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcFileMonikerHash(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x443B4U)));
    return target(p0, p1, p2);
}

// RVA 0x44560; ?CommonPrefixWith@CFileMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44560U)));
    return target(self, p0, p1);
}

// RVA 0x445DC; ?CompareNCharacters@@YAHPEAG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompareNCharacters(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x445DCU)));
    return target(p0, p1, p2);
}

// RVA 0x44650; ?ComposeWith@CFileMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44650U)));
    return target(self, p0, p1, p2);
}

// RVA 0x448D4; ?CopyPathFromUnicodeExtent@@YAJPEFAU_MONIKEREXTENT@@AEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyPathFromUnicodeExtent(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x448D4U)));
    return target(p0, p1, p2);
}

// RVA 0x44988; ?CountSegments@@YAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CountSegments(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44988U)));
    return target(p0);
}

// RVA 0x44A30; ?DetermineLongestString@@YAHPEAGAEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DetermineLongestString(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44A30U)));
    return target(p0, p1, p2);
}

// RVA 0x44AA4; ?DetermineUnicodePath@CFileMoniker@@QEAAJPEADAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_DetermineUnicodePath(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44AA4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x44C20; ?EnableTracking@CFileMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44C20U)));
    return target(self, p0, p1);
}

// RVA 0x44D50; ?EnableTracking@CTrackingFileMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingFileMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44D50U)));
    return target(self, p0, p1);
}

// RVA 0x44D6C; ?FileBindToObject@@YAJPEAUIMoniker@@PEAGAEBU_GUID@@PEAUIBindCtx@@PEAUtagBIND_OPTS2@@02PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FileBindToObject(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44D6CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x44F70; ?GetShellLink@CFileMoniker@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetShellLink(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44F70U)));
    return target(self);
}

// RVA 0x45070; ?Hash@CFileMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45070U)));
    return target(self, p0);
}

// RVA 0x45130; ?Inverse@CFileMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45130U)));
    return target(self, p0);
}

// RVA 0x451A0; ?IsDirty@CFileMoniker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x451A0U)));
    return target(self);
}

// RVA 0x451C0; ?IsEqual@CFileMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x451C0U)));
    return target(self, p0);
}

// RVA 0x452D4; ?IsOle1Class@CFileMoniker@@AEAAHPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsOle1Class(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x452D4U)));
    return target(self, p0);
}

// RVA 0x45380; ?IsRunning@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45380U)));
    return target(self, p0, p1, p2);
}

// RVA 0x454B8; ?IsPathSeparator@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPathSeparator(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x454B8U)));
    return target(p0);
}

// RVA 0x454B8; ?IsSeparator@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeparator(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x454B8U)));
    return target(p0);
}

// RVA 0x454F0; ?IsSystemMoniker@CFileMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x454F0U)));
    return target(self, p0);
}

// RVA 0x45530; ?Load@CFileMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45530U)));
    return target(self, p0);
}

// RVA 0x45728; ?MnkMultiToUnicode@@YAJPEADAEAPEAGKAEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MnkMultiToUnicode(void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45728U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x45840; ?ParseDisplayName@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45840U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x45A58; ?Peel@@YAHPEAGGPEAPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Peel(void* p0, std::uint16_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45A58U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x45C80; ?QueryInterface@CTrackingCompositeMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingCompositeMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45C80U)));
    return target(self, p0, p1);
}

// RVA 0x45C80; ?QueryInterface@CTrackingFileMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingFileMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45C80U)));
    return target(self, p0, p1);
}

// RVA 0x45CD8; ?ReadAnsiStringStream@@YAJPEAUIStream@@AEAPEADAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadAnsiStringStream(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45CD8U)));
    return target(p0, p1, p2);
}

// RVA 0x45E00; ?RelativePathTo@CFileMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45E00U)));
    return target(self, p0, p1);
}

// RVA 0x45F7C; ?ResolveShellLink@CFileMoniker@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ResolveShellLink(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45F7CU)));
    return target(self, p0);
}

// RVA 0x46184; ?RestoreShellLink@CFileMoniker@@AEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_RestoreShellLink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46184U)));
    return target(self, p0);
}

// RVA 0x462D8; ?SetPathShellLink@CFileMoniker@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_SetPathShellLink(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x462D8U)));
    return target(self);
}

// RVA 0x46650; ?UpdateClsid@@YAXPEAU_GUID@@@Z; PDB internal.
inline void global_UpdateClsid(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46650U)));
    target(p0);
}

// RVA 0x466C0; ?wCommonPrefixWith@CFileMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_wCommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x466C0U)));
    return target(self, p0, p1);
}

// RVA 0x46C58; ?ApartmentDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApartmentDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46C58U)));
    return target(p0, p1, p2);
}

// RVA 0x46D30; ?CreateInstance@CClassMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46D30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46E40; ?CreateInstance@CObjrefMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46E40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46EF0; ?GetApartmentClass@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetApartmentClass(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46EF0U)));
    return target(p0, p1, p2);
}

// RVA 0x46FB0; ?ParseDisplayName@CFileMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46FB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x470B0; ?ParseDisplayName@CObjrefMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x470B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x47350; ?BindSpeedFromBindCtx@@YAKPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_BindSpeedFromBindCtx(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47350U)));
    return target(p0);
}

// RVA 0x473C0; ?BindToObject@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x473C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x474E0; ?BindToStorage@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x474E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x475E0; ?CommonPrefixWith@CItemMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x475E0U)));
    return target(self, p0, p1);
}

// RVA 0x47690; ?Enum@CAntiMoniker@@EEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47690U)));
    return target(self, p0, p1);
}

// RVA 0x47690; ?Enum@CBaseMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47690U)));
    return target(self, p0, p1);
}

// RVA 0x47690; ?Enum@CFileMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47690U)));
    return target(self, p0, p1);
}

// RVA 0x47690; ?Enum@CItemMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47690U)));
    return target(self, p0, p1);
}

// RVA 0x47690; ?Enum@CObjrefMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47690U)));
    return target(self, p0, p1);
}

// RVA 0x476C0; ?ExtractUnicodeString@@YAJPEADGAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractUnicodeString(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x476C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x477D0; ?GetDisplayName@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x477D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x478C0; ?Hash@CItemMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x478C0U)));
    return target(self, p0);
}

// RVA 0x47980; ?IsEqual@CItemMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47980U)));
    return target(self, p0);
}

// RVA 0x47A08; ?IsItemMoniker@@YAPEAVCItemMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsItemMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47A08U)));
    return target(p0);
}

// RVA 0x47A50; ?IsRunning@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47A50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x47C00; ?IsSystemMoniker@CItemMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47C00U)));
    return target(self, p0);
}

// RVA 0x47C30; ?Load@CItemMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47C30U)));
    return target(self, p0);
}

// RVA 0x47DD0; ?ParseDisplayName@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DD0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x47F90; ?RegisterContainerBound@@YAJPEAUIBindCtx@@PEAUIOleItemContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterContainerBound(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F90U)));
    return target(p0, p1);
}

// RVA 0x48070; ?RelativePathTo@CItemMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48070U)));
    return target(self, p0, p1);
}

// RVA 0x480C0; ?Release@CDelayUnlockContainer@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDelayUnlockContainer_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x480C0U)));
    return target(self);
}

// RVA 0x48130; ?WriteDoubleString@@YAJPEAUIStream@@PEAGGPEADG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteDoubleString(void* p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48130U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x482E0; ?CommonPrefixWith@CAntiMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x482E0U)));
    return target(self, p0, p1);
}

// RVA 0x483B0; ?ComposeWith@CAntiMoniker@@EEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x483B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x484C0; ?Create@CAntiMoniker@@SAPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline void* CAntiMoniker_Create(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x484C0U)));
    return target(p0);
}

// RVA 0x485C0; ?Create@CAntiMoniker@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CAntiMoniker_Create_2() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x485C0U)));
    return target();
}

// RVA 0x48620; ?GetClassID@CAntiMoniker@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48620U)));
    return target(self, p0);
}

// RVA 0x48660; ?GetComparisonData@CAntiMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48660U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48690; ?GetDisplayName@CAntiMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48690U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48760; ?GetSizeMax@CAntiMoniker@@EEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48760U)));
    return target(self, p0);
}

// RVA 0x487A0; ?Hash@CAntiMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x487A0U)));
    return target(self, p0);
}

// RVA 0x487DC; ?IsAntiMoniker@@YAPEAVCAntiMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsAntiMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x487DCU)));
    return target(p0);
}

// RVA 0x48830; ?IsEqual@CAntiMoniker@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48830U)));
    return target(self, p0);
}

// RVA 0x48890; ?Load@CAntiMoniker@@EEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48890U)));
    return target(self, p0);
}

// RVA 0x488F0; ?ParseDisplayName@CAntiMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x488F0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x48960; ?QueryInterface@CAntiMoniker@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48960U)));
    return target(self, p0, p1);
}

// RVA 0x489E0; ?RelativePathTo@CAntiMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x489E0U)));
    return target(self, p0, p1);
}

// RVA 0x48A50; ?Save@CAntiMoniker@@EEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48A50U)));
    return target(self, p0, p1);
}

// RVA 0x48B64; ?Create@CBindCtx@@SAPEAUIBindCtx@@_N@Z; PDB internal.
[[nodiscard]] inline void* CBindCtx_Create(bool p0) {
    using Fn = void* (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48B64U)));
    return target(p0);
}

// RVA 0x48BA0; ?RegisterObjectBound@CBindCtx@@UEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RegisterObjectBound(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48BA0U)));
    return target(self, p0);
}

// RVA 0x48C40; ?RevokeObjectBound@CBindCtx@@UEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RevokeObjectBound(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48C40U)));
    return target(self, p0);
}

// RVA 0x48CC0; ?CommonPrefixWith@CPointerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48CC0U)));
    return target(self, p0, p1);
}

// RVA 0x48D50; ?ComposeWith@CItemMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48D50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48D50; ?ComposeWith@CPointerMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48D50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48E00; ?DisconnectObject@CPointerMoniker@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48E00U)));
    return target(self, p0);
}

// RVA 0x48E20; ?GetClassID@CPointerMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48E20U)));
    return target(self, p0);
}

// RVA 0x48E60; ?GetDisplayName@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48E60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48EC0; ?GetMarshalSizeMax@CPointerMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48EC0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x48EE0; ?GetTimeOfLastChange@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48EE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48F40; ?GetUnmarshalClass@CPointerMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48F40U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x48F60; ?Hash@CPointerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48F60U)));
    return target(self, p0);
}

// RVA 0x48FA0; ?Inverse@CItemMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48FA0U)));
    return target(self, p0);
}

// RVA 0x48FA0; ?Inverse@CPointerMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48FA0U)));
    return target(self, p0);
}

// RVA 0x48FE0; ?IsEqual@CPointerMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48FE0U)));
    return target(self, p0);
}

// RVA 0x49060; ?IsRunning@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49060U)));
    return target(self, p0, p1, p2);
}

// RVA 0x490C0; ?MarshalInterface@CPointerMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x490C0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x49140; ?ParseDisplayName@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49140U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x49240; ?QueryInterface@CPointerMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49240U)));
    return target(self, p0, p1);
}

// RVA 0x49320; ?RelativePathTo@CPointerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49320U)));
    return target(self, p0, p1);
}

// RVA 0x49370; ?ReleaseMarshalData@CPointerMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49370U)));
    return target(self, p0);
}

// RVA 0x49380; ?UnmarshalInterface@CPointerMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49380U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49690; ?CommonPrefixWith@CObjrefMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49690U)));
    return target(self, p0, p1);
}

// RVA 0x49724; ?Create@CObjrefMoniker@@SAPEAV1@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* CObjrefMoniker_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49724U)));
    return target(p0);
}

// RVA 0x49770; ?GetClassID@CObjrefMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49770U)));
    return target(self, p0);
}

// RVA 0x497B0; ?GetDisplayName@CObjrefMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x497B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49A80; ?GetSizeMax@CObjrefMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A80U)));
    return target(self, p0);
}

// RVA 0x49AF0; ?GetTimeOfLastChange@CObjrefMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49AF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49CB0; ?IsEqual@CObjrefMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49CB0U)));
    return target(self, p0);
}

// RVA 0x49D40; ?IsSystemMoniker@CObjrefMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49D40U)));
    return target(self, p0);
}

// RVA 0x49D60; ?Load@CObjrefMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49D60U)));
    return target(self, p0);
}

// RVA 0x49D90; ?QueryInterface@CObjrefMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49D90U)));
    return target(self, p0, p1);
}

// RVA 0x49E10; ?RelativePathTo@CBaseMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49E10U)));
    return target(self, p0, p1);
}

// RVA 0x49E10; ?RelativePathTo@CObjrefMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49E10U)));
    return target(self, p0, p1);
}

// RVA 0x49E30; ?Save@CObjrefMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49E30U)));
    return target(self, p0, p1);
}

// RVA 0x49EE0; ?BindToObject@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49EE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x49FE0; ?CommonPrefixWith@CLUAMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49FE0U)));
    return target(self, p0, p1);
}

// RVA 0x4A090; ?ComposeWith@CLUAMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A090U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A120; ?CreateInstance@CLUAMoniker@@UEAAJAEBU_GUID@@PEAUIUnknown@@KKKPEAUtagMULTI_QI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_CreateInstance(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A120U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x4A330; ?GetClassObject@CLUAMoniker@@UEAAJAEBU_GUID@@KK0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetClassObject(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A330U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x4A540; ?GetComparisonData@CLUAMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A580; ?GetDisplayName@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A580U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A6D0; ?IsEqual@CLUAMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A6D0U)));
    return target(self, p0);
}

// RVA 0x4A740; ?Load@CLUAMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A740U)));
    return target(self, p0);
}

// RVA 0x4A7A0; ?ParseDisplayName@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A7A0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x4A820; ?QueryInterface@CLUAMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A820U)));
    return target(self, p0, p1);
}

// RVA 0x4A910; ?Release@CLUAMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CLUAMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A910U)));
    return target(self);
}

// RVA 0x4A920; ?Save@CLUAMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A920U)));
    return target(self, p0, p1);
}

// RVA 0x4A950; ?CommonPrefixWith@CSessionMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A950U)));
    return target(self, p0, p1);
}

// RVA 0x4AA10; ?GetClassID@CSessionMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AA10U)));
    return target(self, p0);
}

// RVA 0x4AA30; ?GetDisplayName@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AA30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4AB90; ?GetSizeMax@CSessionMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AB90U)));
    return target(self, p0);
}

// RVA 0x4ABB0; ?Hash@CSessionMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ABB0U)));
    return target(self, p0);
}

// RVA 0x4ABD0; ?Inverse@CClassMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ABD0U)));
    return target(self, p0);
}

// RVA 0x4ABD0; ?Inverse@CLUAMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ABD0U)));
    return target(self, p0);
}

// RVA 0x4ABD0; ?Inverse@CSessionMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ABD0U)));
    return target(self, p0);
}

// RVA 0x4ABE0; ?IsEqual@CSessionMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ABE0U)));
    return target(self, p0);
}

// RVA 0x4AC60; ?Load@CSessionMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AC60U)));
    return target(self, p0);
}

// RVA 0x4ACC0; ?Save@CSessionMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ACC0U)));
    return target(self, p0, p1);
}

// RVA 0x4AD00; ?QueryInterface@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AD00U)));
    return target(self, p0, p1);
}

// RVA 0x4AD50; ?UnmarshalInterface@CMarshalImplPStream@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AD50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4AE80; ?CommonPrefixWith@CBaseMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AE80U)));
    return target(self, p0, p1);
}

// RVA 0x4AE90; ?IsRunning@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AE90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4AF70; ?IsSystemMoniker@CBaseMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AF70U)));
    return target(self, p0);
}

// RVA 0x4AF70; ?IsSystemMoniker@CPackagerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AF70U)));
    return target(self, p0);
}

// RVA 0x4AFB0; ?CreateDlg@CHlprDialog@@UEAAPEAUHWND__@@PEAUHINSTANCE__@@PEBGPEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CHlprDialog_CreateDlg(void* self, void* p0, const void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AFB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4B0C0; ?DeleteExtent@CExtentList@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_DeleteExtent(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B0C0U)));
    return target(self, p0);
}

// RVA 0x4B134; ?FindExtent@CExtentList@@QEAAJGAEAPEFAU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_FindExtent(void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B134U)));
    return target(self, p0, p1);
}

// RVA 0x4B1C4; ?Load@CExtentList@@QEAAJPEAUIStream@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_Load(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B1C4U)));
    return target(self, p0, p1);
}

// RVA 0x4B23C; ?wCoGetClassExt@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetClassExt(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B23CU)));
    return target(p0, p1);
}

// RVA 0x4B304; ?wCoGetClassPattern@@YAJPEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetClassPattern(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B304U)));
    return target(p0, p1);
}

// RVA 0x4B60C; ?AddEntry@CProcessExtensionTbl@@AEAAJAEBU_GUID@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProcessExtensionTbl_AddEntry(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B60CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x4B720; ?CleanupExtEntry@@YAXPEAUSHashChain@@@Z; PDB internal.
inline void global_CleanupExtEntry(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B720U)));
    target(p0);
}

// RVA 0x4B754; ?GetClsid@CProcessExtensionTbl@@QEAAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProcessExtensionTbl_GetClsid(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B754U)));
    return target(self, p0, p1);
}

// RVA 0x4B944; ?InitTbl@CScmPatternTbl@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CScmPatternTbl_InitTbl(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B944U)));
    return target(self);
}

// RVA 0x4BF70; ?SearchForPattern@CPatternTbl@@AEAAJPEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPatternTbl_SearchForPattern(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BF70U)));
    return target(self, p0, p1);
}

// RVA 0x4C17C; ?IsLongComponent@@YAHPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLongComponent(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C17CU)));
    return target(p0, p1);
}

// RVA 0x4C278; ?CheckDownloadRegistrySettings@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_CheckDownloadRegistrySettings() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C278U)));
    return target();
}

// RVA 0x4C3CC; ?wCLSIDFromOle1Class@@YAJPEBGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromOle1Class(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C3CCU)));
    return target(p0, p1, p2);
}

// RVA 0x4C574; ?wCLSIDFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C574U)));
    return target(p0, p1);
}

// RVA 0x4C5C8; ?wCoGetTreatAsClass@@YAJAEBU_GUID@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetTreatAsClass(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C5C8U)));
    return target(p0, p1);
}

// RVA 0x4C6B8; ?wCoTreatAsClass@@YAJAEBU_GUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoTreatAsClass(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C6B8U)));
    return target(p0, p1);
}

// RVA 0x4C838; ?wOle1ClassFromCLSID2@@YAHAEBU_GUID@@PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wOle1ClassFromCLSID2(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C838U)));
    return target(p0, p1, p2);
}

// RVA 0x4C8A0; ?wRegGetClassExt@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegGetClassExt(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C8A0U)));
    return target(p0, p1);
}

// RVA 0x4C9C0; ?wRegQueryClassValue@@YAJAEBU_GUID@@PEBGPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegQueryClassValue(const void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C9C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4CB4C; ?Ole10_CLSIDFromString@@YAJPEBGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_CLSIDFromString(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CB4CU)));
    return target(p0, p1, p2);
}

// RVA 0x4CCD4; ?Ole10_StringFromCLSID@@YAJAEBU_GUID@@PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_StringFromCLSID(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CCD4U)));
    return target(p0, p1, p2);
}

// RVA 0x4D12C; ?BuildRotDataFromDisplayName@@YAJPEAUIBindCtx@@PEAUIMoniker@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildRotDataFromDisplayName(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D12CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4D2EC; ?CharPrevStub@@YAPEAGPEBG0@Z; PDB internal.
[[nodiscard]] inline void* global_CharPrevStub(const void* p0, const void* p1) {
    using Fn = void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D2ECU)));
    return target(p0, p1);
}

// RVA 0x4D3B0; ??$?YH@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAAAEAV0@H@Z; PDB internal.
[[nodiscard]] inline void* SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitExcep_eb57ed5502258cc7(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D3B0U)));
    return target(self, p0);
}

// RVA 0x4D3D8; ??$?YK@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAAAEAV0@K@Z; PDB internal.
[[nodiscard]] inline void* SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitExcep_56f551017cffe1b8(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D3D8U)));
    return target(self, p0);
}

// RVA 0x4D42C; ??$?ZH@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAAAEAV0@H@Z; PDB internal.
[[nodiscard]] inline void* SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitExcep_60dae05c91a68db5(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D42CU)));
    return target(self, p0);
}

// RVA 0x4D458; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@?$AdditionHelper@KH$05@@SAXAEBKAEBHAEAK@Z; PDB internal.
inline void AdditionHelper_unsigned_long__int__6__AdditionThrow_class_SafeIntExceptionHandl_6a7ebd348fb22ee3(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D458U)));
    target(p0, p1, p2);
}

// RVA 0x4D484; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@?$AdditionHelper@KK$00@@SAXAEBK0AEAK@Z; PDB internal.
inline void AdditionHelper_unsigned_long__unsigned_long__1__AdditionThrow_class_SafeIntExce_73f062983a04f557(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D484U)));
    target(p0, p1, p2);
}

// RVA 0x4D4AC; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@?$AdditionHelper@K_K$03@@SAXAEBKAEB_KAEAK@Z; PDB internal.
inline void AdditionHelper_unsigned_long__uint64_t__4__AdditionThrow_class_SafeIntException_e7650428f88a6b59(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D4ACU)));
    target(p0, p1, p2);
}

// RVA 0x4D540; ?Align@CarefulBufferReader@@QEAAXH@Z; PDB internal.
inline void CarefulBufferReader_Align(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D540U)));
    target(self, p0);
}

// RVA 0x4E04C; ?SafeIntOnOverflow@?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@SAXXZ; PDB internal.
inline void SafeIntExceptionHandler_class_SafeIntTransmitException__SafeIntOnOverflow() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E04CU)));
    target();
}

// RVA 0x4F2F0; ??$?0H@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAA@AEBH@Z; PDB internal.
inline void SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitException____ctor_int(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F2F0U)));
    target(self, p0);
}

// RVA 0x4F310; ??$?0_K@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAA@AEB_K@Z; PDB internal.
inline void SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitExcep_fdc0f87da9e1563b(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F310U)));
    target(self, p0);
}

// RVA 0x4F310; ??$?4_K@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAAAEAV0@AEB_K@Z; PDB internal.
[[nodiscard]] inline void* SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitExcep_e79ff9e152dc7cf8(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F310U)));
    return target(self, p0);
}

// RVA 0x4FF80; ?QueryInterface@CDelayUnlockContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDelayUnlockContainer_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FF80U)));
    return target(self, p0, p1);
}

// RVA 0x4FF80; ?QueryInterface@CPunkForRelease@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPunkForRelease_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FF80U)));
    return target(self, p0, p1);
}

// RVA 0x4FFD0; ?Release@CPunkForRelease@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPunkForRelease_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FFD0U)));
    return target(self);
}

// RVA 0x50C68; ?SetContextFlagsForAsyncCall@@YAXPEAKPEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void global_SetContextFlagsForAsyncCall(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50C68U)));
    target(p0, p1);
}

// RVA 0x53000; ??$?XJ@?$SafeInt@KV?$SafeIntExceptionHandler@VSafeIntTransmitException@@@@@@QEAAAEAV0@J@Z; PDB internal.
[[nodiscard]] inline void* SafeInt_unsigned_long__class_SafeIntExceptionHandler_class_SafeIntTransmitExcep_d47dde48ea1734f0(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53000U)));
    return target(self, p0);
}

// RVA 0x5540C; ?HSTRING_Helper_MarshalNative@@YAPEAEKPEAE_NPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_HSTRING_Helper_MarshalNative(std::uint32_t p0, void* p1, bool p2, void* p3) {
    using Fn = void* (*)(std::uint32_t, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5540CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x554FC; ?HSTRING_Helper_UpdateSizeRemaining@@YAXAEAKK@Z; PDB internal.
inline void global_HSTRING_Helper_UpdateSizeRemaining(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x554FCU)));
    target(p0, p1);
}

// RVA 0x55524; ?ReadULONG@CarefulBufferReader@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CarefulBufferReader_ReadULONG(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55524U)));
    return target(self);
}

// RVA 0x55A40; ??$Set@UICallFrame@@@@YAXAEAPEAUICallFrame@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_ICallFrame(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55A40U)));
    target(p0, p1);
}

// RVA 0x55A40; ??$Set@UIMarshallingManager@@@@YAXAEAPEAUIMarshallingManager@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_IMarshallingManager(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55A40U)));
    target(p0, p1);
}

// RVA 0x55AD0; ?AddRef@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55AD0U)));
    return target(self);
}

// RVA 0x55BD8; ?DebuggerFriendlyExceptionFilter@@YAJPEAU_EXCEPTION_POINTERS@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DebuggerFriendlyExceptionFilter(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55BD8U)));
    return target(p0, p1);
}

// RVA 0x55BF4; ?For@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_For(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55BF4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x55CBC; ?Free@CallFrame@@QEAAXPEAX@Z; PDB internal.
inline void CallFrame_Free(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55CBCU)));
    target(self, p0);
}

// RVA 0x55D18; ?GetDisableDispatchForOle32@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableDispatchForOle32(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55D18U)));
    return target(p0);
}

// RVA 0x55D80; ?GetIID@Interceptor@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetIID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55D80U)));
    return target(self, p0);
}

// RVA 0x55DB0; ?GetIID@Interceptor@@EEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetIID_2(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55DB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x55E70; ?GetMarshallerFor@MarshallingChannel@@UEAAJAEBU_GUID@@PEAXPEAPEAUIMarshalSomeone@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetMarshallerFor(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55E70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x55EA0; ?GetMethodInfo@Interceptor@@EEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetMethodInfo(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55EA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x55F70; ?GetNdrVersion@Interceptor@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetNdrVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55F70U)));
    return target(self, p0);
}

// RVA 0x55FB0; ?GetNdrVersion@LEGACY_INTERCEPTOR@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetNdrVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55FB0U)));
    return target(self, p0);
}

// RVA 0x56040; ?GetRegisteredSink@Interceptor@@EEAAJPEAPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetRegisteredSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56040U)));
    return target(self, p0);
}

// RVA 0x56080; ?GetStackSize@Interceptor@@EEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56080U)));
    return target(self, p0, p1);
}

// RVA 0x560F0; ?GetStandardMarshallerFor@MarshallingChannel@@UEAAJAEBU_GUID@@PEAXPEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetStandardMarshallerFor(void* self, const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x560F0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x56140; ?GetUnmarshaller@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAUIMarshalSomeone@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetUnmarshaller(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56140U)));
    return target(self, p0, p1);
}

// RVA 0x56170; ?InnerQueryInterface@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56170U)));
    return target(self, p0, p1);
}

// RVA 0x56250; ?InnerRelease@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56250U)));
    return target(self);
}

// RVA 0x56410; ?QueryInterface@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56410U)));
    return target(self, p0, p1);
}

// RVA 0x56430; ?QueryInterface@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56430U)));
    return target(self, p0, p1);
}

// RVA 0x56450; ?Release@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56450U)));
    return target(self);
}

// RVA 0x56470; ?ReleaseMarshalData@Interceptor@@EEAAJKPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ReleaseMarshalData(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56470U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x565C0; ?SetAsBaseFor@Interceptor@@EEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x565C0U)));
    return target(self, p0, p1);
}

// RVA 0x56660; ?Unmarshal@Interceptor@@EEAAJKPEAXKHKPEAU__MIDL_ICallFrame_0004@@PEAKPEAPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_Unmarshal(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56660U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x56DB0; ?grow@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_21263b0d01680752(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56DB0U)));
    target(self);
}

// RVA 0x56E68; ?grow@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__309c09dc735c37af(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56E68U)));
    target(self);
}

// RVA 0x56F20; ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ; PDB internal.
inline void EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER__e3bb3e679ff0a887(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56F20U)));
    target(self);
}

// RVA 0x56F60; ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ; PDB internal.
inline void EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP__54e9318102216365(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56F60U)));
    target(self);
}

// RVA 0x57020; ?CreateInstance@ComPsClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57020U)));
    return target(self, p0, p1, p2);
}

// RVA 0x57110; ?CreateProxy@ComPsClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIRpcProxyBuffer@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateProxy(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57110U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x57140; ?CreateStub@ComPsClassFactory@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateStub(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57140U)));
    return target(self, p0, p1, p2);
}

// RVA 0x57160; ?QueryInterface@ComPsClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57160U)));
    return target(self, p0, p1);
}

// RVA 0x57200; ?Release@ComPsClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPsClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57200U)));
    return target(self);
}

// RVA 0x5730C; ?IsIidInList@@YAHAEBU_GUID@@PEAPEBU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsIidInList(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5730CU)));
    return target(p0, p1);
}

// RVA 0x57538; ?RegisterUnregisterProxy@@YAJHPEAUHINSTANCE__@@PEAPEBUtagProxyFileInfo@@PEBU_GUID@@PEAPEBU3@3@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterUnregisterProxy(std::int32_t p0, void* p1, const void* p2, const void* p3, const void* p4, const void* p5) {
    using Fn = std::int32_t (*)(std::int32_t, void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57538U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x578FC; ?AddRefInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_AddRefInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x578FCU)));
    return target(self, p0, p1);
}

// RVA 0x57934; ?Copy@OAUTIL@@QEAAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* OAUTIL_Copy(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57934U)));
    return target(self, p0);
}

// RVA 0x57960; ?OnWalkInterface@InterfaceWalkerFree@@UEAAJAEBU_GUID@@PEAPEAXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t InterfaceWalkerFree_OnWalkInterface(void* self, const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57960U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x579A0; ?QueryInterface@InterfaceWalkerFree@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t InterfaceWalkerFree_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x579A0U)));
    return target(self, p0, p1);
}

// RVA 0x57A04; ?ReleaseInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_ReleaseInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57A04U)));
    return target(self, p0, p1);
}

// RVA 0x57A3C; ?SafeArrayClear@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayClear(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57A3CU)));
    return target(self, p0, p1);
}

// RVA 0x57AD8; ?SafeArrayCopy@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayCopy(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57AD8U)));
    return target(self, p0, p1);
}

// RVA 0x57C6C; ?SafeArrayCopyData@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayCopyData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57C6CU)));
    return target(self, p0, p1);
}

// RVA 0x57FA0; ?SafeArrayDestroy@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayDestroy(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57FA0U)));
    return target(self, p0);
}

// RVA 0x5802C; ?VariantClear@OAUTIL@@QEAAJPEAUtagVARIANT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_VariantClear(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5802CU)));
    return target(self, p0, p1);
}

// RVA 0x581F4; ?VariantCopy@OAUTIL@@QEAAJPEAUtagVARIANT@@0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_VariantCopy(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x581F4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5859C; ?Walk@OAUTIL@@AEAAJPEAUtagSAFEARRAY@@PEAUIRecordInfo@@KPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5859CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x586D4; ?Walk@OAUTIL@@AEAAJPEAUtagSAFEARRAY@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x586D4U)));
    return target(self, p0, p1);
}

// RVA 0x58794; ?Walk@OAUTIL@@QEAAJKPEAUtagDISPPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_3(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58794U)));
    return target(self, p0, p1);
}

// RVA 0x58850; ?Walk@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58850U)));
    return target(self, p0);
}

// RVA 0x58868; ?Walk@OAUTIL@@QEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58868U)));
    return target(self, p0);
}

// RVA 0x5892C; ?WalkInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAXPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkInterface(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5892CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x58CFC; ??$Release@UDISPATCH_SERVER_FRAME@@@@YAXAEAPEAUDISPATCH_SERVER_FRAME@@@Z; PDB internal.
inline void global_Release_struct_DISPATCH_SERVER_FRAME(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58CFCU)));
    target(p0);
}

// RVA 0x58D30; ??$Release@UICallFrame@@@@YAXAEAPEAUICallFrame@@@Z; PDB internal.
inline void global_Release_struct_ICallFrame(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58D30U)));
    target(p0);
}

// RVA 0x58D30; ??$Release@UICallFrameWalker@@@@YAXAEAPEAUICallFrameWalker@@@Z; PDB internal.
inline void global_Release_struct_ICallFrameWalker(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58D30U)));
    target(p0);
}

// RVA 0x58D30; ??$Release@UIMarshallingManager@@@@YAXAEAPEAUIMarshallingManager@@@Z; PDB internal.
inline void global_Release_struct_IMarshallingManager(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58D30U)));
    target(p0);
}

// RVA 0x590A0; ?AddRef@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x590A0U)));
    return target(self);
}

// RVA 0x590C0; ?CallIndirect@LEGACY_INTERCEPTOR@@UEAAJPEAJKPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_CallIndirect(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x590C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x595F0; ?Free@DISPATCH_CLIENT_FRAME@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x595F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x59A60; ?Free@DISPATCH_SERVER_FRAME@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59A60U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x59B80; ?FreeParam@DISPATCH_CLIENT_FRAME@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59B80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x59D70; ?FreeParam@DISPATCH_SERVER_FRAME@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59D70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x59DF0; ?GetIDsOfNames@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59DF0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x59E30; ?GetIID@LEGACY_INTERCEPTOR@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIID_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59E30U)));
    return target(self, p0);
}

// RVA 0x59E50; ?GetIIDAndMethod@DISPATCH_FRAME@@UEAAJPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59E50U)));
    return target(self, p0, p1);
}

// RVA 0x59EA0; ?GetInfo@LEGACY_FRAME@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59EA0U)));
    return target(self, p0);
}

// RVA 0x5A048; ?GetMemoryFrame@LEGACY_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetMemoryFrame(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A048U)));
    return target(self);
}

// RVA 0x5A084; ?GetMemoryFrameFor@LEGACY_INTERCEPTOR@@QEAAJPEAPEAUICallFrame@@PEAULEGACY_FRAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetMemoryFrameFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A084U)));
    return target(self, p0, p1);
}

// RVA 0x5A120; ?GetMethodInfo@LEGACY_INTERCEPTOR@@UEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetMethodInfo(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A120U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5A280; ?GetNames@LEGACY_FRAME@@UEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A280U)));
    return target(self, p0, p1);
}

// RVA 0x5A2F0; ?GetParam@DISPATCH_FRAME@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A2F0U)));
    return target(self, p0, p1);
}

// RVA 0x5A320; ?GetParamInfo@DISPATCH_FRAME@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A320U)));
    return target(self, p0, p1);
}

// RVA 0x5A380; ?GetRegisteredSink@LEGACY_INTERCEPTOR@@UEAAJPEAPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetRegisteredSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A380U)));
    return target(self, p0);
}

// RVA 0x5A3B4; ?GetRemoteFrame@LEGACY_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetRemoteFrame(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A3B4U)));
    return target(self);
}

// RVA 0x5A3F0; ?GetRemoteFrameFor@LEGACY_INTERCEPTOR@@QEAAJPEAPEAUICallFrame@@PEAULEGACY_FRAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetRemoteFrameFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A3F0U)));
    return target(self, p0, p1);
}

// RVA 0x5A480; ?GetStackSize@DISPATCH_INTERCEPTOR@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A480U)));
    return target(self, p0, p1);
}

// RVA 0x5A4B0; ?GetTypeInfo@LEGACY_INTERCEPTOR@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A4B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5A4E0; ?GetTypeInfoCount@LEGACY_INTERCEPTOR@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A4E0U)));
    return target(self, p0);
}

// RVA 0x5A4FC; ?InitializeInvoke@DISPATCH_CLIENT_FRAME@@QEAAXXZ; PDB internal.
inline void DISPATCH_CLIENT_FRAME_InitializeInvoke(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A4FCU)));
    target(self);
}

// RVA 0x5A540; ?InnerQueryInterface@LEGACY_FRAME@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A540U)));
    return target(self, p0, p1);
}

// RVA 0x5A5C0; ?InnerRelease@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A5C0U)));
    return target(self);
}

// RVA 0x5A698; ?Invoke@DISPATCH_FRAME@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_Invoke(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A698U)));
    return target(self, p0);
}

// RVA 0x5A800; ?Invoke@LEGACY_INTERCEPTOR@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A800U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5AAB0; ?OnCall@LEGACY_INTERCEPTOR@@UEAAJPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_OnCall(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AAB0U)));
    return target(self, p0);
}

// RVA 0x5AADC; ?ProxyPreCheck@DISPATCH_CLIENT_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_ProxyPreCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AADCU)));
    return target(self);
}

// RVA 0x5ADC0; ?QueryInterface@LEGACY_FRAME@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ADC0U)));
    return target(self, p0, p1);
}

// RVA 0x5ADE0; ?Release@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ADE0U)));
    return target(self);
}

// RVA 0x5AE00; ?ReleaseMarshalData@DISPATCH_CLIENT_FRAME@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AE00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5AEA0; ?StubPostCheck@DISPATCH_SERVER_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_StubPostCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AEA0U)));
    return target(self);
}

// RVA 0x5AF44; ?StubPreCheck@DISPATCH_SERVER_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_StubPreCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AF44U)));
    return target(self);
}

// RVA 0x5B0B0; ?Unmarshal@DISPATCH_CLIENT_FRAME@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B0B0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5B1C0; ?Unmarshal@DISPATCH_INTERCEPTOR@@UEAAJKPEAXKHKPEAU__MIDL_ICallFrame_0004@@PEAKPEAPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_Unmarshal(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B1C0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5B360; ?ReleaseMarshalData@DISPATCH_SERVER_FRAME@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B360U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5B360; ?ReleaseMarshalData@LEGACY_INTERCEPTOR@@UEAAJKPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_ReleaseMarshalData(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B360U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5B360; ?Unmarshal@DISPATCH_SERVER_FRAME@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B360U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5B380; ?WalkFrame@DISPATCH_FRAME@@UEAAJKPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B380U)));
    return target(self, p0, p1);
}

// RVA 0x5B524; ?FIsLCID@@YAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FIsLCID(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B524U)));
    return target(p0);
}

// RVA 0x5B6B0; ?_LocalFree@@YAXPEAX@Z; PDB internal.
inline void global__LocalFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B6B0U)));
    target(p0);
}

// RVA 0x5B6C0; ?grow@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__74db46e9df054744(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B6C0U)));
    target(self);
}

// RVA 0x5B778; ?CbParam@CallFrame@@QEBAKKAEBUPARAM_DESCRIPTION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_CbParam(const void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B778U)));
    return target(self, p0, p1);
}

// RVA 0x5BB90; ?Free@CallFrame@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_Free_2(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BB90U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5C280; ?FreeParam@CallFrame@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C280U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5C518; ?GetFrame@CallFrame@@QEAAPEAV1@AEAPEAV1@PEAX@Z; PDB internal.
[[nodiscard]] inline void* CallFrame_GetFrame(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C518U)));
    return target(self, p0, p1);
}

// RVA 0x5C5A0; ?GetInfo@CallFrame@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C5A0U)));
    return target(self, p0);
}

// RVA 0x5C970; ?GetNames@CallFrame@@UEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C970U)));
    return target(self, p0, p1);
}

// RVA 0x5CA00; ?GetParam@CallFrame@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CA00U)));
    return target(self, p0, p1);
}

// RVA 0x5CC00; ?GetParamInfo@CallFrame@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CC00U)));
    return target(self, p0, p1);
}

// RVA 0x5D130; ?NdrClientZeroOut@@YAXPEAU_MIDL_STUB_MESSAGE@@PEBEPEAE@Z; PDB internal.
inline void global_NdrClientZeroOut(void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D130U)));
    target(p0, p1, p2);
}

// RVA 0x5D1A0; ?OnWalkInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SSimpleWalker_OnWalkInterface(void* self, const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D1A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5D27C; ?OutCopy@CallFrame@@QEAAXPEAE0PEBE@Z; PDB internal.
inline void CallFrame_OutCopy(void* self, void* p0, void* p1, const void* p2) {
    using Fn = void (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D27CU)));
    target(self, p0, p1, p2);
}

// RVA 0x5D34C; ?OutInit@CallFrame@@QEAAXPEAV1@PEAPEAE1PEBE@Z; PDB internal.
inline void CallFrame_OutInit(void* self, void* p0, void* p1, void* p2, const void* p3) {
    using Fn = void (*)(void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D34CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5D440; ?OutZero@CallFrame@@QEAAXPEAEPEBEH@Z; PDB internal.
inline void CallFrame_OutZero(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D440U)));
    target(self, p0, p1, p2);
}

// RVA 0x5D4CC; ?ProxyInitialize@@YAJPEAU__MIDL_ICallFrame_0004@@PEAUMarshallingChannel@@PEAU_RPC_MESSAGE@@PEAU_MIDL_STUB_MESSAGE@@PEBU_MIDL_STUB_DESC@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ProxyInitialize(void* p0, void* p1, void* p2, void* p3, const void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D4CCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x5D5B0; ?QueryInterface@CallFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D5B0U)));
    return target(self, p0, p1);
}

// RVA 0x5D650; ?QueryInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SSimpleWalker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D650U)));
    return target(self, p0, p1);
}

// RVA 0x5D6A0; ?ReleaseInterfaces@SSimpleWalker@@QEAAXXZ; PDB internal.
inline void SSimpleWalker_ReleaseInterfaces(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D6A0U)));
    target(self);
}

// RVA 0x5D730; ?Unmarshal@CallFrame@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D730U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5DBF0; ?SafeArrayMarshal@OLEAUTOMATION_FUNCTIONS@@CAPEAEPEAKPEAEPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline void* OLEAUTOMATION_FUNCTIONS_SafeArrayMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DBF0U)));
    return target(p0, p1, p2);
}

// RVA 0x5DC40; ?SafeArraySize@OLEAUTOMATION_FUNCTIONS@@CAKPEAKKPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t OLEAUTOMATION_FUNCTIONS_SafeArraySize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DC40U)));
    return target(p0, p1, p2);
}

// RVA 0x5DC90; ?SafeArrayUnmarshal@OLEAUTOMATION_FUNCTIONS@@CAPEAEPEAKPEAEPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline void* OLEAUTOMATION_FUNCTIONS_SafeArrayUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DC90U)));
    return target(p0, p1, p2);
}

// RVA 0x5DCE0; ?CopyRecord@OAUTIL@@AEAAJPEAX0PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecord(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DCE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5DE48; ?CopyRecordAndAlloc@OAUTIL@@AEAAJPEAUIRecordInfo@@PEAXPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecordAndAlloc(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DE48U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5DF68; ?CopyRecordField@OAUTIL@@AEAAJPEAE0PEAUtagTYPEDESC@@PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecordField(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DF68U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5E350; ?FreeRecord@OAUTIL@@AEAAJPEAXPEAUIRecordInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecord(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E350U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5E3E0; ?FreeRecord@OAUTIL@@AEAAJPEAXPEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecord_2(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E3E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5E53C; ?FreeRecordField@OAUTIL@@AEAAJPEAEPEAUtagTYPEDESC@@PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecordField(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E53CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5E82C; ?SizeOfTYPEDESC@@YAJPEAUITypeInfo@@PEAUtagTYPEDESC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SizeOfTYPEDESC(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E82CU)));
    return target(p0, p1, p2);
}

// RVA 0x5E9C0; ?WalkRecord@OAUTIL@@AEAAJPEAXPEAUIRecordInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecord(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E9C0U)));
    return target(self, p0, p1);
}

// RVA 0x5EA34; ?WalkRecord@OAUTIL@@AEAAJPEAXPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecord_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EA34U)));
    return target(self, p0, p1);
}

// RVA 0x5EB78; ?WalkRecordField@OAUTIL@@AEAAJPEAEPEAUtagTYPEDESC@@PEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecordField(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EB78U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5EDF0; ?WalkThroughAlias@@YAJPEAPEAUITypeInfo@@PEAPEAUtagTYPEATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WalkThroughAlias(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EDF0U)));
    return target(p0, p1);
}

// RVA 0x5F0F0; ?ComputeVariance@CallFrame@@QEAAXPEAEPEBEPEAK2H@Z; PDB internal.
inline void CallFrame_ComputeVariance(void* self, void* p0, const void* p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F0F0U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5F31C; ?CopyConformantArrayPriv@CallFrame@@QEAAXPEAEPEAPEAEPEBEH@Z; PDB internal.
inline void CallFrame_CopyConformantArrayPriv(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F31CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5F394; ?CopyEmbeddedPointers@CallFrame@@QEAAXPEAE0PEBEH@Z; PDB internal.
inline void CallFrame_CopyEmbeddedPointers(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F394U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5F448; ?CopyEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAE0PEBEH@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_CopyEmbeddedRepeatPointers(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = const void* (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F448U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5F560; ?CopyWorker@CallFrame@@QEAAXPEAEPEAPEAEPEBEH@Z; PDB internal.
inline void CallFrame_CopyWorker(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F560U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x60684; ?FreeEmbeddedPointers@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_FreeEmbeddedPointers(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60684U)));
    target(self, p0, p1);
}

// RVA 0x60720; ?FreeEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAEPEBE@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_FreeEmbeddedRepeatPointers(void* self, void* p0, const void* p1) {
    using Fn = const void* (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60720U)));
    return target(self, p0, p1);
}

// RVA 0x60804; ?FreeWorker@CallFrame@@QEAAXPEAEPEBEH@Z; PDB internal.
inline void CallFrame_FreeWorker(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60804U)));
    target(self, p0, p1, p2);
}

// RVA 0x6124C; ?IsSAFEARRAY@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsSAFEARRAY(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6124CU)));
    return target(self, p0);
}

// RVA 0x61290; ?ThrowIfError@@YAXJ@Z; PDB internal.
inline void global_ThrowIfError(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61290U)));
    target(p0);
}

// RVA 0x612C4; ?WalkEmbeddedPointers@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_WalkEmbeddedPointers(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x612C4U)));
    target(self, p0, p1);
}

// RVA 0x61348; ?WalkEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAEPEBE@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_WalkEmbeddedRepeatPointers(void* self, void* p0, const void* p1) {
    using Fn = const void* (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61348U)));
    return target(self, p0, p1);
}

// RVA 0x61704; ?Register@AppRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AppRegistration_Register(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61704U)));
    return target(self);
}

// RVA 0x61924; ?Register@ClassRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClassRegistration_Register(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61924U)));
    return target(self);
}

// RVA 0x62254; ?Unregister@ClassRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClassRegistration_Unregister(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62254U)));
    return target(self);
}

// RVA 0x628E0; ?Clone@CRotMonikerEnum@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x628E0U)));
    return target(self, p0);
}

// RVA 0x629D0; ?EnumRunning@CFilteredRunningObjectTable@@EEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_EnumRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x629D0U)));
    return target(self, p0);
}

// RVA 0x62A50; ?EnumRunning@CRunningObjectTable@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_EnumRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62A50U)));
    return target(self, p0);
}

// RVA 0x62ABC; ?GetLocalRunningObjectForDde@@YAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetLocalRunningObjectForDde(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62ABCU)));
    return target(p0, p1);
}

// RVA 0x62B00; ?GetObjectW@CFilteredRunningObjectTable@@EEAAJPEAUIMoniker@@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_GetObjectW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62B00U)));
    return target(self, p0, p1);
}

// RVA 0x62B80; ?GetTimeOfLastChange@CFilteredRunningObjectTable@@EEAAJPEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_GetTimeOfLastChange(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62B80U)));
    return target(self, p0, p1);
}

// RVA 0x62BA8; ?IGetObject@CRunningObjectTable@@QEAAJPEAU_MnkEqBuf@@PEAPEAUIUnknown@@K_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IGetObject(void* self, void* p0, void* p1, std::uint32_t p2, bool p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62BA8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x62CB8; ?IGetObjectByPath@CRunningObjectTable@@QEAAJPEAGPEAPEAUIUnknown@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IGetObjectByPath(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62CB8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x62DB0; ?IsRunning@CFilteredRunningObjectTable@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62DB0U)));
    return target(self, p0);
}

// RVA 0x62DD8; ?LoadResultFromScm@CRotMonikerEnum@@QEAAJPEAU_MkInterfaceList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_LoadResultFromScm(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62DD8U)));
    return target(self, p0);
}

// RVA 0x62F10; ?Next@CRotMonikerEnum@@UEAAJKPEAPEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62F10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x62FC0; ?NoteChangeTime@CRunningObjectTable@@UEAAJKPEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_NoteChangeTime(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62FC0U)));
    return target(self, p0, p1);
}

// RVA 0x630B0; ?OnDisconnect@CRunningObjectTable@@UEAAXPEAX@Z; PDB internal.
inline void CRunningObjectTable_OnDisconnect(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x630B0U)));
    target(self, p0);
}

// RVA 0x630D0; ?QueryInterface@CFilteredRunningObjectTable@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x630D0U)));
    return target(self, p0, p1);
}

// RVA 0x63120; ?QueryInterface@CRotMonikerEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63120U)));
    return target(self, p0, p1);
}

// RVA 0x63190; ?QueryInterface@CRunningObjectTable@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63190U)));
    return target(self, p0, p1);
}

// RVA 0x63210; ?Release@CRotMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRotMonikerEnum_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63210U)));
    return target(self);
}

// RVA 0x63240; ?Skip@CRotMonikerEnum@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63240U)));
    return target(self, p0);
}

// RVA 0x6326C; ?_EnumRunning@CRunningObjectTable@@QEAAJPEAPEAUIEnumMoniker@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable__EnumRunning(void* self, void* p0, bool p1) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6326CU)));
    return target(self, p0, p1);
}

// RVA 0x63388; ?_GetObject@CRunningObjectTable@@QEAAJPEAUIMoniker@@PEAPEAUIUnknown@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable__GetObject(void* self, void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63388U)));
    return target(self, p0, p1, p2);
}

// RVA 0x63434; ?_GetTimeOfLastChange@CRunningObjectTable@@QEAAJPEAUIMoniker@@PEAU_FILETIME@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable__GetTimeOfLastChange(void* self, void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63434U)));
    return target(self, p0, p1, p2);
}

// RVA 0x634F0; ?_IsRunning@CRunningObjectTable@@QEAAJPEAUIMoniker@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable__IsRunning(void* self, void* p0, bool p1) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x634F0U)));
    return target(self, p0, p1);
}

// RVA 0x63724; ?DocumentLevelConnect@CDdeObject@@AEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_DocumentLevelConnect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63724U)));
    return target(self, p0);
}

// RVA 0x63F10; ?BindToObject@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63F10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x64150; ?CPackagerMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CPackagerMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64150U)));
    return target(p0, p1, p2);
}

// RVA 0x64190; ?CommonPrefixWith@CPackagerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64190U)));
    return target(self, p0, p1);
}

// RVA 0x641B0; ?ComposeWith@CPackagerMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x641B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x641D0; ?Create@CPackagerMoniker@@SAJPEAGPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Create(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x641D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x64370; ?Enum@CPackagerMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64370U)));
    return target(self, p0, p1);
}

// RVA 0x64390; ?GetDisplayName@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64390U)));
    return target(self, p0, p1, p2);
}

// RVA 0x643C0; ?GetSizeMax@CPackagerMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x643C0U)));
    return target(self, p0);
}

// RVA 0x643E0; ?GetTimeOfLastChange@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x643E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x64410; ?Hash@CPackagerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64410U)));
    return target(self, p0);
}

// RVA 0x64430; ?Inverse@CPackagerMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64430U)));
    return target(self, p0);
}

// RVA 0x64450; ?IsEqual@CPackagerMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64450U)));
    return target(self, p0);
}

// RVA 0x64470; ?IsRunning@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64470U)));
    return target(self, p0, p1, p2);
}

// RVA 0x644D0; ?Load@CPackagerMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x644D0U)));
    return target(self, p0);
}

// RVA 0x644F0; ?ParseDisplayName@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x644F0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x64530; ?QueryInterface@CPackagerMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64530U)));
    return target(self, p0, p1);
}

// RVA 0x645F0; ?Reduce@CPackagerMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x645F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x64620; ?RelativePathTo@CPackagerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64620U)));
    return target(self, p0, p1);
}

// RVA 0x64640; ?Release@CPackagerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPackagerMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64640U)));
    return target(self);
}

// RVA 0x646A0; ?Save@CPackagerMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x646A0U)));
    return target(self, p0, p1);
}

// RVA 0x64A20; ?AdviseOn@CDdeObject@@AEAAJGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_AdviseOn(void* self, std::uint16_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64A20U)));
    return target(self, p0, p1);
}

// RVA 0x64BCC; ?AllocDdeChannel@CDdeObject@@QEAAHPEAPEAVDDE_CHANNEL@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_AllocDdeChannel(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64BCCU)));
    return target(self, p0, p1);
}

// RVA 0x64D64; ?ChangeTopic@CDdeObject@@AEAAJPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_ChangeTopic(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64D64U)));
    return target(self, p0);
}

// RVA 0x64F14; ?Create@CDdeObject@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@KGPEAGPEAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline void* CDdeObject_Create(void* p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, std::uint16_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64F14U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x650B4; ?DeclareVisibility@CDdeObject@@AEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_DeclareVisibility(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x650B4U)));
    return target(self, p0, p1);
}

// RVA 0x6514C; ?DeleteChannel@CDdeObject@@AEAAXPEAVDDE_CHANNEL@@@Z; PDB internal.
inline void CDdeObject_DeleteChannel(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6514CU)));
    target(self, p0);
}

// RVA 0x652D0; ?Execute@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEAXHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Execute(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x652D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x65380; ?GetBuffer2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetBuffer2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65380U)));
    return target(self, p0, p1);
}

// RVA 0x65380; ?GetBuffer2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetBuffer2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65380U)));
    return target(self, p0, p1);
}

// RVA 0x65394; ?InitSysConv@CDdeObject@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_InitSysConv(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65394U)));
    return target(self);
}

// RVA 0x653F0; ?Invoke@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Invoke(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x653F0U)));
    return target(self, p0, p1);
}

// RVA 0x653F0; ?Invoke@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_Invoke(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x653F0U)));
    return target(self, p0, p1);
}

// RVA 0x65400; ?IsFormatAvailable@CDdeObject@@AEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_IsFormatAvailable(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65400U)));
    return target(self, p0);
}

// RVA 0x65534; ?KeepData@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_KeepData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65534U)));
    return target(self, p0, p1);
}

// RVA 0x65644; ?LaunchApp@CDdeObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_LaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65644U)));
    return target(self);
}

// RVA 0x658BC; ?MaybeUnlaunchApp@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_MaybeUnlaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x658BCU)));
    return target(self);
}

// RVA 0x65948; ?OleCallBack@CDdeObject@@QEAAJHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OleCallBack(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65948U)));
    return target(self, p0, p1);
}

// RVA 0x65D34; ?OnData@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnData(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65D34U)));
    return target(self, p0, p1, p2);
}

// RVA 0x660A8; ?OnDataAvailable@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnDataAvailable(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x660A8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x66138; ?OnInitAck@CDdeObject@@QEAAXPEAVDDE_CHANNEL@@PEAUHWND__@@@Z; PDB internal.
inline void CDdeObject_OnInitAck(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66138U)));
    target(self, p0, p1);
}

// RVA 0x66190; ?OnTerminate@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnTerminate(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66190U)));
    return target(self, p0, p1);
}

// RVA 0x662E4; ?OnTimer@CDdeObject@@QEAAXPEAVDDE_CHANNEL@@@Z; PDB internal.
inline void CDdeObject_OnTimer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x662E4U)));
    target(self, p0);
}

// RVA 0x6634C; ?Poke@CDdeObject@@AEAAJGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Poke(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6634CU)));
    return target(self, p0, p1);
}

// RVA 0x6641C; ?PostSysCommand@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEBDHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_PostSysCommand(void* self, void* p0, const void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6641CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x665F0; ?QueryInterface@CDataObjectImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x665F0U)));
    return target(self, p0, p1);
}

// RVA 0x665F0; ?QueryInterface@COleItemContainerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x665F0U)));
    return target(self, p0, p1);
}

// RVA 0x665F0; ?QueryInterface@COleObjectImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x665F0U)));
    return target(self, p0, p1);
}

// RVA 0x665F0; ?QueryInterface@CPersistStgImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x665F0U)));
    return target(self, p0, p1);
}

// RVA 0x665F0; ?QueryInterface@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x665F0U)));
    return target(self, p0, p1);
}

// RVA 0x665F0; ?QueryInterface@CRpcStubBufferImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x665F0U)));
    return target(self, p0, p1);
}

// RVA 0x66610; ?QueryInterface@CUnknownImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnknownImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66610U)));
    return target(self, p0, p1);
}

// RVA 0x667A0; ?QueryInterface@DDE_CHANNEL@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x667A0U)));
    return target(self, p0, p1);
}

// RVA 0x66860; ?Release@CUnknownImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66860U)));
    return target(self);
}

// RVA 0x668B0; ?ReleaseReference@DDE_CHANNEL@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_ReleaseReference(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x668B0U)));
    return target(self);
}

// RVA 0x668E4; ?Save@CDdeObject@@AEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x668E4U)));
    return target(self, p0);
}

// RVA 0x66964; ?SendOnClose@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SendOnClose(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66964U)));
    return target(self);
}

// RVA 0x66998; ?SendOnDataChange@CDdeObject@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SendOnDataChange(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66998U)));
    return target(self, p0);
}

// RVA 0x66A1C; ?SetTopic@CDdeObject@@QEAAXG@Z; PDB internal.
inline void CDdeObject_SetTopic(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66A1CU)));
    target(self, p0);
}

// RVA 0x66AD0; ?TLSGetDdeClientWindow@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* global_TLSGetDdeClientWindow() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66AD0U)));
    return target();
}

// RVA 0x66B84; ?TermConv@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_TermConv(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66B84U)));
    return target(self, p0, p1);
}

// RVA 0x66C1C; ?UnAdviseOn@CDdeObject@@AEAAJGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UnAdviseOn(void* self, std::uint16_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66C1CU)));
    return target(self, p0, p1);
}

// RVA 0x66DAC; ?UnlaunchApp@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UnlaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66DACU)));
    return target(self);
}

// RVA 0x66E54; ?Update@CDdeObject@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Update(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66E54U)));
    return target(self, p0);
}

// RVA 0x66EC4; ?UpdateAdviseCounts@CDdeObject@@AEAAJGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UpdateAdviseCounts(void* self, std::uint16_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66EC4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x66FD0; ?CanCallBack@CDdeObject@@AEAAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_CanCallBack(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66FD0U)));
    return target(self, p0);
}

// RVA 0x67004; ?wAllocDdePokeBlock@@YAPEADKGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wAllocDdePokeBlock(std::uint32_t p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(std::uint32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67004U)));
    return target(p0, p1, p2);
}

// RVA 0x67098; ?wAtomFromCLSID@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wAtomFromCLSID(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67098U)));
    return target(p0);
}

// RVA 0x670F8; ?wAtomLenA@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wAtomLenA(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x670F8U)));
    return target(p0);
}

// RVA 0x6714C; ?wAtomName@@YAPEAGG@Z; PDB internal.
[[nodiscard]] inline void* global_wAtomName(std::uint16_t p0) {
    using Fn = void* (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6714CU)));
    return target(p0);
}

// RVA 0x67188; ?wAtomNameA@@YAPEADG@Z; PDB internal.
[[nodiscard]] inline void* global_wAtomNameA(std::uint16_t p0) {
    using Fn = void* (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67188U)));
    return target(p0);
}

// RVA 0x671C4; ?wClearWaitState@@YAHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClearWaitState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x671C4U)));
    return target(p0);
}

// RVA 0x67278; ?wDupAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wDupAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67278U)));
    return target(p0);
}

// RVA 0x672EC; ?wExtendAtom@@YAGGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wExtendAtom(std::uint16_t p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x672ECU)));
    return target(p0, p1);
}

// RVA 0x673B0; ?wFreeData@@YAXPEAXGH@Z; PDB internal.
inline void global_wFreeData(void* p0, std::uint16_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x673B0U)));
    target(p0, p1, p2);
}

// RVA 0x67418; ?wFreePokeData@@YAXPEAVDDE_CHANNEL@@H@Z; PDB internal.
inline void global_wFreePokeData(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67418U)));
    target(p0, p1);
}

// RVA 0x67484; ?wGetExeNameAtom@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGetExeNameAtom(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67484U)));
    return target(p0);
}

// RVA 0x6751C; ?wGlobalAddAtom@@YAGPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGlobalAddAtom(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6751CU)));
    return target(p0);
}

// RVA 0x67540; ?wGlobalAddAtomA@@YAGPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGlobalAddAtomA(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67540U)));
    return target(p0);
}

// RVA 0x67560; ?wHandleCopy@@YAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wHandleCopy(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67560U)));
    return target(p0, p1);
}

// RVA 0x67640; ?wHandleFromDdeData@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wHandleFromDdeData(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67640U)));
    return target(p0);
}

// RVA 0x67750; ?wInitiate@@YAHPEAVDDE_CHANNEL@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wInitiate(void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67750U)));
    return target(p0, p1, p2);
}

// RVA 0x677B4; ?wIsOldServer@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wIsOldServer(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x677B4U)));
    return target(p0);
}

// RVA 0x67890; ?wNewHandle@@YAPEAXPEADK@Z; PDB internal.
[[nodiscard]] inline void* global_wNewHandle(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67890U)));
    return target(p0, p1);
}

// RVA 0x67914; ?wNormalize@@YAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wNormalize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67914U)));
    return target(p0, p1);
}

// RVA 0x67A2C; ?wPreparePokeBlock@@YAPEAXPEAXGGH@Z; PDB internal.
[[nodiscard]] inline void* global_wPreparePokeBlock(void* p0, std::uint16_t p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67A2CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x67B0C; ?wScanItemOptions@@YAJGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wScanItemOptions(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67B0CU)));
    return target(p0, p1);
}

// RVA 0x67BE0; ?wTransferHandle@@YAJPEAPEAX0G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wTransferHandle(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67BE0U)));
    return target(p0, p1, p2);
}

// RVA 0x67C34; ?wVerifyFormatEtc@@YAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wVerifyFormatEtc(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67C34U)));
    return target(p0);
}

// RVA 0x67CE0; ?EnumObjects@COleItemContainerImpl@CDdeObject@@UEAAJKPEAPEAUIEnumUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_EnumObjects(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67CE0U)));
    return target(self, p0, p1);
}

// RVA 0x67D00; ?GetObjectW@COleItemContainerImpl@CDdeObject@@UEAAJPEAGKPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_GetObjectW(void* self, void* p0, std::uint32_t p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67D00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x67F60; ?ParseDisplayName@COleItemContainerImpl@CDdeObject@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67F60U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x68080; ?AddRef@CDataObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDataObjectImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68080U)));
    return target(self);
}

// RVA 0x68080; ?AddRef@COleItemContainerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleItemContainerImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68080U)));
    return target(self);
}

// RVA 0x68080; ?AddRef@COleObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleObjectImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68080U)));
    return target(self);
}

// RVA 0x68080; ?AddRef@CPersistStgImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPersistStgImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68080U)));
    return target(self);
}

// RVA 0x68080; ?AddRef@CProxyManagerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CProxyManagerImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68080U)));
    return target(self);
}

// RVA 0x68080; ?AddRef@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68080U)));
    return target(self);
}

// RVA 0x68120; ?CreateServer@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@KPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_CreateServer(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68120U)));
    return target(self, p0, p1, p2);
}

// RVA 0x681C0; ?Disconnect@CProxyManagerImpl@CDdeObject@@UEAAXXZ; PDB internal.
inline void CProxyManagerImpl_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x681C0U)));
    target(self);
}

// RVA 0x682B0; ?EstablishIID@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_EstablishIID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x682B0U)));
    return target(self, p0, p1);
}

// RVA 0x682D0; ?HandsOffStorage@CPersistStgImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x682D0U)));
    return target(self);
}

// RVA 0x68310; ?InitNew@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68310U)));
    return target(self, p0);
}

// RVA 0x683E0; ?IsConnected@CProxyManagerImpl@CDdeObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x683E0U)));
    return target(self);
}

// RVA 0x68400; ?Load@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68400U)));
    return target(self, p0);
}

// RVA 0x68680; ?LockConnection@CProxyManagerImpl@CDdeObject@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_LockConnection(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68680U)));
    return target(self, p0, p1);
}

// RVA 0x686E0; ?Release@CDataObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDataObjectImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x686E0U)));
    return target(self);
}

// RVA 0x686E0; ?Release@COleItemContainerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleItemContainerImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x686E0U)));
    return target(self);
}

// RVA 0x686E0; ?Release@COleObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleObjectImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x686E0U)));
    return target(self);
}

// RVA 0x686E0; ?Release@CPersistStgImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPersistStgImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x686E0U)));
    return target(self);
}

// RVA 0x686E0; ?Release@CProxyManagerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CProxyManagerImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x686E0U)));
    return target(self);
}

// RVA 0x686E0; ?Release@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x686E0U)));
    return target(self);
}

// RVA 0x68700; ?Save@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68700U)));
    return target(self, p0, p1);
}

// RVA 0x68780; ?SaveCompleted@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68780U)));
    return target(self, p0);
}

// RVA 0x68804; ?wTerminateIsComing@@YAHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wTerminateIsComing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68804U)));
    return target(p0);
}

// RVA 0x68860; ?Convert20TargetDevice@@YAJPEBUtagDVTARGETDEVICE@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Convert20TargetDevice(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68860U)));
    return target(p0, p1);
}

// RVA 0x68AD0; ?DAdvise@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68AD0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x68C60; ?DUnadvise@CDataObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C60U)));
    return target(self, p0);
}

// RVA 0x68DC0; ?EnumDAdvise@CDataObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68DC0U)));
    return target(self, p0);
}

// RVA 0x68DF0; ?EnumFormatEtc@CDataObjectImpl@CDdeObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68DF0U)));
    return target(self, p0, p1);
}

// RVA 0x68E10; ?GetCanonicalFormatEtc@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68E10U)));
    return target(self, p0, p1);
}

// RVA 0x68E60; ?GetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68E60U)));
    return target(self, p0, p1);
}

// RVA 0x69020; ?GetDataHere@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69020U)));
    return target(self, p0, p1);
}

// RVA 0x690E0; ?QueryGetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x690E0U)));
    return target(self, p0);
}

// RVA 0x69110; ?RequestData@CDdeObject@@AEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_RequestData(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69110U)));
    return target(self, p0);
}

// RVA 0x691C0; ?SetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x691C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x69294; ?SetTargetDevice@CDdeObject@@AEAAJPEBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SetTargetDevice(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69294U)));
    return target(self, p0);
}

// RVA 0x693D0; ?Advise@COleObjectImpl@CDdeObject@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x693D0U)));
    return target(self, p0, p1);
}

// RVA 0x694E0; ?Close@COleObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x694E0U)));
    return target(self, p0);
}

// RVA 0x695F0; ?DoVerb@COleObjectImpl@CDdeObject@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x695F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x697F0; ?EnumAdvise@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x697F0U)));
    return target(self, p0);
}

// RVA 0x69820; ?GetClientSite@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69820U)));
    return target(self, p0);
}

// RVA 0x69860; ?GetMiscStatus@COleObjectImpl@CDdeObject@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69860U)));
    return target(self, p0, p1);
}

// RVA 0x69870; ?GetMoniker@COleObjectImpl@CDdeObject@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69870U)));
    return target(self, p0, p1, p2);
}

// RVA 0x698B0; ?IsUpToDate@COleObjectImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x698B0U)));
    return target(self);
}

// RVA 0x698D0; ?SetClientSite@COleObjectImpl@CDdeObject@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x698D0U)));
    return target(self, p0);
}

// RVA 0x69930; ?SetColorScheme@COleObjectImpl@CDdeObject@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69930U)));
    return target(self, p0);
}

// RVA 0x69A00; ?SetExtent@COleObjectImpl@CDdeObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69A00U)));
    return target(self, p0, p1);
}

// RVA 0x69AF0; ?SetHostNames@COleObjectImpl@CDdeObject@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69AF0U)));
    return target(self, p0, p1);
}

// RVA 0x69D50; ?Unadvise@COleObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69D50U)));
    return target(self, p0);
}

// RVA 0x69DE0; ?Update@COleObjectImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Update(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69DE0U)));
    return target(self);
}

// RVA 0x69FE0; ?SendReceive2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_SendReceive2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69FE0U)));
    return target(self, p0, p1);
}

// RVA 0x6A068; ?DispatchCall@@YAJPEAUtagDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DispatchCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A068U)));
    return target(p0);
}

// RVA 0x6A0C8; ?Add@CDdeConnectionTable@@QEAAJKGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Add(void* self, std::uint32_t p0, std::uint16_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A0C8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6A19C; ?Erase@CDdeConnectionTable@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Erase(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A19CU)));
    return target(self);
}

// RVA 0x6A1EC; ?Lookup@CDdeConnectionTable@@QEAAJGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Lookup(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A1ECU)));
    return target(self, p0, p1);
}

// RVA 0x6A25C; ?Subtract@CDdeConnectionTable@@QEAAJKPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Subtract(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A25CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6A748; ?AddClient@@YAHPEAPEAXPEAX1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddClient(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A748U)));
    return target(p0, p1, p2);
}

// RVA 0x6AA78; ?CreateInstance@CDDEServer@@AEAAJAEBU_GUID@@PEAGPEADPEAUIUnknown@@PEAPEAVCDefClient@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_CreateInstance(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AA78U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6AB88; ?FindClient@@YAPEAXPEAX0H@Z; PDB internal.
[[nodiscard]] inline void* global_FindClient(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AB88U)));
    return target(p0, p1, p2);
}

// RVA 0x6AC1C; ?FreeSrvrMem@CDDEServer@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_FreeSrvrMem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AC1CU)));
    return target(self);
}

// RVA 0x6AD30; ?IsSingleServerInstance@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSingleServerInstance() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AD30U)));
    return target();
}

// RVA 0x6AE24; ?Lock@CDDEServer@@QEAAXHPEAUHWND__@@@Z; PDB internal.
inline void CDDEServer_Lock(void* self, std::int32_t p0, void* p1) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AE24U)));
    target(self, p0, p1);
}

// RVA 0x6AEF0; ?MaybeCreateDocWindow@@YAJGGPEAUHWND__@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MaybeCreateDocWindow(std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AEF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6B170; ?QueryInterface@CDdeServerCallMgr@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B170U)));
    return target(self, p0, p1);
}

// RVA 0x6B254; ?QueryRevokeClassFactory@CDDEServer@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_QueryRevokeClassFactory(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B254U)));
    return target(self);
}

// RVA 0x6B2B0; ?RequestDataStd@@YAJGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RequestDataStd(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B2B0U)));
    return target(p0, p1);
}

// RVA 0x6B36C; ?Revoke@CDDEServer@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_Revoke(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B36CU)));
    return target(self);
}

// RVA 0x6B4D0; ?SendReceive2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_SendReceive2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B4D0U)));
    return target(self, p0, p1);
}

// RVA 0x6B54C; ?SendServerTerminateMsg@CDDEServer@@AEAAXXZ; PDB internal.
inline void CDDEServer_SendServerTerminateMsg(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B54CU)));
    target(self);
}

// RVA 0x6B66C; ?SetClientSite@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SetClientSite(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B66CU)));
    return target(self);
}

// RVA 0x6B6A8; ?SrvrExecute@CDDEServer@@QEAAJPEAUHWND__@@PEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_SrvrExecute(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B6A8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6BB74; ?SrvrHandleIncomingCall@@YAJPEAVCDDEServer@@PEAUHWND__@@PEAX1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SrvrHandleIncomingCall(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BB74U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6BC40; ?TLSGetDdeServer@@YAPEAUHWND__@@XZ; PDB internal.
[[nodiscard]] inline void* global_TLSGetDdeServer() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BC40U)));
    return target();
}

// RVA 0x6BC88; ?ValidateSrvrClass@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateSrvrClass(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BC88U)));
    return target(p0, p1);
}

// RVA 0x6C194; ?Create@CDefClient@@SAJPEAVCDDEServer@@PEAUIUnknown@@PEAGHHHPEAPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Create(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C194U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6C3C0; ?DoInitNew@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DoInitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C3C0U)));
    return target(self);
}

// RVA 0x6C53C; ?DocDispatchIncomingCall@@YAJPEAUtagDOCDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DocDispatchIncomingCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C53CU)));
    return target(p0);
}

// RVA 0x6C784; ?DocDoVerbItem@CDefClient@@QEAAJPEADGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocDoVerbItem(void* self, void* p0, std::uint16_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C784U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6C890; ?DocExecute@CDefClient@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocExecute(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C890U)));
    return target(self, p0);
}

// RVA 0x6CACC; ?DocHandleIncomingCall@@YAJPEAUtagDOCDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DocHandleIncomingCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CACCU)));
    return target(p0);
}

// RVA 0x6CBB0; ?DocShowItem@CDefClient@@QEAAJPEADH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocShowItem(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CBB0U)));
    return target(self, p0, p1);
}

// RVA 0x6CC64; ?FindDocObj@CDDEServer@@QEAAPEAVCDefClient@@PEAD@Z; PDB internal.
[[nodiscard]] inline void* CDDEServer_FindDocObj(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CC64U)));
    return target(self, p0);
}

// RVA 0x6CCC4; ?FreeGDIdata@@YAHPEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreeGDIdata(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CCC4U)));
    return target(p0, p1);
}

// RVA 0x6CD34; ?FreePokeData@@YAXPEAX@Z; PDB internal.
inline void global_FreePokeData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CD34U)));
    target(p0);
}

// RVA 0x6CD98; ?PostAckToClient@@YAHPEAUHWND__@@0GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PostAckToClient(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CD98U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6CE2C; ?ReleaseObjPtrs@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_ReleaseObjPtrs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CE2CU)));
    return target(self);
}

// RVA 0x6CEC8; ?Revoke@CDefClient@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Revoke(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CEC8U)));
    return target(self, p0);
}

// RVA 0x6CEF8; ?SendExecuteAck@CDefClient@@QEAAXJ@Z; PDB internal.
inline void CDefClient_SendExecuteAck(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CEF8U)));
    target(self, p0);
}

// RVA 0x6D514; ?DestroyDdeSrvrWindow@@YAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DestroyDdeSrvrWindow(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D514U)));
    return target(p0, p1);
}

// RVA 0x6D5F0; ?IsRunningInThisTask@@YAJPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRunningInThisTask(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D5F0U)));
    return target(p0, p1);
}

// RVA 0x6D6A4; ?CLSIDFromAtom@@YAHGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CLSIDFromAtom(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D6A4U)));
    return target(p0, p1);
}

// RVA 0x6D744; ?CLSIDFromAtomWithTreatAs@@YAJPEAGPEAU_GUID@@PEAW4CNVTYP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CLSIDFromAtomWithTreatAs(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D744U)));
    return target(p0, p1, p2);
}

// RVA 0x6D82C; ?CreateAnsiFromUnicode@@YAPEADPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CreateAnsiFromUnicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D82CU)));
    return target(p0);
}

// RVA 0x6D8E0; ?CreateUnicodeFromAnsi@@YAPEAGPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_CreateUnicodeFromAnsi(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D8E0U)));
    return target(p0);
}

// RVA 0x6D98C; ?DuplicateAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_DuplicateAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D98CU)));
    return target(p0);
}

// RVA 0x6D9F4; ?IsFile@@YAHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsFile(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D9F4U)));
    return target(p0, p1);
}

// RVA 0x6DB50; ?IsOleCommand@@YAHGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOleCommand(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DB50U)));
    return target(p0, p1);
}

// RVA 0x6DBC0; ?IsWindowValid@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsWindowValid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DBC0U)));
    return target(p0);
}

// RVA 0x6DBF0; ?MakeDataAtom@@YAGGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MakeDataAtom(std::uint16_t p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DBF0U)));
    return target(p0, p1);
}

// RVA 0x6DCA8; ?MakeGlobal@@YAPEAXPEAD@Z; PDB internal.
[[nodiscard]] inline void* global_MakeGlobal(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DCA8U)));
    return target(p0);
}

// RVA 0x6DDA8; ?ScanArg@@YAPEADPEAD@Z; PDB internal.
[[nodiscard]] inline void* global_ScanArg(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DDA8U)));
    return target(p0);
}

// RVA 0x6DE08; ?ScanBoolArg@@YAPEADPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_ScanBoolArg(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DE08U)));
    return target(p0, p1);
}

// RVA 0x6DE88; ?ScanCommand@@YAGPEADGPEAPEADPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ScanCommand(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DE88U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6DF5C; ?ScanNumArg@@YAPEADPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_ScanNumArg(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DF5CU)));
    return target(p0, p1);
}

// RVA 0x6DFB0; ?UtilQueryProtocol@@YAHGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtilQueryProtocol(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DFB0U)));
    return target(p0, p1);
}

// RVA 0x6E0AC; ?wCompatibleClasses@@YAJGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCompatibleClasses(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E0ACU)));
    return target(p0, p1);
}

// RVA 0x6E39C; ?wFileBind@@YAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wFileBind(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E39CU)));
    return target(p0, p1);
}

// RVA 0x6E45C; ?DuplicateBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E45CU)));
    return target(p0);
}

// RVA 0x6E590; ?DuplicateMetaFile@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateMetaFile(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E590U)));
    return target(p0);
}

// RVA 0x6E660; ?GetData@CDefClient@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E660U)));
    return target(self, p0, p1);
}

// RVA 0x6E87C; ?GetStdItemIndex@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetStdItemIndex(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E87CU)));
    return target(p0);
}

// RVA 0x6E94C; ?MakeDDEData@@YAHPEAXHPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MakeDDEData(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E94CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6EA98; ?MakeItemData@@YAPEAXPEAUDDEPOKE@@PEAXG@Z; PDB internal.
[[nodiscard]] inline void* global_MakeItemData(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EA98U)));
    return target(p0, p1, p2);
}

// RVA 0x6EB60; ?ScanItemOptions@@YAJPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScanItemOptions(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EB60U)));
    return target(p0, p1);
}

// RVA 0x6EBE0; ?wSetTymed@@YAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wSetTymed(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EBE0U)));
    return target(p0);
}

// RVA 0x6EC24; ?AdviseData@CDefClient@@QEAAJPEAUHWND__@@GPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_AdviseData(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EC24U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6EE70; ?AdviseStdItems@CDefClient@@QEAAJPEAUHWND__@@GPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_AdviseStdItems(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EE70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6EEE8; ?AreNoClients@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AreNoClients(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EEE8U)));
    return target(p0);
}

// RVA 0x6EF50; ?DeleteAdviseInfo@CDefClient@@QEAAXXZ; PDB internal.
inline void CDefClient_DeleteAdviseInfo(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EF50U)));
    target(self);
}

// RVA 0x6F02C; ?DeleteFromItemsList@CDefClient@@QEAAXPEAUHWND__@@@Z; PDB internal.
inline void CDefClient_DeleteFromItemsList(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F02CU)));
    target(self, p0);
}

// RVA 0x6F16C; ?FindItem@CDefClient@@AEAAJPEAGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_FindItem(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F16CU)));
    return target(self, p0, p1);
}

// RVA 0x6F224; ?IsFormatAvailable@CDefClient@@AEAAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_IsFormatAvailable(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F224U)));
    return target(self, p0);
}

// RVA 0x6F25C; ?ItemCallBack@CDefClient@@AEAAJHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_ItemCallBack(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F25CU)));
    return target(self, p0, p1);
}

// RVA 0x6F398; ?NoItemConnections@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_NoItemConnections(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F398U)));
    return target(self);
}

// RVA 0x6F428; ?PokeData@CDefClient@@QEAAJPEAUHWND__@@GPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_PokeData(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F428U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6F70C; ?RegisterItem@CDefClient@@AEAAJPEAGPEAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_RegisterItem(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F70CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6F8D0; ?ReleaseAllItems@CDefClient@@QEAAXXZ; PDB internal.
inline void CDefClient_ReleaseAllItems(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F8D0U)));
    target(self);
}

// RVA 0x6F910; ?RequestData@CDefClient@@QEAAJPEAUHWND__@@GGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_RequestData(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F910U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6FA38; ?SearchItem@CDefClient@@AEAAPEAV1@PEAG@Z; PDB internal.
[[nodiscard]] inline void* CDefClient_SearchItem(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FA38U)));
    return target(self, p0);
}

// RVA 0x6FA9C; ?UnAdviseData@CDefClient@@QEAAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_UnAdviseData(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FA9CU)));
    return target(self, p0, p1);
}

// RVA 0x6FDFC; ?Convert10TargetDevice@@YAJPEAXPEAPEAUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Convert10TargetDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FDFCU)));
    return target(p0, p1);
}

// RVA 0x700D0; ?FixWriteBug@@YAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixWriteBug(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x700D0U)));
    return target(p0, p1);
}

// RVA 0x70234; ?PokeStdItems@CDefClient@@QEAAJPEAUHWND__@@GPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_PokeStdItems(void* self, void* p0, std::uint16_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70234U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x70400; ?QueryInterface@CUnknownImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnknownImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70400U)));
    return target(self, p0, p1);
}

// RVA 0x704B0; ?Release@CUnknownImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x704B0U)));
    return target(self);
}

// RVA 0x704E4; ?SendDataMsg1@CDefClient@@AEAAHPEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SendDataMsg1(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x704E4U)));
    return target(self, p0, p1);
}

// RVA 0x70740; ?SendDataMsg@CDefClient@@AEAAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SendDataMsg(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70740U)));
    return target(self, p0);
}

// RVA 0x707EC; ?SendDevInfo@CDefClient@@AEAAXPEAUHWND__@@@Z; PDB internal.
inline void CDefClient_SendDevInfo(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x707ECU)));
    target(self, p0);
}

// RVA 0x708BC; ?SendRenameMsgs@CDefClient@@AEAAXPEAX@Z; PDB internal.
inline void CDefClient_SendRenameMsgs(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x708BCU)));
    target(self, p0);
}

// RVA 0x70A08; ?SendTerminateMsg@CDefClient@@AEAAXXZ; PDB internal.
inline void CDefClient_SendTerminateMsg(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70A08U)));
    target(self);
}

// RVA 0x70AF0; ?SetStdInfo@CDefClient@@AEAAJPEAUHWND__@@PEAGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SetStdInfo(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70AF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x70C28; ?Terminate@CDefClient@@QEAAJPEAUHWND__@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Terminate(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70C28U)));
    return target(self, p0, p1);
}

// RVA 0x70CC0; ?TerminateNonRenameClients@CDefClient@@AEAAXPEAV1@@Z; PDB internal.
inline void CDefClient_TerminateNonRenameClients(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70CC0U)));
    target(self, p0);
}

// RVA 0x70E40; ?DoOle20UnAdviseAll@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DoOle20UnAdviseAll(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70E40U)));
    return target(self);
}

// RVA 0x70EB0; ?AddRef@CAdviseSinkImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70EB0U)));
    return target(self);
}

// RVA 0x70EB0; ?AddRef@COleClientSiteImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleClientSiteImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70EB0U)));
    return target(self);
}

// RVA 0x70ED0; ?OnClose@CAdviseSinkImpl@CDefClient@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70ED0U)));
    target(self);
}

// RVA 0x71080; ?OnDataChange@CAdviseSinkImpl@CDefClient@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71080U)));
    target(self, p0, p1);
}

// RVA 0x710A0; ?OnRename@CAdviseSinkImpl@CDefClient@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x710A0U)));
    target(self, p0);
}

// RVA 0x710F0; ?OnSave@CAdviseSinkImpl@CDefClient@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x710F0U)));
    target(self);
}

// RVA 0x71120; ?Release@CAdviseSinkImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71120U)));
    return target(self);
}

// RVA 0x71120; ?Release@COleClientSiteImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleClientSiteImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71120U)));
    return target(self);
}

// RVA 0x71140; ?GetMoniker@COleClientSiteImpl@CDefClient@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71140U)));
    return target(self, p0, p1, p2);
}

// RVA 0x71170; ?QueryInterface@CAdviseSinkImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdviseSinkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71170U)));
    return target(self, p0, p1);
}

// RVA 0x71170; ?QueryInterface@COleClientSiteImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71170U)));
    return target(self, p0, p1);
}

// RVA 0x71190; ?SaveObject@COleClientSiteImpl@CDefClient@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_SaveObject(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71190U)));
    return target(self);
}

// RVA 0x71260; ?Clone@CEnumSTATDATA@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71260U)));
    return target(self, p0);
}

// RVA 0x712D0; ?EnumAdvise@CDAHolder@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x712D0U)));
    return target(self, p0);
}

// RVA 0x71360; ?Next@CEnumSTATDATA@@UEAAJKPEAUtagSTATDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71360U)));
    return target(self, p0, p1, p2);
}

// RVA 0x71430; ?QueryInterface@CDAHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71430U)));
    return target(self, p0, p1);
}

// RVA 0x714A0; ?QueryInterface@CEnumSTATDATA@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x714A0U)));
    return target(self, p0, p1);
}

// RVA 0x71510; ?Release@CEnumSTATDATA@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumSTATDATA_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71510U)));
    return target(self);
}

// RVA 0x71570; ?Skip@CEnumSTATDATA@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71570U)));
    return target(self, p0);
}

// RVA 0x715D0; ?QueryInterface@COAHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x715D0U)));
    return target(self, p0, p1);
}

// RVA 0x71660; ?SendOnClose@COAHolder@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnClose(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71660U)));
    return target(self);
}

// RVA 0x716F4; ?SendOnLinkSrcChange@COAHolder@@QEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnLinkSrcChange(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x716F4U)));
    return target(self, p0);
}

// RVA 0x717F0; ?SendOnRename@COAHolder@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnRename(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x717F0U)));
    return target(self, p0);
}

// RVA 0x718B0; ?SendOnSave@COAHolder@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnSave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x718B0U)));
    return target(self);
}

// RVA 0x71944; ?EnsureCLSIDIsRegistered@@YAXAEBU_GUID@@PEAUIStorage@@@Z; PDB internal.
inline void global_EnsureCLSIDIsRegistered(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71944U)));
    target(p0, p1);
}

// RVA 0x719F4; ?wClearRelativeMoniker@@YAXPEAUIUnknown@@0@Z; PDB internal.
inline void global_wClearRelativeMoniker(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x719F4U)));
    target(p0, p1);
}

// RVA 0x71B68; ?wCreateFromDataEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateFromDataEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71B68U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x71E88; ?wCreateFromFileEx@@YAJPEAUIMoniker@@PEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@3PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateFromFileEx(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71E88U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x71F9C; ?wCreateLinkEx@@YAJPEAUIMoniker@@AEBU_GUID@@PEAUIDataObject@@1KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@3PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateLinkEx(void* p0, const void* p1, void* p2, const void* p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71F9CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x7237C; ?wCreatePackageEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@HPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreatePackageEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, std::int32_t p11, void* p12) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7237CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x725E0; ?wDoLockUnlock@@YAXPEAUIUnknown@@@Z; PDB internal.
inline void global_wDoLockUnlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x725E0U)));
    target(p0);
}

// RVA 0x72654; ?wDoUpdate@@YAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wDoUpdate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72654U)));
    return target(p0);
}

// RVA 0x726AC; ?wGetEnumFormatEtc@@YAJPEAUIDataObject@@KPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetEnumFormatEtc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x726ACU)));
    return target(p0, p1, p2);
}

// RVA 0x72790; ?wGetMonikerAndClassFromFile@@YAJPEBGHPEAPEAUIMoniker@@PEAHPEAU_GUID@@PEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetMonikerAndClassFromFile(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72790U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x72948; ?wGetMonikerAndClassFromObject@@YAJPEAUIDataObject@@PEAPEAUIMoniker@@PEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetMonikerAndClassFromObject(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72948U)));
    return target(p0, p1, p2);
}

// RVA 0x72A30; ?wInitializeCacheEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wInitializeCacheEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72A30U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x72D8C; ?wLoadAndInitObjectEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wLoadAndInitObjectEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72D8CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x72EB4; ?wNeedToPackage@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wNeedToPackage(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72EB4U)));
    return target(p0);
}

// RVA 0x730C4; ?wQueryEmbedFormats@@YAGPEAUIDataObject@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wQueryEmbedFormats(void* p0, void* p1) {
    using Fn = std::uint16_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x730C4U)));
    return target(p0, p1);
}

// RVA 0x732A0; ?wQueryFormatSupport@@YAJPEAXKPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wQueryFormatSupport(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x732A0U)));
    return target(p0, p1, p2);
}

// RVA 0x73314; ?wQueryLinkFormats@@YAGPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wQueryLinkFormats(void* p0) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73314U)));
    return target(p0);
}

// RVA 0x73458; ?wQueryUseCustomLink@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wQueryUseCustomLink(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73458U)));
    return target(p0);
}

// RVA 0x734C4; ?wSaveObjectWithoutCommit@@YAJPEAUIUnknown@@PEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wSaveObjectWithoutCommit(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x734C4U)));
    return target(p0, p1, p2);
}

// RVA 0x73594; ?wStuffIconOfFileEx@@YAJPEBGHKKPEAUtagFORMATETC@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStuffIconOfFileEx(const void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73594U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x736D0; ?wValidateCreateParams@@YAJKKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@0PEAUIOleClientSite@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateCreateParams(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x736D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x73808; ?wValidateFormatEtcEx@@YAJKPEAKPEAUtagFORMATETC@@1PEAPEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateFormatEtcEx(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73808U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x74C18; ?BmDuplicate@@YAPEAUHBITMAP__@@PEAU1@PEAKPEAUtagBITMAP@@@Z; PDB internal.
[[nodiscard]] inline void* global_BmDuplicate(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74C18U)));
    return target(p0, p1, p2);
}

// RVA 0x75490; ?GetUNICODEProgID@@YAJPEAVCompObjStmData@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUNICODEProgID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75490U)));
    return target(p0, p1);
}

// RVA 0x755F0; ?AddRef@CAdviseSinkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755F0U)));
    return target(self);
}

// RVA 0x75630; ?AddRef@CCacheDataImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheDataImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75630U)));
    return target(self);
}

// RVA 0x75670; ?AddRef@CCacheUnkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheUnkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75670U)));
    return target(self);
}

// RVA 0x756A8; ?DeleteAllItems@?$CArray@VCCacheNode@@@@QEAAXXZ; PDB internal.
inline void CArray_class_CCacheNode__DeleteAllItems(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x756A8U)));
    target(self);
}

// RVA 0x75760; ?DeleteItem@?$CArray@VCCacheNode@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__DeleteItem(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75760U)));
    return target(self, p0);
}

// RVA 0x75860; ?DiscardCache@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_DiscardCache(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75860U)));
    return target(self, p0);
}

// RVA 0x75950; ?EnumCache@COleCache@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_EnumCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75950U)));
    return target(self, p0);
}

// RVA 0x759C0; ?EnumFormatEtc@CCacheDataImpl@COleCache@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x759C0U)));
    return target(self, p0, p1);
}

// RVA 0x75A40; ?Freeze@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_Freeze(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75A40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x75BA0; ?GetCanonicalFormatEtc@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75BA0U)));
    return target(self, p0, p1);
}

// RVA 0x75BD0; ?GetClassID@COleCache@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75BD0U)));
    return target(self, p0);
}

// RVA 0x75C30; ?GetColorSet@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetColorSet(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75C30U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x75CE0; ?GetDataHere@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75CE0U)));
    return target(self, p0, p1);
}

// RVA 0x75E10; ?HandsOffStorage@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75E10U)));
    return target(self);
}

// RVA 0x75EB0; ?InitCache@COleCache@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_InitCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75EB0U)));
    return target(self, p0);
}

// RVA 0x75F14; ?Load@COleCache@@QEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Load_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75F14U)));
    return target(self, p0, p1);
}

// RVA 0x75FC4; ?LoadTOC@COleCache@@AEAAJPEAUIStream@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_LoadTOC(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75FC4U)));
    return target(self, p0, p1);
}

// RVA 0x761E0; ?OnClose@CAdviseSinkImpl@COleCache@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnClose_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x761E0U)));
    target(self);
}

// RVA 0x761E0; ?OnSave@CAdviseSinkImpl@COleCache@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnSave_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x761E0U)));
    target(self);
}

// RVA 0x761E0; ?OnViewChange@CAdviseSinkImpl@COleCache@@UEAAXKJ@Z; PDB internal.
inline void CAdviseSinkImpl_OnViewChange_2(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x761E0U)));
    target(self, p0, p1);
}

// RVA 0x761F0; ?OnCrash@COleCache@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnCrash(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x761F0U)));
    return target(self);
}

// RVA 0x762E0; ?OnDataChange@CAdviseSinkImpl@COleCache@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnDataChange_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x762E0U)));
    target(self, p0, p1);
}

// RVA 0x76380; ?OnRename@CAdviseSinkImpl@COleCache@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnRename_2(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76380U)));
    target(self, p0);
}

// RVA 0x763B0; ?OnRun@COleCache@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnRun(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x763B0U)));
    return target(self, p0);
}

// RVA 0x76490; ?OnStop@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnStop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76490U)));
    return target(self);
}

// RVA 0x76550; ?QueryGetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76550U)));
    return target(self, p0);
}

// RVA 0x76640; ?QueryInterface@CAdviseSinkImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdviseSinkImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76640U)));
    return target(self, p0, p1);
}

// RVA 0x766E0; ?QueryInterface@CCacheDataImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x766E0U)));
    return target(self, p0, p1);
}

// RVA 0x76740; ?QueryInterface@CCacheViewImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76740U)));
    return target(self, p0, p1);
}

// RVA 0x767A0; ?Release@CAdviseSinkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x767A0U)));
    return target(self);
}

// RVA 0x767E0; ?Release@CCacheDataImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheDataImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x767E0U)));
    return target(self);
}

// RVA 0x76820; ?SetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76820U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7688C; ?ShiftToEnd@?$CArray@VCCacheNode@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__ShiftToEnd(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7688CU)));
    return target(self, p0);
}

// RVA 0x76930; ?Uncache@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Uncache(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76930U)));
    return target(self, p0);
}

// RVA 0x769B0; ?Unfreeze@CCacheViewImpl@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_Unfreeze(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x769B0U)));
    return target(self, p0);
}

// RVA 0x76AD0; ?UpdateCache@COleCache@@UEAAJPEAUIDataObject@@KPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_UpdateCache(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76AD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x76D58; ?CreateAndLoadPresObj@CCacheNode@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_CreateAndLoadPresObj(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76D58U)));
    return target(self, p0);
}

// RVA 0x76F24; ?DiscardPresentation@CCacheNode@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_DiscardPresentation(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76F24U)));
    return target(self, p0);
}

// RVA 0x770B8; ?GetColorSet@CCacheNode@@QEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x770B8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7712C; ?GetDataHere@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7712CU)));
    return target(self, p0, p1);
}

// RVA 0x77190; ?GetStm@CCacheNode@@QEAAPEAUIStream@@HK@Z; PDB internal.
[[nodiscard]] inline void* CCacheNode_GetStm(void* self, std::int32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77190U)));
    return target(self, p0, p1);
}

// RVA 0x772A0; ?Load@CCacheNode@@QEAAJPEAUIStream@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Load(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x772A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x77478; ?LoadTOCEntry@CCacheNode@@QEAAJPEAUIStream@@AEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_LoadTOCEntry(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77478U)));
    return target(self, p0, p1);
}

// RVA 0x775E8; ?QueryFormatSupport@CCacheNode@@AEAAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_QueryFormatSupport(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x775E8U)));
    return target(self, p0);
}

// RVA 0x776CC; ?SaveTOCEntry@CCacheNode@@QEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SaveTOCEntry(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x776CCU)));
    return target(self, p0, p1);
}

// RVA 0x7783C; ?SetupAdviseConnection@CCacheNode@@QEAAJPEAUIDataObject@@PEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetupAdviseConnection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7783CU)));
    return target(self, p0, p1);
}

// RVA 0x7797C; ?TearDownAdviseConnection@CCacheNode@@QEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_TearDownAdviseConnection(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7797CU)));
    return target(self, p0);
}

// RVA 0x779BC; ?Unfreeze@CCacheNode@@QEAAJAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Unfreeze(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x779BCU)));
    return target(self, p0);
}

// RVA 0x77A5C; ?Update@CCacheNode@@QEAAJPEAUIDataObject@@KAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Update(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77A5CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x77BA0; ?wGetData@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetData(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77BA0U)));
    return target(p0, p1, p2);
}

// RVA 0x781D0; ??4CStatData@@QEAAAEBV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline const void* CStatData_operator(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x781D0U)));
    return target(self, p0);
}

// RVA 0x7832C; ?AddItem@?$CArray@VCFormatEtc@@@@QEAAKAEBVCFormatEtc@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CFormatEtc__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7832CU)));
    return target(self, p0);
}

// RVA 0x785BC; ?AddItem@?$CArray@VCStatData@@@@QEAAKAEBVCStatData@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CStatData__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x785BCU)));
    return target(self, p0);
}

// RVA 0x78830; ?AddRef@CEnumFormatEtc@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtc_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78830U)));
    return target(self);
}

// RVA 0x78830; ?AddRef@CEnumStatData@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumStatData_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78830U)));
    return target(self);
}

// RVA 0x78870; ?Clone@CEnumFormatEtc@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78870U)));
    return target(self, p0);
}

// RVA 0x78900; ?Clone@CEnumStatData@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78900U)));
    return target(self, p0);
}

// RVA 0x78988; ?CreateEnumFormatEtc@CEnumFormatEtc@@SAPEAUIEnumFORMATETC@@PEAV?$CArray@VCCacheNode@@@@@Z; PDB internal.
[[nodiscard]] inline void* CEnumFormatEtc_CreateEnumFormatEtc(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78988U)));
    return target(p0);
}

// RVA 0x789F0; ?CreateEnumStatData@CEnumStatData@@SAPEAUIEnumSTATDATA@@PEAV?$CArray@VCCacheNode@@@@@Z; PDB internal.
[[nodiscard]] inline void* CEnumStatData_CreateEnumStatData(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x789F0U)));
    return target(p0);
}

// RVA 0x78A58; ?GetItem@?$CArray@VCFormatEtc@@@@QEAAPEAVCFormatEtc@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CFormatEtc__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78A58U)));
    return target(self, p0);
}

// RVA 0x78A84; ?GetItem@?$CArray@VCStatData@@@@QEAAPEAVCStatData@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CStatData__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78A84U)));
    return target(self, p0);
}

// RVA 0x78AB4; ?GetNext@?$CArray@VCFormatEtc@@@@QEAAPEAVCFormatEtc@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CFormatEtc__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78AB4U)));
    return target(self, p0);
}

// RVA 0x78B34; ?GetNext@?$CArray@VCStatData@@@@QEAAPEAVCStatData@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CStatData__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78B34U)));
    return target(self, p0);
}

// RVA 0x78BB0; ?Next@CEnumFormatEtc@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78BB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x78CA0; ?Next@CEnumStatData@@UEAAJKPEAUtagSTATDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78CA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x78DD0; ?QueryInterface@CEnumFormatEtc@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78DD0U)));
    return target(self, p0, p1);
}

// RVA 0x78E70; ?QueryInterface@CEnumStatData@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78E70U)));
    return target(self, p0, p1);
}

// RVA 0x78F10; ?Release@CEnumFormatEtc@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtc_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78F10U)));
    return target(self);
}

// RVA 0x78F50; ?Release@CEnumStatData@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumStatData_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78F50U)));
    return target(self);
}

// RVA 0x78F90; ?Reset@CEnumFormatEtc@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78F90U)));
    return target(self);
}

// RVA 0x78F90; ?Reset@CEnumStatData@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78F90U)));
    return target(self);
}

// RVA 0x78FC0; ?Skip@CEnumFormatEtc@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78FC0U)));
    return target(self, p0);
}

// RVA 0x79040; ?Skip@CEnumStatData@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79040U)));
    return target(self, p0);
}

// RVA 0x79444; ??$Initialize@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Initialize_struct_IDataObject(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79444U)));
    return target(self, p0);
}

// RVA 0x79554; ??$Register@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IDataObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79554U)));
    return target(self, p0);
}

// RVA 0x7A290; ?CreateClipDataObjectFromPersistedData@@YAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateClipDataObjectFromPersistedData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A290U)));
    return target(p0, p1);
}

// RVA 0x7A440; ?DisconnectObject@FtmBase@WRL@Microsoft@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A440U)));
    return target(self, p0);
}

// RVA 0x7A464; ?EdpInlGetProcessTlsIndex@@YAJPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EdpInlGetProcessTlsIndex(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A464U)));
    return target(p0, p1);
}

// RVA 0x7A524; ?EdpInlSetCurrentThreadPolicyEvaluation@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EdpInlSetCurrentThreadPolicyEvaluation(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A524U)));
    return target(p0);
}

// RVA 0x7A590; ?EdpInlSetProcessTlsIndex@@YAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EdpInlSetProcessTlsIndex(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A590U)));
    return target(p0);
}

// RVA 0x7A680; ?EnumFormatEtc@CClipClientDataWrapper@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A680U)));
    return target(self, p0, p1);
}

// RVA 0x7A6DC; ?FlushTextViaGetData@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushTextViaGetData(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A6DCU)));
    target(p0, p1);
}

// RVA 0x7A764; ?FlushViaGetData@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushViaGetData(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A764U)));
    target(p0, p1);
}

// RVA 0x7A8C0; ?GetCanonicalFormatEtc@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A8C0U)));
    return target(self, p0, p1);
}

// RVA 0x7AA60; ?GetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AA60U)));
    return target(self, p0, p1);
}

// RVA 0x7AD2C; ?GetDataFromStorage@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@PEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataFromStorage(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AD2CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7AEF0; ?GetDataHere@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AEF0U)));
    return target(self, p0, p1);
}

// RVA 0x7B010; ?GetDataObjectEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataObjectEnterpriseId(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B010U)));
    return target(p0, p1);
}

// RVA 0x7B3E0; ?GetInnerDataObject@CClipClientDataWrapper@@UEAAJPEAPEAUIDataObject@@PEAPEAUIClipboardTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetInnerDataObject(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B3E0U)));
    return target(self, p0, p1);
}

// RVA 0x7B650; ?GetMarshalSizeMax@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B650U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7B7BC; ?GetNative@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetNative(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B7BCU)));
    return target(p0, p1);
}

// RVA 0x7B994; ?GetObjectLink@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetObjectLink(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B994U)));
    return target(p0, p1);
}

// RVA 0x7BD5C; ?GetOwnerLink@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOwnerLink(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BD5CU)));
    return target(p0, p1);
}

// RVA 0x7C140; ?GetUnmarshalClass@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAU4@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C140U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7C194; ?GetValue@RegistryKey@@QEBAJPEBG0KPEAKPEAX1@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetValue(const void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C194U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7C390; ?InternalAddRef@?$ComPtr@UIDataObject@@@WRL@Microsoft@@IEBAXXZ; PDB internal.
inline void ComPtr_struct_IDataObject__InternalAddRef(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C390U)));
    target(self);
}

// RVA 0x7C3C0; ?IsInitialized@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEBA_NXZ; PDB internal.
[[nodiscard]] inline bool GitPtrImpl_class_Windows__Internal__GitPtr__IsInitialized(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C3C0U)));
    return target(self);
}

// RVA 0x7C3D0; ?LoadPersistedDataObjectFromHGlobal@@YAJPEAXPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadPersistedDataObjectFromHGlobal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C3D0U)));
    return target(p0, p1);
}

// RVA 0x7C880; ?MarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C880U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7C91C; ?OleFlushClipboard@OleClipboardTracing@@SAXJ_N@Z; PDB internal.
inline void OleClipboardTracing_OleFlushClipboard(std::int32_t p0, bool p1) {
    using Fn = void (*)(std::int32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C91CU)));
    target(p0, p1);
}

// RVA 0x7C9EC; ?OleGetClipboardEtw@OleClipboardTracing@@SAXJPEAPEAUIDataObject@@_N@Z; PDB internal.
inline void OleClipboardTracing_OleGetClipboardEtw(std::int32_t p0, void* p1, bool p2) {
    using Fn = void (*)(std::int32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C9ECU)));
    target(p0, p1, p2);
}

// RVA 0x7CAD8; ?OleIsCurrentClipboard@OleClipboardTracing@@SAXJPEAUIDataObject@@_N@Z; PDB internal.
inline void OleClipboardTracing_OleIsCurrentClipboard(std::int32_t p0, void* p1, bool p2) {
    using Fn = void (*)(std::int32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAD8U)));
    target(p0, p1, p2);
}

// RVA 0x7CBC8; ?OleSetClipboard@OleClipboardTracing@@SAXJPEAUIDataObject@@_N@Z; PDB internal.
inline void OleClipboardTracing_OleSetClipboard(std::int32_t p0, void* p1, bool p2) {
    using Fn = void (*)(std::int32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CBC8U)));
    target(p0, p1, p2);
}

// RVA 0x7CCB8; ?OleSetClipboardInternalForAppContainer@@YAJPEAUIClipboardBroker@@PEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleSetClipboardInternalForAppContainer(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CCB8U)));
    return target(p0, p1);
}

// RVA 0x7CE84; ?PersistDataObjectToHGlobal@@YAPEAXPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline void* global_PersistDataObjectToHGlobal(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CE84U)));
    return target(p0);
}

// RVA 0x7CF20; ?QueryGetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CF20U)));
    return target(self, p0);
}

// RVA 0x7CF40; ?QueryInterface@CClipClientDataWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CF40U)));
    return target(self, p0, p1);
}

// RVA 0x7D1D0; ?Release@CClipClientDataWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipClientDataWrapper_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D1D0U)));
    return target(self);
}

// RVA 0x7D240; ?ReleaseMarshalData@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D240U)));
    return target(self, p0);
}

// RVA 0x7D92C; ?RuntimeBrokerDead@OleClipboardTracing@@SAXJJJJ@Z; PDB internal.
inline void OleClipboardTracing_RuntimeBrokerDead(std::int32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D92CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x7DB60; ?SetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DB60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DD58; ?StaticOpen@RegistryKey@@CAJPEAUHKEY__@@PEBGKPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_StaticOpen(void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DD58U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7DFC0; ?UnmarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DFC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E86C; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_e1bd3a44441c48db(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E86CU)));
    return target(p0, p1, p2);
}

// RVA 0x7E95C; ??$Initialize@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Initialize_struct_IDataObject_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E95CU)));
    return target(self, p0);
}

// RVA 0x7F288; ?CClipboardBroker_FlushClipboardEtw@OleClipboardTracing@@SAXJ@Z; PDB internal.
inline void OleClipboardTracing_CClipboardBroker_FlushClipboardEtw(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F288U)));
    target(p0);
}

// RVA 0x7F31C; ?CClipboardBroker_GetClipboardEtw@OleClipboardTracing@@SAXJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
inline void OleClipboardTracing_CClipboardBroker_GetClipboardEtw(std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F31CU)));
    target(p0, p1, p2);
}

// RVA 0x7F410; ?CClipboardBroker_GetExternalReferenceEtw@OleClipboardTracing@@SAXJPEAPEAUIClipboardBroker@@@Z; PDB internal.
inline void OleClipboardTracing_CClipboardBroker_GetExternalReferenceEtw(std::int32_t p0, void* p1) {
    using Fn = void (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F410U)));
    target(p0, p1);
}

// RVA 0x7F4D4; ?CClipboardBroker_IsCurrentClipboardEtw@OleClipboardTracing@@SAXJPEAUIDataObject@@@Z; PDB internal.
inline void OleClipboardTracing_CClipboardBroker_IsCurrentClipboardEtw(std::int32_t p0, void* p1) {
    using Fn = void (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F4D4U)));
    target(p0, p1);
}

// RVA 0x7F590; ?CClipboardBroker_OleGetSessionClipboardBroker@OleClipboardTracing@@SAXJPEAPEAUIClipboardBroker@@@Z; PDB internal.
inline void OleClipboardTracing_CClipboardBroker_OleGetSessionClipboardBroker(std::int32_t p0, void* p1) {
    using Fn = void (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F590U)));
    target(p0, p1);
}

// RVA 0x7F670; ?CClipboardBroker_SetClipboardEtw@OleClipboardTracing@@SAXJPEAUIDataObject@@@Z; PDB internal.
inline void OleClipboardTracing_CClipboardBroker_SetClipboardEtw(std::int32_t p0, void* p1) {
    using Fn = void (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F670U)));
    target(p0, p1);
}

// RVA 0x7F730; ?CleanupClipboardThreadpoolWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z; PDB internal.
inline void global_CleanupClipboardThreadpoolWorker(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F730U)));
    target(p0, p1, p2, p3);
}

// RVA 0x7F7D0; ?DragDropBroker_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DragDropBroker_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F7D0U)));
    return target(p0, p1, p2);
}

// RVA 0x7F868; ?EnsureCallerIsWindowOwner@CDragDropBroker@@AEAAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_EnsureCallerIsWindowOwner(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F868U)));
    return target(self, p0);
}

// RVA 0x7F910; ?FlushClipboard@CClipboardBroker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_FlushClipboard(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F910U)));
    return target(self);
}

// RVA 0x7F9C0; ?FlushClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_FlushClipboard(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F9C0U)));
    return target(self);
}

// RVA 0x7F9C0; ?QueryGetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F9C0U)));
    return target(self, p0);
}

// RVA 0x7F9E0; ?GetClipboard@CClipboardBroker@@UEAAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetClipboard(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F9E0U)));
    return target(self, p0, p1);
}

// RVA 0x7FAC0; ?GetClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetClipboard(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FAC0U)));
    return target(self, p0, p1);
}

// RVA 0x7FAD8; ?GetDragDropHostCLSID@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDragDropHostCLSID(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FAD8U)));
    return target(p0);
}

// RVA 0x7FBE0; ?GetExternalReference@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetExternalReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FBE0U)));
    return target(self, p0);
}

// RVA 0x7FC04; ?MoniterBrokeredClipboardOwner@@YAXK@Z; PDB internal.
inline void global_MoniterBrokeredClipboardOwner(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FC04U)));
    target(p0);
}

// RVA 0x7FCF0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_11c00f221351a88a(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FCF0U)));
    return target(self, p0, p1);
}

// RVA 0x7FD60; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_a8e5b9dec3925b1b(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FD60U)));
    return target(self, p0, p1);
}

// RVA 0x7FD70; ?RegisterDropTarget@CDragDropBroker@@UEAAJPEAUHWND__@@PEAUIDropTarget@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_RegisterDropTarget(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FD70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FE30; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_8a6ad03117dfcf26(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FE30U)));
    return target(self);
}

// RVA 0x7FE80; ?Release@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_509ede644b731081(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FE80U)));
    return target(self);
}

// RVA 0x7FED0; ?ReleaseOleApartmentClipboardBrokerReference@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseOleApartmentClipboardBrokerReference() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FED0U)));
    return target();
}

// RVA 0x7FF40; ?SetClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_SetClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FF40U)));
    return target(self, p0);
}

// RVA 0x801B0; ?SetClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_SetClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x801B0U)));
    return target(self, p0);
}

// RVA 0x801D0; ?UnregisterDropTarget@CDragDropBroker@@UEAAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_UnregisterDropTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x801D0U)));
    return target(self, p0);
}

// RVA 0x80200; ?ValidateAndAcquireACImpersonationSource@CClipboardBroker@@EEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_ValidateAndAcquireACImpersonationSource(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80200U)));
    return target(self, p0, p1);
}

// RVA 0x802B0; ?ValidateAndAcquireACImpersonationSource@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_ValidateAndAcquireACImpersonationSource(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x802B0U)));
    return target(self, p0, p1);
}

// RVA 0x802D0; ?ValidateAndAcquireACImpersonationSourceInternal@CClipboardBrokerMTAHelper@CClipboardBroker@@EEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerMTAHelper_ValidateAndAcquireACImpersonationSourceInternal(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x802D0U)));
    return target(self, p0, p1);
}

// RVA 0x80728; ?CaptureCallerToken@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CaptureCallerToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80728U)));
    return target(p0);
}

// RVA 0x80784; ?CheckCallerIntegrityLevelIsAtLeast@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckCallerIntegrityLevelIsAtLeast(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80784U)));
    return target(p0);
}

// RVA 0x807E0; ?GetClipboardOwnerWindowProperty@@YAJPEAUHWND__@@PEAPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClipboardOwnerWindowProperty(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x807E0U)));
    return target(p0, p1, p2);
}

// RVA 0x808A8; ?GetPackageClipboardOwnerInternal@@YAJPEAUHWND__@@PEAPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageClipboardOwnerInternal(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x808A8U)));
    return target(p0, p1, p2);
}

// RVA 0x809FC; ?GetPackageClipboardOwnerInternal@OleClipboardTracing@@SAXJPEAUHWND__@@PEAPEBGPEAK@Z; PDB internal.
inline void OleClipboardTracing_GetPackageClipboardOwnerInternal(std::int32_t p0, void* p1, const void* p2, void* p3) {
    using Fn = void (*)(std::int32_t, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x809FCU)));
    target(p0, p1, p2, p3);
}

// RVA 0x80B10; ?GetThreadIntegrityLevel@@YAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetThreadIntegrityLevel(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80B10U)));
    return target(p0);
}

// RVA 0x80C24; ?GetTokenFromHwnd@@YAJPEAUHWND__@@PEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTokenFromHwnd(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80C24U)));
    return target(p0, p1, p2);
}

// RVA 0x80CE8; ?OleCheckCallerForClipboardAccess@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleCheckCallerForClipboardAccess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80CE8U)));
    return target(p0);
}

// RVA 0x80DAC; ?OleCheckClipboardCallerIntegrityLevel@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_OleCheckClipboardCallerIntegrityLevel() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80DACU)));
    return target();
}

// RVA 0x80E5C; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80E5CU)));
    return target();
}

// RVA 0x80E88; ?ScheduleClipboardWorkWithPLM@@YAJKPEAPEAUIOSTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScheduleClipboardWorkWithPLM(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80E88U)));
    return target(p0, p1);
}

// RVA 0x8116C; ?Attach@?$ComPtr@VClipboardDataObjectTask@@@WRL@Microsoft@@QEAAXPEAVClipboardDataObjectTask@@@Z; PDB internal.
inline void ComPtr_class_ClipboardDataObjectTask__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8116CU)));
    target(self, p0);
}

// RVA 0x811A0; ?CClipDataObject_CacheDataPointerEtw@OleClipboardTracing@@SAXJPEAUIDataObject@@PEAVClipboardDataObjectTask@@@Z; PDB internal.
inline void OleClipboardTracing_CClipDataObject_CacheDataPointerEtw(std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x811A0U)));
    target(p0, p1, p2);
}

// RVA 0x81274; ?CClipDataObject_GetCanonicalFormatEtc@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@0@Z; PDB internal.
inline void OleClipboardTracing_CClipDataObject_GetCanonicalFormatEtc(std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81274U)));
    target(p0, p1, p2);
}

// RVA 0x8182C; ?CClipDataObject_SetData@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@PEAVClipboardDataObjectTask@@@Z; PDB internal.
inline void OleClipboardTracing_CClipDataObject_SetData(std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = void (*)(std::int32_t, void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8182CU)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x81980; ?Clone@CEnumFormatEtcDataArray@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81980U)));
    return target(self, p0);
}

// RVA 0x81A20; ?DAdvise@CClipDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81A20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x81A20; ?DUnadvise@CClipDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81A20U)));
    return target(self, p0);
}

// RVA 0x81A20; ?EnumDAdvise@CClipDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81A20U)));
    return target(self, p0);
}

// RVA 0x81A48; ?DibToPres@@YAJPEAXPEAVCPres@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DibToPres(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81A48U)));
    return target(p0, p1);
}

// RVA 0x81ADC; ?GetAndTranslateOle1@CClipDataObject@@AEAAJIPEAPEAG00PEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetAndTranslateOle1(void* self, std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81ADCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x81CB0; ?GetCanonicalFormatEtc@CClipDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81CB0U)));
    return target(self, p0, p1);
}

// RVA 0x81D30; ?GetDataHere@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81D30U)));
    return target(self, p0, p1);
}

// RVA 0x81D44; ?GetDataHereImpl@CClipDataObject@@IEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetDataHereImpl(void* self, void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81D44U)));
    return target(self, p0, p1, p2);
}

// RVA 0x81FB0; ?GetEmbedSourceFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetEmbedSourceFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81FB0U)));
    return target(self, p0);
}

// RVA 0x822D0; ?GetEmbeddedObjectFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetEmbeddedObjectFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x822D0U)));
    return target(self, p0);
}

// RVA 0x82670; ?GetInnerDataObject@CClipDataObject@@UEAAJPEAPEAUIDataObject@@PEAPEAUIClipboardTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetInnerDataObject(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82670U)));
    return target(self, p0, p1);
}

// RVA 0x826F4; ?GetLinkSourceFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetLinkSourceFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x826F4U)));
    return target(self, p0);
}

// RVA 0x829DC; ?GetObjectDescriptorFromOle1@CClipDataObject@@AEAAJIPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetObjectDescriptorFromOle1(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x829DCU)));
    return target(self, p0, p1);
}

// RVA 0x82C28; ?GetOle2FromOle1@CClipDataObject@@AEAAJIPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetOle2FromOle1(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82C28U)));
    return target(self, p0, p1);
}

// RVA 0x82D0C; ?IsOwnerLinkStdOleLink@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOwnerLinkStdOleLink() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82D0CU)));
    return target();
}

// RVA 0x82D80; ?MediumContainsObject@@YAHPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MediumContainsObject(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82D80U)));
    return target(p0);
}

// RVA 0x82DA4; ?MfToPres@@YAJPEAXPEAVCPres@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MfToPres(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82DA4U)));
    return target(p0, p1);
}

// RVA 0x82ED0; ?NativeToStorage@@YAJPEAUIStorage@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NativeToStorage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82ED0U)));
    return target(p0, p1);
}

// RVA 0x82FF0; ?QueryInterface@CEnumFormatEtcDataArray@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82FF0U)));
    return target(self, p0, p1);
}

// RVA 0x830A0; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_e8f7fde2ec97d3b0(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x830A0U)));
    return target(self);
}

// RVA 0x830F0; ?Reset@CEnumFormatEtcDataArray@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x830F0U)));
    return target(self);
}

// RVA 0x83120; ?Skip@CEnumFormatEtcDataArray@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83120U)));
    return target(self, p0);
}

// RVA 0x8317C; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_a21fb9ddfa051616(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8317CU)));
    return target(p0, p1, p2);
}

// RVA 0x8429C; ??$MakeAndInitialize@VClipboardDataObjectTask@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVClipboardDataObjectTask@@AEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_ClipboardDataObjectTask__class_ClipboardDataObj_91f74cfce57bc9b4(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8429CU)));
    return target(self, p0, p1);
}

// RVA 0x8429C; ??$MakeAndInitialize@VClipboardDataObjectTask@@V1@K@Details@WRL@Microsoft@@YAJPEAPEAVClipboardDataObjectTask@@$$QEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_ClipboardDataObjectTask__class_ClipboardDataObj_91f74cfce57bc9b4_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8429CU)));
    return target(self, p0, p1);
}

// RVA 0x8541C; ?Attach@?$ComPtr@UIStorage@@@WRL@Microsoft@@QEAAXPEAUIStorage@@@Z; PDB internal.
inline void ComPtr_struct_IStorage__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8541CU)));
    target(self, p0);
}

// RVA 0x8541C; ?Attach@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void ComPtr_struct_IStream__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8541CU)));
    target(self, p0);
}

// RVA 0x85460; ?Clone@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85460U)));
    return target(self, p0);
}

// RVA 0x85530; ?Clone@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85530U)));
    return target(self, p0);
}

// RVA 0x85600; ?Clone@CLimitedWritableStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85600U)));
    return target(self, p0);
}

// RVA 0x856D0; ?Clone@CReadOnlyStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x856D0U)));
    return target(self, p0);
}

// RVA 0x857A0; ?Commit@CLimitedWritableStorage@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x857A0U)));
    return target(self, p0);
}

// RVA 0x85800; ?Commit@CLimitedWritableStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85800U)));
    return target(self, p0);
}

// RVA 0x85960; ?CopyTo@CLimitedWritableStorage@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CopyTo(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85960U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x85960; ?CopyTo@CReadOnlyStorage@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CopyTo(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85960U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x85B5C; ?Create@CBrokeredClipDataObject@@SAJPEAUIDataObject@@K_NPEAPEAXPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_Create(void* p0, std::uint32_t p1, bool p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, bool, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B5CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x85C70; ?CreateStorage@CLimitedWritableStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CreateStorage(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85C70U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x85D80; ?CreateStream@CLimitedWritableStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CreateStream(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85D80U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x85E90; ?CreateStorage@CReadOnlyStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CreateStorage(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85E90U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x85E90; ?CreateStream@CReadOnlyStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CreateStream(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85E90U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x85EC0; ?DAdvise@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85EC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x85EC0; ?DUnadvise@CBrokeredClipDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85EC0U)));
    return target(self, p0);
}

// RVA 0x85EC0; ?EnumDAdvise@CBrokeredClipDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85EC0U)));
    return target(self, p0);
}

// RVA 0x85EF0; ?DestroyElement@CLimitedWritableStorage@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_DestroyElement(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85EF0U)));
    return target(self, p0);
}

// RVA 0x85FD0; ?EnumElements@CLimitedWritableStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_EnumElements(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85FD0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x85FD0; ?EnumElements@CReadOnlyStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_EnumElements(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85FD0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x860E0; ?EnumFormatEtc@CBrokeredClipDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x860E0U)));
    return target(self, p0, p1);
}

// RVA 0x861F0; ?EnumFormatEtc@CFormatOnlyDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x861F0U)));
    return target(self, p0, p1);
}

// RVA 0x862A0; ?GetCanonicalFormatEtc@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x862A0U)));
    return target(self, p0, p1);
}

// RVA 0x86350; ?GetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86350U)));
    return target(self, p0, p1);
}

// RVA 0x865A0; ?GetDataHere@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x865A0U)));
    return target(self, p0, p1);
}

// RVA 0x86760; ?InvokeAsClipboard@CBrokeredClipDataObject@@UEAAJPEAUIRunAsClipboard@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_InvokeAsClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86760U)));
    return target(self, p0);
}

// RVA 0x868AC; ?LinkCall@ClipboardDataObjectTask@@AEAA_NPEAVCancellableCall@@@Z; PDB internal.
[[nodiscard]] inline bool ClipboardDataObjectTask_LinkCall(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x868ACU)));
    return target(self, p0);
}

// RVA 0x869A0; ?MTACallCancellationWorker@ClipboardDataObjectTask@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void ClipboardDataObjectTask_MTACallCancellationWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x869A0U)));
    target(p0, p1, p2);
}

// RVA 0x86A20; ?MTATaskCleanupWorker@ClipboardDataObjectTask@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void ClipboardDataObjectTask_MTATaskCleanupWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86A20U)));
    target(p0, p1, p2);
}

// RVA 0x86A80; ?MoveElementTo@CLimitedWritableStorage@@UEAAJPEBGPEAUIStorage@@0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_MoveElementTo(void* self, const void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86A80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x86B80; ?Next@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86B80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x86B80; ?Next@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJKPEAUtagSTATSTG@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86B80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x86C00; ?OpenStorage@CLimitedWritableStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_OpenStorage(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86C00U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x86D20; ?OpenStorage@CReadOnlyStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_OpenStorage(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86D20U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x86E40; ?OpenStream@CLimitedWritableStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_OpenStream(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86E40U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x86F50; ?OpenStream@CReadOnlyStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_OpenStream(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86F50U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x87060; ?QueryGetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87060U)));
    return target(self, p0);
}

// RVA 0x870F0; ?QueryInterface@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x870F0U)));
    return target(self, p0, p1);
}

// RVA 0x87170; ?QueryInterface@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87170U)));
    return target(self, p0, p1);
}

// RVA 0x871F0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_9aaf49118653ac5c(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x871F0U)));
    return target(self, p0, p1);
}

// RVA 0x87200; ?QueryInterface@CBrokeredClipDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87200U)));
    return target(self, p0, p1);
}

// RVA 0x872D0; ?QueryInterface@CLimitedStreamBase@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x872D0U)));
    return target(self, p0, p1);
}

// RVA 0x87350; ?QueryInterface@CReadOnlyStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87350U)));
    return target(self, p0, p1);
}

// RVA 0x873B0; ?QueryInterface@CUnkownOnlyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnkownOnlyWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x873B0U)));
    return target(self, p0, p1);
}

// RVA 0x87400; ?Read@CLimitedStreamBase@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87400U)));
    return target(self, p0, p1, p2);
}

// RVA 0x87474; ?RegisterClipboardFormatIfNeeded@@YAJPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterClipboardFormatIfNeeded(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87474U)));
    return target(p0, p1);
}

// RVA 0x874C0; ?Release@?$CWrapperBase@UIEnumFORMATETC@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumFORMATETC__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x874C0U)));
    return target(self);
}

// RVA 0x874C0; ?Release@?$CWrapperBase@UIEnumSTATSTG@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumSTATSTG__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x874C0U)));
    return target(self);
}

// RVA 0x87500; ?Release@?$CWrapperBase@UIStorage@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStorage__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87500U)));
    return target(self);
}

// RVA 0x87540; ?Release@?$CWrapperBase@UIStream@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStream__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87540U)));
    return target(self);
}

// RVA 0x87580; ?Release@?$CWrapperBase@UIUnknown@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IUnknown__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87580U)));
    return target(self);
}

// RVA 0x875C0; ?Release@CBrokeredClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBrokeredClipDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x875C0U)));
    return target(self);
}

// RVA 0x87610; ?RenameElement@CLimitedWritableStorage@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_RenameElement(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87610U)));
    return target(self, p0, p1);
}

// RVA 0x87680; ?Reset@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87680U)));
    return target(self);
}

// RVA 0x87680; ?Reset@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87680U)));
    return target(self);
}

// RVA 0x876B0; ?Revert@CLimitedWritableStorage@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x876B0U)));
    return target(self);
}

// RVA 0x876E0; ?Revert@CLimitedWritableStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x876E0U)));
    return target(self);
}

// RVA 0x87710; ?RunToTimeLimit@ClipboardDataObjectTask@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardDataObjectTask_RunToTimeLimit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87710U)));
    return target(self);
}

// RVA 0x87728; ?RuntimeClassInitialize@ClipboardDataObjectTask@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardDataObjectTask_RuntimeClassInitialize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87728U)));
    return target(self, p0);
}

// RVA 0x87850; ?SetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87850U)));
    return target(self, p0, p1, p2);
}

// RVA 0x87A10; ?SetElementTimes@CLimitedWritableStorage@@UEAAJPEBGPEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetElementTimes(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87A10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x87AB0; ?Commit@CReadOnlyStorage@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87AB0U)));
    return target(self, p0);
}

// RVA 0x87AB0; ?DestroyElement@CReadOnlyStorage@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_DestroyElement(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87AB0U)));
    return target(self, p0);
}

// RVA 0x87AB0; ?MoveElementTo@CReadOnlyStorage@@UEAAJPEBGPEAUIStorage@@0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_MoveElementTo(void* self, const void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87AB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x87AB0; ?RenameElement@CReadOnlyStorage@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_RenameElement(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87AB0U)));
    return target(self, p0, p1);
}

// RVA 0x87AB0; ?Revert@CReadOnlyStorage@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87AB0U)));
    return target(self);
}

// RVA 0x87AB0; ?SetClass@CReadOnlyStorage@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetClass(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87AB0U)));
    return target(self, p0);
}

// RVA 0x87AB0; ?SetElementTimes@CReadOnlyStorage@@UEAAJPEBGPEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetElementTimes(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87AB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x87AB0; ?SetStateBits@CReadOnlyStorage@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetStateBits(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87AB0U)));
    return target(self, p0, p1);
}

// RVA 0x87B40; ?SetStateBits@CLimitedWritableStorage@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetStateBits(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87B40U)));
    return target(self, p0, p1);
}

// RVA 0x87BB0; ?Skip@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87BB0U)));
    return target(self, p0);
}

// RVA 0x87BB0; ?Skip@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87BB0U)));
    return target(self, p0);
}

// RVA 0x87C10; ?Stat@CLimitedStreamBase@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87C10U)));
    return target(self, p0, p1);
}

// RVA 0x87C80; ?Stat@CLimitedWritableStorage@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87C80U)));
    return target(self, p0, p1);
}

// RVA 0x87C80; ?Stat@CReadOnlyStorage@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87C80U)));
    return target(self, p0, p1);
}

// RVA 0x87CEC; ?UnlinkCall@ClipboardDataObjectTask@@AEAAXPEAVCancellableCall@@@Z; PDB internal.
inline void ClipboardDataObjectTask_UnlinkCall(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87CECU)));
    target(self, p0);
}

// RVA 0x87DF0; ?Write@CLimitedWritableStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87DF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x87FFC; ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z; PDB internal.
inline void global__TlgWriteActivityAutoStop_0__5(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87FFCU)));
    target(p0, p1);
}

// RVA 0x8889C; ?CDragOperation_IsDropAllowed@OleDragDropTracing@@SAX_NPEBG@Z; PDB internal.
inline void OleDragDropTracing_CDragOperation_IsDropAllowed(bool p0, const void* p1) {
    using Fn = void (*)(bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8889CU)));
    target(p0, p1);
}

// RVA 0x88980; ?CancelDrag@CDragOperation@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_CancelDrag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88980U)));
    return target(self);
}

// RVA 0x88A8C; ?CompleteDrop@CDragOperation@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_CompleteDrop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88A8CU)));
    return target(self);
}

// RVA 0x88BF0; ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short____Concat(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88BF0U)));
    return target(self, p0);
}

// RVA 0x88E48; ?DragDrop_DropTargetSupportsEvaluatingEdpPolicy@OleDragDropTracing@@SAX_N@Z; PDB internal.
inline void OleDragDropTracing_DragDrop_DropTargetSupportsEvaluatingEdpPolicy(bool p0) {
    using Fn = void (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88E48U)));
    target(p0);
}

// RVA 0x88EFC; ?DragDrop_EdpState@OleDragDropTracing@@SAX_N0PEBG@Z; PDB internal.
inline void OleDragDropTracing_DragDrop_EdpState(bool p0, bool p1, const void* p2) {
    using Fn = void (*)(bool, bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88EFCU)));
    target(p0, p1, p2);
}

// RVA 0x88FF4; ?DragDrop_Edp_Call_Result@OleDragDropTracing@@SAXPEBGJ@Z; PDB internal.
inline void OleDragDropTracing_DragDrop_Edp_Call_Result(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88FF4U)));
    target(p0, p1);
}

// RVA 0x890A0; ?DragLeave@CDropTargetAdapter@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDropTargetAdapter_DragLeave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x890A0U)));
    return target(self);
}

// RVA 0x890F0; ?DragOver@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_DragOver(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x890F0U)));
    return target(self);
}

// RVA 0x891E8; ?DragStarted@DragDropSession@DragDropTelemetry@@QEAAXPEBG@Z; PDB internal.
inline void DragDropSession_DragStarted(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x891E8U)));
    target(self, p0);
}

// RVA 0x895E0; ?DropCancelled@DragDropSession@DragDropTelemetry@@QEAAXXZ; PDB internal.
inline void DragDropSession_DropCancelled(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x895E0U)));
    target(self);
}

// RVA 0x89904; ?DropCompleted@DragDropSession@DragDropTelemetry@@QEAAX_NPEAUHWND__@@@Z; PDB internal.
inline void DragDropSession_DropCompleted(void* self, bool p0, void* p1) {
    using Fn = void (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89904U)));
    target(self, p0, p1);
}

// RVA 0x89D10; ?GetControlKeysState@@YAGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetControlKeysState(std::int32_t p0) {
    using Fn = std::uint16_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D10U)));
    return target(p0);
}

// RVA 0x89DB8; ?GetDataObjectEnterpriseId@CDragOperation@@AEAAJPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetDataObjectEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DB8U)));
    return target(self, p0);
}

// RVA 0x89EFC; ?GetDefaultCursorObject@CDragDefaultCursors@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CDragDefaultCursors_GetDefaultCursorObject() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89EFCU)));
    return target();
}

// RVA 0x89F78; ?GetDropTarget@CDragOperation@@AEAAJPEAUHWND__@@0PEAUIDropTarget@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetDropTarget(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89F78U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8A0A8; ?GetEnterpriseIdForEdpPolicyEvaluation@CDragOperation@@AEAAJPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetEnterpriseIdForEdpPolicyEvaluation(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A0A8U)));
    return target(self, p0);
}

// RVA 0x8A0F0; ?GetProcessNameFromId@DragDropTelemetryHelper@@SA_NKPEAGK@Z; PDB internal.
[[nodiscard]] inline bool DragDropTelemetryHelper_GetProcessNameFromId(std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = bool (*)(std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A0F0U)));
    return target(p0, p1, p2);
}

// RVA 0x8A1D4; ?GetTargetDpiAwareness@@YAJPEAUHWND__@@PEAW4PROCESS_DPI_AWARENESS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTargetDpiAwareness(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A1D4U)));
    return target(p0, p1);
}

// RVA 0x8A250; ?GetWinRtExtension@CDragOperation@@AEAAJPEAPEAUIDragDropExtensionForOLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetWinRtExtension(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A250U)));
    return target(self, p0);
}

// RVA 0x8A2CC; ?HandleMessages@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_HandleMessages(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A2CCU)));
    return target(self);
}

// RVA 0x8A5C4; ?HasHDROPClipboardFormat@@YA_NPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline bool global_HasHDROPClipboardFormat(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A5C4U)));
    return target(p0);
}

// RVA 0x8A62C; ?Init@CDragDefaultCursors@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragDefaultCursors_Init(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A62CU)));
    return target(self);
}

// RVA 0x8A6E0; ?InitScrollInt@CDragOperation@@AEAAXXZ; PDB internal.
inline void CDragOperation_InitScrollInt(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A6E0U)));
    target(self);
}

// RVA 0x8A76C; ?Instance@DragDropLogging@@KAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* DragDropLogging_Instance() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A76CU)));
    return target();
}

// RVA 0x8A804; ?Instance@OleDragDropTracing@@KAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* OleDragDropTracing_Instance() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A804U)));
    return target();
}

// RVA 0x8A89C; ?IsDropAllowed@CDragOperation@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool CDragOperation_IsDropAllowed(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A89CU)));
    return target(self);
}

// RVA 0x8AFF4; ?PumpUIMessagesWhileWaitingForThread@CDragOperation@@QEAAXPEAX@Z; PDB internal.
inline void CDragOperation_PumpUIMessagesWhileWaitingForThread(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AFF4U)));
    target(self, p0);
}

// RVA 0x8B0D0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_dab73959b6ceec86(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B0D0U)));
    return target(self, p0, p1);
}

// RVA 0x8B140; ?Release@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_fa8c2a7aa44259c2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B140U)));
    return target(self);
}

// RVA 0x8B190; ?ReleaseCapture@CDragOperation@@QEAAXXZ; PDB internal.
inline void CDragOperation_ReleaseCapture(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B190U)));
    target(self);
}

// RVA 0x8B1B8; ?RuntimeClassInitialize@CDragOperation@@QEAAJPEAUIDataObject@@PEAUIDropSource@@KPEAKHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_RuntimeClassInitialize(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B1B8U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8B740; ?SetDataObject@CDragOperation@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_SetDataObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B740U)));
    return target(self, p0);
}

// RVA 0x8B7D4; ?SetDropSourceEnterpriseId@CDropTargetAdapter@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDropTargetAdapter_SetDropSourceEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B7D4U)));
    return target(self, p0);
}

// RVA 0x8BAB0; ?StopActivity@DragDropSession@DragDropTelemetry@@MEAAXXZ; PDB internal.
inline void DragDropSession_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BAB0U)));
    target(self);
}

// RVA 0x8BDEC; ?UpdateEnterpriseDropTargetStatus@CDropTargetAdapter@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDropTargetAdapter_UpdateEnterpriseDropTargetStatus(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BDECU)));
    return target(self);
}

// RVA 0x8BF24; ?UpdateTarget@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_UpdateTarget(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BF24U)));
    return target(self);
}

// RVA 0x8C430; ?WasAlreadyReportedToTelemetry@DragDropSession@DragDropTelemetry@@MEAA_NJ@Z; PDB internal.
[[nodiscard]] inline bool DragDropSession_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C430U)));
    return target(self, p0);
}

// RVA 0x8C540; ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____EnsureCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C540U)));
    target(self);
}

// RVA 0x8C570; ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C570U)));
    target(self);
}

// RVA 0x8CD54; ?CreateDragDataObject@@YAJPEAUtagInterfaceData@@HKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDragDataObject(void* p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD54U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8CDDC; ?CreateSharedDragFormats@@YAPEAXPEAUIDataObject@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_CreateSharedDragFormats(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CDDCU)));
    return target(p0, p1);
}

// RVA 0x8D090; ?DAdvise@CDragDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D090U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8D100; ?DUnadvise@CDragDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D100U)));
    return target(self, p0);
}

// RVA 0x8D150; ?EnumDAdvise@CDragDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D150U)));
    return target(self, p0);
}

// RVA 0x8D1A0; ?EnumFormatEtc@CDragDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D1A0U)));
    return target(self, p0, p1);
}

// RVA 0x8D260; ?GetCanonicalFormatEtc@CDragDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D260U)));
    return target(self, p0, p1);
}

// RVA 0x8D2C0; ?GetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D2C0U)));
    return target(self, p0, p1);
}

// RVA 0x8D320; ?GetDataHere@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D320U)));
    return target(self, p0, p1);
}

// RVA 0x8D378; ?GetDataObjectFormatName@@YAJGPEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataObjectFormatName(std::uint16_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::uint16_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D378U)));
    return target(p0, p1, p2);
}

// RVA 0x8D40C; ?GetFormatEtcDataArray@CDragDataObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetFormatEtcDataArray(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D40CU)));
    return target(self);
}

// RVA 0x8D528; ?GetRealDataObjPtr@CDragDataObject@@AEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDragDataObject_GetRealDataObjPtr(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D528U)));
    return target(self);
}

// RVA 0x8D620; ?QueryGetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D620U)));
    return target(self, p0);
}

// RVA 0x8D670; ?QueryInterface@CDragDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D670U)));
    return target(self, p0, p1);
}

// RVA 0x8D720; ?Release@CDragDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDragDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D720U)));
    return target(self);
}

// RVA 0x8D770; ?SetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D770U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D8BC; ?Create@CFrameFilter@@SAJPEAUtagOLEMENU@@PEAUHMENU__@@PEAUHWND__@@2PEAUIOleInPlaceFrame@@PEAUIOleInPlaceActiveObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_Create(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D8BCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8DA08; ?DoContextSensitiveHelp@CFrameFilter@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_DoContextSensitiveHelp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DA08U)));
    return target(self);
}

// RVA 0x8DA80; ?GetActiveObject@CFrameFilter@@UEAAJPEAPEAUIOleInPlaceActiveObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_GetActiveObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DA80U)));
    return target(self, p0);
}

// RVA 0x8DACC; ?InitLPACCEL@CPaccelEnum@@QEAAHPEAUHACCEL__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPaccelEnum_InitLPACCEL(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DACCU)));
    return target(self, p0, p1);
}

// RVA 0x8DB4C; ?IsMDIAccelerator@@YAHPEAUtagMSG@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMDIAccelerator(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DB4CU)));
    return target(p0, p1);
}

// RVA 0x8DDA0; ?IsObjectMenu@CFrameFilter@@QEAAXII@Z; PDB internal.
inline void CFrameFilter_IsObjectMenu(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DDA0U)));
    target(self, p0, p1);
}

// RVA 0x8DE68; ?OnEnterMenuMode@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_OnEnterMenuMode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE68U)));
    target(self);
}

// RVA 0x8DEF4; ?OnExitMenuMode@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_OnExitMenuMode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DEF4U)));
    target(self);
}

// RVA 0x8E3E8; ?RemoveWndProc@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_RemoveWndProc(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E3E8U)));
    target(self);
}

// RVA 0x8E450; ?wGetOleMenuPtr@@YAPEAUtagOLEMENU@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wGetOleMenuPtr(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E450U)));
    return target(p0);
}

// RVA 0x8EC00; ?AddConnection@CDefObject@@UEAAKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_AddConnection(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EC00U)));
    return target(self, p0, p1);
}

// RVA 0x8EC50; ?DAdvise@CDefObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EC50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8EDB0; ?DUnadvise@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EDB0U)));
    return target(self, p0);
}

// RVA 0x8EE70; ?DoConversionIfSpecialClass@CDefObject@@AEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DoConversionIfSpecialClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EE70U)));
    return target(self, p0);
}

// RVA 0x8EFB0; ?DoVerb@CDefObject@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EFB0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8F130; ?EnumAdvise@CDefObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F130U)));
    return target(self, p0);
}

// RVA 0x8F1B0; ?EnumDAdvise@CDefObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F1B0U)));
    return target(self, p0);
}

// RVA 0x8F220; ?EnumVerbs@CDefObject@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F220U)));
    return target(self, p0);
}

// RVA 0x8F330; ?GetCanonicalFormatEtc@CDefObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F330U)));
    return target(self, p0, p1);
}

// RVA 0x8F450; ?GetClientSite@CDefObject@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F450U)));
    return target(self, p0);
}

// RVA 0x8F4BC; ?GetDataDelegate@CDefObject@@QEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetDataDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F4BCU)));
    return target(self);
}

// RVA 0x8F510; ?GetDataHere@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F510U)));
    return target(self, p0, p1);
}

// RVA 0x8F650; ?GetOleDelegate@CDefObject@@QEAAPEAUIOleObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetOleDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F650U)));
    return target(self);
}

// RVA 0x8F680; ?GetPSDelegate@CDefObject@@QEAAPEAUIPersistStorage@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetPSDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F680U)));
    return target(self);
}

// RVA 0x8F6C0; ?GetRunningClass@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetRunningClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F6C0U)));
    return target(self, p0);
}

// RVA 0x8F720; ?HandsOffStorage@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F720U)));
    return target(self);
}

// RVA 0x8F820; ?InitFromData@CDefObject@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F820U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F920; ?IsUpToDate@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F920U)));
    return target(self);
}

// RVA 0x8F9E0; ?OnClose@CAdvSinkImpl@CDefObject@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F9E0U)));
    target(self);
}

// RVA 0x8FA60; ?OnRename@CAdvSinkImpl@CDefObject@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdvSinkImpl_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FA60U)));
    target(self, p0);
}

// RVA 0x8FAF0; ?OnSave@CAdvSinkImpl@CDefObject@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FAF0U)));
    target(self);
}

// RVA 0x8FB70; ?QueryGetData@CDefObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FB70U)));
    return target(self, p0);
}

// RVA 0x8FC90; ?QueryInterface@CAdvSinkImpl@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdvSinkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FC90U)));
    return target(self, p0, p1);
}

// RVA 0x8FC90; ?QueryInterface@CAdvSinkImpl@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdvSinkImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FC90U)));
    return target(self, p0, p1);
}

// RVA 0x8FD20; ?ReleaseConnection@CDefObject@@UEAAKKKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_ReleaseConnection(void* self, std::uint32_t p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FD20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FDE0; ?Run@CDefObject@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Run(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FDE0U)));
    return target(self, p0);
}

// RVA 0x90130; ?SetColorScheme@CDefObject@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90130U)));
    return target(self, p0);
}

// RVA 0x90230; ?SetData@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90230U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90360; ?SetExtent@CDefObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90360U)));
    return target(self, p0, p1);
}

// RVA 0x90450; ?SetMoniker@CDefObject@@UEAAJKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90450U)));
    return target(self, p0, p1);
}

// RVA 0x90540; ?Update@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Update(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90540U)));
    return target(self);
}

// RVA 0x90844; ?ExtractNameAndIndex@@YAHKPEAG0IPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractNameAndIndex(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90844U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x90950; ?RegReadDefValue@@YAJPEAUHKEY__@@PEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegReadDefValue(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90950U)));
    return target(p0, p1, p2);
}

// RVA 0x90E20; ?Clone@CEnumFmt10@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90E20U)));
    return target(self, p0);
}

// RVA 0x90F50; ?Clone@CEnumFmt@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90F50U)));
    return target(self, p0);
}

// RVA 0x91190; ?InitFromRegDb@CEnumFmt10@@UEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_InitFromRegDb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91190U)));
    return target(self, p0);
}

// RVA 0x913F0; ?InitFromScratch@CEnumFmt10@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_InitFromScratch(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x913F0U)));
    return target(self);
}

// RVA 0x91490; ?Next@CEnumFmt10@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91490U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91540; ?Next@CEnumFmt@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91860; ?OpenHKey@CEnumFmt@@UEAAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_OpenHKey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91860U)));
    return target(self, p0);
}

// RVA 0x91930; ?QueryInterface@CEnumFmt@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91930U)));
    return target(self, p0, p1);
}

// RVA 0x919A0; ?Release@CEnumFmt10@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt10_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x919A0U)));
    return target(self);
}

// RVA 0x91A00; ?Release@CEnumFmt@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91A00U)));
    return target(self);
}

// RVA 0x91A50; ?Skip@CEnumFmt10@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91A50U)));
    return target(self, p0);
}

// RVA 0x91A50; ?Skip@CEnumFmt@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91A50U)));
    return target(self, p0);
}

// RVA 0x91E10; ?Clone@CEnumVerb@@EEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91E10U)));
    return target(self, p0);
}

// RVA 0x91EA0; ?Next@CEnumVerb@@EEAAJKPEAUtagOLEVERB@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91EA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91F90; ?QueryInterface@CEnumVerb@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91F90U)));
    return target(self, p0, p1);
}

// RVA 0x92020; ?Release@CEnumVerb@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumVerb_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92020U)));
    return target(self);
}

// RVA 0x92090; ?Skip@CEnumVerb@@EEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92090U)));
    return target(self, p0);
}

// RVA 0x92A40; ?QueryInterface@CDefClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92A40U)));
    return target(self, p0, p1);
}

// RVA 0x92AA4; ?ConvertMactPict@@YAPEAUHMETAFILE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertMactPict(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92AA4U)));
    return target(p0);
}

// RVA 0x92BE0; ?GetColorSet@CMfObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92BE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x92CAC; ?IsMacPICTSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMacPICTSupported() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92CACU)));
    return target();
}

// RVA 0x92D70; ?Load@CMfObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92D70U)));
    return target(self, p0, p1);
}

// RVA 0x92E04; ?LoadHPRES@CMfObject@@AEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CMfObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92E04U)));
    return target(self);
}

// RVA 0x92E68; ?LogMacPictMsg@@YAXK@Z; PDB internal.
inline void global_LogMacPictMsg(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92E68U)));
    target(p0);
}

// RVA 0x92F78; ?ScalePictExt@CMfObject@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CMfObject_ScalePictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92F78U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x92FE4; ?ScaleRectExt@CMfObject@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CMfObject_ScaleRectExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FE4U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x93058; ?ChangeData@CEMfObject@@AEAAJPEAUHENHMETAFILE__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93058U)));
    return target(self, p0, p1);
}

// RVA 0x932C0; ?DiscardHPRES@CEMfObject@@UEAAXXZ; PDB internal.
inline void CEMfObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x932C0U)));
    target(self);
}

// RVA 0x93430; ?GetColorSet@CEMfObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93430U)));
    return target(self, p0, p1, p2);
}

// RVA 0x93550; ?GetData@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93550U)));
    return target(self, p0, p1);
}

// RVA 0x93600; ?GetDataHere@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93600U)));
    return target(self, p0, p1);
}

// RVA 0x937C0; ?GetExtent@CEMfObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x937C0U)));
    return target(self, p0, p1);
}

// RVA 0x93820; ?IsBlank@CEMfObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93820U)));
    return target(self);
}

// RVA 0x93830; ?Load@CEMfObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93830U)));
    return target(self, p0, p1);
}

// RVA 0x938C4; ?LoadHPRES@CEMfObject@@AEAAPEAUHENHMETAFILE__@@XZ; PDB internal.
[[nodiscard]] inline void* CEMfObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938C4U)));
    return target(self);
}

// RVA 0x93928; ?M_HPRES@CEMfObject@@AEAAPEAUHENHMETAFILE__@@XZ; PDB internal.
[[nodiscard]] inline void* CEMfObject_M_HPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93928U)));
    return target(self);
}

// RVA 0x93950; ?QueryInterface@CEMfObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93950U)));
    return target(self, p0, p1);
}

// RVA 0x93950; ?QueryInterface@CGenObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93950U)));
    return target(self, p0, p1);
}

// RVA 0x93950; ?QueryInterface@CMfObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93950U)));
    return target(self, p0, p1);
}

// RVA 0x939C0; ?Release@CEMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEMfObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x939C0U)));
    return target(self);
}

// RVA 0x93A20; ?Save@CEMfObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93A20U)));
    return target(self, p0);
}

// RVA 0x93B50; ?SetDataWDO@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93B50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x93D6C; ?UtGetHEMFFromContentsStm@@YAXPEAUIStream@@PEAPEAX@Z; PDB internal.
inline void global_UtGetHEMFFromContentsStm(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93D6CU)));
    target(p0, p1);
}

// RVA 0x93EC4; ?UtGetHEMFFromEMFStm@@YAJPEAUIStream@@PEAKPEAPEAUHENHMETAFILE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHEMFFromEMFStm(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93EC4U)));
    return target(p0, p1, p2);
}

// RVA 0x94134; ?ChangeData@CGenObject@@AEAAJPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94134U)));
    return target(self, p0, p1);
}

// RVA 0x94268; ?DibDraw@@YAJPEAXPEAUHDC__@@PEBU_RECTL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DibDraw(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94268U)));
    return target(p0, p1, p2);
}

// RVA 0x9447C; ?DibFillPaletteEntries@@YAXPEAEGPEAUtagLOGPALETTE@@@Z; PDB internal.
inline void global_DibFillPaletteEntries(void* p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9447CU)));
    target(p0, p1, p2);
}

// RVA 0x944E0; ?DibMakeLogPalette@@YAPEAXPEAEGPEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline void* global_DibMakeLogPalette(void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x944E0U)));
    return target(p0, p1, p2);
}

// RVA 0x94560; ?DiscardHPRES@CGenObject@@UEAAXXZ; PDB internal.
inline void CGenObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94560U)));
    target(self);
}

// RVA 0x945D4; ?GetBitmapData@CGenObject@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetBitmapData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x945D4U)));
    return target(self, p0, p1);
}

// RVA 0x94640; ?GetColorSet@CGenObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94640U)));
    return target(self, p0, p1, p2);
}

// RVA 0x94770; ?GetData@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94770U)));
    return target(self, p0, p1);
}

// RVA 0x94840; ?GetDataHere@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94840U)));
    return target(self, p0, p1);
}

// RVA 0x949A0; ?GetExtent@CGenObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x949A0U)));
    return target(self, p0, p1);
}

// RVA 0x94A00; ?IsBlank@CGenObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94A00U)));
    return target(self);
}

// RVA 0x94A10; ?Load@CGenObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94A10U)));
    return target(self, p0, p1);
}

// RVA 0x94AA0; ?LoadHPRES@CGenObject@@AEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CGenObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94AA0U)));
    return target(self);
}

// RVA 0x94B00; ?Release@CGenObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGenObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94B00U)));
    return target(self);
}

// RVA 0x94B60; ?Save@CGenObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94B60U)));
    return target(self, p0);
}

// RVA 0x94C0C; ?SetBitmapData@CGenObject@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_SetBitmapData(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94C0CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x94D50; ?SetDataWDO@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94D50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x94DF8; ?DuCacheDelegate@@YAPEAXPEAPEAUIUnknown@@AEBU_GUID@@PEAPEAXPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuCacheDelegate(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94DF8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x94E84; ?DuLockContainer@@YAXPEAUIOleClientSite@@HPEAH@Z; PDB internal.
inline void global_DuLockContainer(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94E84U)));
    target(p0, p1, p2);
}

// RVA 0x95120; ?AddRef@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefLink_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95120U)));
    return target(self);
}

// RVA 0x95140; ?Advise@CDefLink@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95140U)));
    return target(self, p0, p1);
}

// RVA 0x95268; ?BeginUpdates@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_BeginUpdates(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95268U)));
    target(self);
}

// RVA 0x952E0; ?BindIfRunning@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_BindIfRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x952E0U)));
    return target(self);
}

// RVA 0x95440; ?BindToSource@CDefLink@@UEAAJKPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_BindToSource(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95440U)));
    return target(self, p0, p1);
}

// RVA 0x95A50; ?CleanupFn@CDefLink@@EEAAXXZ; PDB internal.
inline void CDefLink_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95A50U)));
    target(self);
}

// RVA 0x95B70; ?Close@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95B70U)));
    return target(self, p0);
}

// RVA 0x95C34; ?Create@CDefLink@@SAPEAUIUnknown@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CDefLink_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95C34U)));
    return target(p0);
}

// RVA 0x95D20; ?DAdvise@CDefLink@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95D20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x95E40; ?DUnadvise@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95E40U)));
    return target(self, p0);
}

// RVA 0x95EE0; ?DoVerb@CDefLink@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95EE0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x96060; ?EnableTracking@CDefLink@@AEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96060U)));
    return target(self, p0, p1);
}

// RVA 0x960F0; ?EnumAdvise@CDefLink@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x960F0U)));
    return target(self, p0);
}

// RVA 0x96150; ?EnumDAdvise@CDefLink@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96150U)));
    return target(self, p0);
}

// RVA 0x961A0; ?EnumFormatEtc@CDefLink@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x961A0U)));
    return target(self, p0, p1);
}

// RVA 0x962D0; ?EnumVerbs@CDefLink@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x962D0U)));
    return target(self, p0);
}

// RVA 0x963C4; ?GetAbsMkFromRel@CDefLink@@AEAAJPEAPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetAbsMkFromRel(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x963C4U)));
    return target(self, p0, p1);
}

// RVA 0x964A0; ?GetBoundSource@CDefLink@@UEAAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetBoundSource(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x964A0U)));
    return target(self, p0);
}

// RVA 0x96560; ?GetCanonicalFormatEtc@CDefLink@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96560U)));
    return target(self, p0, p1);
}

// RVA 0x96660; ?GetClassID@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96660U)));
    return target(self, p0);
}

// RVA 0x966A0; ?GetClientSite@CDefLink@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x966A0U)));
    return target(self, p0);
}

// RVA 0x96760; ?GetClipboardData@CDefLink@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96760U)));
    return target(self, p0, p1);
}

// RVA 0x96820; ?GetData@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96820U)));
    return target(self, p0, p1);
}

// RVA 0x96954; ?GetDataDelegate@CDefLink@@QEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetDataDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96954U)));
    return target(self);
}

// RVA 0x96990; ?GetDataHere@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96990U)));
    return target(self, p0, p1);
}

// RVA 0x96AC0; ?GetExtent@CDefLink@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96AC0U)));
    return target(self, p0, p1);
}

// RVA 0x96BE0; ?GetMiscStatus@CDefLink@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96BE0U)));
    return target(self, p0, p1);
}

// RVA 0x96D70; ?GetMoniker@CDefLink@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96D70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96E3C; ?GetOleDelegate@CDefLink@@QEAAPEAUIOleObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetOleDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96E3CU)));
    return target(self);
}

// RVA 0x96E78; ?GetOleItemContainerDelegate@CDefLink@@AEAAPEAUIOleItemContainer@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetOleItemContainerDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96E78U)));
    return target(self);
}

// RVA 0x96EBC; ?GetRODelegate@CDefLink@@QEAAPEAUIRunnableObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetRODelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96EBCU)));
    return target(self);
}

// RVA 0x96F00; ?GetRunningClass@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetRunningClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96F00U)));
    return target(self, p0);
}

// RVA 0x96F50; ?GetSourceDisplayName@CDefLink@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetSourceDisplayName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96F50U)));
    return target(self, p0);
}

// RVA 0x97060; ?GetSourceMoniker@CDefLink@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetSourceMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97060U)));
    return target(self, p0);
}

// RVA 0x97140; ?GetUpdateOptions@CDefLink@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUpdateOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97140U)));
    return target(self, p0);
}

// RVA 0x97180; ?GetUserClassID@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97180U)));
    return target(self, p0);
}

// RVA 0x971E0; ?GetUserType@CDefLink@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x971E0U)));
    return target(self, p0, p1);
}

// RVA 0x97310; ?HandsOffStorage@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97310U)));
    return target(self);
}

// RVA 0x97380; ?InitFromData@CDefLink@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97380U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97450; ?InitNew@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97450U)));
    return target(self, p0);
}

// RVA 0x97550; ?IsDirty@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97550U)));
    return target(self);
}

// RVA 0x975A0; ?IsReallyRunning@CDefLink@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsReallyRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x975A0U)));
    return target(self);
}

// RVA 0x976B0; ?IsRunning@CDefLink@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x976B0U)));
    return target(self);
}

// RVA 0x976F0; ?IsUpToDate@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x976F0U)));
    return target(self);
}

// RVA 0x97A50; ?Load@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97A50U)));
    return target(self, p0);
}

// RVA 0x97DC0; ?OnClose@CAdvSinkImpl@CDefLink@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnClose_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97DC0U)));
    target(self);
}

// RVA 0x97E60; ?OnDataChange@CAdvSinkImpl@CDefLink@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdvSinkImpl_OnDataChange_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97E60U)));
    target(self, p0, p1);
}

// RVA 0x97ED0; ?OnRename@CAdvSinkImpl@CDefLink@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdvSinkImpl_OnRename_2(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97ED0U)));
    target(self, p0);
}

// RVA 0x97FA0; ?OnSave@CAdvSinkImpl@CDefLink@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnSave_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97FA0U)));
    target(self);
}

// RVA 0x98030; ?QueryGetData@CDefLink@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98030U)));
    return target(self, p0);
}

// RVA 0x98140; ?QueryInterface@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98140U)));
    return target(self, p0, p1);
}

// RVA 0x98160; ?QueryInterface@CPrivUnknown@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivUnknown_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98160U)));
    return target(self, p0, p1);
}

// RVA 0x98340; ?Release@CAdvSinkImpl@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98340U)));
    return target(self);
}

// RVA 0x98340; ?Release@CAdvSinkImpl@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98340U)));
    return target(self);
}

// RVA 0x98350; ?Release@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefLink_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98350U)));
    return target(self);
}

// RVA 0x98370; ?Release@CPrivUnknown@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98370U)));
    return target(self);
}

// RVA 0x98380; ?Run@CDefLink@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Run(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98380U)));
    return target(self, p0);
}

// RVA 0x98420; ?Save@CDefLink@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98420U)));
    return target(self, p0, p1);
}

// RVA 0x987B0; ?SaveCompleted@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x987B0U)));
    return target(self, p0);
}

// RVA 0x98880; ?SetClientSite@CDefLink@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98880U)));
    return target(self, p0);
}

// RVA 0x98950; ?LockRunning@CDefLink@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_LockRunning(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98950U)));
    return target(self, p0, p1);
}

// RVA 0x98950; ?SetContainedObject@CDefLink@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetContainedObject(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98950U)));
    return target(self, p0);
}

// RVA 0x98980; ?SetData@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98980U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98A90; ?SetExtent@CDefLink@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98A90U)));
    return target(self, p0, p1);
}

// RVA 0x98AC0; ?SetColorScheme@CDefLink@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98AC0U)));
    return target(self, p0);
}

// RVA 0x98AC0; ?SetHostNames@CDefLink@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98AC0U)));
    return target(self, p0, p1);
}

// RVA 0x98AF0; ?SetMoniker@CDefLink@@UEAAJKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98AF0U)));
    return target(self, p0, p1);
}

// RVA 0x98BC0; ?SetSourceDisplayName@CDefLink@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetSourceDisplayName(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98BC0U)));
    return target(self, p0);
}

// RVA 0x98CE0; ?SetSourceMoniker@CDefLink@@UEAAJPEAUIMoniker@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetSourceMoniker(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98CE0U)));
    return target(self, p0, p1);
}

// RVA 0x98E30; ?SetUpdateOptions@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetUpdateOptions(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98E30U)));
    return target(self, p0);
}

// RVA 0x98F2C; ?SetUpdateTimes@CDefLink@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetUpdateTimes(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98F2CU)));
    return target(self);
}

// RVA 0x99040; ?Unadvise@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99040U)));
    return target(self, p0);
}

// RVA 0x990F0; ?UnbindSource@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_UnbindSource(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x990F0U)));
    return target(self);
}

// RVA 0x992F0; ?Update@CDefLink@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Update(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x992F0U)));
    return target(self, p0);
}

// RVA 0x99490; ?Update@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Update_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99490U)));
    return target(self);
}

// RVA 0x9951C; ?UpdateAutoOnSave@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_UpdateAutoOnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9951CU)));
    target(self);
}

// RVA 0x99584; ?UpdateMksFromAbs@CDefLink@@AEAAJPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_UpdateMksFromAbs(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99584U)));
    return target(self, p0, p1);
}

// RVA 0x996B8; ?UpdateRelMkFromAbsMk@CDefLink@@AEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CDefLink_UpdateRelMkFromAbsMk(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x996B8U)));
    target(self, p0);
}

// RVA 0x997DC; ?UpdateUserClassID@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_UpdateUserClassID(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x997DCU)));
    target(self);
}

// RVA 0x9A06C; ?GenericObjectToIStorage@@YAJAEBVCGenericObject@@PEAUIStorage@@PEBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericObjectToIStorage(const void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A06CU)));
    return target(p0, p1, p2);
}

// RVA 0x9C280; ?Reset@CClass@@QEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_Reset(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C280U)));
    return target(self, p0);
}

// RVA 0x9C2D0; ?Set@CClass@@QEAAJAEBU_GUID@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_Set(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C2D0U)));
    return target(self, p0, p1);
}

// RVA 0x9C3C4; ?SetSz@CClass@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_SetSz(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C3C4U)));
    return target(self, p0);
}

// RVA 0x9C9FC; ?wCLSIDFromOle1Class@@YAJPEAGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromOle1Class_2(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C9FCU)));
    return target(p0, p1, p2);
}

// RVA 0x9CA4C; ?wClassesMatch@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClassesMatch(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CA4CU)));
    return target(p0, p1);
}

// RVA 0x9CA4C; ?wClassesMatchW@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClassesMatchW(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CA4CU)));
    return target(p0, p1);
}

// RVA 0x9CABC; ?wConvertIStorageToOLESTREAM@@YAJPEAUIStorage@@PEAU_OLESTREAM@@PEAVCGenericObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wConvertIStorageToOLESTREAM(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CABCU)));
    return target(p0, p1, p2);
}

// RVA 0x9CB10; ?wConvertOLESTREAMToIStorage@@YAJPEAU_OLESTREAM@@PEAUIStorage@@PEAVCGenericObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wConvertOLESTREAMToIStorage(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CB10U)));
    return target(p0, p1, p2);
}

// RVA 0x9CD28; ?wProgIDFromCLSID@@YAJAEBU_GUID@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wProgIDFromCLSID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CD28U)));
    return target(p0, p1);
}

// RVA 0x9CD8C; ?wWriteFmtUserType@@YAJPEAUIStorage@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wWriteFmtUserType(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CD8CU)));
    return target(p0, p1);
}

// RVA 0x9D374; ?Ut10NativeStmToContentsStm@@YAJPEAUIStorage@@AEBU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ut10NativeStmToContentsStm(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D374U)));
    return target(p0, p1, p2);
}

// RVA 0x9D5EC; ?UtContentsStmTo10NativeStm@@YAJPEAUIStorage@@AEBU_GUID@@HPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtContentsStmTo10NativeStm(void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D5ECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9D800; ?UtDIBFileStmToPBrushNativeStm@@YAJPEAUIStream@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtDIBFileStmToPBrushNativeStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D800U)));
    return target(p0, p1);
}

// RVA 0x9D8E4; ?UtGetHMFPICTFromMSDrawNativeStm@@YAJPEAUIStream@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFPICTFromMSDrawNativeStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D8E4U)));
    return target(p0, p1, p2);
}

// RVA 0x9D984; ?UtPlaceableMFStmToMSDrawNativeStm@@YAJPEAUIStream@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtPlaceableMFStmToMSDrawNativeStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D984U)));
    return target(p0, p1);
}

// RVA 0x9DA58; ?Init@CStmBufRead@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void CStmBufRead_Init(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DA58U)));
    target(self, p0);
}

// RVA 0x9DA94; ?Init@CStmBufWrite@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void CStmBufWrite_Init(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DA94U)));
    target(self, p0);
}

// RVA 0x9DAD4; ?OpenOrCreateStream@CStmBufWrite@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_OpenOrCreateStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DAD4U)));
    return target(self, p0, p1);
}

// RVA 0x9DB6C; ?StRead10NativeData@@YAJPEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StRead10NativeData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DB6CU)));
    return target(p0, p1);
}

// RVA 0x9DC78; ?StSave10ItemName@@YAJPEAUIStorage@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSave10ItemName(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DC78U)));
    return target(p0, p1);
}

// RVA 0x9DD08; ?StSave10NativeData@@YAJPEAUIStorage@@PEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSave10NativeData(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DD08U)));
    return target(p0, p1, p2);
}

// RVA 0x9DDC0; ?WriteStringStreamA@@YAJAEAVCStmBufWrite@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteStringStreamA(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DDC0U)));
    return target(p0, p1);
}

// RVA 0x9DF38; ?CalculateColorTableSize@@YAHIIIIPEAK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalculateColorTableSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DF38U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9E054; ?CheckBitmapBits@@YAHPEBUtagBITMAPINFOHEADER@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckBitmapBits(const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E054U)));
    return target(p0, p1, p2);
}

// RVA 0x9E210; ?DecrementExportCount@CRefExportCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRefExportCount_DecrementExportCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E210U)));
    return target(self);
}

// RVA 0x9E258; ?UtCompareFormatEtc@@YAHPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCompareFormatEtc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E258U)));
    return target(p0, p1);
}

// RVA 0x9E2C8; ?UtCompareTargetDevice@@YAHPEAUtagDVTARGETDEVICE@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCompareTargetDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E2C8U)));
    return target(p0, p1);
}

// RVA 0x9E404; ?UtCopyTargetDevice@@YAPEAUtagDVTARGETDEVICE@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_UtCopyTargetDevice(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E404U)));
    return target(p0);
}

// RVA 0x9E41C; ?UtCreateStorageOnHGlobal@@YAJPEAXHPEAPEAUIStorage@@PEAPEAUILockBytes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCreateStorageOnHGlobal(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E41CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9E4A0; ?UtGetTempFileName@@YAJPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetTempFileName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E4A0U)));
    return target(p0, p1);
}

// RVA 0x9E550; ?UtHGLOBALtoHGLOBAL@@YAJPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoHGLOBAL(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E550U)));
    return target(p0, p1, p2);
}

// RVA 0x9E5F4; ?UtHGLOBALtoStm@@YAJPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E5F4U)));
    return target(p0, p1, p2);
}

// RVA 0x9E67C; ?UtHGLOBALtoStorage@@YAJPEAXPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoStorage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E67CU)));
    return target(p0, p1);
}

// RVA 0x9E740; ?VerifyDVTARGETDEVICE16@@YAJPEFBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifyDVTARGETDEVICE16(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E740U)));
    return target(p0);
}

// RVA 0x9F204; ?UtConvertBitmapToDib@@YAPEAXPEAUHBITMAP__@@PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global_UtConvertBitmapToDib(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F204U)));
    return target(p0, p1);
}

// RVA 0x9F560; ?UtConvertDibToBitmap@@YAPEAUHBITMAP__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_UtConvertDibToBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F560U)));
    return target(p0);
}

// RVA 0x9F5FC; ?UtDupPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F5FCU)));
    return target(p0);
}

// RVA 0x9F6C0; ?UtFormatToTymed@@YAKG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_UtFormatToTymed(std::uint16_t p0) {
    using Fn = std::uint32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F6C0U)));
    return target(p0);
}

// RVA 0x9F708; ?UtGetClassID@@YAHPEAUIUnknown@@PEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetClassID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F708U)));
    return target(p0, p1);
}

// RVA 0x9F7BC; ?UtGetDibExtents@@YAXPEAUtagBITMAPINFOHEADER@@PEAJ1@Z; PDB internal.
inline void global_UtGetDibExtents(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F7BCU)));
    target(p0, p1, p2);
}

// RVA 0x9F884; ?UtIsFormatSupported@@YAHPEAUIDataObject@@KG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtIsFormatSupported(void* p0, std::uint32_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F884U)));
    return target(p0, p1, p2);
}

// RVA 0x9FACC; ?UtDIBStmToDIBFileStm@@YAJPEAUIStream@@K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtDIBStmToDIBFileStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FACCU)));
    return target(p0, p1, p2);
}

// RVA 0x9FBCC; ?UtGetHDIBFromDIBFileStm@@YAJPEAUIStream@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHDIBFromDIBFileStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FBCCU)));
    return target(p0, p1);
}

// RVA 0x9FC58; ?UtGetHGLOBALFromStm@@YAJPEAUIStream@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHGLOBALFromStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FC58U)));
    return target(p0, p1, p2);
}

// RVA 0x9FD14; ?UtGetHMFFromMFStm@@YAJPEAUIStream@@KHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFFromMFStm(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FD14U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9FE10; ?UtGetHMFPICTFromPlaceableMFStm@@YAJPEAUIStream@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFPICTFromPlaceableMFStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FE10U)));
    return target(p0, p1);
}

// RVA 0x9FE94; ?UtGetHPRESFromNative@@YAPEAXPEAUIStorage@@PEAUIStream@@GH@Z; PDB internal.
[[nodiscard]] inline void* global_UtGetHPRESFromNative(void* p0, void* p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FE94U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9FFF8; ?UtGetSizeAndExtentsFromPlaceableMFStm@@YAJPEAUIStream@@PEAKPEAJ2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetSizeAndExtentsFromPlaceableMFStm(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FFF8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA0144; ?UtHDIBFileToOlePresStm@@YAJPEAXPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHDIBFileToOlePresStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0144U)));
    return target(p0, p1);
}

// RVA 0xA0240; ?UtHDIBToDIBFileStm@@YAJPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHDIBToDIBFileStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0240U)));
    return target(p0, p1, p2);
}

// RVA 0xA02E8; ?UtMFStmToPlaceableMFStm@@YAJPEAUIStream@@KJJ0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtMFStmToPlaceableMFStm(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA02E8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA0394; ?UtOlePresStmToContentsStm@@YAJPEAUIStorage@@PEAGHPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtOlePresStmToContentsStm(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0394U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA05F0; ?UtOlePresStmToContentsStm@@YAJPEAUIStorage@@PEAGPEAUIStream@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtOlePresStmToContentsStm_2(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA05F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA0720; ?UtReadOlePresStmHeader@@YAJPEAUIStream@@PEAUtagFORMATETC@@PEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtReadOlePresStmHeader(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0720U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA09D0; ?CComCatCSCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CComCatCSCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA09D0U)));
    return target(p0, p1, p2);
}

// RVA 0xA0B40; ?EnumCategories@CComCat@@UEAAJKPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumCategories(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0B40U)));
    return target(self, p0, p1);
}

// RVA 0xA0CA8; ?EnumCategoriesOfClass@CComCat@@CAJAEBU_GUID@@PEBGHPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumCategoriesOfClass(const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0CA8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA0DE0; ?EnumImplCategoriesOfClass@CComCat@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumImplCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0DE0U)));
    return target(self, p0, p1);
}

// RVA 0xA0EF0; ?EnumReqCategoriesOfClass@CComCat@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumReqCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0EF0U)));
    return target(self, p0, p1);
}

// RVA 0xA1000; ?GetCategoryDesc@CComCat@@SAJPEAUHKEY__@@KPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCategoryDesc(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1000U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA1350; ?GetCategoryDesc@CComCat@@UEAAJAEBU_GUID@@KPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCategoryDesc_2(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1350U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA15AC; ?GetCsCatInfo@CComCat@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCsCatInfo(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA15ACU)));
    return target(self);
}

// RVA 0xA1688; ?GetKeyForReading@CComCat@@CAJAEBU_GUID@@PEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetKeyForReading(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1688U)));
    return target(p0, p1);
}

// RVA 0xA17E8; ?RecursiveRegDeleteKey@@YAJPEAUHKEY__@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RecursiveRegDeleteKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA17E8U)));
    return target(p0, p1);
}

// RVA 0xA18E0; ?RegisterCategories@CComCat@@UEAAJKQEAUtagCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterCategories(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA18E0U)));
    return target(self, p0, p1);
}

// RVA 0xA1B10; ?RegisterClassImplCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassImplCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1B10U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA1B30; ?RegisterClassReqCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassReqCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1B30U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA1B50; ?RegisterClassXXXCategories@CComCat@@AEAAJAEBU_GUID@@KQEAU2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassXXXCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1B50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA1ED0; ?UnRegisterCategories@CComCat@@UEAAJKQEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterCategories(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1ED0U)));
    return target(self, p0, p1);
}

// RVA 0xA1FE0; ?UnRegisterClassImplCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassImplCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1FE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA2000; ?UnRegisterClassReqCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassReqCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2000U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA2020; ?UnRegisterClassXXXCategories@CComCat@@AEAAJAEBU_GUID@@KQEAU2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassXXXCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2020U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA2340; ?Clone@CEnumCategories@@UEAAJPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2340U)));
    return target(self, p0);
}

// RVA 0xA2470; ?Clone@CEnumCategoriesOfClass@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2470U)));
    return target(self, p0);
}

// RVA 0xA2560; ?Clone@CEnumClassesOfCategories@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2560U)));
    return target(self, p0);
}

// RVA 0xA26CC; ?Initialize@CEnumCategories@@QEAAJKPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Initialize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA26CCU)));
    return target(self, p0, p1);
}

// RVA 0xA2730; ?Next@CEnumCategories@@UEAAJKPEAUtagCATEGORYINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2730U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA29B0; ?Next@CEnumCategoriesOfClass@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA29B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA2B90; ?QueryInterface@CEnumCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2B90U)));
    return target(self, p0, p1);
}

// RVA 0xA2C00; ?QueryInterface@CEnumCategoriesOfClass@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2C00U)));
    return target(self, p0, p1);
}

// RVA 0xA2C70; ?Release@CEnumCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategories_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2C70U)));
    return target(self);
}

// RVA 0xA2CA0; ?Release@CEnumCategoriesOfClass@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategoriesOfClass_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2CA0U)));
    return target(self);
}

// RVA 0xA2CD0; ?Reset@CEnumCategories@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2CD0U)));
    return target(self);
}

// RVA 0xA2D00; ?Reset@CEnumClassesOfCategories@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2D00U)));
    return target(self);
}

// RVA 0xA2D30; ?Skip@CEnumCategories@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2D30U)));
    return target(self, p0);
}

// RVA 0xA2E10; ?Skip@CEnumCategoriesOfClass@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2E10U)));
    return target(self, p0);
}

// RVA 0xA2EA0; ?Skip@CEnumClassesOfCategories@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2EA0U)));
    return target(self, p0);
}

// RVA 0xA3070; ?Clone@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3070U)));
    return target(self, p0);
}

// RVA 0xA31C0; ?Clone@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA31C0U)));
    return target(self, p0);
}

// RVA 0xA3310; ?EnumCategories@CsCatInfo@@UEAAJKPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumCategories(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3310U)));
    return target(self, p0, p1);
}

// RVA 0xA3450; ?EnumClassesOfCategories@CsCatInfo@@UEAAJKQEBU_GUID@@K0PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumClassesOfCategories(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3450U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xA35C0; ?EnumImplCategoriesOfClass@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumImplCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA35C0U)));
    return target(self, p0, p1);
}

// RVA 0xA3650; ?EnumReqCategoriesOfClass@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumReqCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3650U)));
    return target(self, p0, p1);
}

// RVA 0xA36E0; ?GetCategoryDesc@CsCatInfo@@UEAAJAEBU_GUID@@KPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_GetCategoryDesc(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA36E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA3788; ?Initialize@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@QEAAJPEAPEAUIEnumCATEGORYINFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3788U)));
    return target(self, p0, p1);
}

// RVA 0xA3788; ?Initialize@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@QEAAJPEAPEAUIEnumGUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3788U)));
    return target(self, p0, p1);
}

// RVA 0xA3830; ?IsClassOfCategories@CsCatInfo@@UEAAJAEBU_GUID@@KQEBU2@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_IsClassOfCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3830U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xA38E0; ?Next@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJKPEAUtagCATEGORYINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA38E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA39C0; ?Next@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA39C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA3AA0; ?QueryInterface@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3AA0U)));
    return target(self, p0, p1);
}

// RVA 0xA3AA0; ?QueryInterface@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3AA0U)));
    return target(self, p0, p1);
}

// RVA 0xA3B00; ?QueryInterface@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3B00U)));
    return target(self, p0, p1);
}

// RVA 0xA3B50; ?Release@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3B50U)));
    return target(self);
}

// RVA 0xA3B80; ?Release@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3B80U)));
    return target(self);
}

// RVA 0xA3BB0; ?Release@CsCatInfo@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CsCatInfo_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3BB0U)));
    return target(self);
}

// RVA 0xA3BE0; ?Reset@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3BE0U)));
    return target(self);
}

// RVA 0xA3BE0; ?Reset@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3BE0U)));
    return target(self);
}

// RVA 0xA3C50; ?Skip@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3C50U)));
    return target(self, p0);
}

// RVA 0xA3D70; ?Skip@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3D70U)));
    return target(self, p0);
}

// RVA 0xA3E80; ?CreateRainbowPalette@@YAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateRainbowPalette(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3E80U)));
    return target(p0);
}

// RVA 0xA3EE8; ?DecrementStreamCount@SysInfo@@AEAAXXZ; PDB internal.
inline void SysInfo_DecrementStreamCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3EE8U)));
    target(self);
}

// RVA 0xA3F4C; ?FScrPalette@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_FScrPalette(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3F4CU)));
    return target(self);
}

// RVA 0xA3F7C; ?GetDefaultPalette@SysInfo@@QEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetDefaultPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3F7CU)));
    return target(self, p0);
}

// RVA 0xA4008; ?GetRainbowPalette@SysInfo@@QEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetRainbowPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4008U)));
    return target(self, p0);
}

// RVA 0xA4090; ?GetScrPaletteSize@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrPaletteSize(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4090U)));
    return target(self, p0);
}

// RVA 0xA4118; ?HrRegSetValueW@@YAJPEAUHKEY__@@PEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRegSetValueW(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4118U)));
    return target(p0, p1, p2);
}

// RVA 0xA41B4; ?NameFromStmix@@YAPEAGK@Z; PDB internal.
[[nodiscard]] inline void* global_NameFromStmix(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA41B4U)));
    return target(p0);
}

// RVA 0xA41F8; ?PixelsFromHimetric@@YAXPEAUtagSIZE@@@Z; PDB internal.
inline void global_PixelsFromHimetric(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA41F8U)));
    target(p0);
}

// RVA 0xA4240; ?RectInPixelsToHimetric@@YAXPEAUHDC__@@PEAUtagRECT@@1@Z; PDB internal.
inline void global_RectInPixelsToHimetric(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4240U)));
    target(p0, p1, p2);
}

// RVA 0xA4300; ?RegisterClassW@@YAJPEBGPEBUtagCLASS_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterClassW(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4300U)));
    return target(p0, p1);
}

// RVA 0xA4480; ?StdTypesGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_StdTypesGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4480U)));
    return target(p0, p1, p2);
}

// RVA 0xA4500; ?StdTypesRegisterServer@@YAJXZ; PE export.
[[nodiscard]] inline std::int32_t global_StdTypesRegisterServer() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4500U)));
    return target();
}

// RVA 0xA450C; ?SysCreateStream@SysInfo@@QEAAJKPEAKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysCreateStream(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA450CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xA465C; ?SysDestroyStream@SysInfo@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysDestroyStream(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA465CU)));
    return target(self, p0);
}

// RVA 0xA46B0; ?SysOpenStream@SysInfo@@QEAAJKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysOpenStream(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA46B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA470C; ?_typesDllRegisterServer@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__typesDllRegisterServer() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA470CU)));
    return target();
}

// RVA 0xA47E0; ?AddRefHfont@CFont@@UEAAJPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_AddRefHfont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA47E0U)));
    return target(self, p0);
}

// RVA 0xA4870; ?Advise@CFontEventsCP@@UEAAJPEAUIUnknown@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4870U)));
    return target(self, p0, p1);
}

// RVA 0xA49E0; ?Clone@CFont@@UEAAJPEAPEAUIFont@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA49E0U)));
    return target(self, p0);
}

// RVA 0xA4B10; ?CreateFontW@@YAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFontW(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4B10U)));
    return target(p0);
}

// RVA 0xA4BAC; ?CreateMatchingFont@CFont@@QEAAJPEAPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_CreateMatchingFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4BACU)));
    return target(self, p0);
}

// RVA 0xA4D34; ?DiscardFont@CFont@@QEAAJHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DiscardFont(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4D34U)));
    return target(self, p0, p1);
}

// RVA 0xA4DC0; ?EnumConnections@CFontEventsCP@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_EnumConnections(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4DC0U)));
    return target(self, p0);
}

// RVA 0xA4E80; ?FindConnectionPoint@CFont@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_FindConnectionPoint(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4E80U)));
    return target(self, p0, p1);
}

// RVA 0xA4F0C; ?FindMatchingFont@CFont@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_FindMatchingFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4F0CU)));
    return target(self, p0);
}

// RVA 0xA4FB0; ?FrEq@@YAHPEAUFR@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FrEq(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4FB0U)));
    return target(p0, p1);
}

// RVA 0xA5030; ?GetClassID@CFont@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5030U)));
    return target(self, p0);
}

// RVA 0xA5050; ?GetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5050U)));
    return target(self, p0, p1);
}

// RVA 0xA5050; ?GetDataHere@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5050U)));
    return target(self, p0, p1);
}

// RVA 0xA5070; ?GetIDsOfNames@CFont@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5070U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xA5104; ?GetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetPropsetData(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5104U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA5550; ?GetSizeMax@CFont@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5550U)));
    return target(self, p0);
}

// RVA 0xA5570; ?GetTypeInfo@CFont@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5570U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA55F4; ?Hdc@CFont@@QEAAPEAUHDC__@@XZ; PDB internal.
[[nodiscard]] inline void* CFont_Hdc(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA55F4U)));
    return target(self);
}

// RVA 0xA5630; ?Invoke@CFont@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5630U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xA5AB0; ?IsEqual@CFont@@UEAAJPEAUIFont@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5AB0U)));
    return target(self, p0);
}

// RVA 0xA5C00; ?Load@CFont@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5C00U)));
    return target(self, p0, p1);
}

// RVA 0xA5EE0; ?Load@CFont@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Load_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5EE0U)));
    return target(self, p0);
}

// RVA 0xA608C; ?LogErr@@YAXPEAUIErrorLog@@PEBGJ@Z; PDB internal.
inline void global_LogErr(void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA608CU)));
    target(p0, p1, p2);
}

// RVA 0xA60EC; ?NewFcr@CFont@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_NewFcr(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA60ECU)));
    return target(self, p0);
}

// RVA 0xA61E0; ?NewFontCharSetOfFaceCallBack@@YAHPEAUtagENUMLOGFONTEXW@@PEAUtagNEWTEXTMETRICEXW@@HPEAUFONTFACEDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NewFontCharSetOfFaceCallBack(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA61E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA6210; ?Notify@CFontEventsCP@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Notify(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6210U)));
    return target(self, p0);
}

// RVA 0xA6340; ?QueryFontInfo@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryFontInfo(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6340U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA63C0; ?QueryGetData@CFont@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA63C0U)));
    return target(self, p0);
}

// RVA 0xA6400; ?QueryTextMetrics@CFont@@UEAAJPEAUtagTEXTMETRICW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryTextMetrics(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6400U)));
    return target(self, p0);
}

// RVA 0xA6488; ?ReadProp@@YAJPEAUIPropertyBag@@PEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadProp(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6488U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA64E0; ?Release@CFontEventsCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFontEventsCP_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA64E0U)));
    return target(self);
}

// RVA 0xA64E0; ?Release@CNotifyCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CNotifyCP_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA64E0U)));
    return target(self);
}

// RVA 0xA6500; ?ReleaseHfont@CFont@@UEAAJPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_ReleaseHfont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6500U)));
    return target(self, p0);
}

// RVA 0xA6600; ?Save@CFont@@UEAAJPEAUIPropertyBag@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6600U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA6880; ?Save@CFont@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Save_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6880U)));
    return target(self, p0, p1);
}

// RVA 0xA69B0; ?SetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA69B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA6A28; ?SetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetPropsetData(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6A28U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA6DE0; ?SetRatio@CFont@@UEAAJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetRatio(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6DE0U)));
    return target(self, p0, p1);
}

// RVA 0xA6E30; ?Unadvise@CFontEventsCP@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E30U)));
    return target(self, p0);
}

// RVA 0xA6E30; ?Unadvise@CNotifyCP@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E30U)));
    return target(self, p0);
}

// RVA 0xA6E90; ?UpdateFont@CFont@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UpdateFont(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E90U)));
    return target(self);
}

// RVA 0xA7118; ?UpdateFr@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UpdateFr(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7118U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA72E0; ?get_Bold@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Bold(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA72E0U)));
    return target(self, p0);
}

// RVA 0xA7340; ?get_Charset@CFont@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Charset(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7340U)));
    return target(self, p0);
}

// RVA 0xA73A0; ?get_Italic@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Italic(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA73A0U)));
    return target(self, p0);
}

// RVA 0xA73F0; ?get_Name@CFont@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Name(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA73F0U)));
    return target(self, p0);
}

// RVA 0xA7490; ?get_Size@CFont@@UEAAJPEATtagCY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Size(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7490U)));
    return target(self, p0);
}

// RVA 0xA74F0; ?get_Strikethrough@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Strikethrough(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA74F0U)));
    return target(self, p0);
}

// RVA 0xA7540; ?get_Underline@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Underline(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7540U)));
    return target(self, p0);
}

// RVA 0xA7590; ?get_Weight@CFont@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Weight(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7590U)));
    return target(self, p0);
}

// RVA 0xA75F0; ?get_hFont@CFont@@UEAAJPEAPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_hFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA75F0U)));
    return target(self, p0);
}

// RVA 0xA7640; ?put_Bold@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Bold(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7640U)));
    return target(self, p0);
}

// RVA 0xA7680; ?put_Charset@CFont@@UEAAJF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Charset(void* self, std::int16_t p0) {
    using Fn = std::int32_t (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7680U)));
    return target(self, p0);
}

// RVA 0xA76D0; ?put_Italic@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Italic(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA76D0U)));
    return target(self, p0);
}

// RVA 0xA7720; ?put_Name@CFont@@UEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Name(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7720U)));
    return target(self, p0);
}

// RVA 0xA7850; ?put_Strikethrough@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Strikethrough(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7850U)));
    return target(self, p0);
}

// RVA 0xA78A0; ?put_Underline@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Underline(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA78A0U)));
    return target(self, p0);
}

// RVA 0xA78F0; ?put_Weight@CFont@@UEAAJF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Weight(void* self, std::int16_t p0) {
    using Fn = std::int32_t (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA78F0U)));
    return target(self, p0);
}

// RVA 0xA7998; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@@?$AdditionHelper@JJ$05@@SAXAEBJ0AEAJ@Z; PDB internal.
inline void AdditionHelper_long__long__6__AdditionThrow_class_SafeIntInternal__SafeIntExcep_6c70f55e60c3315f(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7998U)));
    target(p0, p1, p2);
}

// RVA 0xA79CC; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@@?$AdditionHelper@KK$00@@SAXAEBK0AEAK@Z; PDB internal.
inline void AdditionHelper_unsigned_long__unsigned_long__1__AdditionThrow_class_SafeIntInte_9be359028b92fca0(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA79CCU)));
    target(p0, p1, p2);
}

// RVA 0xA7B0C; ?AddObj@CGdiCustodian@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_AddObj(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7B0CU)));
    return target(self, p0);
}

// RVA 0xA7B40; ?CallbackFuncForDraw@CPicture@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_CallbackFuncForDraw(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7B40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA7CE4; ?CleanStack@CPicture@@AEAAXXZ; PDB internal.
inline void CPicture_CleanStack(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7CE4U)));
    target(self);
}

// RVA 0xA7D60; ?Copy@CCacheStream@@UEAAJPEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_Copy(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7D60U)));
    return target(self, p0, p1);
}

// RVA 0xA7E84; ?Create@CGdiCustodian@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7E84U)));
    return target(p0);
}

// RVA 0xA7F20; ?CreatePicture@@YAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreatePicture(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7F20U)));
    return target(p0);
}

// RVA 0xA7FC0; ?FindConnectionPoint@CPicture@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_FindConnectionPoint(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7FC0U)));
    return target(self, p0, p1);
}

// RVA 0xA8030; ?GetClassID@CPicture@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8030U)));
    return target(self, p0);
}

// RVA 0xA8050; ?GetIDsOfNames@CPicture@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8050U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xA80E4; ?GetMember@CPicture@@QEAAJKPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetMember(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA80E4U)));
    return target(self, p0, p1);
}

// RVA 0xA81A0; ?GetSizeMax@CPicture@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA81A0U)));
    return target(self, p0);
}

// RVA 0xA8250; ?GetTypeInfo@CPicture@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8250U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA82D4; ?HrCopyTo@@YAJPEAUIStream@@0J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrCopyTo(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA82D4U)));
    return target(p0, p1, p2);
}

// RVA 0xA83B0; ?InHighContrastMode@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InHighContrastMode() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA83B0U)));
    return target();
}

// RVA 0xA8400; ?Invoke@CPicture@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8400U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xA8810; ?IsCached@CCacheStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_IsCached(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8810U)));
    return target(self);
}

// RVA 0xA8820; ?OpenStream@CCacheStream@@UEAAJKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_OpenStream(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8820U)));
    return target(self, p0, p1);
}

// RVA 0xA8890; ?PictureChanged@CPicture@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PictureChanged(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8890U)));
    return target(self);
}

// RVA 0xA88CC; ?PopDc@CPicture@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PopDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA88CCU)));
    return target(self);
}

// RVA 0xA892C; ?PushDc@CPicture@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PushDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA892CU)));
    return target(self);
}

// RVA 0xA89A0; ?Release@CGdiCustodian@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGdiCustodian_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA89A0U)));
    return target(self);
}

// RVA 0xA89E0; ?Render@CPicture@@UEAAJPEAUHDC__@@JJJJJJJJPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Render(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA89E0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xA8B98; ?RenderIcon@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderIcon(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8B98U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xA8D94; ?RenderMetafile@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderMetafile(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8D94U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xA909C; ?SafeIntOnOverflow@?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@SAXXZ; PDB internal.
inline void SafeIntExceptionHandler_class_SafeIntException__SafeIntOnOverflow() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA909CU)));
    target();
}

// RVA 0xA90C0; ?Save@CPicture@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA90C0U)));
    return target(self, p0, p1);
}

// RVA 0xA9100; ?SaveAsFile@CPicture@@UEAAJPEAUIStream@@HPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveAsFile(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9100U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA9148; ?SaveHeader@CPicture@@QEAAJPEAUIStream@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveHeader(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9148U)));
    return target(self, p0, p1);
}

// RVA 0xA91FC; ?SaveOriginal@CPicture@@QEAAJPEAUIStream@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveOriginal(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA91FCU)));
    return target(self, p0, p1);
}

// RVA 0xA92D4; ?SavePicture@CPicture@@QEAAJPEAUIStream@@HHPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SavePicture(void* self, void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA92D4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA93B0; ?ScalePictExt@CPicture@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CPicture_ScalePictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA93B0U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xA9438; ?ScaleRectExt@CPicture@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CPicture_ScaleRectExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9438U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xA94C0; ?SelectPicture@CPicture@@UEAAJPEAUHDC__@@PEAPEAU2@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SelectPicture(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA94C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA9520; ?SelectPicture@CPicture@@UEAAJPEAUHDC__@@PEAPEAU2@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SelectPicture_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9520U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA95F0; ?SetPictExt@CPicture@@AEAAXPEAUHDC__@@HH@Z; PDB internal.
inline void CPicture_SetPictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA95F0U)));
    target(self, p0, p1, p2);
}

// RVA 0xA96EC; ?SetPictOrg@CPicture@@AEAAXPEAUHDC__@@HHH@Z; PDB internal.
inline void CPicture_SetPictOrg(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA96ECU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xA97B0; ?VgaPalIx@@YAHPEAUtagRGBQUAD@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VgaPalIx(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA97B0U)));
    return target(p0);
}

// RVA 0xA9900; ?Write@CStreamDummy@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9900U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA9918; ?_FHbmpsOfHicon@@YAJPEAUHICON__@@PEAPEAUHBITMAP__@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FHbmpsOfHicon(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9918U)));
    return target(p0, p1, p2);
}

// RVA 0xA9BF8; ?_FSaveIconViaBitmaps@@YAJPEAUIStream@@JJPEAUHBITMAP__@@1PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FSaveIconViaBitmaps(void* p0, std::int32_t p1, std::int32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9BF8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA9F48; ?_PictDibFromBitmap@@YAPEAXPEAUHBITMAP__@@PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global__PictDibFromBitmap(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9F48U)));
    return target(p0, p1);
}

// RVA 0xAA35C; ?_PictEmfToWmf@@YAPEAUHMETAFILE__@@PEAUHENHMETAFILE__@@@Z; PDB internal.
[[nodiscard]] inline void* global__PictEmfToWmf(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA35CU)));
    return target(p0);
}

// RVA 0xAA424; ?_PictFDibSection@@YAHPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFDibSection(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA424U)));
    return target(p0);
}

// RVA 0xAA488; ?_PictFMemDC@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFMemDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA488U)));
    return target(p0);
}

// RVA 0xAA4D8; ?_PictLoadDIBitmap@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadDIBitmap(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA4D8U)));
    return target(p0, p1, p2);
}

// RVA 0xAA62C; ?_PictLoadMetaFile@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadMetaFile(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA62CU)));
    return target(p0, p1, p2);
}

// RVA 0xAA720; ?_PictLoadMetaFileRaw@@YAJPEAVCPicture@@PEAUIStream@@JPEAURECTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadMetaFileRaw(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA720U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAA95C; ?_PictLoadUnknownMetaFile@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadUnknownMetaFile(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA95CU)));
    return target(p0, p1, p2);
}

// RVA 0xAAA74; ?_PictSaveBitmap@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveBitmap(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAA74U)));
    return target(p0, p1, p2);
}

// RVA 0xAAB88; ?_PictSaveEnhMetaFile@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveEnhMetaFile(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAB88U)));
    return target(p0, p1, p2);
}

// RVA 0xAAC48; ?_PictSaveMetaFile@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveMetaFile(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAC48U)));
    return target(p0, p1, p2);
}

// RVA 0xAADC8; ?_ResetOrigDC@@YAXPEAUHDC__@@HPEAUtagRECT@@1@Z; PDB internal.
inline void global__ResetOrigDC(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAADC8U)));
    target(p0, p1, p2, p3);
}

// RVA 0xAAE50; ?_SetDCToDrawInHimetric@@YAHPEAUHDC__@@PEAUtagRECT@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetDCToDrawInHimetric(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAE50U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xAAF38; ?_SetMetaFileBitsSize@@YAPEAUHMETAFILE__@@PEAXK@Z; PDB internal.
[[nodiscard]] inline void* global__SetMetaFileBitsSize(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAF38U)));
    return target(p0, p1);
}

// RVA 0xAAF84; ?_UtDupPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global__UtDupPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAF84U)));
    return target(p0);
}

// RVA 0xAB050; ?get_Attributes@CPicture@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Attributes(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB050U)));
    return target(self, p0);
}

// RVA 0xAB0D0; ?get_CurDC@CPicture@@UEAAJPEAPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_CurDC(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB0D0U)));
    return target(self, p0);
}

// RVA 0xAB120; ?get_Height@CPicture@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Height(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB120U)));
    return target(self, p0);
}

// RVA 0xAB160; ?get_KeepOriginalFormat@CPicture@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_KeepOriginalFormat(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB160U)));
    return target(self, p0);
}

// RVA 0xAB184; ?get_Mask@CPicture@@QEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Mask(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB184U)));
    return target(self, p0);
}

// RVA 0xAB2C0; ?get_Width@CPicture@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Width(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB2C0U)));
    return target(self, p0);
}

// RVA 0xAB300; ?get_hPal@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_hPal(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB300U)));
    return target(self, p0);
}

// RVA 0xAB360; ?get_hPal@CPicture@@UEAAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_hPal_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB360U)));
    return target(self, p0);
}

// RVA 0xAB3B0; ?put_KeepOriginalFormat@CPicture@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_put_KeepOriginalFormat(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB3B0U)));
    return target(self, p0);
}

// RVA 0xAB410; ?set_hPal@CPicture@@UEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_set_hPal(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB410U)));
    return target(self, p0);
}

// RVA 0xABFD0; ?CreatePages@COlePropertySheet@@IEAAXAEBV?$CArray@U_GUID@@AEAU1@@@@Z; PDB internal.
inline void COlePropertySheet_CreatePages(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABFD0U)));
    target(self, p0);
}

// RVA 0xAC0F8; ?DoModal@COlePropertySheet@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_DoModal(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC0F8U)));
    return target(self);
}

// RVA 0xAC33C; ?DynLoad@@YAJPEADPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DynLoad(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC33CU)));
    return target(p0, p1);
}

// RVA 0xAC39C; ?GetHelpDirW@CPageHolder@@IEAAHPEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetHelpDirW(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC39CU)));
    return target(self, p0, p1);
}

// RVA 0xAC4E0; ?GetLocaleID@CPageHolder@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetLocaleID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC4E0U)));
    return target(self, p0);
}

// RVA 0xAC4FC; ?GetPageIDs@COlePropertySheet@@IEAAXAEAV?$CArray@U_GUID@@AEAU1@@@@Z; PDB internal.
inline void COlePropertySheet_GetPageIDs(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC4FCU)));
    target(self, p0);
}

// RVA 0xAC8F8; ?IsMnemonic@@YAHPEAUHWND__@@D@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMnemonic(void* p0, std::int8_t p1) {
    using Fn = std::int32_t (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC8F8U)));
    return target(p0, p1);
}

// RVA 0xAC9B8; ?IsPageWindowUnicode@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPageWindowUnicode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC9B8U)));
    return target(p0);
}

// RVA 0xAC9E0; ?OnActivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CPageHolder_OnActivate(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC9E0U)));
    return target(self, p0);
}

// RVA 0xACB60; ?OnDeactivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CPageHolder_OnDeactivate(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACB60U)));
    return target(self, p0);
}

// RVA 0xACBBC; ?OnHelp@CPageHolder@@IEAAHPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_OnHelp(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACBBCU)));
    return target(self, p0);
}

// RVA 0xACC98; ?OnSize@CPageHolder@@IEAAXXZ; PDB internal.
inline void CPageHolder_OnSize(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACC98U)));
    target(self);
}

// RVA 0xACD00; ?OnStatusChange@CPageHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_OnStatusChange(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACD00U)));
    return target(self, p0);
}

// RVA 0xACD58; ?PageTranslateAccelerator@CPageHolder@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_PageTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACD58U)));
    return target(self, p0, p1);
}

// RVA 0xACDC4; ?PreTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_PreTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACDC4U)));
    return target(self, p0, p1);
}

// RVA 0xACF20; ?QueryInterface@CPageHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACF20U)));
    return target(self, p0, p1);
}

// RVA 0xACF70; ?SetSize@?$CArray@PEAVCPageHolder@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CPageHolder____class_CPageHolder______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACF70U)));
    return target(self, p0, p1);
}

// RVA 0xAD0E8; ?SetSize@?$CArray@U_GUID@@AEAU1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_struct__GUID__struct__GUID____SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD0E8U)));
    return target(self, p0, p1);
}

// RVA 0xAD268; ?SetSize@CPageHolderTemplate@@QEAAXAEAUtagSIZE@@@Z; PDB internal.
inline void CPageHolderTemplate_SetSize(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD268U)));
    target(self, p0);
}

// RVA 0xAD3C4; ?SiteTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_SiteTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD3C4U)));
    return target(self, p0, p1);
}

// RVA 0xAD400; ?TranslateAcceleratorW@CPageHolder@@UEAAJPEAUtagMSG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_TranslateAcceleratorW(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD400U)));
    return target(self, p0);
}

// RVA 0xAD5D0; ?_PageHolderPageProc@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__PageHolderPageProc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD5D0U)));
    return target(p0, p1, p2);
}

// RVA 0xAD5E8; ?_PropertySheet@@YAHPEBU_PROPSHEETHEADERA_V2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PropertySheet(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD5E8U)));
    return target(p0);
}

// RVA 0xAD6B4; ?CreateFileStream@@YAJPEAGKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFileStream(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD6B4U)));
    return target(p0, p1, p2);
}

// RVA 0xAD858; ?HrFromDosError@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrFromDosError(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD858U)));
    return target(p0);
}

// RVA 0xAD8A0; ?QueryInterface@CPictioFileStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD8A0U)));
    return target(self, p0, p1);
}

// RVA 0xAD910; ?Read@CPictioFileStream@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD910U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAD950; ?Release@CPictioFileStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPictioFileStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD950U)));
    return target(self);
}

// RVA 0xADA00; ?Write@CPictioFileStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0xADD90; ??A?$CMap@PEAGAEAPEAGKAEAK@@QEAAAEAKAEAPEAG@Z; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADD90U)));
    return target(self, p0);
}

// RVA 0xADED4; ?AddProperty@CPropertySection@@QEAAXPEAVCProperty@@@Z; PDB internal.
inline void CPropertySection_AddProperty(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADED4U)));
    target(self, p0);
}

// RVA 0xADF38; ?AddSection@CPropertySet@@QEAAJPEAVCPropertySection@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_AddSection(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADF38U)));
    return target(self, p0);
}

// RVA 0xAE08C; ?CopyStringLower@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CopyStringLower(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE08CU)));
    return target(p0);
}

// RVA 0xAE1F0; ?DestructElements@@YAXPEAPEAVCProperty@@H@Z; PDB internal.
inline void global_DestructElements(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE1F0U)));
    target(p0, p1);
}

// RVA 0xAE238; ?DestructElements@@YAXPEAPEAVCPropertySection@@H@Z; PDB internal.
inline void global_DestructElements_2(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE238U)));
    target(p0, p1);
}

// RVA 0xAE280; ?FreeValue@CProperty@@AEAAXXZ; PDB internal.
inline void CProperty_FreeValue(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE280U)));
    target(self);
}

// RVA 0xAE2A8; ?Get@CProperty@@QEAAPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline void* CProperty_Get(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE2A8U)));
    return target(self, p0);
}

// RVA 0xAE358; ?GetAssocAt@?$CMap@PEAGAEAPEAGKAEAK@@IEBAPEAUCAssoc@1@AEAPEAGAEAI@Z; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____GetAssocAt(const void* self, void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE358U)));
    return target(self, p0, p1);
}

// RVA 0xAE3E0; ?GetID@CPropertySection@@QEAAHPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_GetID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE3E0U)));
    return target(self, p0, p1);
}

// RVA 0xAE44C; ?GetNextAssoc@?$CMap@PEAGAEAPEAGKAEAK@@QEBAXAEAPEAXAEAPEAGAEAK@Z; PDB internal.
inline void CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____GetNextAssoc(const void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE44CU)));
    target(self, p0, p1, p2);
}

// RVA 0xAE4DC; ?GetProperty@CPropertySection@@QEAAPEAVCProperty@@K@Z; PDB internal.
[[nodiscard]] inline void* CPropertySection_GetProperty(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE4DCU)));
    return target(self, p0);
}

// RVA 0xAE558; ?InitHashTable@?$CMap@PEAGAEAPEAGKAEAK@@QEAAJIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____InitHashTable(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE558U)));
    return target(self, p0, p1);
}

// RVA 0xAE5E4; ?Lookup@?$CMap@PEAGAEAPEAGKAEAK@@QEBAHAEAPEAGAEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____Lookup(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE5E4U)));
    return target(self, p0, p1);
}

// RVA 0xAE614; ?NewAssoc@?$CMap@PEAGAEAPEAGKAEAK@@IEAAPEAUCAssoc@1@XZ; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____NewAssoc(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE614U)));
    return target(self);
}

// RVA 0xAE684; ?ReadFromStream@CProperty@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_ReadFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE684U)));
    return target(self, p0);
}

// RVA 0xAEBE4; ?ReadFromStream@CPropertySet@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_ReadFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEBE4U)));
    return target(self, p0);
}

// RVA 0xAEE54; ?ReadNameDictFromStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_ReadNameDictFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEE54U)));
    return target(self, p0);
}

// RVA 0xAEFC8; ?RemoveAll@?$CMap@PEAGAEAPEAGKAEAK@@QEAAXXZ; PDB internal.
inline void CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEFC8U)));
    target(self);
}

// RVA 0xAF01C; ?RemoveAll@CPropertySection@@QEAAXXZ; PDB internal.
inline void CPropertySection_RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF01CU)));
    target(self);
}

// RVA 0xAF088; ?Set@CProperty@@QEAAHQEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_Set(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF088U)));
    return target(self, p0);
}

// RVA 0xAF340; ?Set@CPropertySection@@QEAAHKPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_Set(void* self, std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF340U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAF424; ?SetAt@?$CMap@PEAGAEAPEAGKAEAK@@QEAAJAEAPEAGAEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____SetAt(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF424U)));
    return target(self, p0, p1);
}

// RVA 0xAF470; ?SetName@CPropertySection@@QEAAHKPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_SetName(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF470U)));
    return target(self, p0, p1);
}

// RVA 0xAF4F8; ?SetSize@?$CArray@PEAVCProperty@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CProperty____class_CProperty______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF4F8U)));
    return target(self, p0, p1);
}

// RVA 0xAF68C; ?SetSize@?$CArray@PEAVCPropertySection@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CPropertySection____class_CPropertySection______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF68CU)));
    return target(self, p0, p1);
}

// RVA 0xAF904; ?WriteNameDictToStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_WriteNameDictToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF904U)));
    return target(self, p0);
}

// RVA 0xAF9BC; ?WriteToStream@CProperty@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF9BCU)));
    return target(self, p0);
}

// RVA 0xAFBB0; ?WriteToStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFBB0U)));
    return target(self, p0);
}

// RVA 0xAFE34; ?WriteToStream@CPropertySet@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFE34U)));
    return target(self, p0);
}

// RVA 0xAFFE8; ?_PictStuffBMIH@@YAJPEAVCPicture@@PEAUIImageFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStuffBMIH(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFFE8U)));
    return target(p0, p1);
}

// RVA 0xB011C; ?_PictStuffFilter@@YAJPEAVCPicture@@PEAUIDataTransfer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStuffFilter(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB011CU)));
    return target(p0, p1);
}

// RVA 0xB0490; ?CreateClassObj@@YAJP6AJPEAPEAUIUnknown@@@ZAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateClassObj(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0490U)));
    return target(p0, p1, p2);
}

// RVA 0xB0550; ?CreateInstance@CClassObj@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0550U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB05D0; ?LockServer@CClassObj@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB05D0U)));
    return target(self, p0);
}

// RVA 0xB05F0; ?QueryInterface@CClassObj@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB05F0U)));
    return target(self, p0, p1);
}

// RVA 0xB0660; ?Release@CClassObj@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassObj_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0660U)));
    return target(self);
}

// RVA 0xB0690; ?Advise@CNotifyCP@@UEAAJPEAUIUnknown@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0690U)));
    return target(self, p0, p1);
}

// RVA 0xB0730; ?Clear@CEnumConnectionsImpl@@QEAAXXZ; PDB internal.
inline void CEnumConnectionsImpl_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0730U)));
    target(self);
}

// RVA 0xB07A0; ?Clone@CEnumConnectionsImpl@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB07A0U)));
    return target(self, p0);
}

// RVA 0xB086C; ?CopyFrom@CEnumConnectionsImpl@@QEAAJPEAVCRgPv@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_CopyFrom(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB086CU)));
    return target(self, p0);
}

// RVA 0xB0928; ?EnsureSize@CRgPv@@QEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRgPv_EnsureSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0928U)));
    return target(self, p0);
}

// RVA 0xB09D0; ?EnumConnections@CNotifyCP@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_EnumConnections(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB09D0U)));
    return target(self, p0);
}

// RVA 0xB0AA0; ?GetConnectionPointContainer@CFontEventsCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_GetConnectionPointContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0AA0U)));
    return target(self, p0);
}

// RVA 0xB0AA0; ?GetConnectionPointContainer@CNotifyCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_GetConnectionPointContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0AA0U)));
    return target(self, p0);
}

// RVA 0xB0AE0; ?Next@CEnumConnectionsImpl@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0AE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB0B90; ?Notify@CNotifyCP@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Notify(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0B90U)));
    return target(self, p0);
}

// RVA 0xB0C00; ?QueryInterface@CEnumConnectionsImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0C00U)));
    return target(self, p0, p1);
}

// RVA 0xB0C70; ?QueryInterface@CFontEventsCP@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0C70U)));
    return target(self, p0, p1);
}

// RVA 0xB0C70; ?QueryInterface@CNotifyCP@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0C70U)));
    return target(self, p0, p1);
}

// RVA 0xB0CE0; ?Release@CEnumConnectionsImpl@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumConnectionsImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0CE0U)));
    return target(self);
}

// RVA 0xB0D38; ?SetPv@CRgPv@@QEAAXIPEAX@Z; PDB internal.
inline void CRgPv_SetPv(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0D38U)));
    target(self, p0, p1);
}

// RVA 0xB0D58; ?OleRealloc@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OleRealloc(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0D58U)));
    return target(p0, p1);
}

// RVA 0xB0F10; ?Create@CSyncSync@@SAPEAV1@PEAVCPicture@@PEAUIImageFilter@@@Z; PDB internal.
[[nodiscard]] inline void* CSyncSync_Create(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F10U)));
    return target(p0, p1);
}

// RVA 0xB0F90; ?OnContinue@CSyncSync@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnContinue(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F90U)));
    return target(self, p0);
}

// RVA 0xB0FB0; ?OnNextState@CSyncSync@@UEAAJGHPEAUISyncAdvise@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnNextState(void* self, std::uint16_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0FB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB0FD0; ?OnShareFinished@CSyncSync@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnShareFinished(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0FD0U)));
    return target(self);
}

// RVA 0xB0FF0; ?OnShareWait@CSyncSync@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnShareWait(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0FF0U)));
    return target(self, p0);
}

// RVA 0xB1010; ?QueryInterface@CSyncSync@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1010U)));
    return target(self, p0, p1);
}

// RVA 0xB1074; ?_PictLoadSyncImage@@YAJAEBU_GUID@@PEAVCPicture@@PEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadSyncImage(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1074U)));
    return target(p0, p1, p2);
}

// RVA 0xB12B0; ?BuildPalette@CBmpLoader@@AEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_BuildPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB12B0U)));
    return target(self, p0);
}

// RVA 0xB147C; ?CanonHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CanonHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB147CU)));
    return target(self);
}

// RVA 0xB16B4; ?CrackCoreHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CrackCoreHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB16B4U)));
    return target(self);
}

// RVA 0xB1874; ?CrackInfoHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CrackInfoHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1874U)));
    return target(self);
}

// RVA 0xB1B84; ?CreateBitmapAndPalette@CBmpLoader@@AEAAJPEAVCPicture@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CreateBitmapAndPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1B84U)));
    return target(self, p0);
}

// RVA 0xB1DEC; ?CreateDibSection@CBmpLoader@@AEAAJPEAUHDC__@@PEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CreateDibSection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1DECU)));
    return target(self, p0, p1);
}

// RVA 0xB1EBC; ?Load@CBmpLoader@@QEAAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_Load(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1EBCU)));
    return target(self, p0, p1, p2);
}

// RVA 0xB1F8C; ?_PictPaletteSize@@YAIPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__PictPaletteSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1F8CU)));
    return target(p0);
}

// RVA 0xB202C; ?Create@CBindHost@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CBindHost_Create() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB202CU)));
    return target();
}

// RVA 0xB20C4; ?Create@CPicture@@SAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline void* CPicture_Create(std::int32_t p0) {
    using Fn = void* (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB20C4U)));
    return target(p0);
}

// RVA 0xB2150; ?CreateMoniker@CBindHost@@UEAAJPEAGPEAUIBindCtx@@PEAPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_CreateMoniker(void* self, void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2150U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB2180; ?MonikerBindToStorage@CBindHost@@UEAAJPEAUIMoniker@@PEAUIBindCtx@@PEAUIBindStatusCallback@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_MonikerBindToStorage(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2180U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB2300; ?QueryInterface@CBindHost@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2300U)));
    return target(self, p0, p1);
}

// RVA 0xB2370; ?Release@CBindHost@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindHost_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2370U)));
    return target(self);
}

// RVA 0xB2370; ?Release@CSyncSync@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSyncSync_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2370U)));
    return target(self);
}

// RVA 0xB2380; ?_PictCallbackBindHost@@YAJPEAUIUnknown@@PEAPEAUIBindHost@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictCallbackBindHost(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2380U)));
    return target(p0, p1);
}

// RVA 0xB242C; ?_PictLoadURLSync@@YAJKPEAGPEAUIBindHost@@KAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadURLSync(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB242CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB2894; ?RefDec@CUnknown@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknown_RefDec(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2894U)));
    return target(self);
}

// RVA 0xB28D0; ?CLIPFORMAT_UserFreeExt@@YAXPEAKPEAG@Z; PE export.
inline void global_CLIPFORMAT_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB28D0U)));
    target(p0, p1);
}

// RVA 0xB28E0; ?CLIPFORMAT_UserMarshalExt@@YAPEAEPEAKPEAEPEAG@Z; PE export.
[[nodiscard]] inline void* global_CLIPFORMAT_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB28E0U)));
    return target(p0, p1, p2);
}

// RVA 0xB28F0; ?CLIPFORMAT_UserSizeExt@@YAKPEAKKPEAG@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CLIPFORMAT_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB28F0U)));
    return target(p0, p1, p2);
}

// RVA 0xB2900; ?CLIPFORMAT_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAG@Z; PE export.
[[nodiscard]] inline void* global_CLIPFORMAT_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2900U)));
    return target(p0, p1, p2);
}

// RVA 0xB2910; ?HPALETTE_UserFreeExt@@YAXPEAKPEAPEAUHPALETTE__@@@Z; PE export.
inline void global_HPALETTE_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2910U)));
    target(p0, p1);
}

// RVA 0xB2960; ?HPALETTE_UserMarshalExt@@YAPEAEPEAKPEAEPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline void* global_HPALETTE_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2960U)));
    return target(p0, p1, p2);
}

// RVA 0xB2970; ?HPALETTE_UserSizeExt@@YAKPEAKKPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HPALETTE_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2970U)));
    return target(p0, p1, p2);
}

// RVA 0xB2980; ?HPALETTE_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline void* global_HPALETTE_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2980U)));
    return target(p0, p1, p2);
}

// RVA 0xB2A00; ?HWND_UserMarshal64Ext@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserMarshal64Ext(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A00U)));
    return target(p0, p1, p2);
}

// RVA 0xB2A00; ?HWND_UserMarshalExt@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A00U)));
    return target(p0, p1, p2);
}

// RVA 0xB2A10; ?HWND_UserSize64Ext@@YAKPEAKKPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HWND_UserSize64Ext(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A10U)));
    return target(p0, p1, p2);
}

// RVA 0xB2A10; ?HWND_UserSizeExt@@YAKPEAKKPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HWND_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A10U)));
    return target(p0, p1, p2);
}

// RVA 0xB2A20; ?HWND_UserUnmarshal64Ext@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserUnmarshal64Ext(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A20U)));
    return target(p0, p1, p2);
}

// RVA 0xB2A20; ?HWND_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A20U)));
    return target(p0, p1, p2);
}

// RVA 0xB2A30; ?STGMEDIUM_UserFreeExt@@YAXPEAKPEAUtagSTGMEDIUM@@@Z; PE export.
inline void global_STGMEDIUM_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A30U)));
    target(p0, p1);
}

// RVA 0xB2A40; ?STGMEDIUM_UserMarshalExt@@YAPEAEPEAKPEAEPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline void* global_STGMEDIUM_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A40U)));
    return target(p0, p1, p2);
}

// RVA 0xB2A50; ?STGMEDIUM_UserSizeExt@@YAKPEAKKPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_STGMEDIUM_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A50U)));
    return target(p0, p1, p2);
}

// RVA 0xB2A60; ?STGMEDIUM_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline void* global_STGMEDIUM_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A60U)));
    return target(p0, p1, p2);
}

// RVA 0xB2A70; ?WriteStorageProperties@@YAJPEAUIStorage@@AEBU_GUID@@GPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t global_WriteStorageProperties(void* p0, const void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A70U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB2DC4; ?LetExclusiveRun@XSLOCK@@AEAAXXZ; PDB internal.
inline void XSLOCK_LetExclusiveRun(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2DC4U)));
    target(self);
}

// RVA 0xB3050; ?GuidFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GuidFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3050U)));
    return target(p0, p1);
}

// RVA 0xB31D0; ?HexStringToDword@@YAHAEAPEBGAEAKHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HexStringToDword(const void* p0, void* p1, std::int32_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB31D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB3280; ?ToUnicode@@YAPEAGPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_ToUnicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3280U)));
    return target(p0);
}

// RVA 0xB32DC; ?ToUnicode@@YAXPEBDPEAGK@Z; PDB internal.
inline void global_ToUnicode_2(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB32DCU)));
    target(p0, p1, p2);
}

// RVA 0xB3390; ?Cleanup@CHashTable@@UEAAXP6AXPEAUSHashChain@@@Z@Z; PDB internal.
inline void CHashTable_Cleanup(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3390U)));
    target(self, p0);
}

// RVA 0xB3430; ?Compare@CExtHashTable@@UEAAHPEBXPEAUSHashChain@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtHashTable_Compare(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3430U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB3460; ?EnumAndRemove@CHashTable@@UEAAHP6AHPEAUSHashChain@@PEAX@Z1PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CHashTable_EnumAndRemove(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3460U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB354C; ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InlineIsEqualGUID(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB354CU)));
    return target(p0, p1);
}

// RVA 0xB357C; ?Lookup@CHashTable@@IEAAPEAUSHashChain@@KPEBX@Z; PDB internal.
[[nodiscard]] inline void* CHashTable_Lookup(void* self, std::uint32_t p0, const void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB357CU)));
    return target(self, p0, p1);
}

// RVA 0xB3614; ?AllocEntry@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@H@Z; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_AllocEntry(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3614U)));
    return target(self, p0);
}

// RVA 0xB36A0; ?AllocEntry@CPageAllocator@@QEAAPEAUtagPageEntry@@H@Z; PDB internal.
[[nodiscard]] inline void* CPageAllocator_AllocEntry(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB36A0U)));
    return target(self, p0);
}

// RVA 0xB3780; ?Cleanup@CInternalPageAllocator@@QEAAXXZ; PDB internal.
inline void CInternalPageAllocator_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3780U)));
    target(self);
}

// RVA 0xB3820; ?Cleanup@CPageAllocator@@QEAAXXZ; PDB internal.
inline void CPageAllocator_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3820U)));
    target(self);
}

// RVA 0xB38D4; ?GetEntryIndex@CInternalPageAllocator@@QEAAKPEBUtagPageEntry@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CInternalPageAllocator_GetEntryIndex(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB38D4U)));
    return target(self, p0);
}

// RVA 0xB397C; ?GetEntryPtr@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@K@Z; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_GetEntryPtr(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB397CU)));
    return target(self, p0);
}

// RVA 0xB39E8; ?Grow@CInternalPageAllocator@@AEAAPEAUtagPageEntry@@XZ; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_Grow(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB39E8U)));
    return target(self);
}

// RVA 0xB3B8C; ?InitializeHeap@CPageAllocator@@AEAAHPEAVCOleStaticMutexSem@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageAllocator_InitializeHeap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3B8CU)));
    return target(self, p0);
}

// RVA 0xB3BEC; ?ReleaseEntry@CPageAllocator@@QEAAXPEAUtagPageEntry@@@Z; PDB internal.
inline void CPageAllocator_ReleaseEntry(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3BECU)));
    target(self, p0);
}

// RVA 0xB3CE4; ?InsertAt@CArrayFValue@@QEAAHHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArrayFValue_InsertAt(void* self, std::int32_t p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3CE4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB3D94; ?AicGetTokenForCOM@@YAJPEAUHWND__@@PEBGPEAU_GUID@@1111KKHPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AicGetTokenForCOM(void* p0, const void* p1, void* p2, const void* p3, const void* p4, const void* p5, const void* p6, std::uint32_t p7, std::uint32_t p8, std::int32_t p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, const void*, const void*, const void*, std::uint32_t, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3D94U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xB41FC; ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpCreateBindingHandle(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB41FCU)));
    return target(p0, p1, p2);
}

// RVA 0xB4348; ?AicpStartAIS@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpStartAIS(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4348U)));
    return target(p0);
}

// RVA 0xB4484; ?ReportErrorOrigination@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXPEBU_RTL_CALL_SITE@34@@Z; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__Rep_909056e34df8062e(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4484U)));
    target(self, p0);
}

// RVA 0xB44E0; ?RtlpDecodeBase64Chunklets@@YAJKP6A?AU_RTL_UCSCHAR_DECODER_RETURN_VALUE@@PEBE0@Z00AEAU_RTL_SMART_LBLOB_WRITING_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpDecodeBase64Chunklets(std::uint32_t p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB44E0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB47F8; ?RtlpDecodeCharsUntilNotMatchPredicate@@YAJPEBE0P6A?AU_RTL_UCSCHAR_DECODER_RETURN_VALUE@@00@ZP6AEKPEAX@Z2PEAPEBEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpDecodeCharsUntilNotMatchPredicate(const void* p0, const void* p1, const void* p2, void* p3, void* p4, const void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB47F8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xB48F0; ?RtlpGenericBase64Encode@@YAJPEBU_LBLOB@@PEAU_RTL_SMART_LBLOB_UCSCHAR_WRITING_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpGenericBase64Encode(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB48F0U)));
    return target(p0, p1);
}

// RVA 0xB4AC0; ?RtlpMatchBase64Whitespace@@YAEKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_RtlpMatchBase64Whitespace(std::uint32_t p0, void* p1) {
    using Fn = std::uint8_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4AC0U)));
    return target(p0, p1);
}

// RVA 0xB5C34; ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessHandle(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5C34U)));
    return target(self, p0, p1);
}

// RVA 0xB5CD4; ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessId(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5CD4U)));
    return target(self, p0, p1);
}

// RVA 0xB5D48; ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessToken(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5D48U)));
    return target(self, p0, p1);
}

// RVA 0xB5DEC; ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetCallingProcessType(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5DECU)));
    return target(self, p0);
}

// RVA 0xB5E64; ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetProcessTypeFromWindow(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5E64U)));
    return target(self, p0, p1);
}

// RVA 0xB60FC; ?OpenLongFileA@@YAHPEBDPEAU_OFLONGSTRUCTA@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OpenLongFileA(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB60FCU)));
    return target(p0, p1, p2);
}

// RVA 0xB6294; ?LoadSystemProc@@YAHPEADPEBDPEAPEAUHINSTANCE__@@PEAP6A_JXZ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadSystemProc(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6294U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB6460; ?Read@CBaseMarshalingStreamOnBuffer@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMarshalingStreamOnBuffer_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6460U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB65C0; ?Write@CBaseMarshalingStreamOnBuffer@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMarshalingStreamOnBuffer_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB65C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB6720; ?QueryInterface@CAbstractStream@@MEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6720U)));
    return target(self, p0, p1);
}

// RVA 0xB67C0; ?Stat@CAbstractStream@@MEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB67C0U)));
    return target(self, p0, p1);
}

// RVA 0xB6970; ?CarefullyQueryNewInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CarefullyQueryNewInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6970U)));
    return target(p0, p1, p2);
}

// RVA 0xB6A60; ?Ole10_ParseMoniker@@YAJPEAUIMoniker@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_ParseMoniker(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6A60U)));
    return target(p0, p1, p2);
}

// RVA 0xB6C9C; ?IsTaskName@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTaskName(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6C9CU)));
    return target(p0);
}

// RVA 0xB6FB0; ?CoDecMTAWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z; PDB internal.
inline void global_CoDecMTAWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6FB0U)));
    target(p0, p1, p2);
}

// RVA 0xB6FC0; ?CreateDropWrapper@@YAJPEAUIDataObject@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDropWrapper(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6FC0U)));
    return target(p0, p1);
}

// RVA 0xB7080; ?GetEnterpriseDropTargetStatus@CPrivDragDrop@@UEAAJPEAH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_GetEnterpriseDropTargetStatus(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7080U)));
    return target(self, p0, p1);
}

// RVA 0xB7130; ?IsBrokeredTarget@CPrivDragDrop@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_IsBrokeredTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7130U)));
    return target(self, p0);
}

// RVA 0xB7660; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___4f1febb104e9c3dd(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7660U)));
    return target(self, p0, p1);
}

// RVA 0xB76D0; ?Release@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___957f3195ef3811cb(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB76D0U)));
    return target(self);
}

// RVA 0xB7720; ?SetDropSourceEnterpriseId@CPrivDragDrop@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_SetDropSourceEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7720U)));
    return target(self, p0);
}

// RVA 0xB7740; ?Advise@CDataAdviseCache@@QEAAJPEAUIDataObject@@PEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_Advise(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7740U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB785C; ?ClientToDelegate@CDataAdviseCache@@AEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_ClientToDelegate(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB785CU)));
    return target(self, p0, p1);
}

// RVA 0xB78A8; ?EnumAndAdvise@CDataAdviseCache@@QEAAJPEAUIDataObject@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_EnumAndAdvise(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB78A8U)));
    return target(self, p0, p1);
}

// RVA 0xB79F8; ?Unadvise@CDataAdviseCache@@QEAAJPEAUIDataObject@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_Unadvise(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB79F8U)));
    return target(self, p0, p1);
}

// RVA 0xB7A98; ?Create@CPlex@@SAPEAU1@AEAPEAU1@II@Z; PDB internal.
[[nodiscard]] inline void* CPlex_Create(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7A98U)));
    return target(p0, p1, p2);
}

} // namespace windissect_calls
