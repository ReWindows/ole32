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
if (live_timestamp != 1490685032U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "2161831cf458b69dd459d2db3ff4b634c86c4f379451d2adcb048eaada679581"; }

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

// RVA 0x3B18; ?SaveUnicodeAsAnsi@@YAJPEAUIStream@@PEAGGPEADG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SaveUnicodeAsAnsi(void* p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B18U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3C74; ?CreateActiveObjectMoniker@@YAJAEBU_GUID@@PEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateActiveObjectMoniker(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C74U)));
    return target(p0, p1);
}

// RVA 0x3F00; ?Create@CItemMoniker@@SAPEAV1@PEBG0@Z; PDB internal.
[[nodiscard]] inline void* CItemMoniker_Create(const void* p0, const void* p1) {
    using Fn = void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F00U)));
    return target(p0, p1);
}

// RVA 0x4070; ?GetComparisonData@CItemMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4070U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4130; ?GetTimeOfLastChange@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4130U)));
    return target(self, p0, p1, p2);
}

// RVA 0x41C0; ?GetSizeMax@CItemMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41C0U)));
    return target(self, p0);
}

// RVA 0x4220; ?Save@CItemMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4220U)));
    return target(self, p0, p1);
}

// RVA 0x42A0; ?GetClassID@CItemMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42A0U)));
    return target(self, p0);
}

// RVA 0x42E0; ?QueryInterface@CItemMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42E0U)));
    return target(self, p0, p1);
}

// RVA 0x4358; ?Initialize@CItemMoniker@@AEAAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Initialize(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4358U)));
    return target(self, p0, p1);
}

// RVA 0x4420; ?Initialize@CItemMoniker@@AEAAXPEAGGPEADG0G1G@Z; PDB internal.
inline void CItemMoniker_Initialize_2(void* self, void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, void* p4, std::uint16_t p5, void* p6, std::uint16_t p7) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4420U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x449C; ?UnInit@CItemMoniker@@AEAAXXZ; PDB internal.
inline void CItemMoniker_UnInit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x449CU)));
    target(self);
}

// RVA 0x457C; ?OpenClassesRootSpecial@CEnumClassesOfCategories@@AEAAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_OpenClassesRootSpecial(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x457CU)));
    return target(self, p0, p1);
}

// RVA 0x4698; ?DecideToUseMergedHive@CEnumClassesOfCategories@@AEAAJPEAUHKEY__@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_DecideToUseMergedHive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4698U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4804; ?OpenKeyFromUserHive@CEnumClassesOfCategories@@AEAAJPEAXPEBGKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_OpenKeyFromUserHive(void* self, void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4804U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x49C0; ?Next@CEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4B40; ?Release@CEnumClassesOfCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumClassesOfCategories_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B40U)));
    return target(self);
}

// RVA 0x4B70; ?QueryInterface@CEnumClassesOfCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B70U)));
    return target(self, p0, p1);
}

// RVA 0x4BEC; ?Initialize@CEnumClassesOfCategories@@QEAAJKQEBU_GUID@@K0PEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Initialize(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BECU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x4D50; ?IsClassOfCategoriesEx@CComCat@@SAJPEAUHKEY__@@PEAGKQEBU_GUID@@K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_IsClassOfCategoriesEx(void* p0, void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D50U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x5258; ?wGUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5258U)));
    return target(p0, p1);
}

// RVA 0x52A0; ?CComCatCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CComCatCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52A0U)));
    return target(p0, p1, p2);
}

// RVA 0x5390; ?IsClassOfCategories@CComCat@@UEAAJAEBU_GUID@@KQEBU2@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_IsClassOfCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5390U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5500; ?EnumClassesOfCategories@CComCat@@UEAAJKQEBU_GUID@@K0PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumClassesOfCategories(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5500U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x56B0; ?Release@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CComCat_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56B0U)));
    return target(self);
}

// RVA 0x5700; ?AddRef@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CComCat_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5700U)));
    return target(self);
}

// RVA 0x5750; ?QueryInterface@CComCat@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5750U)));
    return target(self, p0, p1);
}

// RVA 0x57B8; ?Initialize@CComCat@@AEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_Initialize(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57B8U)));
    return target(self, p0);
}

// RVA 0x58B0; ?Release@CInnerUnk@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInnerUnk_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58B0U)));
    return target(self);
}

// RVA 0x5900; ?AddRef@CInnerUnk@CComCat@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInnerUnk_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5900U)));
    return target(self);
}

// RVA 0x5930; ?QueryInterface@CInnerUnk@CComCat@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInnerUnk_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5930U)));
    return target(self, p0, p1);
}

// RVA 0x5A10; ?Release@CStdClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CStdClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A10U)));
    return target(self);
}

// RVA 0x5A40; ?CreateInstance@CStdClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStdClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5B20; ?QueryInterface@CStdClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStdClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B20U)));
    return target(self, p0, p1);
}

// RVA 0x5B80; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_ee2b498102f3e6fe(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B80U)));
    return target(self);
}

// RVA 0x5BF0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_b20eca9c20c14b52(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BF0U)));
    return target(self, p0, p1);
}

// RVA 0x5BFC; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_526629a24c54bfdc(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BFCU)));
    return target(p0, p1, p2);
}

// RVA 0x5CB0; ?serverThreadStart@ClipboardBrokerFactory@@CAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ClipboardBrokerFactory_serverThreadStart(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CB0U)));
    return target(p0);
}

// RVA 0x5D8C; ?Create@CBrokerInstanceHolder@@SAJPEAUIClipboardBroker@@PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokerInstanceHolder_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D8CU)));
    return target(p0, p1);
}

// RVA 0x5E68; ??$Register@UIClipboardBroker@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IClipboardBroker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E68U)));
    return target(self, p0);
}

// RVA 0x5ED0; ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Localize(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ED0U)));
    return target(self, p0, p1);
}

// RVA 0x5F50; ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Revoke(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F50U)));
    return target(self);
}

// RVA 0x5F94; ?InternalRelease@?$ComPtr@UIClipboardBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F94U)));
    return target(self);
}

// RVA 0x6074; ?OleFlushClipboardInternal@@YAJPEBG_N1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleFlushClipboardInternal(const void* p0, bool p1, bool p2) {
    using Fn = std::int32_t (*)(const void*, bool, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6074U)));
    return target(p0, p1, p2);
}

// RVA 0x60D0; ?OleInternalOriginateError@@YAXJG@Z; PDB internal.
inline void global_OleInternalOriginateError(std::int32_t p0, std::uint16_t p1) {
    using Fn = void (*)(std::int32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60D0U)));
    target(p0, p1);
}

// RVA 0x62B0; ?IsCurrentClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_IsCurrentClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62B0U)));
    return target(self, p0);
}

// RVA 0x6370; ?IsCurrentClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_IsCurrentClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6370U)));
    return target(self, p0);
}

// RVA 0x6460; ?GetExternalReference@CClipboardBroker@@UEAAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetExternalReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6460U)));
    return target(self, p0);
}

// RVA 0x656C; ?OleIsCurrentClipboardInternal@@YAJPEAUIDataObject@@PEBG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleIsCurrentClipboardInternal(void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x656CU)));
    return target(p0, p1, p2);
}

// RVA 0x6654; ?VerifyCallerIsClipboardOwner@@YAPEAUHWND__@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* global_VerifyCallerIsClipboardOwner(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6654U)));
    return target(p0);
}

// RVA 0x66A8; ?GetCallerPackageName@@YAJPEA_NAEAY0IA@GPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCallerPackageName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66A8U)));
    return target(p0, p1, p2);
}

// RVA 0x67E4; ?GetPackageOrBrowserFullName@@YAJPEAXPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageOrBrowserFullName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67E4U)));
    return target(p0, p1, p2);
}

// RVA 0x688C; ?GetOLEApartmentBrokerReference@@YAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOLEApartmentBrokerReference(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x688CU)));
    return target(p0);
}

// RVA 0x6908; ?ClipboardInitializeBroker@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ClipboardInitializeBroker() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6908U)));
    return target();
}

// RVA 0x6928; ?CreateOLEApartmentBrokerReference@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateOLEApartmentBrokerReference() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6928U)));
    return target();
}

// RVA 0x69B4; ?GetClipboardBroker@@YAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClipboardBroker(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B4U)));
    return target(p0);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING_______InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UICallingProcessInfo@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ICallingProcessInfo__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIClientSecurity@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClientSecurity__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIClipboardBrokerInternal@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardBrokerInternal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIClipboardTaskCompletion@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IClipboardTaskCompletion__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UICommonClipboardServices@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ICommonClipboardServices__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIDragDropBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDragDropBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIDragDropExtensionForOLE@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDragDropExtensionForOLE__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIDropTarget@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDropTarget__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIEnumFORMATETC@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IEnumFORMATETC__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIEnumSTATSTG@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IEnumSTATSTG__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIImpersonateClipboardOwner@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IImpersonateClipboardOwner__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IMarshal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IOSTaskCompletion__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIOleDragDropBrokerHost@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IOleDragDropBrokerHost__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIRuntimeBroker@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IRuntimeBroker__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIShellItem@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IShellItem__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIStorage@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStorage__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIStream@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStream__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IUnknown__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B24; ?InternalRelease@?$ComPtr@UIUnwrappableDataObject@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IUnwrappableDataObject__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B24U)));
    return target(self);
}

// RVA 0x6B64; ?_PictLoadPicture@@YAJPEAVCPicture@@PEAUIStream@@JHKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadPicture(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B64U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6BAC; ?_PictLoadNewImage@@YAJPEAVCPicture@@PEAUIStream@@JHKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadNewImage(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BACU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6DF0; ?_PictLoadIconToPicInfo@@YAJPEAVCPicture@@PEAUIStream@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadIconToPicInfo(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DF0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6E48; ?_PictLoadIcon@@YAJPEAUIStream@@PEAPEAUHBITMAP__@@1PEAPEAUHICON__@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadIcon(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E48U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x713C; ?HrRead@@YAJPEAUIStream@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRead(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x713CU)));
    return target(p0, p1, p2);
}

// RVA 0x71B0; ?QueryInterface@CPicture@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71B0U)));
    return target(self, p0, p1);
}

// RVA 0x7310; ?Load@CPicture@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7310U)));
    return target(self, p0);
}

// RVA 0x734C; ?PictSetSize@CPicture@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PictSetSize(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x734CU)));
    return target(self);
}

// RVA 0x7400; ?get_Type@CPicture@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Type(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7400U)));
    return target(self, p0);
}

// RVA 0x7440; ?get_Handle@CPicture@@UEAAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Handle(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7440U)));
    return target(self, p0);
}

// RVA 0x74A0; ?get_Handle@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Handle_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74A0U)));
    return target(self, p0);
}

// RVA 0x7510; ?IsPending@CPicture@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_IsPending(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7510U)));
    return target(self);
}

// RVA 0x7530; ?Release@CPicture@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPicture_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7530U)));
    return target(self);
}

// RVA 0x77DC; ?_ResToIcon@@YAPEAUHICON__@@PEAXPEAPEAUHBITMAP__@@1HHHHH@Z; PDB internal.
[[nodiscard]] inline void* global__ResToIcon(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77DCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x7EBC; ?_RestoreBitmap@@YAXPEAUHDC__@@PEAUHBITMAP__@@@Z; PDB internal.
inline void global__RestoreBitmap(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EBCU)));
    target(p0, p1);
}

// RVA 0x7EEC; ?HimetricFromPixels@@YAJPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HimetricFromPixels(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EECU)));
    return target(p0);
}

// RVA 0x7F4C; ?RoundDiv@@YAJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RoundDiv(std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F4CU)));
    return target(p0, p1);
}

// RVA 0x7F70; ?GetScrColorCount@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrColorCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F70U)));
    return target(self, p0);
}

// RVA 0x7FBC; ?GetScrBitCount@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrBitCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FBCU)));
    return target(self, p0);
}

// RVA 0x8048; ?GetStockBitmap@SysInfo@@QEAAJPEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetStockBitmap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8048U)));
    return target(self, p0);
}

// RVA 0x8108; ?GetColorBitmap@SysInfo@@QEAAJPEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetColorBitmap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8108U)));
    return target(self, p0);
}

// RVA 0x81B0; ?GetIconHeight@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetIconHeight(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81B0U)));
    return target(self);
}

// RVA 0x81DC; ?GetIconWidth@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetIconWidth(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81DCU)));
    return target(self);
}

// RVA 0x8208; ?GetLogPixelsY@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetLogPixelsY(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8208U)));
    return target(self);
}

// RVA 0x8254; ?GetLogPixelsX@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetLogPixelsX(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8254U)));
    return target(self);
}

// RVA 0x82A0; ?GetHdc@SysInfo@@QEAAJPEAPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetHdc(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82A0U)));
    return target(self, p0);
}

// RVA 0x84B0; ?QueryInterface@CFont@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84B0U)));
    return target(self, p0, p1);
}

// RVA 0x859C; ?ChkName@CFont@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_ChkName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x859CU)));
    return target(self, p0);
}

// RVA 0x85D0; ?Release@CFont@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFont_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85D0U)));
    return target(self);
}

// RVA 0x8994; ?GetPv@CRgPv@@QEAAPEAXI@Z; PDB internal.
[[nodiscard]] inline void* CRgPv_GetPv(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8994U)));
    return target(self, p0);
}

// RVA 0x89BC; ?UninitFontObject@CFont@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UninitFontObject() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89BCU)));
    return target();
}

// RVA 0x8A48; ?OleFree@@YAXPEAX@Z; PDB internal.
inline void global_OleFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A48U)));
    target(p0);
}

// RVA 0x8AC0; ?OleAlloc@@YAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OleAlloc(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AC0U)));
    return target(p0);
}

// RVA 0x8C60; ?Unadvise@CDAHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C60U)));
    return target(self, p0);
}

// RVA 0x8CF8; ?UtReleaseStatData@@YAXPEAUtagSTATDATA@@@Z; PDB internal.
inline void global_UtReleaseStatData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CF8U)));
    target(p0);
}

// RVA 0x8E10; ?Initialize@ClipboardBrokerFactory@@CAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardBrokerFactory_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E10U)));
    return target();
}

// RVA 0x8F44; ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Git_Acquire(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F44U)));
    return target(self);
}

// RVA 0x8FE0; ?InternalRelease@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IGlobalInterfaceTable__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FE0U)));
    return target(self);
}

// RVA 0x9020; ?QueryInterface@CClipDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9020U)));
    return target(self, p0, p1);
}

// RVA 0x9120; ?Empty@CCacheStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_Empty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9120U)));
    return target(self);
}

// RVA 0x9234; ?WriteAnsiStringStream@@YAJPEAUIStream@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteAnsiStringStream(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9234U)));
    return target(p0, p1, p2);
}

// RVA 0x9358; ?Create@CRunningObjectTable@@SAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Create() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9358U)));
    return target();
}

// RVA 0x944C; ?SetSize@CArrayFValue@@QEAAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArrayFValue_SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x944CU)));
    return target(self, p0, p1);
}

// RVA 0x9624; ?Create@CPointerMoniker@@SAPEAV1@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* CPointerMoniker_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9624U)));
    return target(p0);
}

// RVA 0x96C0; ?Release@CPointerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPointerMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96C0U)));
    return target(self);
}

// RVA 0x9720; ?BindToObject@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9720U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9A98; ?GetCurrentApartmentId@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCurrentApartmentId() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A98U)));
    return target();
}

// RVA 0x9AE8; ?UnAssignEndpointProperty@@YAJPEAUHWND__@@HPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnAssignEndpointProperty(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AE8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9C50; ?Write@CBaseMInterfacePointerMarshalingStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMInterfacePointerMarshalingStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9DC0; ?Read@CBaseMInterfacePointerMarshalingStream@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMInterfacePointerMarshalingStream_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9E8C; ?ClipboardUninitialize@@YAXXZ; PDB internal.
inline void global_ClipboardUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E8CU)));
    target();
}

// RVA 0xA0A0; ?Create@CCompositeMoniker@@SAPEAV1@PEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_Create(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0A0U)));
    return target(p0, p1);
}

// RVA 0xA190; ?ParseDisplayName@CClassMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA190U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA434; ?ParseClassID@@YAJPEBGPEAKPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseClassID(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA434U)));
    return target(p0, p1, p2);
}

// RVA 0xA490; ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wUUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA490U)));
    return target(p0, p1);
}

// RVA 0xA744; ?CheckUninitDde@@YAXH@Z; PDB internal.
inline void global_CheckUninitDde(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA744U)));
    target(p0);
}

// RVA 0xA86C; ?InternalDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA86CU)));
    return target(p0, p1, p2);
}

// RVA 0xABB0; ?IsOleInitialized@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOleInitialized() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABB0U)));
    return target();
}

// RVA 0xAE80; ?GetComparisonData@CCompositeMoniker@@EEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE80U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAF40; ?Reduce@CCompositeMoniker@@EEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB130; ?BindToObject@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB130U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB2F0; ?Last@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_Last(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2F0U)));
    return target(self);
}

// RVA 0xB344; ?AllButLast@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_AllButLast(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB344U)));
    return target(self);
}

// RVA 0xB3B0; ?QueryInterface@CCompositeMoniker@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3B0U)));
    return target(self, p0, p1);
}

// RVA 0xB448; ?Initialize@CCompositeMoniker@@QEAAHPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Initialize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB448U)));
    return target(self, p0, p1);
}

// RVA 0xB5F4; ?GetDisableAllForOle32@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableAllForOle32(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5F4U)));
    return target(p0);
}

// RVA 0xB644; ?MonikerDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MonikerDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB644U)));
    return target(p0, p1, p2);
}

// RVA 0xB6C4; ?IsCompositeMoniker@@YAPEAVCCompositeMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsCompositeMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6C4U)));
    return target(p0);
}

// RVA 0xB730; ?QueryInterface@CMonikerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMonikerFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB730U)));
    return target(self, p0, p1);
}

// RVA 0xB808; ?BuildRotData@@YAJPEAUIBindCtx@@PEAUIMoniker@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildRotData(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB808U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB8D0; ?ForOle32@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ForOle32(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBAB0; ?GetClassObject@CSessionMoniker@@UEAAJAEBU_GUID@@KK0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetClassObject(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAB0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBC80; ?GetComparisonData@CSessionMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC80U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBCD0; ?IsSystemMoniker@CSessionMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCD0U)));
    return target(self, p0);
}

// RVA 0xBCF0; ?ParseDisplayName@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCF0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBD80; ?ComposeWith@CSessionMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD80U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBE20; ?BindToObject@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBF00; ?QueryInterface@CSessionMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF00U)));
    return target(self, p0, p1);
}

// RVA 0xBFB0; ?Release@CSessionMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSessionMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFB0U)));
    return target(self);
}

// RVA 0xBFC0; ?Release@CBaseMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFC0U)));
    return target(self);
}

// RVA 0xC020; ?QueryInterface@CBaseMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC020U)));
    return target(self, p0, p1);
}

// RVA 0xC110; ?Reduce@CBaseMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC110U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC170; ?Release@CClassMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC170U)));
    return target(self);
}

// RVA 0xC1A0; ?GetComparisonData@CClassMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC1F0; ?Reduce@CClassMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC250; ?BindToObject@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC250U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC470; ?AddRef@CClassMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC470U)));
    return target(self);
}

// RVA 0xC480; ?QueryInterface@CClassMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC480U)));
    return target(self, p0, p1);
}

// RVA 0xC5D0; ?QueryInterface@CPrivDragDrop@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5D0U)));
    return target(self, p0, p1);
}

// RVA 0xC6D0; ?Release@CPrivDragDrop@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivDragDrop_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6D0U)));
    return target(self);
}

// RVA 0xC7B0; ?Release@CDAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDAHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7B0U)));
    return target(self);
}

// RVA 0xC7B0; ?Release@COAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COAHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7B0U)));
    return target(self);
}

// RVA 0xC7C0; ?SendOnDataChange@CDAHolder@@UEAAJPEAUIDataObject@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_SendOnDataChange(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC9D0; ?Advise@CDAHolder@@UEAAJPEAUIDataObject@@PEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_Advise(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xCC50; ?Release@CBindCtx@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindCtx_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC50U)));
    return target(self);
}

// RVA 0xCD80; ?RegisterObjectParam@CBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RegisterObjectParam(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD80U)));
    return target(self, p0, p1);
}

// RVA 0xD130; ?GetRunningObjectTable@CBindCtx@@UEAAJPEAPEAUIRunningObjectTable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetRunningObjectTable(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD130U)));
    return target(self, p0);
}

// RVA 0xD170; ?GetBindOptions@CBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetBindOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD170U)));
    return target(self, p0);
}

// RVA 0xD1E0; ?SetBindOptions@CBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_SetBindOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD1E0U)));
    return target(self, p0);
}

// RVA 0xD220; ?QueryInterface@CBindCtx@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD220U)));
    return target(self, p0, p1);
}

// RVA 0xD2D0; ?RevokeObjectParam@CBindCtx@@UEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RevokeObjectParam(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD2D0U)));
    return target(self, p0);
}

// RVA 0xD4E0; ?GetObjectParam@CBindCtx@@UEAAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_GetObjectParam(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4E0U)));
    return target(self, p0, p1);
}

// RVA 0xD710; ?RemoveAll@CMapKeyToValue@@QEAAXXZ; PDB internal.
inline void CMapKeyToValue_RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD710U)));
    target(self);
}

// RVA 0xD7F0; ?GetNextAssoc@CMapKeyToValue@@QEBAXPEAPEAXKPEAXPEAI1@Z; PDB internal.
inline void CMapKeyToValue_GetNextAssoc(const void* self, void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(const void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD7F0U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xDE24; ?wRegOpenClassKey@@YAJAEBU_GUID@@KPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegOpenClassKey(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE24U)));
    return target(p0, p1, p2);
}

// RVA 0xE2E0; ?GetMonikerType@@YAKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetMonikerType(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2E0U)));
    return target(p0);
}

// RVA 0xE370; ?IsReduced@@YAHPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsReduced(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE370U)));
    return target(p0);
}

// RVA 0xE3AC; ?Release@CStmBufRead@@QEAAXXZ; PDB internal.
inline void CStmBufRead_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3ACU)));
    target(self);
}

// RVA 0xE3AC; ?Release@CStmBufWrite@@QEAAXXZ; PDB internal.
inline void CStmBufWrite_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3ACU)));
    target(self);
}

// RVA 0xE3F8; ?GetMonikerCompareBuffer@@YAJPEAUIMoniker@@PEAVCTmpMkEqBuf@@PEAU_FILETIME@@PEAPEAUtagInterfaceData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMonikerCompareBuffer(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3F8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE584; ??$AssignEndpointObject@VCPrivDragDrop@@@@YAJPEAUHWND__@@AEBU_GUID@@PEAVCPrivDragDrop@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignEndpointObject_class_CPrivDragDrop(void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE584U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE6B0; ?GetPropPtr@CEndPointAtom@@QEAAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* CEndPointAtom_GetPropPtr(void* self) {
    using Fn = const void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE6B0U)));
    return target(self);
}

// RVA 0xE714; ?AssignDragDropEndpointProperty@@YAJPEAUHWND__@@PEAUIDropTarget@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignDragDropEndpointProperty(void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE714U)));
    return target(p0, p1, p2);
}

// RVA 0xE8E8; ?GetDragDropExtensionPoint@@YAJPEAPEAUIDragDropExtensionForOLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDragDropExtensionPoint(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8E8U)));
    return target(p0);
}

// RVA 0xEA7C; ?CleanupApartment@CRunningObjectTable@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_CleanupApartment(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEA7CU)));
    return target(self, p0);
}

// RVA 0xEB04; ?IGetObject@CRunningObjectTable@@QEAAJPEAU_MnkEqBuf@@PEAPEAUIUnknown@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IGetObject(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB04U)));
    return target(self, p0, p1, p2);
}

// RVA 0xEBF0; ?GetObjectW@CRunningObjectTable@@UEAAJPEAUIMoniker@@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_GetObjectW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBF0U)));
    return target(self, p0, p1);
}

// RVA 0xECB0; ?Register@CRunningObjectTable@@UEAAJKPEAUIUnknown@@PEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Register(void* self, std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xECB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xEFD4; ?IsInScm@CRunningObjectTable@@QEAAHPEAU_MnkEqBuf@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IsInScm(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEFD4U)));
    return target(self, p0);
}

// RVA 0xF1C0; ?ClipboardProcessUninitialize@@YAXXZ; PE export.
inline void global_ClipboardProcessUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF1C0U)));
    target();
}

// RVA 0xF26C; ?Request@COleStaticMutexSem@@QEAAXPEBDK0@Z; PDB internal.
inline void COleStaticMutexSem_Request(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF26CU)));
    target(self, p0, p1, p2);
}

// RVA 0xF2E4; ?Init@COleStaticMutexSem@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleStaticMutexSem_Init(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF2E4U)));
    return target(self);
}

// RVA 0xF360; ?StringCat@@YAJPEAPEAGPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StringCat(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF360U)));
    return target(p0, p1);
}

// RVA 0xF58C; ?RegisterOLEAtoms@@YAXXZ; PDB internal.
inline void global_RegisterOLEAtoms() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF58CU)));
    target();
}

// RVA 0xF6B0; ?InitializeAndReadIsAppContainer@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeAndReadIsAppContainer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF6B0U)));
    return target(p0);
}

// RVA 0xF7AC; ?TryTypeLib@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryTypeLib(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF7ACU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xF830; ?QueryInterface@CAbstractMarshalingStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractMarshalingStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF830U)));
    return target(self, p0, p1);
}

// RVA 0xF8F0; ?TryInterfaceHelperForOle32@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryInterfaceHelperForOle32(const void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF8F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xF994; ??9iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEBAHAEBV01@@Z; PDB internal.
[[nodiscard]] inline std::int32_t iterator_operator(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF994U)));
    return target(self, p0);
}

// RVA 0xF9D0; ??4iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAAEAV01@AEBV01@@Z; PDB internal.
[[nodiscard]] inline void* iterator_operator_2(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9D0U)));
    return target(self, p0);
}

// RVA 0xF9D0; ??4iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAAEAV01@AEBV01@@Z; PDB internal.
[[nodiscard]] inline void* iterator_operator_3(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9D0U)));
    return target(self, p0);
}

// RVA 0xFA48; ??Eiterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAXH@Z; PDB internal.
inline void iterator_operator_4(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFA48U)));
    target(self, p0);
}

// RVA 0xFA48; ??Eiterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAXH@Z; PDB internal.
inline void iterator_operator_5(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFA48U)));
    target(self, p0);
}

// RVA 0xFA9C; ?CreateFromTypeInfo@Interceptor@@CAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_CreateFromTypeInfo(const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFA9CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xFB80; ?InnerRelease@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFB80U)));
    return target(self);
}

// RVA 0xFBD8; ?InitUsingTypeInfo@Interceptor@@AEAAJAEBU_GUID@@PEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_InitUsingTypeInfo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFBD8U)));
    return target(self, p0, p1);
}

// RVA 0xFF70; ?InnerAddRef@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFF70U)));
    return target(self);
}

// RVA 0x10028; ??$Release@UMD_INTERFACE@@@@YAXAEAPEAUMD_INTERFACE@@@Z; PDB internal.
inline void global_Release_struct_MD_INTERFACE(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10028U)));
    target(p0);
}

// RVA 0x10050; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10050U)));
    target(p0);
}

// RVA 0x10090; ??$Release@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@@Z; PDB internal.
inline void global_Release_struct_ICallFrameEvents(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10090U)));
    target(p0);
}

// RVA 0x10090; ??$Release@UICallInterceptor@@@@YAXAEAPEAUICallInterceptor@@@Z; PDB internal.
inline void global_Release_struct_ICallInterceptor(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10090U)));
    target(p0);
}

// RVA 0x10090; ??$Release@UITypeInfo@@@@YAXAEAPEAUITypeInfo@@@Z; PDB internal.
inline void global_Release_struct_ITypeInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10090U)));
    target(p0);
}

// RVA 0x10090; ??$Release@UIUnknown@@@@YAXAEAPEAUIUnknown@@@Z; PDB internal.
inline void global_Release_struct_IUnknown(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10090U)));
    target(p0);
}

// RVA 0x100DC; ?GetInterfaceHelperClsid@@YAJAEBU_GUID@@PEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetInterfaceHelperClsid(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x100DCU)));
    return target(p0, p1, p2);
}

// RVA 0x10300; ?CanBeAgedOut@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__CanBeAgedOut(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10300U)));
    return target(self, p0);
}

// RVA 0x10300; ?CanBeAgedOut@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__CanBeAgedOut(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10300U)));
    return target(self, p0);
}

// RVA 0x1032C; ?AddToCache@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAJPEAV?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1032CU)));
    return target(self, p0);
}

// RVA 0x103E4; ?Release@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__Release(void* self, std::int32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103E4U)));
    return target(self, p0);
}

// RVA 0x10490; ?GetVtbl@@YAJPEAUITypeInfo@@AEBU_GUID@@PEAPEAUTYPEINFOVTBL@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetVtbl(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10490U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10760; ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER__e9e4379c574b80e9(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10760U)));
    return target(self);
}

// RVA 0x10760; ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP__2e8f477d4a0f846f(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10760U)));
    return target(self);
}

// RVA 0x108C0; ?InitMetaDataCache@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitMetaDataCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x108C0U)));
    return target();
}

// RVA 0x10970; ?InitTypeInfoCache@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitTypeInfoCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10970U)));
    return target();
}

// RVA 0x10B70; ?FInit@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10B70U)));
    return target(self);
}

// RVA 0x10BCC; ?Shutdown@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__Shutdown(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10BCCU)));
    target(self);
}

// RVA 0x10DB8; ?AgeOutEntries@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__AgeOutEntries(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10DB8U)));
    target(self);
}

// RVA 0x11074; ?FindExisting@?$CALLFRAME_CACHE@UINTERFACE_HELPER_CLSID@@@@QEAAJAEBU_GUID@@PEAPEAUINTERFACE_HELPER_CLSID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID__FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11074U)));
    return target(self, p0, p1);
}

// RVA 0x11140; ?FInit@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_TYPEINFOVTBL__FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11140U)));
    return target(self);
}

// RVA 0x1119C; ?FindExisting@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAJAEBU_GUID@@PEAPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_TYPEINFOVTBL__FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1119CU)));
    return target(self, p0, p1);
}

// RVA 0x1125C; ?Shutdown@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_TYPEINFOVTBL__Shutdown(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1125CU)));
    target(self);
}

// RVA 0x11450; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11450U)));
    return target(self);
}

// RVA 0x11490; ?First@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAA?AViterator@1@XZ; PDB internal.
[[nodiscard]] inline void* MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11490U)));
    return target(self);
}

// RVA 0x114D8; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114D8U)));
    target(self);
}

// RVA 0x114D8; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114D8U)));
    target(self);
}

// RVA 0x114FC; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114FCU)));
    return target(self, p0);
}

// RVA 0x114FC; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114FCU)));
    return target(self, p0);
}

// RVA 0x1151C; ?First@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAA?AViterator@1@XZ; PDB internal.
[[nodiscard]] inline void* MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1151CU)));
    return target(self);
}

// RVA 0x11564; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11564U)));
    return target(self, p0, p1);
}

// RVA 0x11630; ?ReleaseLock@XSLOCK@@QEAAXXZ; PDB internal.
inline void XSLOCK_ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11630U)));
    target(self);
}

// RVA 0x116BC; ?LockExclusive@XSLOCK@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t XSLOCK_LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116BCU)));
    return target(self, p0);
}

// RVA 0x11744; ?LockShared@XSLOCK@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t XSLOCK_LockShared(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11744U)));
    return target(self, p0);
}

// RVA 0x11804; ?StringFromGuid@@YAXAEBU_GUID@@PEAG@Z; PDB internal.
inline void global_StringFromGuid(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11804U)));
    target(p0, p1);
}

// RVA 0x11930; ?GetTypeInfoFromIID@@YAJAEBU_GUID@@PEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTypeInfoFromIID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11930U)));
    return target(p0, p1);
}

// RVA 0x11CBC; ?Init@SysInfo@@SAJPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_Init(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11CBCU)));
    return target(p0);
}

// RVA 0x11F28; ??9iterator@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEBAHAEBV01@@Z; PDB internal.
[[nodiscard]] inline std::int32_t iterator_operator_6(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F28U)));
    return target(self, p0);
}

// RVA 0x11F70; ?INIT_DISABLED_FEATURES@DISABLED_FEATURES@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_INIT_DISABLED_FEATURES(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F70U)));
    return target(p0, p1, p2);
}

// RVA 0x12058; ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_a58c4261ba75c965(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12058U)));
    target(self, p0);
}

// RVA 0x12058; ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__46bc774fd0ecf34f(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12058U)));
    target(self, p0);
}

// RVA 0x12098; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_3567a800aae976e8(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12098U)));
    target(self, p0, p1, p2);
}

// RVA 0x12168; ?find@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_ed7323184571de22(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12168U)));
    return target(self, p0, p1);
}

// RVA 0x121C4; ?find@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__8ca876f0c684738c(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x121C4U)));
    return target(self, p0, p1);
}

// RVA 0x122B4; ?FreeTypeInfoCache@@YAXXZ; PDB internal.
inline void global_FreeTypeInfoCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122B4U)));
    target();
}

// RVA 0x12368; ?ClipboardInitializeWindow@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ClipboardInitializeWindow() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12368U)));
    return target();
}

// RVA 0x1242C; ?OleOpenClipboard@@YAJPEAUHWND__@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleOpenClipboard(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1242CU)));
    return target(p0, p1);
}

// RVA 0x12550; ?CreateWrapperClipDataObjectFromFormatsArray@@YAJPEAPEAUIDataObject@@_NPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateWrapperClipDataObjectFromFormatsArray(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12550U)));
    return target(p0, p1, p2);
}

// RVA 0x125E4; ?Create@CClipDataObject@@SAJPEAUFORMATETCDATAARRAY@@_NPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_Create(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125E4U)));
    return target(p0, p1, p2);
}

// RVA 0x12774; ?CallerCanAccessClipboardData@@YAJPEAUIDataObject@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CallerCanAccessClipboardData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12774U)));
    return target(p0, p1);
}

// RVA 0x127CC; ?GetClipDataObjectFromTLS@@YAXPEAPEAUIDataObject@@@Z; PDB internal.
inline void global_GetClipDataObjectFromTLS(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x127CCU)));
    target(p0);
}

// RVA 0x1286C; ?InternalRelease@CClipDataObject@@AEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1286CU)));
    return target(self);
}

// RVA 0x128C0; ?Release@CClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128C0U)));
    return target(self);
}

// RVA 0x12920; ?AddRef@CClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12920U)));
    return target(self);
}

// RVA 0x12B58; ?OleGetClipboardInternal@@YAJPEAPEAUIDataObject@@PEBG_NPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleGetClipboardInternal(void* p0, const void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B58U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12BB0; ?SetClipDataObjectInTLS@@YAXPEAUIDataObject@@K@Z; PDB internal.
inline void global_SetClipDataObjectInTLS(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BB0U)));
    target(p0, p1);
}

// RVA 0x12CC8; ?InitializeTracing@@YAXPEBG@Z; PDB internal.
inline void global_InitializeTracing(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12CC8U)));
    target(p0);
}

// RVA 0x12F54; ?IsCurrentBinaryEnabledForTracing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsCurrentBinaryEnabledForTracing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12F54U)));
    return target();
}

// RVA 0x13054; ?_RegisterClipFormat@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global__RegisterClipFormat(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13054U)));
    return target(p0);
}

// RVA 0x13100; ?UninitializeTracing@@YAXPEBG@Z; PDB internal.
inline void global_UninitializeTracing(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13100U)));
    target(p0);
}

// RVA 0x132B8; ?_PictFreeLibraries@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFreeLibraries() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132B8U)));
    return target();
}

// RVA 0x13380; ?VerifyThreadId@CThreadCheck@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CThreadCheck_VerifyThreadId(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13380U)));
    return target(self);
}

// RVA 0x133D4; ?MnkUnicodeToMulti@@YAJPEAGGAEAPEADAEAGAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MnkUnicodeToMulti(void* p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x133D4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x13760; ?Unadvise@COAHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13760U)));
    return target(self, p0);
}

// RVA 0x137F0; ?Advise@COAHolder@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137F0U)));
    return target(self, p0, p1);
}

// RVA 0x139D4; ?SafeReleaseAndNULL@@YAXPEAPEAUIUnknown@@@Z; PDB internal.
inline void global_SafeReleaseAndNULL(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x139D4U)));
    target(p0);
}

// RVA 0x13A10; ?SafeRelease@CSafeRefCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSafeRefCount_SafeRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13A10U)));
    return target(self);
}

// RVA 0x13AB8; ?IsTokenAppContainer@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTokenAppContainer(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13AB8U)));
    return target(p0, p1);
}

// RVA 0x13B70; ?SuspendImpersonate@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SuspendImpersonate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13B70U)));
    return target(p0);
}

// RVA 0x13C90; ?Release@CMarshalImplPStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMarshalImplPStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13C90U)));
    return target(self);
}

// RVA 0x13C90; ?Release@CTrackingCompositeMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingCompositeMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13C90U)));
    return target(self);
}

// RVA 0x13C90; ?Release@CTrackingFileMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingFileMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13C90U)));
    return target(self);
}

// RVA 0x13CD0; ?MarshalInterface@CMarshalImplPStream@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13CD0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x13DB0; ?GetMarshalSizeMax@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13DB0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x13EB0; ?GetUnmarshalClass@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13EB0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x13F08; ?DupWCHARString@@YAJPEBGAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DupWCHARString(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13F08U)));
    return target(p0, p1, p2);
}

// RVA 0x13FC0; ?SetOleautModule@@YAXPEAUHINSTANCE__@@@Z; PE export.
inline void global_SetOleautModule(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13FC0U)));
    target(p0);
}

// RVA 0x13FE0; ?UtCopyFormatEtc@@YAHPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCopyFormatEtc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13FE0U)));
    return target(p0, p1);
}

// RVA 0x14020; ?CharUpperStub@@YAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_CharUpperStub(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14020U)));
    return target(p0);
}

// RVA 0x14090; ?IsUserHiveOK@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUserHiveOK(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14090U)));
    return target(p0, p1);
}

// RVA 0x1422C; ?RemoveClipboardDataObject@@YAJPEAUHWND__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemoveClipboardDataObject(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1422CU)));
    return target(p0, p1);
}

// RVA 0x1432C; ?FInit@CMutexSem2@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMutexSem2_FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1432CU)));
    return target(self);
}

// RVA 0x1432C; ?FInit@XLOCK@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t XLOCK_FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1432CU)));
    return target(self);
}

// RVA 0x14360; ?InnerAddRef@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14360U)));
    return target(self);
}

// RVA 0x14394; ?OpenSharedFileMapping@@YAPEAXPEAGKPEAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OpenSharedFileMapping(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14394U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14420; ?Release@CAbstractStream@@MEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAbstractStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14420U)));
    return target(self);
}

// RVA 0x1458C; ?InternalRelease@?$ComPtr@UIDataObject@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IDataObject__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1458CU)));
    return target(self);
}

// RVA 0x14630; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_d12d29952ac50729(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14630U)));
    return target(self);
}

// RVA 0x14660; ?AddRef@CPicture@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPicture_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14660U)));
    return target(self);
}

// RVA 0x14680; ?AddRef@CFont@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFont_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14680U)));
    return target(self);
}

// RVA 0x146A0; ?Release@CCacheViewImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheViewImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x146A0U)));
    return target(self);
}

// RVA 0x146F0; ?GetExtent@CCacheViewImpl@COleCache@@UEAAJKJPEAUtagDVTARGETDEVICE@@PEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetExtent(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x146F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x14780; ?GetAdvise@CCacheViewImpl@COleCache@@UEAAJPEAK0PEAPEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetAdvise(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14780U)));
    return target(self, p0, p1, p2);
}

// RVA 0x14820; ?SetAdvise@CCacheViewImpl@COleCache@@UEAAJKKPEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_SetAdvise(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14820U)));
    return target(self, p0, p1, p2);
}

// RVA 0x14A30; ?AddRef@CCacheViewImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheViewImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14A30U)));
    return target(self);
}

// RVA 0x14AD0; ?GetComparisonData@CFileMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14AD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x14B98; ?ValidateAnsiPath@CFileMoniker@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ValidateAnsiPath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14B98U)));
    return target(self);
}

// RVA 0x14D10; ?GetDisplayName@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x14DEC; ?GenerateDisplayName@CFileMoniker@@QEAAJKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GenerateDisplayName(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14DECU)));
    return target(self, p0, p1);
}

// RVA 0x14E54; ?GetDisplayNameLength@CFileMoniker@@QEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetDisplayNameLength(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E54U)));
    return target(self, p0);
}

// RVA 0x14F00; ?GetTimeOfLastChange@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x150D0; ?Reduce@CFileMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x150D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x151A0; ?GetSizeMax@CFileMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151A0U)));
    return target(self, p0);
}

// RVA 0x15250; ?Save@CFileMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15250U)));
    return target(self, p0, p1);
}

// RVA 0x153B0; ?GetClassID@CFileMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153B0U)));
    return target(self, p0);
}

// RVA 0x153F0; ?QueryInterface@CFileMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153F0U)));
    return target(self, p0, p1);
}

// RVA 0x1549C; ?Initialize@CFileMoniker@@AEAAHGPEBGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Initialize(void* self, std::uint16_t p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1549CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x15574; ?Initialize@CFileMoniker@@AEAAHGPEADGPEAGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Initialize_2(void* self, std::uint16_t p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, std::uint16_t, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15574U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x15820; ?Release@CCacheUnkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheUnkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15820U)));
    return target(self);
}

// RVA 0x15860; ?QueryInterface@CCacheUnkImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheUnkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15860U)));
    return target(self, p0, p1);
}

// RVA 0x159B0; ?Release@CPrivUnknown@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159B0U)));
    return target(self);
}

// RVA 0x159C0; ?QueryInterface@CPrivUnknown@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivUnknown_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159C0U)));
    return target(self, p0, p1);
}

// RVA 0x15C70; ?CleanupFn@CDefObject@@EEAAXXZ; PDB internal.
inline void CDefObject_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C70U)));
    target(self);
}

// RVA 0x15DC0; ?GetClassBits@CDefObject@@AEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClassBits(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15DC0U)));
    return target(self, p0);
}

// RVA 0x15E80; ?SaveCompleted@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E80U)));
    return target(self, p0);
}

// RVA 0x15F90; ?Save@CDefObject@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F90U)));
    return target(self, p0, p1);
}

// RVA 0x16120; ?Load@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16120U)));
    return target(self, p0);
}

// RVA 0x162A0; ?InitNew@CDefObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162A0U)));
    return target(self, p0);
}

// RVA 0x163F0; ?IsDirty@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163F0U)));
    return target(self);
}

// RVA 0x164D0; ?GetClassID@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164D0U)));
    return target(self, p0);
}

// RVA 0x16530; ?LockRunning@CDefObject@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_LockRunning(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16530U)));
    return target(self, p0, p1);
}

// RVA 0x16610; ?SetContainedObject@CDefObject@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetContainedObject(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16610U)));
    return target(self, p0);
}

// RVA 0x16710; ?IsRunning@CDefObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16710U)));
    return target(self);
}

// RVA 0x167E0; ?Stop@CDefObject@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Stop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x167E0U)));
    return target(self);
}

// RVA 0x16860; ?GetUserType@CDefObject@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16860U)));
    return target(self, p0, p1);
}

// RVA 0x16990; ?GetUserClassID@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16990U)));
    return target(self, p0);
}

// RVA 0x16A90; ?GetMiscStatus@CDefObject@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A90U)));
    return target(self, p0, p1);
}

// RVA 0x16BC0; ?Unadvise@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16BC0U)));
    return target(self, p0);
}

// RVA 0x16C90; ?Advise@CDefObject@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C90U)));
    return target(self, p0, p1);
}

// RVA 0x16DD0; ?GetExtent@CDefObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16DD0U)));
    return target(self, p0, p1);
}

// RVA 0x16EF0; ?GetClipboardData@CDefObject@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16EF0U)));
    return target(self, p0, p1);
}

// RVA 0x16FD0; ?GetMoniker@CDefObject@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16FD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x170D0; ?Close@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x170D0U)));
    return target(self, p0);
}

// RVA 0x171E0; ?SetHostNames@CDefObject@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x171E0U)));
    return target(self, p0, p1);
}

// RVA 0x17380; ?SetClientSite@CDefObject@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17380U)));
    return target(self, p0);
}

// RVA 0x17490; ?EnumFormatEtc@CDefObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17490U)));
    return target(self, p0, p1);
}

// RVA 0x17570; ?GetData@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17570U)));
    return target(self, p0, p1);
}

// RVA 0x176A0; ?Release@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x176A0U)));
    return target(self);
}

// RVA 0x176E0; ?AddRef@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x176E0U)));
    return target(self);
}

// RVA 0x17720; ?QueryInterface@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17720U)));
    return target(self, p0, p1);
}

// RVA 0x17790; ?CreateDelegate@CDefObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_CreateDelegate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17790U)));
    return target(self);
}

// RVA 0x17A4C; ?OleGetClipboardData@CClipDataObject@@AEAAJIPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_OleGetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17A4CU)));
    return target(self, p0, p1);
}

// RVA 0x17B10; ?GetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B10U)));
    return target(self, p0, p1);
}

// RVA 0x1805C; ?GetFormatEtcDataArray@CClipDataObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetFormatEtcDataArray(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1805CU)));
    return target(self);
}

// RVA 0x18254; ?CanRetrieveOle2FromOle1@@YAHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CanRetrieveOle2FromOle1(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18254U)));
    return target(p0);
}

// RVA 0x183BC; ?UtGetIconData@@YAJPEAUIDataObject@@AEBU_GUID@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetIconData(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x183BCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x185EC; ?HIconAndSourceFromClass@@YAPEAUHICON__@@AEBU_GUID@@PEAGKPEAI@Z; PDB internal.
[[nodiscard]] inline void* global_HIconAndSourceFromClass(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185ECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1865C; ?FIconFileFromClass@@YAHAEBU_GUID@@PEAGIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FIconFileFromClass(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1865CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x190C8; ?IconLabelTextOut@@YAXPEAUHDC__@@PEAUHFONT__@@HHIPEAUtagRECT@@PEBD@Z; PDB internal.
inline void global_IconLabelTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, const void* p6) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x190C8U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x19324; ?wBindIfRunning@@YAXPEAUIUnknown@@@Z; PDB internal.
inline void global_wBindIfRunning(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19324U)));
    target(p0);
}

// RVA 0x1936C; ?OleLoadWithoutBinding@@YAJPEAUIStorage@@HAEBU_GUID@@PEAUIOleClientSite@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleLoadWithoutBinding(void* p0, std::int32_t p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1936CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x196B4; ?UtGetUNICODEData@@YAJKPEADPEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetUNICODEData(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x196B4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19760; ?Release@CDefClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19760U)));
    return target(self);
}

// RVA 0x19760; ?Release@CInterfaceFromWindowProp@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInterfaceFromWindowProp_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19760U)));
    return target(self);
}

// RVA 0x197C0; ?CreateInstance@CDefClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x197C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x198A0; ?wValidateFormatEtc@@YAJKPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateFormatEtc(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198A0U)));
    return target(p0, p1, p2);
}

// RVA 0x198FC; ?UtQueryPictFormat@@YAHPEAUIDataObject@@PEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtQueryPictFormat(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198FCU)));
    return target(p0, p1);
}

// RVA 0x1A014; ?UtDupString@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupString(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A014U)));
    return target(p0);
}

// RVA 0x1A040; ?UtDupPtr@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupPtr(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A040U)));
    return target(p0, p1);
}

// RVA 0x1A314; ?WriteCompObjStm@@YAJPEAUIStorage@@PEAVCompObjStmData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteCompObjStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A314U)));
    return target(p0, p1);
}

// RVA 0x1A4B8; ?ANSIStrToStm@@YAJAEAVCStmBufWrite@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ANSIStrToStm(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A4B8U)));
    return target(p0, p1);
}

// RVA 0x1A52C; ?Write@CStmBufWrite@@QEAAJPEBXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_Write(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A52CU)));
    return target(self, p0, p1);
}

// RVA 0x1A5B4; ?CreateStream@CStmBufWrite@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_CreateStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A5B4U)));
    return target(self, p0, p1);
}

// RVA 0x1A624; ?Flush@CStmBufWrite@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_Flush(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A624U)));
    return target(self);
}

// RVA 0x1A7E4; ?ANSIStmToStr@@YAJAEAVCStmBufRead@@PEAPEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ANSIStmToStr(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A7E4U)));
    return target(p0, p1, p2);
}

// RVA 0x1AA68; ?ReadCompObjStm@@YAJPEAUIStorage@@PEAVCompObjStmData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadCompObjStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AA68U)));
    return target(p0, p1);
}

// RVA 0x1AC74; ?Read@CStmBufRead@@QEAAJPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufRead_Read(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AC74U)));
    return target(self, p0, p1);
}

// RVA 0x1AD48; ?OpenStream@CStmBufRead@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufRead_OpenStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AD48U)));
    return target(self, p0, p1);
}

// RVA 0x1AE1C; ?PutUNICODEUserType@@YAJPEAVCompObjStmData@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PutUNICODEUserType(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AE1CU)));
    return target(p0, p1);
}

// RVA 0x1AE88; ?PutUNICODEProgID@@YAJPEAVCompObjStmData@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PutUNICODEProgID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AE88U)));
    return target(p0, p1);
}

// RVA 0x1AEF4; ?UtPutUNICODEData@@YAJKPEAGPEAPEADPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtPutUNICODEData(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AEF4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1B40C; ?UtHMFToPlaceableMFStm@@YAJPEAPEAXKJJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHMFToPlaceableMFStm(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B40CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1B494; ?SafeRelease@CRefExportCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRefExportCount_SafeRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B494U)));
    return target(self);
}

// RVA 0x1B51C; ?DecrementNestCount@CRefExportCount@@QEAAXXZ; PDB internal.
inline void CRefExportCount_DecrementNestCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B51CU)));
    target(self);
}

// RVA 0x1B674; ?UtDupGlobal@@YAPEAXPEAXI@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupGlobal(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B674U)));
    return target(p0, p1);
}

// RVA 0x1B730; ?GetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B730U)));
    return target(self, p0, p1);
}

// RVA 0x1B808; ?Create@CDefObject@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@KPEAUIClassFactory@@@Z; PDB internal.
[[nodiscard]] inline void* CDefObject_Create(void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B808U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1BA80; ?CleanupFn@COleCache@@EEAAXXZ; PDB internal.
inline void COleCache_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BA80U)));
    target(self);
}

// RVA 0x1BAFC; ?AspectsUpdated@COleCache@@AEAAXK@Z; PDB internal.
inline void COleCache_AspectsUpdated(void* self, std::uint32_t p0) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BAFCU)));
    target(self, p0);
}

// RVA 0x1BBA8; ?SaveTOC@COleCache@@AEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SaveTOC(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BBA8U)));
    return target(self, p0, p1);
}

// RVA 0x1BCEC; ?Locate@COleCache@@AEAAPEAVCCacheNode@@KJPEAUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline void* COleCache_Locate(void* self, std::uint32_t p0, std::int32_t p1, void* p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BCECU)));
    return target(self, p0, p1, p2);
}

// RVA 0x1BDCC; ?Locate@COleCache@@AEAAPEAVCCacheNode@@PEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* COleCache_Locate_2(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BDCCU)));
    return target(self, p0, p1);
}

// RVA 0x1BEE0; ?SaveCompleted@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BEE0U)));
    return target(self, p0);
}

// RVA 0x1BFC0; ?Save@COleCache@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BFC0U)));
    return target(self, p0, p1);
}

// RVA 0x1C0F0; ?Load@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C0F0U)));
    return target(self, p0);
}

// RVA 0x1C2B0; ?InitNew@COleCache@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C2B0U)));
    return target(self, p0);
}

// RVA 0x1C3A0; ?IsDirty@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C3A0U)));
    return target(self);
}

// RVA 0x1C420; ?SetData@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C420U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1C600; ?Cache@COleCache@@UEAAJPEAUtagFORMATETC@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Cache(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C600U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1C918; ?FindObjectFormat@COleCache@@AEAAXPEAUIStorage@@@Z; PDB internal.
inline void COleCache_FindObjectFormat(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C918U)));
    target(self, p0);
}

// RVA 0x1CAA4; ?UpdateCacheNodeForNative@COleCache@@AEAAPEAVCCacheNode@@XZ; PDB internal.
[[nodiscard]] inline void* COleCache_UpdateCacheNodeForNative(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CAA4U)));
    return target(self);
}

// RVA 0x1CBAC; ?GetExtent@COleCache@@QEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CBACU)));
    return target(self, p0, p1);
}

// RVA 0x1CCD0; ?Release@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleCache_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CCD0U)));
    return target(self);
}

// RVA 0x1CD20; ?AddRef@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleCache_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CD20U)));
    return target(self);
}

// RVA 0x1CD70; ?QueryInterface@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CD70U)));
    return target(self, p0, p1);
}

// RVA 0x1D138; ?GetNext@?$CArray@VCCacheNode@@@@QEAAPEAVCCacheNode@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CCacheNode__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D138U)));
    return target(self, p0);
}

// RVA 0x1D1AC; ?GetItem@?$CArray@VCCacheNode@@@@QEAAPEAVCCacheNode@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CCacheNode__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D1ACU)));
    return target(self, p0);
}

// RVA 0x1D1D8; ?AddItem@?$CArray@VCCacheNode@@@@QEAAKAEBVCCacheNode@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CCacheNode__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D1D8U)));
    return target(self, p0);
}

// RVA 0x1D3C4; ?AddReservedItem@?$CArray@VCCacheNode@@@@QEAAHAEBVCCacheNode@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__AddReservedItem(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D3C4U)));
    return target(self, p0, p1);
}

// RVA 0x1D53C; ?Release@?$CArray@VCCacheNode@@@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CCacheNode__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D53CU)));
    return target(self);
}

// RVA 0x1D588; ?UtRemoveExtraOlePresStreams@@YAXPEAUIStorage@@H@Z; PDB internal.
inline void global_UtRemoveExtraOlePresStreams(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D588U)));
    target(p0, p1);
}

// RVA 0x1D620; ?UtGetPresStreamName@@YAXPEAGH@Z; PDB internal.
inline void global_UtGetPresStreamName(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D620U)));
    target(p0, p1);
}

// RVA 0x1D6E8; ?CreateOlePresObj@CCacheNode@@AEAAJPEAPEAUIOlePresObj@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_CreateOlePresObj(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D6E8U)));
    return target(self, p0, p1);
}

// RVA 0x1D85C; ?SetDataWDO@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HAEAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D85CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1D94C; ?GetExtent@CCacheNode@@QEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D94CU)));
    return target(self, p0, p1);
}

// RVA 0x1D9EC; ?SetStg@CCacheNode@@QEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetStg(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D9ECU)));
    return target(self, p0);
}

// RVA 0x1DA08; ?GetData@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DA08U)));
    return target(self, p0, p1);
}

// RVA 0x1DB7C; ?Save@CCacheNode@@QEAAJPEAUIStorage@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DB7CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x1DDE0; ??4CCacheNode@@QEAAAEBV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline const void* CCacheNode_operator(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DDE0U)));
    return target(self, p0);
}

// RVA 0x1DEF0; ?GetExtent@CMfObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DEF0U)));
    return target(self, p0, p1);
}

// RVA 0x1DF60; ?DiscardHPRES@CMfObject@@UEAAXXZ; PDB internal.
inline void CMfObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DF60U)));
    target(self);
}

// RVA 0x1DF90; ?IsBlank@CMfObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DF90U)));
    return target(self);
}

// RVA 0x1DFA0; ?Save@CMfObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DFA0U)));
    return target(self, p0);
}

// RVA 0x1E060; ?CleanStack@CMfObject@@AEAAXXZ; PDB internal.
inline void CMfObject_CleanStack(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E060U)));
    target(self);
}

// RVA 0x1E0C0; ?PopDc@CMfObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_PopDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E0C0U)));
    return target(self);
}

// RVA 0x1E13C; ?PushDc@CMfObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_PushDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E13CU)));
    return target(self);
}

// RVA 0x1E1AC; ?SetPictExt@CMfObject@@AEAAXPEAUHDC__@@HH@Z; PDB internal.
inline void CMfObject_SetPictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E1ACU)));
    target(self, p0, p1, p2);
}

// RVA 0x1E298; ?SetPictOrg@CMfObject@@AEAAXPEAUHDC__@@HHH@Z; PDB internal.
inline void CMfObject_SetPictOrg(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E298U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x1E2F8; ?CallbackFuncForDraw@CMfObject@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_CallbackFuncForDraw(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E2F8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1E608; ?ChangeData@CMfObject@@AEAAJPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E608U)));
    return target(self, p0, p1);
}

// RVA 0x1E720; ?SetDataWDO@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E720U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1E7A0; ?GetDataHere@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E7A0U)));
    return target(self, p0, p1);
}

// RVA 0x1E850; ?GetData@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E850U)));
    return target(self, p0, p1);
}

// RVA 0x1E900; ?Release@CMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMfObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E900U)));
    return target(self);
}

// RVA 0x1E958; ?UtGetHMFPICT@@YAPEAXPEAUHMETAFILE__@@HKK@Z; PDB internal.
[[nodiscard]] inline void* global_UtGetHMFPICT(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E958U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1E9F0; ?VerifyStructFromHGlobal@@YAJGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifyStructFromHGlobal(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E9F0U)));
    return target(p0, p1);
}

// RVA 0x1EA3C; ?UtHMFToMFStm@@YAJPEAPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHMFToMFStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EA3CU)));
    return target(p0, p1, p2);
}

// RVA 0x1EB1C; ?StSetSize@@YAJPEAUIStream@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSetSize(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EB1CU)));
    return target(p0, p1, p2);
}

// RVA 0x1EC0C; ?CreateDataAdviseCache@CDataAdviseCache@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_CreateDataAdviseCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EC0CU)));
    return target(p0);
}

// RVA 0x1EE14; ?wCoIsOle1Class@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoIsOle1Class(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EE14U)));
    return target(p0);
}

// RVA 0x1F1C0; ?IsSameAsObjectFormatEtc@@YAJPEAUtagFORMATETC@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSameAsObjectFormatEtc(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F1C0U)));
    return target(p0, p1);
}

// RVA 0x1F204; ?UtWriteOlePresStmHeader@@YAJPEAUIStream@@PEAUtagFORMATETC@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtWriteOlePresStmHeader(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F204U)));
    return target(p0, p1, p2);
}

// RVA 0x1F554; ?StRead@@YAJPEAUIStream@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StRead(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F554U)));
    return target(p0, p1, p2);
}

// RVA 0x1F730; ?CreateInstance@CFileMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F730U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1F980; ?Create@CFileMoniker@@SAPEAV1@PEBGGG@Z; PDB internal.
[[nodiscard]] inline void* CFileMoniker_Create(const void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = void* (*)(const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F980U)));
    return target(p0, p1, p2);
}

// RVA 0x1FAF8; ?ExpandUNCName@@YAJPEAGPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExpandUNCName(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FAF8U)));
    return target(p0, p1, p2);
}

// RVA 0x1FBA4; ?IsAbsoluteNonUNCPath@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsAbsoluteNonUNCPath(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FBA4U)));
    return target(p0);
}

// RVA 0x1FC30; ?RevokeHelper@CRunningObjectTable@@AEAAJKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_RevokeHelper(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FC30U)));
    return target(self, p0, p1);
}

// RVA 0x1FE90; ?GetTimeOfLastChange@CRunningObjectTable@@UEAAJPEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_GetTimeOfLastChange(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FE90U)));
    return target(self, p0, p1);
}

// RVA 0x1FF40; ?Revoke@CRunningObjectTable@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_Revoke(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FF40U)));
    return target(self, p0);
}

// RVA 0x20078; ?DuSetClientSite@@YAJHPEAUIOleClientSite@@PEAPEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DuSetClientSite(std::int32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20078U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x201C4; ?Save@CExtentList@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x201C4U)));
    return target(self, p0);
}

// RVA 0x20244; ?AddExtent@CExtentList@@QEAAJPEBU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_AddExtent(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20244U)));
    return target(self, p0);
}

// RVA 0x202C8; ?Ole232DllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole232DllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x202C8U)));
    return target(p0, p1, p2);
}

// RVA 0x2039C; ?CopyPathToUnicodeExtent@@YAJPEAGKAEAPEAU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyPathToUnicodeExtent(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2039CU)));
    return target(p0, p1, p2);
}

// RVA 0x20438; ?IsFileMoniker@@YAPEAVCFileMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsFileMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20438U)));
    return target(p0);
}

// RVA 0x20510; ?ReadStorageProperties@@YAJPEAUIStorage@@PEAU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_ReadStorageProperties(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20510U)));
    return target(p0, p1);
}

// RVA 0x205EC; ?IsUIAccessToken@@YAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUIAccessToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x205ECU)));
    return target(p0, p1);
}

// RVA 0x20648; ?CreateInstance@?$GenericInstantiator@UDISPATCH_INTERCEPTOR@@@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t GenericInstantiator_struct_DISPATCH_INTERCEPTOR__CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20648U)));
    return target(p0, p1, p2);
}

// RVA 0x20728; ?SanityCheck@@YAJPEBUtagCInterfaceStubHeader@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SanityCheck(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20728U)));
    return target(p0, p1);
}

// RVA 0x20744; ?Init@CallFrame@@QEAAXPEAXPEAUMD_METHOD@@PEAVInterceptor@@@Z; PDB internal.
inline void CallFrame_Init(void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20744U)));
    target(self, p0, p1, p2);
}

// RVA 0x20790; ?MemoryIncrement@CallFrame@@QEAAPEAEPEAEPEBEH@Z; PDB internal.
[[nodiscard]] inline void* CallFrame_MemoryIncrement(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20790U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2091C; ?WalkWorker@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_WalkWorker(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2091CU)));
    target(self, p0, p1);
}

// RVA 0x21010; ?GetIIDAndMethod@CallFrame@@UEAAJPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21010U)));
    return target(self, p0, p1);
}

// RVA 0x21040; ?WalkFrame@CallFrame@@UEAAJKPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21040U)));
    return target(self, p0, p1);
}

// RVA 0x21300; ?Release@CallFrame@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21300U)));
    return target(self);
}

// RVA 0x213A8; ?Load@OLEAUTOMATION_FUNCTIONS@@AEAAXXZ; PDB internal.
inline void OLEAUTOMATION_FUNCTIONS_Load(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x213A8U)));
    target(self);
}

// RVA 0x214E0; ?IsBSTR@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsBSTR(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x214E0U)));
    return target(self, p0);
}

// RVA 0x21524; ?IsVariant@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsVariant(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21524U)));
    return target(self, p0);
}

// RVA 0x21568; ?IsEqualPfn@OLEAUTOMATION_FUNCTIONS@@AEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsEqualPfn(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21568U)));
    return target(self, p0, p1);
}

// RVA 0x21594; ?LoadOleAut32@OLEAUTOMATION_FUNCTIONS@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_LoadOleAut32(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21594U)));
    return target(self);
}

// RVA 0x215E4; ?GetProc@OLEAUTOMATION_FUNCTIONS@@AEAAJJPEBDPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_GetProc(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x215E4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21630; ?InnerQueryInterface@DISPATCH_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21630U)));
    return target(self, p0, p1);
}

// RVA 0x21680; ?SetIID@DISPATCH_INTERCEPTOR@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21680U)));
    return target(self, p0);
}

// RVA 0x217A0; ?SetAsBaseFor@DISPATCH_INTERCEPTOR@@UEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x217A0U)));
    return target(self, p0, p1);
}

// RVA 0x218F0; ?InnerRelease@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x218F0U)));
    return target(self);
}

// RVA 0x21960; ?InnerQueryInterface@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21960U)));
    return target(self, p0, p1);
}

// RVA 0x21AC0; ?SetIID@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21AC0U)));
    return target(self, p0);
}

// RVA 0x21B20; ?GetInternalInterceptor@LEGACY_INTERCEPTOR@@QEAAJAEBU_GUID@@PEAPEAUICallInterceptor@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetInternalInterceptor(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21B20U)));
    return target(self, p0, p1);
}

// RVA 0x21C94; ?ReleaseMemoryInterceptor@LEGACY_INTERCEPTOR@@QEAAXXZ; PDB internal.
inline void LEGACY_INTERCEPTOR_ReleaseMemoryInterceptor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21C94U)));
    target(self);
}

// RVA 0x21CF0; ?ReleaseRemoteInterceptor@LEGACY_INTERCEPTOR@@QEAAXXZ; PDB internal.
inline void LEGACY_INTERCEPTOR_ReleaseRemoteInterceptor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21CF0U)));
    target(self);
}

// RVA 0x21E10; ?GetIID@LEGACY_INTERCEPTOR@@UEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIID(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21E10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x21E80; ?RegisterSink@LEGACY_INTERCEPTOR@@UEAAJPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_RegisterSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21E80U)));
    return target(self, p0);
}

// RVA 0x21EA0; ?Release@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21EA0U)));
    return target(self);
}

// RVA 0x21EE0; ?AddRef@LEGACY_INTERCEPTOR@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_INTERCEPTOR_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21EE0U)));
    return target(self);
}

// RVA 0x21F20; ?QueryInterface@Interceptor@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21F20U)));
    return target(self, p0, p1);
}

// RVA 0x21F80; ?CallIndirect@Interceptor@@UEAAJPEAJKPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_CallIndirect(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21F80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x220F0; ?InnerQueryInterface@Interceptor@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x220F0U)));
    return target(self, p0, p1);
}

// RVA 0x22200; ?SetMetaData@Interceptor@@AEAAJPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetMetaData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22200U)));
    return target(self, p0);
}

// RVA 0x22350; ?SetIID@Interceptor@@EEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22350U)));
    return target(self, p0);
}

// RVA 0x22420; ?Release@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22420U)));
    return target(self);
}

// RVA 0x22460; ?AddRef@Interceptor@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Interceptor_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22460U)));
    return target(self);
}

// RVA 0x224A0; ?RegisterSink@Interceptor@@EEAAJPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_RegisterSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x224A0U)));
    return target(self, p0);
}

// RVA 0x224FC; ?TryInterfaceHelper@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_TryInterfaceHelper(const void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x224FCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x22650; ?AgeOutEntries@?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_struct_TYPEINFOVTBL__AgeOutEntries(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22650U)));
    target(self);
}

// RVA 0x22914; ?DDELibMain@@YAHPEAXGGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DDELibMain(void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22914U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x22ADC; ?DeleteSelf@?$CALLFRAME_CACHE_ENTRY@UINTERFACE_HELPER_CLSID@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID__DeleteSelf(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22ADCU)));
    target(self);
}

// RVA 0x22B9C; ?CreateVtblFromTypeInfo@@YAJPEAUITypeInfo@@0AEBU_GUID@@1HGPEAUtagMethodInfo@@PEAPEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateVtblFromTypeInfo(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, std::uint16_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22B9CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x23128; ?Release@MD_INTERFACE@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MD_INTERFACE_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23128U)));
    return target(self);
}

// RVA 0x2322C; ?AddToCache@MD_INTERFACE@@QEAAJPEAUMD_INTERFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2322CU)));
    return target(self, p0);
}

// RVA 0x232C4; ?SetDerivesFromIDispatch@MD_INTERFACE@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_SetDerivesFromIDispatch(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x232C4U)));
    return target(self, p0);
}

// RVA 0x232F4; ?SetMetaData@MD_INTERFACE@@QEAAJPEAUTYPEINFOVTBL@@PEBUtagCInterfaceStubHeader@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_SetMetaData(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x232F4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x23578; ?SetParamMetaData@MD_METHOD@@QEAAXPEAUMD_PARAM@@@Z; PDB internal.
inline void MD_METHOD_SetParamMetaData(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23578U)));
    target(self, p0);
}

// RVA 0x236C4; ?SetMetaData@MD_METHOD@@QEAAXPEBUtagCInterfaceStubHeader@@KPEAUMD_INTERFACE@@PEAUTYPEINFOVTBL@@@Z; PDB internal.
inline void MD_METHOD_SetMetaData(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x236C4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x238D0; ?CopyString@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CopyString(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x238D0U)));
    return target(p0);
}

// RVA 0x2393C; ?FindExisting@MD_INTERFACE_CACHE@@QEAAJAEBU_GUID@@PEAPEAUMD_INTERFACE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MD_INTERFACE_CACHE_FindExisting(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2393CU)));
    return target(self, p0, p1);
}

// RVA 0x239F4; ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____LockExclusive(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x239F4U)));
    return target(self, p0);
}

// RVA 0x23A14; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23A14U)));
    return target(self, p0, p1);
}

// RVA 0x23A88; ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAXXZ; PDB internal.
inline void MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE____ReleaseLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23A88U)));
    target(self);
}

// RVA 0x23AAC; ?find@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__23d341d6b50a183f(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23AACU)));
    return target(self, p0, p1);
}

// RVA 0x23B0C; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__3c97dd7489d36af9(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23B0CU)));
    target(self, p0, p1, p2);
}

// RVA 0x23C6C; ?ToUtf8@@YAPEADPEBGK@Z; PDB internal.
[[nodiscard]] inline void* global_ToUtf8(const void* p0, std::uint32_t p1) {
    using Fn = void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23C6CU)));
    return target(p0, p1);
}

// RVA 0x23D10; ?CopyString@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_CopyString_2(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D10U)));
    return target(p0);
}

// RVA 0x23D6C; ?DeleteSelf@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAXXZ; PDB internal.
inline void CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__DeleteSelf(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D6CU)));
    target(self);
}

// RVA 0x23E2C; ?AddToCache@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAJPEAV?$CALLFRAME_CACHE@UTYPEINFOVTBL@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__AddToCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23E2CU)));
    return target(self, p0);
}

// RVA 0x23EE4; ?Release@?$CALLFRAME_CACHE_ENTRY@UTYPEINFOVTBL@@@@QEAAKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CALLFRAME_CACHE_ENTRY_struct_TYPEINFOVTBL__Release(void* self, std::int32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23EE4U)));
    return target(self, p0);
}

// RVA 0x23FC0; ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUTYPEINFOVTBL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____SetAt(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23FC0U)));
    return target(self, p0, p1);
}

// RVA 0x24034; ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUTYPEINFOVTBL@@PEAPEAVAssoc@1@@Z; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__e6fa8f4f29c0a8ba(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24034U)));
    target(self, p0, p1, p2);
}

// RVA 0x242BC; ?ForTypeInfo@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ForTypeInfo(const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x242BCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x24398; ?GetDisableAll@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableAll(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24398U)));
    return target(p0);
}

// RVA 0x243E8; ?CheckTypeInfo@@YAJPEAUITypeInfo@@PEAPEAU1@1PEAGPEAHPEAU_GUID@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckTypeInfo(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x243E8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x24580; ?GetBaseInterfaceIID@@YAJPEAUITypeInfo@@PEAU_GUID@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetBaseInterfaceIID(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24580U)));
    return target(p0, p1, p2);
}

// RVA 0x246B0; ?CreateCommonDdeWindow@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateCommonDdeWindow() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x246B0U)));
    return target();
}

// RVA 0x247E0; ??$SetConcurrent@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@PEAU0@@Z; PDB internal.
inline void global_SetConcurrent_struct_ICallFrameEvents(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x247E0U)));
    target(p0, p1);
}

// RVA 0x24840; ?Interceptor_AddRef@@YAKPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Interceptor_AddRef(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24840U)));
    return target(p0);
}

// RVA 0x24880; ?Interceptor_Release@@YAKPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Interceptor_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24880U)));
    return target(p0);
}

// RVA 0x248B8; ?GetDisableDispatch@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableDispatch(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x248B8U)));
    return target(p0);
}

// RVA 0x24908; ??$Set@UICallFrameEvents@@@@YAXAEAPEAUICallFrameEvents@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_ICallFrameEvents(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24908U)));
    target(p0, p1);
}

// RVA 0x24958; ??$Set@UMD_INTERFACE@@@@YAXAEAPEAUMD_INTERFACE@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_MD_INTERFACE(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24958U)));
    target(p0, p1);
}

// RVA 0x24990; ?Interceptor_QueryInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Interceptor_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24990U)));
    return target(p0, p1, p2);
}

// RVA 0x25830; ?CleanupFn@CRefExportCount@@EEAAXXZ; PE export.
inline void CRefExportCount_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(self);
}

// RVA 0x25830; ?DebugServerRelease@CDdeServerCallMgr@@UEAAXPEAX@Z; PE export.
inline void CDdeServerCallMgr_DebugServerRelease(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(self, p0);
}

// RVA 0x25830; ?DebugServerRelease@CRpcStubBufferImpl@CDdeObject@@UEAAXPEAX@Z; PE export.
inline void CRpcStubBufferImpl_DebugServerRelease(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(self, p0);
}

// RVA 0x25830; ?Disconnect@CDdeServerCallMgr@@UEAAXXZ; PE export.
inline void CDdeServerCallMgr_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(self);
}

// RVA 0x25830; ?Disconnect@CRpcStubBufferImpl@CDdeObject@@UEAAXXZ; PE export.
inline void CRpcStubBufferImpl_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(self);
}

// RVA 0x25830; ?HWND_UserFree64Ext@@YAXPEAKPEAPEAUHWND__@@@Z; PE export.
inline void global_HWND_UserFree64Ext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(p0, p1);
}

// RVA 0x25830; ?HWND_UserFreeExt@@YAXPEAKPEAPEAUHWND__@@@Z; PE export.
inline void global_HWND_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(p0, p1);
}

// RVA 0x25830; ?OnDataChange@CAdvSinkImpl@CDefObject@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PE export.
inline void CAdvSinkImpl_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(self, p0, p1);
}

// RVA 0x25830; ?OnExtentChange@CAdviseSinkImpl@CDefClient@@UEAAXKPEAUtagSIZE@@@Z; PE export.
inline void CAdviseSinkImpl_OnExtentChange(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(self, p0, p1);
}

// RVA 0x25830; ?OnViewChange@CAdvSinkImpl@CDefLink@@UEAAXKJ@Z; PE export.
inline void CAdvSinkImpl_OnViewChange(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(self, p0, p1);
}

// RVA 0x25830; ?OnViewChange@CAdvSinkImpl@CDefObject@@UEAAXKJ@Z; PE export.
inline void CAdvSinkImpl_OnViewChange_2(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(self, p0, p1);
}

// RVA 0x25830; ?OnViewChange@CAdviseSinkImpl@CDefClient@@UEAAXKJ@Z; PE export.
inline void CAdviseSinkImpl_OnViewChange(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(self, p0, p1);
}

// RVA 0x25830; ?SetMapping@CProxyManagerImpl@CDdeObject@@UEAAXPEAX@Z; PE export.
inline void CProxyManagerImpl_SetMapping(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25830U)));
    target(self, p0);
}

// RVA 0x2F530; ?AddRef@CBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindStatusCallback_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F530U)));
    return target(self);
}

// RVA 0x2F530; ?AddRef@ComPsClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPsClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F530U)));
    return target(self);
}

// RVA 0x2F560; ?GetTimeOfLastChange@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F560U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F560; ?GetTimeOfLastChange@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F560U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F560; ?GetTimeOfLastChange@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F560U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F610; ?AddRef@CClipClientDataWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipClientDataWrapper_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F610U)));
    return target(self);
}

// RVA 0x2F610; ?AddRef@DefaultIBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DefaultIBindStatusCallback_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F610U)));
    return target(self);
}

// RVA 0x2F680; ?IsSystemMoniker@CAntiMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F680U)));
    return target(self, p0);
}

// RVA 0x2F6B0; ?IsSystemMoniker@CPointerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6B0U)));
    return target(self, p0);
}

// RVA 0x2F730; ?GetClassID@CLUAMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F730U)));
    return target(self, p0);
}

// RVA 0x2F740; ?GetSizeMax@CLUAMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F740U)));
    return target(self, p0);
}

// RVA 0x2F750; ?Hash@CLUAMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F750U)));
    return target(self, p0);
}

// RVA 0x2F760; ?IsSystemMoniker@CLUAMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F760U)));
    return target(self, p0);
}

// RVA 0x2F820; ?ComposeWith@CBaseMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F820U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F820; ?GetDisplayName@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F820U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F830; ?Inverse@CBaseMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F830U)));
    return target(self, p0);
}

// RVA 0x2F840; ?ParseDisplayName@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F840U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2F850; ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCOleStaticMutexSem@@@Z; PDB internal.
inline void CHashTable_Initialize(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F850U)));
    target(self, p0, p1);
}

// RVA 0x2F870; ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCRWLock@@@Z; PDB internal.
inline void CHashTable_Initialize_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F870U)));
    target(self, p0, p1);
}

// RVA 0x2F8B0; ?AddRef@CallFrame@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F8B0U)));
    return target(self);
}

// RVA 0x2F980; ?GetCallFrame@CallFrame@@UEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CallFrame_GetCallFrame(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F980U)));
    return target(self);
}

// RVA 0x2F990; ?GetDestCtx@MarshallingChannel@@UEAAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F990U)));
    return target(self, p0, p1);
}

// RVA 0x2F9A0; ?GetProtocolVersion@MarshallingChannel@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F9A0U)));
    return target(self, p0);
}

// RVA 0x2F9B0; ?GetReturnValue@CallFrame@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F9B0U)));
    return target(self);
}

// RVA 0x2F9C0; ?GetStackLocation@CallFrame@@UEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CallFrame_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F9C0U)));
    return target(self);
}

// RVA 0x2F9D0; ?InnerAddRef@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F9D0U)));
    return target(self);
}

// RVA 0x2FB60; ?SetReturnValue@CallFrame@@UEAAXJ@Z; PDB internal.
inline void CallFrame_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB60U)));
    target(self, p0);
}

// RVA 0x2FB70; ?SetStackLocation@CallFrame@@UEAAXPEAX@Z; PDB internal.
inline void CallFrame_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB70U)));
    target(self, p0);
}

// RVA 0x2FBB0; ?GetReturnValue@LEGACY_FRAME@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBB0U)));
    return target(self);
}

// RVA 0x2FBC0; ?GetStackLocation@LEGACY_FRAME@@UEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* LEGACY_FRAME_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBC0U)));
    return target(self);
}

// RVA 0x2FBD0; ?GetStackSize@LEGACY_INTERCEPTOR@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBD0U)));
    return target(self, p0, p1);
}

// RVA 0x2FBE0; ?InnerAddRef@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBE0U)));
    return target(self);
}

// RVA 0x2FBF0; ?SetReturnValue@LEGACY_FRAME@@UEAAXJ@Z; PDB internal.
inline void LEGACY_FRAME_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBF0U)));
    target(self, p0);
}

// RVA 0x2FC00; ?SetStackLocation@LEGACY_FRAME@@UEAAXPEAX@Z; PDB internal.
inline void LEGACY_FRAME_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC00U)));
    target(self, p0);
}

// RVA 0x2FC40; ?BindToObject@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FC40; ?BindToStorage@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FC40; ?BindToStorage@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FC50; ?GetClassID@CPackagerMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC50U)));
    return target(self, p0);
}

// RVA 0x2FC60; ?AddRef@CUnknownImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC60U)));
    return target(self);
}

// RVA 0x2FCA0; ?GetObjectStorage@COleItemContainerImpl@CDdeObject@@UEAAJPEAGPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_GetObjectStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCA0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FCB0; ?Commit@CAbstractStream@@MEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CAbstractStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?Connect@CDdeServerCallMgr@@UEAAJPEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Connect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?Connect@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_Connect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?DisconnectObject@CClassMoniker@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CClassMoniker_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?DisconnectObject@CMarshalImplPStream@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?FreeBuffer@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?FreeBuffer@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?GetBindInfo@CBindStatusCallback@@UEAAJPEAKPEAU_tagBINDINFO@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_GetBindInfo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0, p1);
}

// RVA 0x2FCB0; ?GetBuffer@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0, p1);
}

// RVA 0x2FCB0; ?GetBuffer@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0, p1);
}

// RVA 0x2FCB0; ?GetConnectionStatus@CProxyManagerImpl@CDdeObject@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_GetConnectionStatus(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self);
}

// RVA 0x2FCB0; ?GetDestCtx@CDdeServerCallMgr@@UEAAJPEAKPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0, p1);
}

// RVA 0x2FCB0; ?GetMapping@CProxyManagerImpl@CDdeObject@@UEAAPEAXXZ; PE export.
[[nodiscard]] inline void* CProxyManagerImpl_GetMapping(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self);
}

// RVA 0x2FCB0; ?GetPriority@CBindStatusCallback@@UEAAJPEAJ@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_GetPriority(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?GetProtocolVersion@CDdeServerCallMgr@@UEAAJPEAK@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?GetProtocolVersion@DDE_CHANNEL@@UEAAJPEAK@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?GetServerObjectContext@CProxyManagerImpl@CDdeObject@@UEAAPEAUIObjContext@@XZ; PE export.
[[nodiscard]] inline void* CProxyManagerImpl_GetServerObjectContext(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self);
}

// RVA 0x2FCB0; ?InitNew@CFont@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CFont_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self);
}

// RVA 0x2FCB0; ?IsConnected@CDdeServerCallMgr@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self);
}

// RVA 0x2FCB0; ?IsConnected@DDE_CHANNEL@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self);
}

// RVA 0x2FCB0; ?IsDirty@CFont@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CFont_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self);
}

// RVA 0x2FCB0; ?IsDirty@CPersistStgImpl@CDdeObject@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPersistStgImpl_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self);
}

// RVA 0x2FCB0; ?IsDirty@CPicture@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPicture_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self);
}

// RVA 0x2FCB0; ?IsIIDSupported@CDdeServerCallMgr@@UEAAPEAUIRpcStubBuffer@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline void* CDdeServerCallMgr_IsIIDSupported(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?IsIIDSupported@CRpcStubBufferImpl@CDdeObject@@UEAAPEAUIRpcStubBuffer@@AEBU_GUID@@@Z; PE export.
[[nodiscard]] inline void* CRpcStubBufferImpl_IsIIDSupported(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?IsRunning@COleItemContainerImpl@CDdeObject@@UEAAJPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?LockContainer@COleItemContainerImpl@CDdeObject@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_LockContainer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?LockServer@CDefClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CDefClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?LockServer@CMonikerFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CMonikerFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?LockServer@CStdClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t CStdClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?LockServer@ComPsClassFactory@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t ComPsClassFactory_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?OnCodeInstallProblem@DefaultIBindStatusCallback@@UEAAJKPEBG0K@Z; PE export.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnCodeInstallProblem(void* self, std::uint32_t p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FCB0; ?OnDataAvailable@CBindStatusCallback@@UEAAJKKPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnDataAvailable(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FCB0; ?OnLowResource@CBindStatusCallback@@UEAAJK@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnLowResource(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?OnObjectAvailable@CBindStatusCallback@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnObjectAvailable(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0, p1);
}

// RVA 0x2FCB0; ?OnProgress@CBindStatusCallback@@UEAAJKKKPEBG@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnProgress(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FCB0; ?OnShowWindow@COleClientSiteImpl@CDefClient@@UEAAJH@Z; PE export.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_OnShowWindow(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?OnStartBinding@CBindStatusCallback@@UEAAJKPEAUIBinding@@@Z; PE export.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnStartBinding(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0, p1);
}

// RVA 0x2FCB0; ?PrivHeapFree@@YAHPEAXK0@Z; PE export.
[[nodiscard]] inline std::int32_t global_PrivHeapFree(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(p0, p1, p2);
}

// RVA 0x2FCB0; ?ReleaseMarshalData@CMarshalImplPStream@@UEAAJPEAUIStream@@@Z; PE export.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0);
}

// RVA 0x2FCB0; ?Revert@CAbstractStream@@MEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CAbstractStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self);
}

// RVA 0x2FCB0; ?SendReceive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PE export.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0, p1);
}

// RVA 0x2FCB0; ?SendReceive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PE export.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0, p1);
}

// RVA 0x2FCB0; ?SetMoniker@COleObjectImpl@CDdeObject@@UEAAJKPEAUIMoniker@@@Z; PE export.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCB0U)));
    return target(self, p0, p1);
}

// RVA 0x2FCC0; ?GetClassID@CPersistStgImpl@CDdeObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCC0U)));
    return target(self, p0);
}

// RVA 0x2FCC0; ?GetUserClassID@COleObjectImpl@CDdeObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCC0U)));
    return target(self, p0);
}

// RVA 0x2FCE0; ?EnumVerbs@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCE0U)));
    return target(self, p0);
}

// RVA 0x2FCE0; ?GetUserType@COleObjectImpl@CDdeObject@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCE0U)));
    return target(self, p0, p1);
}

// RVA 0x2FD00; ?DebugServerQueryInterface@CDdeServerCallMgr@@UEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_DebugServerQueryInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD00; ?DebugServerQueryInterface@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_DebugServerQueryInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0);
}

// RVA 0x2FD50; ?AddRef@CUnknownImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD50U)));
    return target(self);
}

// RVA 0x2FD70; ?Reset@CEnumConnectionsImpl@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD70U)));
    return target(self);
}

// RVA 0x2FD70; ?Reset@CEnumSTATDATA@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD70U)));
    return target(self);
}

// RVA 0x2FD70; ?Reset@CEnumVerb@@EEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD70U)));
    return target(self);
}

// RVA 0x2FD70; ?Reset@CRotMonikerEnum@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD70U)));
    return target(self);
}

// RVA 0x2FDC0; ?DAdvise@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FDC0; ?DAdvise@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FDC0; ?DAdvise@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2FDD0; ?DUnadvise@CCacheDataImpl@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDD0U)));
    return target(self, p0);
}

// RVA 0x2FDE0; ?EnumDAdvise@CCacheDataImpl@COleCache@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDE0U)));
    return target(self, p0);
}

// RVA 0x2FDE0; ?EnumDAdvise@CClipClientDataWrapper@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDE0U)));
    return target(self, p0);
}

// RVA 0x2FDE0; ?EnumDAdvise@CFormatOnlyDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDE0U)));
    return target(self, p0);
}

// RVA 0x2FF50; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_8126204e04213d47(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF50U)));
    return target(self);
}

// RVA 0x2FF50; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_ad927525fe64b798(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF50U)));
    return target(self);
}

// RVA 0x2FF50; ?AddRef@CEnumCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategories_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF50U)));
    return target(self);
}

// RVA 0x2FF70; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_f54f3ecaa1996b91(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF70U)));
    return target(self);
}

// RVA 0x2FF70; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___8a1a49e61dbcadd6(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF70U)));
    return target(self);
}

// RVA 0x2FF70; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_ad1c0edf59fae9a5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF70U)));
    return target(self);
}

// RVA 0x2FF70; ?AddRef@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_c9758be3b53d0750(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF70U)));
    return target(self);
}

// RVA 0x2FF70; ?AddRef@CPictioFileStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPictioFileStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF70U)));
    return target(self);
}

// RVA 0x30010; ?GetDestCtx@DDE_CHANNEL@@UEAAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30010U)));
    return target(self, p0, p1);
}

// RVA 0x30010; ?GetTrustLevel@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__9d8873b96e52d9d6(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30010U)));
    return target(self, p0);
}

// RVA 0x30010; ?GetTrustLevel@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_d7c003a8181abe71(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30010U)));
    return target(self, p0);
}

// RVA 0x30010; ?GetTrustLevel@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_2962f66b7b63dd19(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30010U)));
    return target(self, p0);
}

// RVA 0x30210; ?AddRef@?$CWrapperBase@UIEnumFORMATETC@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumFORMATETC__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30210U)));
    return target(self);
}

// RVA 0x30210; ?AddRef@?$CWrapperBase@UIEnumSTATSTG@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumSTATSTG__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30210U)));
    return target(self);
}

// RVA 0x30210; ?AddRef@?$CWrapperBase@UIStorage@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStorage__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30210U)));
    return target(self);
}

// RVA 0x30210; ?AddRef@?$CWrapperBase@UIStream@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStream__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30210U)));
    return target(self);
}

// RVA 0x30210; ?AddRef@?$CWrapperBase@UIUnknown@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IUnknown__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30210U)));
    return target(self);
}

// RVA 0x30220; ?DUnadvise@CClipClientDataWrapper@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30220U)));
    return target(self, p0);
}

// RVA 0x30220; ?DUnadvise@CFormatOnlyDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30220U)));
    return target(self, p0);
}

// RVA 0x30230; ?GetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30230U)));
    return target(self, p0, p1);
}

// RVA 0x30230; ?GetDataHere@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30230U)));
    return target(self, p0, p1);
}

// RVA 0x30230; ?SetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30230U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30290; ?AddRef@CEnumFormatEtcDataArray@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtcDataArray_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30290U)));
    return target(self);
}

// RVA 0x302C0; ?AddRef@CDropTarget@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDropTarget_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x302C0U)));
    return target(self);
}

// RVA 0x302D0; ?QueryInterface@CDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDropTarget_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x302D0U)));
    return target(self, p0, p1);
}

// RVA 0x302E0; ?AddRef@CDragDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDragDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x302E0U)));
    return target(self);
}

// RVA 0x302E0; ?AddRef@CEnumFmt@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x302E0U)));
    return target(self);
}

// RVA 0x302E0; ?AddRef@CEnumSTATDATA@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumSTATDATA_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x302E0U)));
    return target(self);
}

// RVA 0x302E0; ?AddRef@CGenObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGenObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x302E0U)));
    return target(self);
}

// RVA 0x302E0; ?AddRef@CMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMfObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x302E0U)));
    return target(self);
}

// RVA 0x303B0; ?Reset@CEnumFmt@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x303B0U)));
    return target(self);
}

// RVA 0x303C0; ?AddRef@CAdvSinkImpl@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x303C0U)));
    return target(self);
}

// RVA 0x303C0; ?AddRef@CAdvSinkImpl@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x303C0U)));
    return target(self);
}

// RVA 0x30410; ?AddRef@CPrivUnknown@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30410U)));
    return target(self);
}

// RVA 0x30410; ?AddRef@CPrivUnknown@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30410U)));
    return target(self);
}

// RVA 0x304D0; ?Reset@CEnumCategoriesOfClass@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x304D0U)));
    return target(self);
}

// RVA 0x304E0; ?AddRef@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x304E0U)));
    return target(self);
}

// RVA 0x304E0; ?AddRef@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x304E0U)));
    return target(self);
}

// RVA 0x30540; ?Cancel@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Cancel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?Cancel@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Cancel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?Clone@CPictioFileStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?Clone@CStreamDummy@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?Commit@CReadOnlyStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?Commit@CStreamDummy@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?ContextInvoke@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcStubBuffer@@PEAUtagIPIDEntry@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_ContextInvoke(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x30540; ?ContextInvoke@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcStubBuffer@@PEAUtagIPIDEntry@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_ContextInvoke(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x30540; ?DAdvise@CFont@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x30540; ?DUnadvise@CFont@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?EnumConnectionPoints@CFont@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumConnectionPoints(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?EnumConnectionPoints@CPicture@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_EnumConnectionPoints(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?EnumDAdvise@CFont@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?EnumFormatEtc@CFont@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?FreeBuffer@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?GetBuffer@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?GetCallContext@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetCallContext(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?GetCallContext@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetCallContext(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?GetCanonicalFormatEtc@CFont@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?GetClipboardData@COleObjectImpl@CDdeObject@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?GetComparisonData@CBaseMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?GetDestCtxEx@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetDestCtxEx(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?GetDestCtxEx@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetDestCtxEx(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?GetExtent@COleObjectImpl@CDdeObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?GetPageContainer@CPageHolder@@UEAAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetPageContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?GetSizeMax@CBaseMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?GetState@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetState(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?GetState@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetState(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?GetTimeOfLastChange@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?Hash@CBaseMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?InitFromData@COleObjectImpl@CDdeObject@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?IsConnected@MarshallingChannel@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self);
}

// RVA 0x30540; ?IsEqual@CBaseMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?IsRunning@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?Load@CBaseMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?MonikerBindToObject@CBindHost@@UEAAJPEAUIMoniker@@PEAUIBindCtx@@PEAUIBindStatusCallback@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_MonikerBindToObject(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x30540; ?Read@CStreamDummy@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?Receive2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?Receive2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?Receive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?Receive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Receive_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?Receive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?Receive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Receive_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?RegisterAsync@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIAsyncManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_RegisterAsync(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?RegisterAsync@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIAsyncManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_RegisterAsync(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?ReleaseMarshalData@CallFrame@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x30540; ?Revert@CReadOnlyStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self);
}

// RVA 0x30540; ?Revert@CStreamDummy@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self);
}

// RVA 0x30540; ?Save@CBaseMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?Send2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?Send2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?Send@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?Send@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUISynchronize@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Send_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?Send@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?Send@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUISynchronize@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_Send_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30540; ?SendReceive@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?SetClass@CLimitedWritableStorage@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetClass(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0);
}

// RVA 0x30540; ?SetParam@CallFrame@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?SetParam@DISPATCH_FRAME@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?ShowObject@COleClientSiteImpl@CDefClient@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_ShowObject(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self);
}

// RVA 0x30540; ?Stat@CPictioFileStream@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?Stat@CStreamDummy@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1);
}

// RVA 0x30540; ?Write@CReadOnlyStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30560; ?GetConnectionInterface@CFontEventsCP@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_GetConnectionInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30560U)));
    return target(self, p0);
}

// RVA 0x30610; ?SetHdc@CFont@@UEAAJPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetHdc(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30610U)));
    return target(self, p0);
}

// RVA 0x30670; ?GetBindInfo@DefaultIBindStatusCallback@@UEAAJPEAKPEAU_tagBINDINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetBindInfo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30670U)));
    return target(self, p0, p1);
}

// RVA 0x30670; ?GetTypeInfoCount@CFont@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30670U)));
    return target(self, p0);
}

// RVA 0x30670; ?GetTypeInfoCount@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30670U)));
    return target(self, p0);
}

// RVA 0x30680; ?GetUnmarshalClass@CPicture@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30680U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x306A0; ?Enum@CPointerMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306A0U)));
    return target(self, p0, p1);
}

// RVA 0x306A0; ?QueryInterface@CCacheStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306A0U)));
    return target(self, p0, p1);
}

// RVA 0x306A0; ?QueryInterface@CGdiCustodian@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306A0U)));
    return target(self, p0, p1);
}

// RVA 0x306A0; ?QueryInterface@CStreamDummy@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306A0U)));
    return target(self, p0, p1);
}

// RVA 0x30750; ?AddRef@CCacheStream@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CCacheStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?AddRef@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?AddRef@CMonikerFactory@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CMonikerFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?AddRef@CPageHolder@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CPageHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?AddRef@CRunningObjectTable@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRunningObjectTable_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?AddRef@CStreamDummy@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CStreamDummy_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?AddRef@DDE_CHANNEL@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?AddRef@InterfaceWalkerFree@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t InterfaceWalkerFree_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?AddRef@SSimpleWalker@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t SSimpleWalker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?CountRefs@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_CountRefs(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?CountRefs@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_CountRefs(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?IsDirty@CBaseMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?IsDirty@CClassMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CClassMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?IsDirty@CObjrefMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?IsDirty@CPackagerMoniker@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?Release@CCacheStream@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CCacheStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?Release@CDdeServerCallMgr@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?Release@CMonikerFactory@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CMonikerFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?Release@CPageHolder@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CPageHolder_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?Release@CRunningObjectTable@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CRunningObjectTable_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?Release@CStreamDummy@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t CStreamDummy_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?Release@DDE_CHANNEL@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?Release@InterfaceWalkerFree@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t InterfaceWalkerFree_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?Release@SSimpleWalker@@UEAAKXZ; PE export.
[[nodiscard]] inline std::uint32_t SSimpleWalker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30750; ?RequestNewObjectLayout@COleClientSiteImpl@CDefClient@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_RequestNewObjectLayout(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self);
}

// RVA 0x30780; ?DisconnectObject@CPicture@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30780U)));
    return target(self, p0);
}

// RVA 0x30780; ?GetMarshalSizeMax@CPicture@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30780U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x30780; ?MarshalInterface@CPicture@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30780U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x30780; ?ReleaseMarshalData@CPicture@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30780U)));
    return target(self, p0);
}

// RVA 0x30780; ?UnmarshalInterface@CPicture@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30780U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30800; ?Commit@CPictioFileStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30800U)));
    return target(self, p0);
}

// RVA 0x30800; ?Revert@CPictioFileStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30800U)));
    return target(self);
}

// RVA 0x30810; ?AddRef@CBindCtx@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindCtx_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30810U)));
    return target(self);
}

// RVA 0x30810; ?AddRef@CClassObj@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassObj_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30810U)));
    return target(self);
}

// RVA 0x30810; ?AddRef@CCompositeMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCompositeMonikerEnum_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30810U)));
    return target(self);
}

// RVA 0x30810; ?AddRef@CInterfaceFromWindowProp@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CInterfaceFromWindowProp_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30810U)));
    return target(self);
}

// RVA 0x30810; ?AddRef@CPrivDragDrop@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivDragDrop_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30810U)));
    return target(self);
}

// RVA 0x30810; ?AddRef@CPunkForRelease@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPunkForRelease_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30810U)));
    return target(self);
}

// RVA 0x30810; ?AddRef@CRotMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRotMonikerEnum_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30810U)));
    return target(self);
}

// RVA 0x30810; ?AddRef@CUrlMonWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUrlMonWrapper_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30810U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CAbstractStream@@MEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAbstractStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CDefClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CDelayUnlockContainer@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDelayUnlockContainer_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CEMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEMfObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CEnumCategoriesOfClass@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategoriesOfClass_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CEnumClassesOfCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumClassesOfCategories_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CEnumConnectionsImpl@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumConnectionsImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CEnumVerb@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumVerb_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CFontEventsCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFontEventsCP_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CGdiCustodian@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGdiCustodian_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CNotifyCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CNotifyCP_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CPackagerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPackagerMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CStdClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CStdClassFactory_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30820; ?AddRef@CsCatInfo@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CsCatInfo_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30820U)));
    return target(self);
}

// RVA 0x30830; ?GetConnectionInterface@CNotifyCP@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_GetConnectionInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30830U)));
    return target(self, p0);
}

// RVA 0x30840; ?Skip@CEnumConnectionsImpl@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30840U)));
    return target(self, p0);
}

// RVA 0x30870; ?AddRef@CBaseMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self);
}

// RVA 0x30870; ?AddRef@CBindHost@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindHost_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self);
}

// RVA 0x30870; ?AddRef@CBrokeredClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBrokeredClipDataObject_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self);
}

// RVA 0x30870; ?AddRef@CDAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDAHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self);
}

// RVA 0x30870; ?AddRef@CLUAMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CLUAMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self);
}

// RVA 0x30870; ?AddRef@COAHolder@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COAHolder_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self);
}

// RVA 0x30870; ?AddRef@CPointerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPointerMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self);
}

// RVA 0x30870; ?AddRef@CSessionMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSessionMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self);
}

// RVA 0x30870; ?AddRef@CSyncSync@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSyncSync_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30870U)));
    return target(self);
}

// RVA 0x3088C; ?SetInvalidParameter@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXXZ; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__SetInvalidParameter(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3088CU)));
    target(self);
}

// RVA 0x3088C; ?SetInvalidParameter_NullPointer@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXXZ; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__Set_96fae80478afa824(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3088CU)));
    target(self);
}

// RVA 0x308A0; ?Clone@CAbstractStream@@MEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x308A0U)));
    return target(self, p0);
}

// RVA 0x30EE0; ??__Fwrapper@?1??Instance@DragDropLogging@@KAPEAV1@XZ@YAXXZ; PDB internal.
inline void wrapper__dynamic_atexit_destructor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30EE0U)));
    target(self);
}

// RVA 0x30EF0; ??__Fwrapper@?1??Instance@DragDropTelemetry@@KAPEAV1@XZ@YAXXZ; PDB internal.
inline void wrapper__dynamic_atexit_destructor_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30EF0U)));
    target(self);
}

// RVA 0x3C650; ?SetAsBaseFor@LEGACY_INTERCEPTOR@@UEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C650U)));
    return target(self, p0, p1);
}

// RVA 0x3C690; ?ReleaseBoundObjects@CBindCtx@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_ReleaseBoundObjects(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C690U)));
    return target(self);
}

// RVA 0x3C6E0; ?SetAssocValue@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAX@Z; PDB internal.
inline void CMapKeyToValue_SetAssocValue(const void* self, void* p0, void* p1) {
    using Fn = void (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C6E0U)));
    target(self, p0, p1);
}

// RVA 0x3C70C; ?FreeAssocKey@CMapKeyToValue@@AEBAXPEAUCAssoc@1@@Z; PDB internal.
inline void CMapKeyToValue_FreeAssocKey(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C70CU)));
    target(self, p0);
}

// RVA 0x3C72C; ?GetAssocKeyPtr@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAPEAXPEAI@Z; PDB internal.
inline void CMapKeyToValue_GetAssocKeyPtr(const void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C72CU)));
    target(self, p0, p1, p2);
}

// RVA 0x3C754; ?CompareAssocKey@CMapKeyToValue@@AEBAHPEAUCAssoc@1@PEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_CompareAssocKey(const void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C754U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C7A8; ?GetAssocAt@CMapKeyToValue@@AEBAPEAUCAssoc@1@PEAXIAEAI@Z; PDB internal.
[[nodiscard]] inline void* CMapKeyToValue_GetAssocAt(const void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C7A8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C850; ?NewAssoc@CMapKeyToValue@@AEAAPEAUCAssoc@1@IPEAXI0@Z; PDB internal.
[[nodiscard]] inline void* CMapKeyToValue_NewAssoc(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C850U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3C95C; ?InitHashTable@CMapKeyToValue@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_InitHashTable(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C95CU)));
    return target(self);
}

// RVA 0x3C9A8; ?Lookup@CMapKeyToValue@@QEBAHPEAXI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_Lookup(const void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C9A8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3CA0C; ?SetAt@CMapKeyToValue@@QEAAHPEAXI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_SetAt(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CA0CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x3CAB0; ?RemoveKey@CMapKeyToValue@@QEAAHPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMapKeyToValue_RemoveKey(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CAB0U)));
    return target(self, p0, p1);
}

// RVA 0x3CB7C; ?FreeDataChain@CPlex@@QEAAXXZ; PDB internal.
inline void CPlex_FreeDataChain(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CB7CU)));
    target(self);
}

// RVA 0x3CBE0; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CBE0U)));
    return target(self);
}

// RVA 0x3CBE0; ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL____FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CBE0U)));
    return target(self);
}

// RVA 0x3D348; ?CalculateSpinCount@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_CalculateSpinCount() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D348U)));
    return target();
}

// RVA 0x3D3C8; ?Release@COleStaticMutexSem@@QEAAXXZ; PDB internal.
inline void COleStaticMutexSem_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D3C8U)));
    target(self);
}

// RVA 0x3D3F0; ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStringFromUUID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D3F0U)));
    return target(p0, p1);
}

// RVA 0x3D480; ?CAntiMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CAntiMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D480U)));
    return target(p0, p1, p2);
}

// RVA 0x3D490; ?CItemMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D490U)));
    return target(p0, p1, p2);
}

// RVA 0x3D4B0; ?CPointerMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CPointerMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D4B0U)));
    return target(p0, p1, p2);
}

// RVA 0x3D4C0; ?FindMaximalFileMoniker@@YAJPEAGKPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMaximalFileMoniker(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D4C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3D59C; ?FindUNCEndServer@@YAXPEBGPEAG@Z; PDB internal.
inline void global_FindUNCEndServer(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D59CU)));
    target(p0, p1);
}

// RVA 0x3D610; ?RunningMoniker@@YAHPEAUIBindCtx@@PEAGKPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RunningMoniker(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D610U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3E110; ?AsyncGetClassBits@CUrlMonWrapper@@UEAAJAEBU_GUID@@PEBG1KK1PEAUIBindCtx@@K0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUrlMonWrapper_AsyncGetClassBits(void* self, const void* p0, const void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6, std::uint32_t p7, const void* p8, std::uint32_t p9) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E110U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x3E3E0; ?BindToStorage@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E3E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3E3E0; ?BindToStorage@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E3E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3E3E0; ?BindToStorage@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E3E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3E3E0; ?BindToStorage@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E3E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3E450; ?CommonPrefixWith@CClassMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E450U)));
    return target(self, p0, p1);
}

// RVA 0x3E540; ?ComposeWith@CClassMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3E600; ?Enum@CClassMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E600U)));
    return target(self, p0, p1);
}

// RVA 0x3E620; ?GetClassID@CClassMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E620U)));
    return target(self, p0);
}

// RVA 0x3E640; ?GetDisplayName@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E640U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3E800; ?GetMarshalSizeMax@CClassMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E800U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3E830; ?GetSizeMax@CClassMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E830U)));
    return target(self, p0);
}

// RVA 0x3E850; ?GetUnmarshalClass@CClassMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E850U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3E890; ?Hash@CClassMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E890U)));
    return target(self, p0);
}

// RVA 0x3E8B0; ?Inverse@CClassMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E8B0U)));
    return target(self, p0);
}

// RVA 0x3E8B0; ?Inverse@CLUAMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E8B0U)));
    return target(self, p0);
}

// RVA 0x3E8B0; ?Inverse@CSessionMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E8B0U)));
    return target(self, p0);
}

// RVA 0x3E8C0; ?IsEqual@CClassMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E8C0U)));
    return target(self, p0);
}

// RVA 0x3E970; ?IsSystemMoniker@CClassMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E970U)));
    return target(self, p0);
}

// RVA 0x3E990; ?Load@CClassMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E990U)));
    return target(self, p0);
}

// RVA 0x3EAE0; ?MarshalInterface@CClassMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EAE0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3EB30; ?OnStopBinding@CBindStatusCallback@@UEAAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_OnStopBinding(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EB30U)));
    return target(self, p0, p1);
}

// RVA 0x3EB70; ?ParseDisplayName@CClassMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EB70U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x3ECA0; ?QueryInterface@CBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ECA0U)));
    return target(self, p0, p1);
}

// RVA 0x3ED70; ?QueryInterface@CUrlMonWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUrlMonWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ED70U)));
    return target(self, p0, p1);
}

// RVA 0x3EE20; ?RelativePathTo@CClassMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EE20U)));
    return target(self, p0, p1);
}

// RVA 0x3EE50; ?Release@CBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindStatusCallback_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EE50U)));
    return target(self);
}

// RVA 0x3EEB0; ?Release@CUrlMonWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUrlMonWrapper_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EEB0U)));
    return target(self);
}

// RVA 0x3EEE0; ?ReleaseMarshalData@CClassMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EEE0U)));
    return target(self, p0);
}

// RVA 0x3EF50; ?Reset@CBindStatusCallback@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EF50U)));
    return target(self);
}

// RVA 0x3EF90; ?Save@CClassMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EF90U)));
    return target(self, p0, p1);
}

// RVA 0x3F028; ?SetParameters@CClassMoniker@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_SetParameters(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F028U)));
    return target(self, p0);
}

// RVA 0x3F100; ?Signal@CBindStatusCallback@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Signal(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F100U)));
    return target(self);
}

// RVA 0x3F1A0; ?UnmarshalInterface@CClassMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMoniker_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F1A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3F240; ?Wait@CBindStatusCallback@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindStatusCallback_Wait(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F240U)));
    return target(self, p0, p1);
}

// RVA 0x3F788; ?AllButFirst@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_AllButFirst(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F788U)));
    return target(self);
}

// RVA 0x3F810; ?BindToStorage@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F810U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3F9A0; ?CCompositeMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CCompositeMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F9A0U)));
    return target(p0, p1, p2);
}

// RVA 0x3F9B0; ?CommonPrefixWith@CCompositeMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F9B0U)));
    return target(self, p0, p1);
}

// RVA 0x3FC50; ?ComposeWith@CCompositeMoniker@@EEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FC50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3FC70; ?ComposeWithEnum@@YAJPEAUIMoniker@@PEAUIEnumMoniker@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ComposeWithEnum(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FC70U)));
    return target(p0, p1, p2);
}

// RVA 0x3FD84; ?Count@CCompositeMoniker@@QEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Count(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FD84U)));
    return target(self, p0);
}

// RVA 0x3FE38; ?Create@CCompositeMonikerEnum@@SAPEAUIEnumMoniker@@HPEAVCCompositeMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_Create(std::int32_t p0, void* p1) {
    using Fn = void* (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FE38U)));
    return target(p0, p1);
}

// RVA 0x3FED0; ?EnableTracking@CTrackingCompositeMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingCompositeMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FED0U)));
    return target(self, p0, p1);
}

// RVA 0x3FFB0; ?Enum@CCompositeMoniker@@EEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FFB0U)));
    return target(self, p0, p1);
}

// RVA 0x40004; ?First@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMoniker_First(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40004U)));
    return target(self);
}

// RVA 0x40060; ?GetClassID@CCompositeMoniker@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40060U)));
    return target(self, p0);
}

// RVA 0x400A0; ?GetDisplayName@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x400A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x402A8; ?GetNext@CCompositeMonikerEnum@@AEAAPEAUIMoniker@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x402A8U)));
    return target(self, p0);
}

// RVA 0x40310; ?GetSizeMax@CCompositeMoniker@@EEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40310U)));
    return target(self, p0);
}

// RVA 0x40440; ?GetTimeOfLastChange@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40440U)));
    return target(self, p0, p1, p2);
}

// RVA 0x40680; ?Hash@CCompositeMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40680U)));
    return target(self, p0);
}

// RVA 0x40730; ?Inverse@CCompositeMoniker@@EEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40730U)));
    return target(self, p0);
}

// RVA 0x4082C; ?InverseFromEnum@@YAJPEAUIEnumMoniker@@PEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InverseFromEnum(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4082CU)));
    return target(p0, p1);
}

// RVA 0x40950; ?IsEqual@CCompositeMoniker@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40950U)));
    return target(self, p0);
}

// RVA 0x40B60; ?IsRunning@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40B60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x40DB0; ?IsSystemMoniker@CCompositeMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40DB0U)));
    return target(self, p0);
}

// RVA 0x40DF0; ?Load@CCompositeMoniker@@EEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40DF0U)));
    return target(self, p0);
}

// RVA 0x40F80; ?Next@CCompositeMonikerEnum@@UEAAJKPEAPEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40F80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x41060; ?ParseDisplayName@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41060U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x41204; ?Pop@CCompositeMonikerEnum@@AEAAPEAUIMoniker@@XZ; PDB internal.
[[nodiscard]] inline void* CCompositeMonikerEnum_Pop(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41204U)));
    return target(self);
}

// RVA 0x41294; ?Push@CCompositeMonikerEnum@@AEAAHPEAVCCompositeMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Push(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41294U)));
    return target(self, p0);
}

// RVA 0x41330; ?QueryInterface@CCompositeMonikerEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41330U)));
    return target(self, p0, p1);
}

// RVA 0x413D0; ?QueryInterface@CTrackingCompositeMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingCompositeMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x413D0U)));
    return target(self, p0, p1);
}

// RVA 0x413D0; ?QueryInterface@CTrackingFileMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingFileMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x413D0U)));
    return target(self, p0, p1);
}

// RVA 0x41470; ?RelativePathTo@CCompositeMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41470U)));
    return target(self, p0, p1);
}

// RVA 0x41A70; ?Release@CCompositeMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCompositeMonikerEnum_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41A70U)));
    return target(self);
}

// RVA 0x41AA0; ?Reset@CCompositeMonikerEnum@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41AA0U)));
    return target(self);
}

// RVA 0x41B40; ?Save@CCompositeMoniker@@EEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41B40U)));
    return target(self, p0, p1);
}

// RVA 0x41CB0; ?Skip@CCompositeMonikerEnum@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41CB0U)));
    return target(self, p0);
}

// RVA 0x42194; ?CallInitCommonControls@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CallInitCommonControls() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42194U)));
    return target();
}

// RVA 0x423E0; ?GetPriority@DefaultIBindStatusCallback@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetPriority(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x423E0U)));
    return target(self, p0);
}

// RVA 0x42430; ?GetWindow@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_GetWindow(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42430U)));
    return target(self, p0, p1);
}

// RVA 0x42450; ?Init@DefaultIBindStatusCallback@@QEAAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_Init(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42450U)));
    return target(self, p0);
}

// RVA 0x42580; ?OnDataAvailable@DefaultIBindStatusCallback@@UEAAJKKPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnDataAvailable(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42580U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x42600; ?OnLowResource@DefaultIBindStatusCallback@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnLowResource(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42600U)));
    return target(self, p0);
}

// RVA 0x42650; ?OnObjectAvailable@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnObjectAvailable(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42650U)));
    return target(self, p0, p1);
}

// RVA 0x426B0; ?OnProgress@DefaultIBindStatusCallback@@UEAAJKKKPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnProgress(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x426B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x427A0; ?OnStartBinding@DefaultIBindStatusCallback@@UEAAJKPEAUIBinding@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnStartBinding(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x427A0U)));
    return target(self, p0, p1);
}

// RVA 0x42840; ?OnStopBinding@DefaultIBindStatusCallback@@UEAAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_OnStopBinding(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42840U)));
    return target(self, p0, p1);
}

// RVA 0x428C0; ?QueryInterface@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DefaultIBindStatusCallback_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x428C0U)));
    return target(self, p0, p1);
}

// RVA 0x429A0; ?Release@DefaultIBindStatusCallback@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DefaultIBindStatusCallback_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x429A0U)));
    return target(self);
}

// RVA 0x42AE0; ?AddRef@CMarshalImplPStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CMarshalImplPStream_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42AE0U)));
    return target(self);
}

// RVA 0x42AE0; ?AddRef@CTrackingCompositeMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingCompositeMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42AE0U)));
    return target(self);
}

// RVA 0x42AE0; ?AddRef@CTrackingFileMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CTrackingFileMoniker_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42AE0U)));
    return target(self);
}

// RVA 0x42B20; ?BindToObject@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42B20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x43160; ?BindToStorage@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43160U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x432DC; ?CalcFileMonikerHash@@YAJPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcFileMonikerHash(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x432DCU)));
    return target(p0, p1, p2);
}

// RVA 0x434A0; ?CommonPrefixWith@CFileMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x434A0U)));
    return target(self, p0, p1);
}

// RVA 0x4352C; ?CompareNCharacters@@YAHPEAG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompareNCharacters(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4352CU)));
    return target(p0, p1, p2);
}

// RVA 0x435A0; ?ComposeWith@CFileMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x435A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x43850; ?CopyPathFromUnicodeExtent@@YAJPEFAU_MONIKEREXTENT@@AEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyPathFromUnicodeExtent(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43850U)));
    return target(p0, p1, p2);
}

// RVA 0x43908; ?CountSegments@@YAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CountSegments(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43908U)));
    return target(p0);
}

// RVA 0x439B0; ?DetermineLongestString@@YAHPEAGAEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DetermineLongestString(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x439B0U)));
    return target(p0, p1, p2);
}

// RVA 0x43A24; ?DetermineUnicodePath@CFileMoniker@@QEAAJPEADAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_DetermineUnicodePath(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43A24U)));
    return target(self, p0, p1, p2);
}

// RVA 0x43BB0; ?EnableTracking@CFileMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43BB0U)));
    return target(self, p0, p1);
}

// RVA 0x43CF0; ?EnableTracking@CTrackingFileMoniker@@UEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CTrackingFileMoniker_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43CF0U)));
    return target(self, p0, p1);
}

// RVA 0x43D50; ?Enum@CAntiMoniker@@EEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43D50U)));
    return target(self, p0, p1);
}

// RVA 0x43D50; ?Enum@CBaseMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43D50U)));
    return target(self, p0, p1);
}

// RVA 0x43D50; ?Enum@CFileMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43D50U)));
    return target(self, p0, p1);
}

// RVA 0x43D50; ?Enum@CItemMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43D50U)));
    return target(self, p0, p1);
}

// RVA 0x43D50; ?Enum@CObjrefMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43D50U)));
    return target(self, p0, p1);
}

// RVA 0x43D80; ?FileBindToObject@@YAJPEAUIMoniker@@PEAGAEBU_GUID@@PEAUIBindCtx@@PEAUtagBIND_OPTS2@@02PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FileBindToObject(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43D80U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x43FD4; ?GetShellLink@CFileMoniker@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_GetShellLink(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43FD4U)));
    return target(self);
}

// RVA 0x44090; ?Hash@CFileMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44090U)));
    return target(self, p0);
}

// RVA 0x44150; ?Inverse@CFileMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44150U)));
    return target(self, p0);
}

// RVA 0x441C0; ?IsDirty@CFileMoniker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x441C0U)));
    return target(self);
}

// RVA 0x441E0; ?IsEqual@CFileMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x441E0U)));
    return target(self, p0);
}

// RVA 0x442F4; ?IsOle1Class@CFileMoniker@@AEAAHPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsOle1Class(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x442F4U)));
    return target(self, p0);
}

// RVA 0x443A0; ?IsRunning@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x443A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x44500; ?IsSystemMoniker@CFileMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44500U)));
    return target(self, p0);
}

// RVA 0x44540; ?Load@CFileMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44540U)));
    return target(self, p0);
}

// RVA 0x44738; ?MnkMultiToUnicode@@YAJPEADAEAPEAGKAEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MnkMultiToUnicode(void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44738U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x44860; ?ParseDisplayName@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44860U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x44AA0; ?Peel@@YAHPEAGGPEAPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Peel(void* p0, std::uint16_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44AA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x44CD0; ?ReadAnsiStringStream@@YAJPEAUIStream@@AEAPEADAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadAnsiStringStream(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44CD0U)));
    return target(p0, p1, p2);
}

// RVA 0x44E10; ?RelativePathTo@CFileMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44E10U)));
    return target(self, p0, p1);
}

// RVA 0x44FA0; ?ResolveShellLink@CFileMoniker@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_ResolveShellLink(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44FA0U)));
    return target(self, p0);
}

// RVA 0x451E4; ?RestoreShellLink@CFileMoniker@@AEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_RestoreShellLink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x451E4U)));
    return target(self, p0);
}

// RVA 0x45374; ?SetPathShellLink@CFileMoniker@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_SetPathShellLink(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45374U)));
    return target(self);
}

// RVA 0x457E4; ?UpdateClsid@@YAXPEAU_GUID@@@Z; PDB internal.
inline void global_UpdateClsid(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x457E4U)));
    target(p0);
}

// RVA 0x45850; ?wCommonPrefixWith@CFileMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMoniker_wCommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45850U)));
    return target(self, p0, p1);
}

// RVA 0x45DD8; ?ApartmentDllGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApartmentDllGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45DD8U)));
    return target(p0, p1, p2);
}

// RVA 0x45EB0; ?CreateInstance@CClassMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45EB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x45FE0; ?CreateInstance@CObjrefMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMonikerFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45FE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x460A0; ?GetApartmentClass@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetApartmentClass(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x460A0U)));
    return target(p0, p1, p2);
}

// RVA 0x46180; ?ParseDisplayName@CFileMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFileMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46180U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46290; ?ParseDisplayName@CObjrefMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMonikerFactory_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46290U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46564; ?BindSpeedFromBindCtx@@YAKPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_BindSpeedFromBindCtx(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46564U)));
    return target(p0);
}

// RVA 0x465F0; ?BindToObject@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x465F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46720; ?BindToStorage@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46720U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x46840; ?CommonPrefixWith@CItemMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46840U)));
    return target(self, p0, p1);
}

// RVA 0x46900; ?ExtractUnicodeString@@YAJPEADGAEAPEAGAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractUnicodeString(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46900U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x46A10; ?GetDisplayName@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46A10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46B00; ?Hash@CItemMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46B00U)));
    return target(self, p0);
}

// RVA 0x46BC0; ?IsEqual@CItemMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46BC0U)));
    return target(self, p0);
}

// RVA 0x46C48; ?IsItemMoniker@@YAPEAVCItemMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsItemMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46C48U)));
    return target(p0);
}

// RVA 0x46CB0; ?IsRunning@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46CB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46EB0; ?IsSystemMoniker@CItemMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46EB0U)));
    return target(self, p0);
}

// RVA 0x46EE0; ?Load@CItemMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46EE0U)));
    return target(self, p0);
}

// RVA 0x47090; ?ParseDisplayName@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47090U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x47280; ?QueryInterface@CDelayUnlockContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDelayUnlockContainer_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47280U)));
    return target(self, p0, p1);
}

// RVA 0x47280; ?QueryInterface@CPunkForRelease@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPunkForRelease_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47280U)));
    return target(self, p0, p1);
}

// RVA 0x472E0; ?RegisterContainerBound@@YAJPEAUIBindCtx@@PEAUIOleItemContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterContainerBound(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x472E0U)));
    return target(p0, p1);
}

// RVA 0x473E0; ?RelativePathTo@CItemMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x473E0U)));
    return target(self, p0, p1);
}

// RVA 0x47430; ?Release@CDelayUnlockContainer@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDelayUnlockContainer_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47430U)));
    return target(self);
}

// RVA 0x474C8; ?WriteDoubleString@@YAJPEAUIStream@@PEAGGPEADG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteDoubleString(void* p0, void* p1, std::uint16_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x474C8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x47630; ?CommonPrefixWith@CAntiMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47630U)));
    return target(self, p0, p1);
}

// RVA 0x47710; ?ComposeWith@CAntiMoniker@@EEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47710U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4782C; ?Create@CAntiMoniker@@SAPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline void* CAntiMoniker_Create(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4782CU)));
    return target(p0);
}

// RVA 0x4793C; ?Create@CAntiMoniker@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CAntiMoniker_Create_2() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4793CU)));
    return target();
}

// RVA 0x479B0; ?GetClassID@CAntiMoniker@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x479B0U)));
    return target(self, p0);
}

// RVA 0x479F0; ?GetComparisonData@CAntiMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x479F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x47A20; ?GetDisplayName@CAntiMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47A20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x47AF0; ?GetSizeMax@CAntiMoniker@@EEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47AF0U)));
    return target(self, p0);
}

// RVA 0x47B30; ?Hash@CAntiMoniker@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47B30U)));
    return target(self, p0);
}

// RVA 0x47B6C; ?IsAntiMoniker@@YAPEAVCAntiMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsAntiMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47B6CU)));
    return target(p0);
}

// RVA 0x47BE0; ?IsEqual@CAntiMoniker@@EEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47BE0U)));
    return target(self, p0);
}

// RVA 0x47C40; ?Load@CAntiMoniker@@EEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47C40U)));
    return target(self, p0);
}

// RVA 0x47CA0; ?ParseDisplayName@CAntiMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47CA0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x47D10; ?QueryInterface@CAntiMoniker@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47D10U)));
    return target(self, p0, p1);
}

// RVA 0x47DA0; ?RelativePathTo@CAntiMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DA0U)));
    return target(self, p0, p1);
}

// RVA 0x47E10; ?Save@CAntiMoniker@@EEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAntiMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47E10U)));
    return target(self, p0, p1);
}

// RVA 0x47EE0; ?RegisterObjectBound@CBindCtx@@UEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RegisterObjectBound(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47EE0U)));
    return target(self, p0);
}

// RVA 0x47FA0; ?RevokeObjectBound@CBindCtx@@UEAAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_RevokeObjectBound(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47FA0U)));
    return target(self, p0);
}

// RVA 0x48020; ?CommonPrefixWith@CPointerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48020U)));
    return target(self, p0, p1);
}

// RVA 0x480C0; ?ComposeWith@CItemMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x480C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x480C0; ?ComposeWith@CPointerMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x480C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48170; ?DisconnectObject@CPointerMoniker@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48170U)));
    return target(self, p0);
}

// RVA 0x48190; ?GetClassID@CPointerMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48190U)));
    return target(self, p0);
}

// RVA 0x481D0; ?GetDisplayName@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x481D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48230; ?GetMarshalSizeMax@CPointerMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48230U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x48250; ?GetTimeOfLastChange@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48250U)));
    return target(self, p0, p1, p2);
}

// RVA 0x482B0; ?GetUnmarshalClass@CPointerMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x482B0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x482F0; ?Hash@CPointerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x482F0U)));
    return target(self, p0);
}

// RVA 0x48330; ?Inverse@CItemMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CItemMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48330U)));
    return target(self, p0);
}

// RVA 0x48330; ?Inverse@CPointerMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48330U)));
    return target(self, p0);
}

// RVA 0x48370; ?IsEqual@CPointerMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48370U)));
    return target(self, p0);
}

// RVA 0x483C4; ?IsPointerMoniker@@YAPEAVCPointerMoniker@@PEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline void* global_IsPointerMoniker(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x483C4U)));
    return target(p0);
}

// RVA 0x48420; ?IsRunning@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48420U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48480; ?MarshalInterface@CPointerMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48480U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x48510; ?ParseDisplayName@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48510U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x48630; ?QueryInterface@CPointerMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48630U)));
    return target(self, p0, p1);
}

// RVA 0x48720; ?RelativePathTo@CPointerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48720U)));
    return target(self, p0, p1);
}

// RVA 0x48770; ?ReleaseMarshalData@CPointerMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48770U)));
    return target(self, p0);
}

// RVA 0x48780; ?UnmarshalInterface@CPointerMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPointerMoniker_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48780U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48A90; ?CommonPrefixWith@CObjrefMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48A90U)));
    return target(self, p0, p1);
}

// RVA 0x48B3C; ?Create@CObjrefMoniker@@SAPEAV1@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* CObjrefMoniker_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48B3CU)));
    return target(p0);
}

// RVA 0x48B90; ?GetClassID@CObjrefMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48B90U)));
    return target(self, p0);
}

// RVA 0x48BD0; ?GetDisplayName@CObjrefMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48BD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48ED0; ?GetSizeMax@CObjrefMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48ED0U)));
    return target(self, p0);
}

// RVA 0x48F40; ?GetTimeOfLastChange@CObjrefMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48F40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49110; ?IsEqual@CObjrefMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49110U)));
    return target(self, p0);
}

// RVA 0x491B0; ?IsSystemMoniker@CObjrefMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x491B0U)));
    return target(self, p0);
}

// RVA 0x491D0; ?Load@CObjrefMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x491D0U)));
    return target(self, p0);
}

// RVA 0x49200; ?QueryInterface@CObjrefMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49200U)));
    return target(self, p0, p1);
}

// RVA 0x49290; ?Save@CObjrefMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49290U)));
    return target(self, p0, p1);
}

// RVA 0x49430; ?BindToObject@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49430U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x49540; ?CommonPrefixWith@CLUAMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49540U)));
    return target(self, p0, p1);
}

// RVA 0x49610; ?ComposeWith@CLUAMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49610U)));
    return target(self, p0, p1, p2);
}

// RVA 0x496C0; ?CreateInstance@CLUAMoniker@@UEAAJAEBU_GUID@@PEAUIUnknown@@KKKPEAUtagMULTI_QI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_CreateInstance(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x496C0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x498F0; ?GetClassObject@CLUAMoniker@@UEAAJAEBU_GUID@@KK0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetClassObject(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x498F0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x49B30; ?GetComparisonData@CLUAMoniker@@UEAAJPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49B30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49B70; ?GetDisplayName@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49B70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49CC0; ?IsEqual@CLUAMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49CC0U)));
    return target(self, p0);
}

// RVA 0x49D50; ?Load@CLUAMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49D50U)));
    return target(self, p0);
}

// RVA 0x49DC0; ?ParseDisplayName@CLUAMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49DC0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x49E50; ?QueryInterface@CLUAMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49E50U)));
    return target(self, p0, p1);
}

// RVA 0x49F60; ?Release@CLUAMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CLUAMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49F60U)));
    return target(self);
}

// RVA 0x49F70; ?Save@CLUAMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLUAMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49F70U)));
    return target(self, p0, p1);
}

// RVA 0x49FC0; ?CommonPrefixWith@CSessionMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49FC0U)));
    return target(self, p0, p1);
}

// RVA 0x4A0A0; ?GetClassID@CSessionMoniker@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A0A0U)));
    return target(self, p0);
}

// RVA 0x4A0C0; ?GetDisplayName@CSessionMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A0C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A220; ?GetSizeMax@CSessionMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A220U)));
    return target(self, p0);
}

// RVA 0x4A240; ?Hash@CSessionMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A240U)));
    return target(self, p0);
}

// RVA 0x4A260; ?IsEqual@CSessionMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A260U)));
    return target(self, p0);
}

// RVA 0x4A300; ?Load@CSessionMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A300U)));
    return target(self, p0);
}

// RVA 0x4A380; ?Save@CSessionMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSessionMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A380U)));
    return target(self, p0, p1);
}

// RVA 0x4A3E0; ?QueryInterface@CMarshalImplPStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A3E0U)));
    return target(self, p0, p1);
}

// RVA 0x4A460; ?UnmarshalInterface@CMarshalImplPStream@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A460U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A5B0; ?CommonPrefixWith@CBaseMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A5B0U)));
    return target(self, p0, p1);
}

// RVA 0x4A5C0; ?IsRunning@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A5C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A6C0; ?RelativePathTo@CBaseMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A6C0U)));
    return target(self, p0, p1);
}

// RVA 0x4A6C0; ?RelativePathTo@CObjrefMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CObjrefMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A6C0U)));
    return target(self, p0, p1);
}

// RVA 0x4A6E0; ?CreateDlg@CHlprDialog@@UEAAPEAUHWND__@@PEAUHINSTANCE__@@PEBGPEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CHlprDialog_CreateDlg(void* self, void* p0, const void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A6E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A7F4; ?DeleteExtent@CExtentList@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_DeleteExtent(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A7F4U)));
    return target(self, p0);
}

// RVA 0x4A868; ?FindExtent@CExtentList@@QEAAJGAEAPEFAU_MONIKEREXTENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_FindExtent(void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A868U)));
    return target(self, p0, p1);
}

// RVA 0x4A8F8; ?Load@CExtentList@@QEAAJPEAUIStream@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtentList_Load(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A8F8U)));
    return target(self, p0, p1);
}

// RVA 0x4A970; ?wCoGetClassExt@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetClassExt(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A970U)));
    return target(p0, p1);
}

// RVA 0x4AA48; ?wCoGetClassPattern@@YAJPEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetClassPattern(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AA48U)));
    return target(p0, p1);
}

// RVA 0x4ADA8; ?AddEntry@CProcessExtensionTbl@@AEAAJAEBU_GUID@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProcessExtensionTbl_AddEntry(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ADA8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4AED0; ?CleanupExtEntry@@YAXPEAUSHashChain@@@Z; PDB internal.
inline void global_CleanupExtEntry(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AED0U)));
    target(p0);
}

// RVA 0x4AF18; ?GetClsid@CProcessExtensionTbl@@QEAAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProcessExtensionTbl_GetClsid(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AF18U)));
    return target(self, p0, p1);
}

// RVA 0x4B17C; ?InitTbl@CScmPatternTbl@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CScmPatternTbl_InitTbl(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B17CU)));
    return target(self);
}

// RVA 0x4B7E0; ?SearchForPattern@CPatternTbl@@AEAAJPEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPatternTbl_SearchForPattern(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B7E0U)));
    return target(self, p0, p1);
}

// RVA 0x4BA34; ?IsLongComponent@@YAHPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLongComponent(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BA34U)));
    return target(p0, p1);
}

// RVA 0x4BB30; ?CheckDownloadRegistrySettings@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_CheckDownloadRegistrySettings() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BB30U)));
    return target();
}

// RVA 0x4BC84; ?wCLSIDFromOle1Class@@YAJPEBGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromOle1Class(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BC84U)));
    return target(p0, p1, p2);
}

// RVA 0x4BE30; ?wCLSIDFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BE30U)));
    return target(p0, p1);
}

// RVA 0x4BE84; ?wCoGetTreatAsClass@@YAJAEBU_GUID@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoGetTreatAsClass(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BE84U)));
    return target(p0, p1);
}

// RVA 0x4BF80; ?wCoTreatAsClass@@YAJAEBU_GUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCoTreatAsClass(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BF80U)));
    return target(p0, p1);
}

// RVA 0x4C100; ?wOle1ClassFromCLSID2@@YAHAEBU_GUID@@PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wOle1ClassFromCLSID2(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C100U)));
    return target(p0, p1, p2);
}

// RVA 0x4C168; ?wRegGetClassExt@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegGetClassExt(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C168U)));
    return target(p0, p1);
}

// RVA 0x4C280; ?wRegQueryClassValue@@YAJAEBU_GUID@@PEBGPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wRegQueryClassValue(const void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C280U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4C4A0; ?Ole10_CLSIDFromString@@YAJPEBGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_CLSIDFromString(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C4A0U)));
    return target(p0, p1, p2);
}

// RVA 0x4C630; ?Ole10_StringFromCLSID@@YAJAEBU_GUID@@PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_StringFromCLSID(const void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C630U)));
    return target(p0, p1, p2);
}

// RVA 0x4CA88; ?BuildRotDataFromDisplayName@@YAJPEAUIBindCtx@@PEAUIMoniker@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildRotDataFromDisplayName(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CA88U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4CC5C; ?CharPrevStub@@YAPEAGPEBG0@Z; PDB internal.
[[nodiscard]] inline void* global_CharPrevStub(const void* p0, const void* p1) {
    using Fn = void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CC5CU)));
    return target(p0, p1);
}

// RVA 0x4CD4C; ?Align@CarefulBufferReader@@QEAAXH@Z; PDB internal.
inline void CarefulBufferReader_Align(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CD4CU)));
    target(self, p0);
}

// RVA 0x4F330; ?Release@CPunkForRelease@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPunkForRelease_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F330U)));
    return target(self);
}

// RVA 0x4FFE8; ?SetContextFlagsForAsyncCall@@YAXPEAKPEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void global_SetContextFlagsForAsyncCall(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FFE8U)));
    target(p0, p1);
}

// RVA 0x53CB0; ?HSTRING_Helper_MarshalNative@@YAPEAEKPEAE_NPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_HSTRING_Helper_MarshalNative(std::uint32_t p0, void* p1, bool p2, void* p3) {
    using Fn = void* (*)(std::uint32_t, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53CB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x53DA0; ?HSTRING_Helper_UpdateSizeRemaining@@YAXAEAKK@Z; PDB internal.
inline void global_HSTRING_Helper_UpdateSizeRemaining(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53DA0U)));
    target(p0, p1);
}

// RVA 0x53DC8; ?ReadULONG@CarefulBufferReader@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CarefulBufferReader_ReadULONG(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53DC8U)));
    return target(self);
}

// RVA 0x54F20; ?AddRef@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54F20U)));
    return target(self);
}

// RVA 0x55048; ?DebuggerFriendlyExceptionFilter@@YAJPEAU_EXCEPTION_POINTERS@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DebuggerFriendlyExceptionFilter(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55048U)));
    return target(p0, p1);
}

// RVA 0x55064; ?For@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_For(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55064U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5512C; ?Free@CallFrame@@QEAAXPEAX@Z; PDB internal.
inline void CallFrame_Free(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5512CU)));
    target(self, p0);
}

// RVA 0x55188; ?GetDisableDispatchForOle32@DISABLED_FEATURES@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISABLED_FEATURES_GetDisableDispatchForOle32(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55188U)));
    return target(p0);
}

// RVA 0x551F0; ?GetIID@Interceptor@@EEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetIID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x551F0U)));
    return target(self, p0);
}

// RVA 0x55220; ?GetIID@Interceptor@@EEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetIID_2(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55220U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x552E0; ?GetMarshallerFor@MarshallingChannel@@UEAAJAEBU_GUID@@PEAXPEAPEAUIMarshalSomeone@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetMarshallerFor(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x552E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x55360; ?GetMethodInfo@Interceptor@@EEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetMethodInfo(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55360U)));
    return target(self, p0, p1, p2);
}

// RVA 0x55460; ?GetNdrVersion@Interceptor@@EEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetNdrVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55460U)));
    return target(self, p0);
}

// RVA 0x554A0; ?GetNdrVersion@LEGACY_INTERCEPTOR@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetNdrVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x554A0U)));
    return target(self, p0);
}

// RVA 0x55560; ?GetRegisteredSink@Interceptor@@EEAAJPEAPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetRegisteredSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55560U)));
    return target(self, p0);
}

// RVA 0x555A0; ?GetStackSize@Interceptor@@EEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x555A0U)));
    return target(self, p0, p1);
}

// RVA 0x55640; ?GetStandardMarshallerFor@MarshallingChannel@@UEAAJAEBU_GUID@@PEAXPEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetStandardMarshallerFor(void* self, const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55640U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x556D0; ?GetUnmarshaller@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAUIMarshalSomeone@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_GetUnmarshaller(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x556D0U)));
    return target(self, p0, p1);
}

// RVA 0x55740; ?InnerQueryInterface@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55740U)));
    return target(self, p0, p1);
}

// RVA 0x55830; ?InnerRelease@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55830U)));
    return target(self);
}

// RVA 0x559E0; ?QueryInterface@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x559E0U)));
    return target(self, p0, p1);
}

// RVA 0x55A40; ?QueryInterface@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MarshallingChannel_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55A40U)));
    return target(self, p0, p1);
}

// RVA 0x55AA0; ?Release@MarshallingChannel@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MarshallingChannel_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55AA0U)));
    return target(self);
}

// RVA 0x55AE0; ?ReleaseMarshalData@Interceptor@@EEAAJKPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_ReleaseMarshalData(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55AE0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x55C70; ?SetAsBaseFor@Interceptor@@EEAAJPEAUMD_INTERFACE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C70U)));
    return target(self, p0, p1);
}

// RVA 0x55D20; ?Unmarshal@Interceptor@@EEAAJKPEAXKHKPEAU__MIDL_ICallFrame_0004@@PEAKPEAPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Interceptor_Unmarshal(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55D20U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x56494; ?grow@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_clas_21263b0d01680752(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56494U)));
    target(self);
}

// RVA 0x5654C; ?grow@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY__309c09dc735c37af(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5654CU)));
    target(self);
}

// RVA 0x56610; ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ; PDB internal.
inline void EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER__e3bb3e679ff0a887(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56610U)));
    target(self);
}

// RVA 0x56650; ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ; PDB internal.
inline void EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP__54e9318102216365(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56650U)));
    target(self);
}

// RVA 0x56730; ?CreateInstance@ComPsClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56730U)));
    return target(self, p0, p1, p2);
}

// RVA 0x56830; ?CreateProxy@ComPsClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIRpcProxyBuffer@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateProxy(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56830U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x568A0; ?CreateStub@ComPsClassFactory@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_CreateStub(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x568A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x56910; ?QueryInterface@ComPsClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ComPsClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56910U)));
    return target(self, p0, p1);
}

// RVA 0x569C0; ?Release@ComPsClassFactory@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPsClassFactory_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x569C0U)));
    return target(self);
}

// RVA 0x56AF0; ?IsIidInList@@YAHAEBU_GUID@@PEAPEBU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsIidInList(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56AF0U)));
    return target(p0, p1);
}

// RVA 0x56D1C; ?RegisterUnregisterProxy@@YAJHPEAUHINSTANCE__@@PEAPEBUtagProxyFileInfo@@PEBU_GUID@@PEAPEBU3@3@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterUnregisterProxy(std::int32_t p0, void* p1, const void* p2, const void* p3, const void* p4, const void* p5) {
    using Fn = std::int32_t (*)(std::int32_t, void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56D1CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x570A0; ??$Release@UICallFrame@@@@YAXAEAPEAUICallFrame@@@Z; PDB internal.
inline void global_Release_struct_ICallFrame(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x570A0U)));
    target(p0);
}

// RVA 0x570A0; ??$Release@UICallFrameWalker@@@@YAXAEAPEAUICallFrameWalker@@@Z; PDB internal.
inline void global_Release_struct_ICallFrameWalker(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x570A0U)));
    target(p0);
}

// RVA 0x570A0; ??$Release@UIMarshallingManager@@@@YAXAEAPEAUIMarshallingManager@@@Z; PDB internal.
inline void global_Release_struct_IMarshallingManager(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x570A0U)));
    target(p0);
}

// RVA 0x57144; ?AddRefInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_AddRefInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57144U)));
    return target(self, p0, p1);
}

// RVA 0x57190; ?Copy@OAUTIL@@QEAAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* OAUTIL_Copy(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57190U)));
    return target(self, p0);
}

// RVA 0x571C0; ?OnWalkInterface@InterfaceWalkerFree@@UEAAJAEBU_GUID@@PEAPEAXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t InterfaceWalkerFree_OnWalkInterface(void* self, const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x571C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x57240; ?QueryInterface@InterfaceWalkerFree@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t InterfaceWalkerFree_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57240U)));
    return target(self, p0, p1);
}

// RVA 0x572BC; ?ReleaseInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_ReleaseInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x572BCU)));
    return target(self, p0, p1);
}

// RVA 0x57308; ?SafeArrayClear@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayClear(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57308U)));
    return target(self, p0, p1);
}

// RVA 0x573A4; ?SafeArrayCopy@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayCopy(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x573A4U)));
    return target(self, p0, p1);
}

// RVA 0x5754C; ?SafeArrayCopyData@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayCopyData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5754CU)));
    return target(self, p0, p1);
}

// RVA 0x57880; ?SafeArrayDestroy@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_SafeArrayDestroy(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57880U)));
    return target(self, p0);
}

// RVA 0x5790C; ?VariantClear@OAUTIL@@QEAAJPEAUtagVARIANT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_VariantClear(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5790CU)));
    return target(self, p0, p1);
}

// RVA 0x57AE4; ?VariantCopy@OAUTIL@@QEAAJPEAUtagVARIANT@@0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_VariantCopy(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57AE4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x57EA0; ?Walk@OAUTIL@@AEAAJPEAUtagSAFEARRAY@@PEAUIRecordInfo@@KPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57EA0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x57FD8; ?Walk@OAUTIL@@AEAAJPEAUtagSAFEARRAY@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57FD8U)));
    return target(self, p0, p1);
}

// RVA 0x580A0; ?Walk@OAUTIL@@QEAAJKPEAUtagDISPPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_3(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x580A0U)));
    return target(self, p0, p1);
}

// RVA 0x5815C; ?Walk@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5815CU)));
    return target(self, p0);
}

// RVA 0x58174; ?Walk@OAUTIL@@QEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_Walk_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58174U)));
    return target(self, p0);
}

// RVA 0x58238; ?WalkInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAXPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkInterface(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58238U)));
    return target(self, p0, p1, p2);
}

// RVA 0x586FC; ??$Release@UDISPATCH_SERVER_FRAME@@@@YAXAEAPEAUDISPATCH_SERVER_FRAME@@@Z; PDB internal.
inline void global_Release_struct_DISPATCH_SERVER_FRAME(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x586FCU)));
    target(p0);
}

// RVA 0x5874C; ??$Set@UICallFrame@@@@YAXAEAPEAUICallFrame@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_ICallFrame(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5874CU)));
    target(p0, p1);
}

// RVA 0x5874C; ??$Set@UIMarshallingManager@@@@YAXAEAPEAUIMarshallingManager@@PEAU0@@Z; PDB internal.
inline void global_Set_struct_IMarshallingManager(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5874CU)));
    target(p0, p1);
}

// RVA 0x58AF0; ?AddRef@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58AF0U)));
    return target(self);
}

// RVA 0x58B30; ?CallIndirect@LEGACY_INTERCEPTOR@@UEAAJPEAJKPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_CallIndirect(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58B30U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x590E0; ?Free@DISPATCH_CLIENT_FRAME@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x590E0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x59580; ?Free@DISPATCH_SERVER_FRAME@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59580U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x596C0; ?FreeParam@DISPATCH_CLIENT_FRAME@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x596C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x598B0; ?FreeParam@DISPATCH_SERVER_FRAME@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x598B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x59960; ?GetIDsOfNames@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59960U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x599A0; ?GetIID@LEGACY_INTERCEPTOR@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetIID_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x599A0U)));
    return target(self, p0);
}

// RVA 0x599C0; ?GetIIDAndMethod@DISPATCH_FRAME@@UEAAJPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x599C0U)));
    return target(self, p0, p1);
}

// RVA 0x59A10; ?GetInfo@LEGACY_FRAME@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59A10U)));
    return target(self, p0);
}

// RVA 0x59BE0; ?GetMemoryFrame@LEGACY_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetMemoryFrame(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59BE0U)));
    return target(self);
}

// RVA 0x59C1C; ?GetMemoryFrameFor@LEGACY_INTERCEPTOR@@QEAAJPEAPEAUICallFrame@@PEAULEGACY_FRAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetMemoryFrameFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59C1CU)));
    return target(self, p0, p1);
}

// RVA 0x59CC0; ?GetMethodInfo@LEGACY_INTERCEPTOR@@UEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetMethodInfo(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59CC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x59E20; ?GetNames@LEGACY_FRAME@@UEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59E20U)));
    return target(self, p0, p1);
}

// RVA 0x59E90; ?GetParam@DISPATCH_FRAME@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59E90U)));
    return target(self, p0, p1);
}

// RVA 0x59EC0; ?GetParamInfo@DISPATCH_FRAME@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59EC0U)));
    return target(self, p0, p1);
}

// RVA 0x59F40; ?GetRegisteredSink@LEGACY_INTERCEPTOR@@UEAAJPEAPEAUICallFrameEvents@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetRegisteredSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59F40U)));
    return target(self, p0);
}

// RVA 0x59F74; ?GetRemoteFrame@LEGACY_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_GetRemoteFrame(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59F74U)));
    return target(self);
}

// RVA 0x59FB0; ?GetRemoteFrameFor@LEGACY_INTERCEPTOR@@QEAAJPEAPEAUICallFrame@@PEAULEGACY_FRAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetRemoteFrameFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59FB0U)));
    return target(self, p0, p1);
}

// RVA 0x5A050; ?GetStackSize@DISPATCH_INTERCEPTOR@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A050U)));
    return target(self, p0, p1);
}

// RVA 0x5A0C0; ?GetTypeInfo@LEGACY_INTERCEPTOR@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A0C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5A0F0; ?GetTypeInfoCount@LEGACY_INTERCEPTOR@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A0F0U)));
    return target(self, p0);
}

// RVA 0x5A10C; ?InitializeInvoke@DISPATCH_CLIENT_FRAME@@QEAAXXZ; PDB internal.
inline void DISPATCH_CLIENT_FRAME_InitializeInvoke(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A10CU)));
    target(self);
}

// RVA 0x5A150; ?InnerQueryInterface@LEGACY_FRAME@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A150U)));
    return target(self, p0, p1);
}

// RVA 0x5A1E0; ?InnerRelease@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A1E0U)));
    return target(self);
}

// RVA 0x5A2E4; ?Invoke@DISPATCH_FRAME@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_Invoke(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A2E4U)));
    return target(self, p0);
}

// RVA 0x5A490; ?Invoke@LEGACY_INTERCEPTOR@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A490U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5A770; ?OnCall@LEGACY_INTERCEPTOR@@UEAAJPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_OnCall(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A770U)));
    return target(self, p0);
}

// RVA 0x5A7B0; ?ProxyPreCheck@DISPATCH_CLIENT_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_ProxyPreCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A7B0U)));
    return target(self);
}

// RVA 0x5AAA0; ?QueryInterface@LEGACY_FRAME@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_FRAME_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AAA0U)));
    return target(self, p0, p1);
}

// RVA 0x5AB00; ?Release@LEGACY_FRAME@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t LEGACY_FRAME_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AB00U)));
    return target(self);
}

// RVA 0x5AB40; ?ReleaseMarshalData@DISPATCH_CLIENT_FRAME@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AB40U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5ABF0; ?StubPostCheck@DISPATCH_SERVER_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_StubPostCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ABF0U)));
    return target(self);
}

// RVA 0x5ACBC; ?StubPreCheck@DISPATCH_SERVER_FRAME@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_StubPreCheck(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ACBCU)));
    return target(self);
}

// RVA 0x5AE20; ?Unmarshal@DISPATCH_CLIENT_FRAME@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_CLIENT_FRAME_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AE20U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5AF50; ?Unmarshal@DISPATCH_INTERCEPTOR@@UEAAJKPEAXKHKPEAU__MIDL_ICallFrame_0004@@PEAKPEAPEAUICallFrame@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_INTERCEPTOR_Unmarshal(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AF50U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5B110; ?ReleaseMarshalData@DISPATCH_SERVER_FRAME@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B110U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5B110; ?ReleaseMarshalData@LEGACY_INTERCEPTOR@@UEAAJKPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t LEGACY_INTERCEPTOR_ReleaseMarshalData(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B110U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5B110; ?Unmarshal@DISPATCH_SERVER_FRAME@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_SERVER_FRAME_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B110U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5B130; ?WalkFrame@DISPATCH_FRAME@@UEAAJKPEAUICallFrameWalker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DISPATCH_FRAME_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B130U)));
    return target(self, p0, p1);
}

// RVA 0x5B2CC; ?FIsLCID@@YAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FIsLCID(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B2CCU)));
    return target(p0);
}

// RVA 0x5B450; ?_LocalFree@@YAXPEAX@Z; PDB internal.
inline void global__LocalFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B450U)));
    target(p0);
}

// RVA 0x5B460; ?grow@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ; PDB internal.
inline void Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY__74db46e9df054744(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B460U)));
    target(self);
}

// RVA 0x5B518; ?CbParam@CallFrame@@QEBAKKAEBUPARAM_DESCRIPTION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CallFrame_CbParam(const void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B518U)));
    return target(self, p0, p1);
}

// RVA 0x5B930; ?Free@CallFrame@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_Free_2(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B930U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5C010; ?FreeParam@CallFrame@@UEAAJKKPEAUICallFrameWalker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C010U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5C298; ?GetFrame@CallFrame@@QEAAPEAV1@AEAPEAV1@PEAX@Z; PDB internal.
[[nodiscard]] inline void* CallFrame_GetFrame(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C298U)));
    return target(self, p0, p1);
}

// RVA 0x5C320; ?GetInfo@CallFrame@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C320U)));
    return target(self, p0);
}

// RVA 0x5C6F0; ?GetNames@CallFrame@@UEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C6F0U)));
    return target(self, p0, p1);
}

// RVA 0x5C7A0; ?GetParam@CallFrame@@UEAAJKPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C7A0U)));
    return target(self, p0, p1);
}

// RVA 0x5C9B0; ?GetParamInfo@CallFrame@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C9B0U)));
    return target(self, p0, p1);
}

// RVA 0x5CEDC; ?NdrClientZeroOut@@YAXPEAU_MIDL_STUB_MESSAGE@@PEBEPEAE@Z; PDB internal.
inline void global_NdrClientZeroOut(void* p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CEDCU)));
    target(p0, p1, p2);
}

// RVA 0x5CF40; ?OnWalkInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SSimpleWalker_OnWalkInterface(void* self, const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CF40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5D01C; ?OutCopy@CallFrame@@QEAAXPEAE0PEBE@Z; PDB internal.
inline void CallFrame_OutCopy(void* self, void* p0, void* p1, const void* p2) {
    using Fn = void (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D01CU)));
    target(self, p0, p1, p2);
}

// RVA 0x5D0EC; ?OutInit@CallFrame@@QEAAXPEAV1@PEAPEAE1PEBE@Z; PDB internal.
inline void CallFrame_OutInit(void* self, void* p0, void* p1, void* p2, const void* p3) {
    using Fn = void (*)(void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D0ECU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5D1E0; ?OutZero@CallFrame@@QEAAXPEAEPEBEH@Z; PDB internal.
inline void CallFrame_OutZero(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D1E0U)));
    target(self, p0, p1, p2);
}

// RVA 0x5D26C; ?ProxyInitialize@@YAJPEAU__MIDL_ICallFrame_0004@@PEAUMarshallingChannel@@PEAU_RPC_MESSAGE@@PEAU_MIDL_STUB_MESSAGE@@PEBU_MIDL_STUB_DESC@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ProxyInitialize(void* p0, void* p1, void* p2, void* p3, const void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D26CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x5D370; ?QueryInterface@CallFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D370U)));
    return target(self, p0, p1);
}

// RVA 0x5D420; ?QueryInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SSimpleWalker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D420U)));
    return target(self, p0, p1);
}

// RVA 0x5D470; ?ReleaseInterfaces@SSimpleWalker@@QEAAXXZ; PDB internal.
inline void SSimpleWalker_ReleaseInterfaces(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D470U)));
    target(self);
}

// RVA 0x5D530; ?Unmarshal@CallFrame@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallFrame_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D530U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5D9F0; ?SafeArrayMarshal@OLEAUTOMATION_FUNCTIONS@@CAPEAEPEAKPEAEPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline void* OLEAUTOMATION_FUNCTIONS_SafeArrayMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D9F0U)));
    return target(p0, p1, p2);
}

// RVA 0x5DA40; ?SafeArraySize@OLEAUTOMATION_FUNCTIONS@@CAKPEAKKPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t OLEAUTOMATION_FUNCTIONS_SafeArraySize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DA40U)));
    return target(p0, p1, p2);
}

// RVA 0x5DA90; ?SafeArrayUnmarshal@OLEAUTOMATION_FUNCTIONS@@CAPEAEPEAKPEAEPEAPEAUtagSAFEARRAY@@@Z; PDB internal.
[[nodiscard]] inline void* OLEAUTOMATION_FUNCTIONS_SafeArrayUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DA90U)));
    return target(p0, p1, p2);
}

// RVA 0x5DAE0; ?CopyRecord@OAUTIL@@AEAAJPEAX0PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecord(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DAE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5DC6C; ?CopyRecordAndAlloc@OAUTIL@@AEAAJPEAUIRecordInfo@@PEAXPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecordAndAlloc(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DC6CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5DDC4; ?CopyRecordField@OAUTIL@@AEAAJPEAE0PEAUtagTYPEDESC@@PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_CopyRecordField(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DDC4U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5E240; ?FreeRecord@OAUTIL@@AEAAJPEAXPEAUIRecordInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecord(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E240U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5E2E8; ?FreeRecord@OAUTIL@@AEAAJPEAXPEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecord_2(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E2E8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5E464; ?FreeRecordField@OAUTIL@@AEAAJPEAEPEAUtagTYPEDESC@@PEAUITypeInfo@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_FreeRecordField(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E464U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5E798; ?SizeOfTYPEDESC@@YAJPEAUITypeInfo@@PEAUtagTYPEDESC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SizeOfTYPEDESC(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E798U)));
    return target(p0, p1, p2);
}

// RVA 0x5E964; ?WalkRecord@OAUTIL@@AEAAJPEAXPEAUIRecordInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecord(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E964U)));
    return target(self, p0, p1);
}

// RVA 0x5E9EC; ?WalkRecord@OAUTIL@@AEAAJPEAXPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecord_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E9ECU)));
    return target(self, p0, p1);
}

// RVA 0x5EB58; ?WalkRecordField@OAUTIL@@AEAAJPEAEPEAUtagTYPEDESC@@PEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OAUTIL_WalkRecordField(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EB58U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5EE0C; ?WalkThroughAlias@@YAJPEAPEAUITypeInfo@@PEAPEAUtagTYPEATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WalkThroughAlias(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EE0CU)));
    return target(p0, p1);
}

// RVA 0x5F130; ?ComputeVariance@CallFrame@@QEAAXPEAEPEBEPEAK2H@Z; PDB internal.
inline void CallFrame_ComputeVariance(void* self, void* p0, const void* p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F130U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5F360; ?CopyConformantArrayPriv@CallFrame@@QEAAXPEAEPEAPEAEPEBEH@Z; PDB internal.
inline void CallFrame_CopyConformantArrayPriv(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F360U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5F3D8; ?CopyEmbeddedPointers@CallFrame@@QEAAXPEAE0PEBEH@Z; PDB internal.
inline void CallFrame_CopyEmbeddedPointers(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F3D8U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5F48C; ?CopyEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAE0PEBEH@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_CopyEmbeddedRepeatPointers(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = const void* (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F48CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5F5A4; ?CopyWorker@CallFrame@@QEAAXPEAEPEAPEAEPEBEH@Z; PDB internal.
inline void CallFrame_CopyWorker(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F5A4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x606E0; ?FreeEmbeddedPointers@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_FreeEmbeddedPointers(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x606E0U)));
    target(self, p0, p1);
}

// RVA 0x6077C; ?FreeEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAEPEBE@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_FreeEmbeddedRepeatPointers(void* self, void* p0, const void* p1) {
    using Fn = const void* (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6077CU)));
    return target(self, p0, p1);
}

// RVA 0x60860; ?FreeWorker@CallFrame@@QEAAXPEAEPEBEH@Z; PDB internal.
inline void CallFrame_FreeWorker(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60860U)));
    target(self, p0, p1, p2);
}

// RVA 0x612D0; ?IsSAFEARRAY@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t OLEAUTOMATION_FUNCTIONS_IsSAFEARRAY(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x612D0U)));
    return target(self, p0);
}

// RVA 0x61314; ?ThrowIfError@@YAXJ@Z; PDB internal.
inline void global_ThrowIfError(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61314U)));
    target(p0);
}

// RVA 0x61348; ?WalkEmbeddedPointers@CallFrame@@QEAAXPEAEPEBE@Z; PDB internal.
inline void CallFrame_WalkEmbeddedPointers(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61348U)));
    target(self, p0, p1);
}

// RVA 0x613CC; ?WalkEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAEPEBE@Z; PDB internal.
[[nodiscard]] inline const void* CallFrame_WalkEmbeddedRepeatPointers(void* self, void* p0, const void* p1) {
    using Fn = const void* (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x613CCU)));
    return target(self, p0, p1);
}

// RVA 0x6178C; ?Register@AppRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AppRegistration_Register(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6178CU)));
    return target(self);
}

// RVA 0x619AC; ?Register@ClassRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClassRegistration_Register(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x619ACU)));
    return target(self);
}

// RVA 0x6230C; ?Unregister@ClassRegistration@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClassRegistration_Unregister(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6230CU)));
    return target(self);
}

// RVA 0x62980; ?Clone@CRotMonikerEnum@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62980U)));
    return target(self, p0);
}

// RVA 0x62A30; ?EnumRunning@CRunningObjectTable@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_EnumRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62A30U)));
    return target(self, p0);
}

// RVA 0x62BDC; ?GetLocalRunningObjectForDde@@YAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetLocalRunningObjectForDde(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62BDCU)));
    return target(p0, p1);
}

// RVA 0x62C20; ?IGetObjectByPath@CRunningObjectTable@@QEAAJPEAGPEAPEAUIUnknown@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IGetObjectByPath(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62C20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x62D10; ?IsRunning@CRunningObjectTable@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62D10U)));
    return target(self, p0);
}

// RVA 0x62DB8; ?LoadResultFromScm@CRotMonikerEnum@@QEAAJPEAU_MkInterfaceList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_LoadResultFromScm(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62DB8U)));
    return target(self, p0);
}

// RVA 0x62EE0; ?Next@CRotMonikerEnum@@UEAAJKPEAPEAUIMoniker@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62EE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x62F90; ?NoteChangeTime@CRunningObjectTable@@UEAAJKPEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_NoteChangeTime(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62F90U)));
    return target(self, p0, p1);
}

// RVA 0x63080; ?OnDisconnect@CRunningObjectTable@@UEAAXPEAX@Z; PDB internal.
inline void CRunningObjectTable_OnDisconnect(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63080U)));
    target(self, p0);
}

// RVA 0x630A0; ?QueryInterface@CRotMonikerEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x630A0U)));
    return target(self, p0, p1);
}

// RVA 0x63130; ?QueryInterface@CRunningObjectTable@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRunningObjectTable_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63130U)));
    return target(self, p0, p1);
}

// RVA 0x631B0; ?Release@CRotMonikerEnum@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRotMonikerEnum_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x631B0U)));
    return target(self);
}

// RVA 0x631E0; ?Skip@CRotMonikerEnum@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x631E0U)));
    return target(self, p0);
}

// RVA 0x632C8; ??$AssignEndpointObject@VCInterfaceFromWindowProp@@@@YAJPEAUHWND__@@AEBU_GUID@@PEAVCInterfaceFromWindowProp@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignEndpointObject_class_CInterfaceFromWindowProp(void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x632C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6372C; ?AssignClipboardEndpointProperty@@YAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AssignClipboardEndpointProperty(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6372CU)));
    return target(p0);
}

// RVA 0x637C0; ?CoDecMTAWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z; PDB internal.
inline void global_CoDecMTAWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x637C0U)));
    target(p0, p1, p2);
}

// RVA 0x637D0; ?CreateDropWrapper@@YAJPEAUIDataObject@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDropWrapper(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x637D0U)));
    return target(p0, p1);
}

// RVA 0x63884; ?GetInterfaceFromWindowProp@@YAJPEAUHWND__@@AEBU_GUID@@HPEAPEAUIUnknown@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetInterfaceFromWindowProp(void* p0, const void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63884U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x63930; ?GetInterfaceFromWindowProp@CInterfaceFromWindowProp@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAUIUnknown@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInterfaceFromWindowProp_GetInterfaceFromWindowProp(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63930U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x639E0; ?InternalAddRef@?$ComPtr@UIDataObject@@@WRL@Microsoft@@IEBAXXZ; PDB internal.
inline void ComPtr_struct_IDataObject__InternalAddRef(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x639E0U)));
    target(self);
}

// RVA 0x63A20; ?IsBrokeredTarget@CPrivDragDrop@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivDragDrop_IsBrokeredTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63A20U)));
    return target(self, p0);
}

// RVA 0x63F60; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___4f1febb104e9c3dd(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63F60U)));
    return target(self, p0, p1);
}

// RVA 0x63FE0; ?QueryInterface@CInterfaceFromWindowProp@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInterfaceFromWindowProp_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63FE0U)));
    return target(self, p0, p1);
}

// RVA 0x64060; ?Release@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject___957f3195ef3811cb(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64060U)));
    return target(self);
}

// RVA 0x640D8; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x640D8U)));
    return target();
}

// RVA 0x64104; ?UnmarshalFromEndpointProperty@@YAJPEAUHWND__@@HHPEAPEAUIUnknown@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmarshalFromEndpointProperty(void* p0, std::int32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64104U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x64458; ?DocumentLevelConnect@CDdeObject@@AEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_DocumentLevelConnect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64458U)));
    return target(self, p0);
}

// RVA 0x64C80; ?BindToObject@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64C80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x64F00; ?CPackagerMonikerCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CPackagerMonikerCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64F00U)));
    return target(p0, p1, p2);
}

// RVA 0x64F40; ?CommonPrefixWith@CPackagerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64F40U)));
    return target(self, p0, p1);
}

// RVA 0x64FA0; ?ComposeWith@CPackagerMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64FA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x65008; ?Create@CPackagerMoniker@@SAJPEAGPEAUIMoniker@@HPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Create(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65008U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x651C0; ?Enum@CPackagerMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x651C0U)));
    return target(self, p0, p1);
}

// RVA 0x65220; ?GetDisplayName@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65220U)));
    return target(self, p0, p1, p2);
}

// RVA 0x65290; ?GetSizeMax@CPackagerMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65290U)));
    return target(self, p0);
}

// RVA 0x652E0; ?GetTimeOfLastChange@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x652E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x65350; ?Hash@CPackagerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65350U)));
    return target(self, p0);
}

// RVA 0x653A0; ?Inverse@CPackagerMoniker@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x653A0U)));
    return target(self, p0);
}

// RVA 0x653F0; ?IsEqual@CPackagerMoniker@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x653F0U)));
    return target(self, p0);
}

// RVA 0x65440; ?IsRunning@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65440U)));
    return target(self, p0, p1, p2);
}

// RVA 0x654A0; ?IsSystemMoniker@CBaseMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x654A0U)));
    return target(self, p0);
}

// RVA 0x654A0; ?IsSystemMoniker@CPackagerMoniker@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x654A0U)));
    return target(self, p0);
}

// RVA 0x654E0; ?Load@CPackagerMoniker@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x654E0U)));
    return target(self, p0);
}

// RVA 0x65530; ?ParseDisplayName@CPackagerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65530U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x655A0; ?QueryInterface@CPackagerMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x655A0U)));
    return target(self, p0, p1);
}

// RVA 0x65680; ?Reduce@CPackagerMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65680U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x656F0; ?RelativePathTo@CPackagerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x656F0U)));
    return target(self, p0, p1);
}

// RVA 0x65750; ?Release@CPackagerMoniker@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPackagerMoniker_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65750U)));
    return target(self);
}

// RVA 0x657C0; ?Save@CPackagerMoniker@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPackagerMoniker_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x657C0U)));
    return target(self, p0, p1);
}

// RVA 0x65BCC; ?AdviseOn@CDdeObject@@AEAAJGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_AdviseOn(void* self, std::uint16_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65BCCU)));
    return target(self, p0, p1);
}

// RVA 0x65D78; ?AllocDdeChannel@CDdeObject@@QEAAHPEAPEAVDDE_CHANNEL@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_AllocDdeChannel(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65D78U)));
    return target(self, p0, p1);
}

// RVA 0x65F2C; ?ChangeTopic@CDdeObject@@AEAAJPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_ChangeTopic(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65F2CU)));
    return target(self, p0);
}

// RVA 0x66114; ?Create@CDdeObject@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@KGPEAGPEAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline void* CDdeObject_Create(void* p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, std::uint16_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66114U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x662C8; ?DeclareVisibility@CDdeObject@@AEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_DeclareVisibility(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x662C8U)));
    return target(self, p0, p1);
}

// RVA 0x6637C; ?DeleteChannel@CDdeObject@@AEAAXPEAVDDE_CHANNEL@@@Z; PDB internal.
inline void CDdeObject_DeleteChannel(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6637CU)));
    target(self, p0);
}

// RVA 0x6651C; ?Execute@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEAXHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Execute(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6651CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x665D0; ?GetBuffer2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_GetBuffer2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x665D0U)));
    return target(self, p0, p1);
}

// RVA 0x665D0; ?GetBuffer2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_GetBuffer2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x665D0U)));
    return target(self, p0, p1);
}

// RVA 0x66628; ?InitSysConv@CDdeObject@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_InitSysConv(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66628U)));
    return target(self);
}

// RVA 0x66678; ?IsFormatAvailable@CDdeObject@@AEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_IsFormatAvailable(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66678U)));
    return target(self, p0);
}

// RVA 0x667AC; ?KeepData@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_KeepData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x667ACU)));
    return target(self, p0, p1);
}

// RVA 0x668BC; ?LaunchApp@CDdeObject@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_LaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x668BCU)));
    return target(self);
}

// RVA 0x66B38; ?MaybeUnlaunchApp@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_MaybeUnlaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66B38U)));
    return target(self);
}

// RVA 0x66BC4; ?OleCallBack@CDdeObject@@QEAAJHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OleCallBack(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66BC4U)));
    return target(self, p0, p1);
}

// RVA 0x66FD4; ?OnData@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnData(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66FD4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x67350; ?OnDataAvailable@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnDataAvailable(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67350U)));
    return target(self, p0, p1, p2);
}

// RVA 0x673E0; ?OnInitAck@CDdeObject@@QEAAXPEAVDDE_CHANNEL@@PEAUHWND__@@@Z; PDB internal.
inline void CDdeObject_OnInitAck(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x673E0U)));
    target(self, p0, p1);
}

// RVA 0x67438; ?OnTerminate@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_OnTerminate(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67438U)));
    return target(self, p0, p1);
}

// RVA 0x675BC; ?OnTimer@CDdeObject@@QEAAXPEAVDDE_CHANNEL@@@Z; PDB internal.
inline void CDdeObject_OnTimer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x675BCU)));
    target(self, p0);
}

// RVA 0x67624; ?Poke@CDdeObject@@AEAAJGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Poke(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67624U)));
    return target(self, p0, p1);
}

// RVA 0x676F4; ?PostSysCommand@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEBDHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_PostSysCommand(void* self, void* p0, const void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x676F4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x678D0; ?QueryInterface@CDataObjectImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x678D0U)));
    return target(self, p0, p1);
}

// RVA 0x678D0; ?QueryInterface@COleItemContainerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x678D0U)));
    return target(self, p0, p1);
}

// RVA 0x678D0; ?QueryInterface@COleObjectImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x678D0U)));
    return target(self, p0, p1);
}

// RVA 0x678D0; ?QueryInterface@CPersistStgImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x678D0U)));
    return target(self, p0, p1);
}

// RVA 0x678D0; ?QueryInterface@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x678D0U)));
    return target(self, p0, p1);
}

// RVA 0x678D0; ?QueryInterface@CRpcStubBufferImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x678D0U)));
    return target(self, p0, p1);
}

// RVA 0x67930; ?QueryInterface@CUnknownImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnknownImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67930U)));
    return target(self, p0, p1);
}

// RVA 0x67AD0; ?QueryInterface@DDE_CHANNEL@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67AD0U)));
    return target(self, p0, p1);
}

// RVA 0x67B90; ?Release@CUnknownImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67B90U)));
    return target(self);
}

// RVA 0x67BF8; ?ReleaseReference@DDE_CHANNEL@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t DDE_CHANNEL_ReleaseReference(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67BF8U)));
    return target(self);
}

// RVA 0x67C44; ?Save@CDdeObject@@AEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67C44U)));
    return target(self, p0);
}

// RVA 0x67CC4; ?SendOnClose@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SendOnClose(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67CC4U)));
    return target(self);
}

// RVA 0x67D14; ?SendOnDataChange@CDdeObject@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SendOnDataChange(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67D14U)));
    return target(self, p0);
}

// RVA 0x67DBC; ?SetTopic@CDdeObject@@QEAAXG@Z; PDB internal.
inline void CDdeObject_SetTopic(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67DBCU)));
    target(self, p0);
}

// RVA 0x67E70; ?TLSGetDdeClientWindow@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* global_TLSGetDdeClientWindow() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67E70U)));
    return target();
}

// RVA 0x67F24; ?TermConv@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_TermConv(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67F24U)));
    return target(self, p0, p1);
}

// RVA 0x67FBC; ?UnAdviseOn@CDdeObject@@AEAAJGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UnAdviseOn(void* self, std::uint16_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67FBCU)));
    return target(self, p0, p1);
}

// RVA 0x6814C; ?UnlaunchApp@CDdeObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UnlaunchApp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6814CU)));
    return target(self);
}

// RVA 0x681F4; ?Update@CDdeObject@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_Update(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x681F4U)));
    return target(self, p0);
}

// RVA 0x68264; ?UpdateAdviseCounts@CDdeObject@@AEAAJGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_UpdateAdviseCounts(void* self, std::uint16_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68264U)));
    return target(self, p0, p1, p2);
}

// RVA 0x68370; ?CanCallBack@CDdeObject@@AEAAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_CanCallBack(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68370U)));
    return target(self, p0);
}

// RVA 0x683A4; ?wAllocDdePokeBlock@@YAPEADKGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wAllocDdePokeBlock(std::uint32_t p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(std::uint32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x683A4U)));
    return target(p0, p1, p2);
}

// RVA 0x68438; ?wAtomFromCLSID@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wAtomFromCLSID(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68438U)));
    return target(p0);
}

// RVA 0x68498; ?wAtomLenA@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wAtomLenA(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68498U)));
    return target(p0);
}

// RVA 0x684EC; ?wAtomName@@YAPEAGG@Z; PDB internal.
[[nodiscard]] inline void* global_wAtomName(std::uint16_t p0) {
    using Fn = void* (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x684ECU)));
    return target(p0);
}

// RVA 0x68528; ?wAtomNameA@@YAPEADG@Z; PDB internal.
[[nodiscard]] inline void* global_wAtomNameA(std::uint16_t p0) {
    using Fn = void* (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68528U)));
    return target(p0);
}

// RVA 0x68564; ?wClearWaitState@@YAHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClearWaitState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68564U)));
    return target(p0);
}

// RVA 0x68618; ?wDupAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wDupAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68618U)));
    return target(p0);
}

// RVA 0x686A4; ?wExtendAtom@@YAGGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wExtendAtom(std::uint16_t p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x686A4U)));
    return target(p0, p1);
}

// RVA 0x68768; ?wFreeData@@YAXPEAXGH@Z; PDB internal.
inline void global_wFreeData(void* p0, std::uint16_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68768U)));
    target(p0, p1, p2);
}

// RVA 0x687D0; ?wFreePokeData@@YAXPEAVDDE_CHANNEL@@H@Z; PDB internal.
inline void global_wFreePokeData(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x687D0U)));
    target(p0, p1);
}

// RVA 0x6883C; ?wGetExeNameAtom@@YAGAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGetExeNameAtom(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6883CU)));
    return target(p0);
}

// RVA 0x688D4; ?wGlobalAddAtom@@YAGPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGlobalAddAtom(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x688D4U)));
    return target(p0);
}

// RVA 0x688F8; ?wGlobalAddAtomA@@YAGPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wGlobalAddAtomA(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x688F8U)));
    return target(p0);
}

// RVA 0x68918; ?wHandleCopy@@YAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wHandleCopy(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68918U)));
    return target(p0, p1);
}

// RVA 0x689F8; ?wHandleFromDdeData@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wHandleFromDdeData(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x689F8U)));
    return target(p0);
}

// RVA 0x68B08; ?wInitiate@@YAHPEAVDDE_CHANNEL@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wInitiate(void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68B08U)));
    return target(p0, p1, p2);
}

// RVA 0x68B6C; ?wIsOldServer@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wIsOldServer(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68B6CU)));
    return target(p0);
}

// RVA 0x68C48; ?wNewHandle@@YAPEAXPEADK@Z; PDB internal.
[[nodiscard]] inline void* global_wNewHandle(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C48U)));
    return target(p0, p1);
}

// RVA 0x68CCC; ?wNormalize@@YAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wNormalize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68CCCU)));
    return target(p0, p1);
}

// RVA 0x68DE4; ?wPreparePokeBlock@@YAPEAXPEAXGGH@Z; PDB internal.
[[nodiscard]] inline void* global_wPreparePokeBlock(void* p0, std::uint16_t p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68DE4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x68EC4; ?wScanItemOptions@@YAJGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wScanItemOptions(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68EC4U)));
    return target(p0, p1);
}

// RVA 0x68F98; ?wTransferHandle@@YAJPEAPEAX0G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wTransferHandle(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68F98U)));
    return target(p0, p1, p2);
}

// RVA 0x68FEC; ?wVerifyFormatEtc@@YAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wVerifyFormatEtc(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68FECU)));
    return target(p0);
}

// RVA 0x694E0; ?AddRef@CDataObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDataObjectImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x694E0U)));
    return target(self);
}

// RVA 0x694E0; ?AddRef@COleItemContainerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleItemContainerImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x694E0U)));
    return target(self);
}

// RVA 0x694E0; ?AddRef@COleObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleObjectImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x694E0U)));
    return target(self);
}

// RVA 0x694E0; ?AddRef@CPersistStgImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPersistStgImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x694E0U)));
    return target(self);
}

// RVA 0x694E0; ?AddRef@CProxyManagerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CProxyManagerImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x694E0U)));
    return target(self);
}

// RVA 0x694E0; ?AddRef@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x694E0U)));
    return target(self);
}

// RVA 0x69520; ?EnumObjects@COleItemContainerImpl@CDdeObject@@UEAAJKPEAPEAUIEnumUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_EnumObjects(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69520U)));
    return target(self, p0, p1);
}

// RVA 0x69540; ?GetObjectW@COleItemContainerImpl@CDdeObject@@UEAAJPEAGKPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_GetObjectW(void* self, void* p0, std::uint32_t p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69540U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x697A0; ?ParseDisplayName@COleItemContainerImpl@CDdeObject@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleItemContainerImpl_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x697A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x69940; ?CreateServer@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@KPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_CreateServer(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69940U)));
    return target(self, p0, p1, p2);
}

// RVA 0x699E0; ?Disconnect@CProxyManagerImpl@CDdeObject@@UEAAXXZ; PDB internal.
inline void CProxyManagerImpl_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x699E0U)));
    target(self);
}

// RVA 0x69AD0; ?EstablishIID@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_EstablishIID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69AD0U)));
    return target(self, p0, p1);
}

// RVA 0x69B30; ?HandsOffStorage@CPersistStgImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B30U)));
    return target(self);
}

// RVA 0x69B90; ?InitNew@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B90U)));
    return target(self, p0);
}

// RVA 0x69C80; ?IsConnected@CProxyManagerImpl@CDdeObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69C80U)));
    return target(self);
}

// RVA 0x69CA0; ?Load@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69CA0U)));
    return target(self, p0);
}

// RVA 0x69F40; ?LockConnection@CProxyManagerImpl@CDdeObject@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProxyManagerImpl_LockConnection(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69F40U)));
    return target(self, p0, p1);
}

// RVA 0x69FC0; ?Release@CDataObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDataObjectImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69FC0U)));
    return target(self);
}

// RVA 0x69FC0; ?Release@COleItemContainerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleItemContainerImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69FC0U)));
    return target(self);
}

// RVA 0x69FC0; ?Release@COleObjectImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleObjectImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69FC0U)));
    return target(self);
}

// RVA 0x69FC0; ?Release@CPersistStgImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPersistStgImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69FC0U)));
    return target(self);
}

// RVA 0x69FC0; ?Release@CProxyManagerImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CProxyManagerImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69FC0U)));
    return target(self);
}

// RVA 0x69FC0; ?Release@CRpcStubBufferImpl@CDdeObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRpcStubBufferImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69FC0U)));
    return target(self);
}

// RVA 0x6A000; ?Save@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A000U)));
    return target(self, p0, p1);
}

// RVA 0x6A080; ?SaveCompleted@CPersistStgImpl@CDdeObject@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPersistStgImpl_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A080U)));
    return target(self, p0);
}

// RVA 0x6A130; ?wTerminateIsComing@@YAHPEAVDDE_CHANNEL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wTerminateIsComing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A130U)));
    return target(p0);
}

// RVA 0x6A18C; ?Convert20TargetDevice@@YAJPEBUtagDVTARGETDEVICE@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Convert20TargetDevice(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A18CU)));
    return target(p0, p1);
}

// RVA 0x6A490; ?DAdvise@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A490U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6A630; ?DUnadvise@CDataObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A630U)));
    return target(self, p0);
}

// RVA 0x6A7A0; ?EnumDAdvise@CDataObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A7A0U)));
    return target(self, p0);
}

// RVA 0x6A800; ?EnumFormatEtc@CDataObjectImpl@CDdeObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A800U)));
    return target(self, p0, p1);
}

// RVA 0x6A820; ?GetCanonicalFormatEtc@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A820U)));
    return target(self, p0, p1);
}

// RVA 0x6A870; ?GetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A870U)));
    return target(self, p0, p1);
}

// RVA 0x6AA30; ?GetDataHere@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AA30U)));
    return target(self, p0, p1);
}

// RVA 0x6AB20; ?QueryGetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AB20U)));
    return target(self, p0);
}

// RVA 0x6AB50; ?RequestData@CDdeObject@@AEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_RequestData(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AB50U)));
    return target(self, p0);
}

// RVA 0x6AC00; ?SetData@CDataObjectImpl@CDdeObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataObjectImpl_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AC00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6ACD4; ?SetTargetDevice@CDdeObject@@AEAAJPEBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeObject_SetTargetDevice(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ACD4U)));
    return target(self, p0);
}

// RVA 0x6ADC0; ?Advise@COleObjectImpl@CDdeObject@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ADC0U)));
    return target(self, p0, p1);
}

// RVA 0x6AEE0; ?Close@COleObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AEE0U)));
    return target(self, p0);
}

// RVA 0x6B000; ?DoVerb@COleObjectImpl@CDdeObject@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B000U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6B200; ?EnumAdvise@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B200U)));
    return target(self, p0);
}

// RVA 0x6B260; ?GetClientSite@COleObjectImpl@CDdeObject@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B260U)));
    return target(self, p0);
}

// RVA 0x6B2B0; ?GetMiscStatus@COleObjectImpl@CDdeObject@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B2B0U)));
    return target(self, p0, p1);
}

// RVA 0x6B2C0; ?GetMoniker@COleObjectImpl@CDdeObject@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B2C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6B340; ?IsUpToDate@COleObjectImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B340U)));
    return target(self);
}

// RVA 0x6B360; ?SetClientSite@COleObjectImpl@CDdeObject@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B360U)));
    return target(self, p0);
}

// RVA 0x6B3F0; ?SetColorScheme@COleObjectImpl@CDdeObject@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B3F0U)));
    return target(self, p0);
}

// RVA 0x6B4C0; ?SetExtent@COleObjectImpl@CDdeObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B4C0U)));
    return target(self, p0, p1);
}

// RVA 0x6B5B0; ?SetHostNames@COleObjectImpl@CDdeObject@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B5B0U)));
    return target(self, p0, p1);
}

// RVA 0x6B810; ?Unadvise@COleObjectImpl@CDdeObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B810U)));
    return target(self, p0);
}

// RVA 0x6B8B0; ?Update@COleObjectImpl@CDdeObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleObjectImpl_Update(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B8B0U)));
    return target(self);
}

// RVA 0x6BAC0; ?SendReceive2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t DDE_CHANNEL_SendReceive2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BAC0U)));
    return target(self, p0, p1);
}

// RVA 0x6BB48; ?Add@CDdeConnectionTable@@QEAAJKGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Add(void* self, std::uint32_t p0, std::uint16_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BB48U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6BC1C; ?Erase@CDdeConnectionTable@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Erase(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BC1CU)));
    return target(self);
}

// RVA 0x6BC6C; ?Lookup@CDdeConnectionTable@@QEAAJGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Lookup(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BC6CU)));
    return target(self, p0, p1);
}

// RVA 0x6BCDC; ?Subtract@CDdeConnectionTable@@QEAAJKPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeConnectionTable_Subtract(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BCDCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6BD8C; ?DispatchCall@@YAJPEAUtagDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DispatchCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BD8CU)));
    return target(p0);
}

// RVA 0x6BDEC; ?AddClient@@YAHPEAPEAXPEAX1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddClient(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BDECU)));
    return target(p0, p1, p2);
}

// RVA 0x6C11C; ?CreateInstance@CDDEServer@@AEAAJAEBU_GUID@@PEAGPEADPEAUIUnknown@@PEAPEAVCDefClient@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_CreateInstance(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C11CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6C25C; ?DestroyInstance@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DestroyInstance(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C25CU)));
    return target(self);
}

// RVA 0x6C2C0; ?FindClient@@YAPEAXPEAX0H@Z; PDB internal.
[[nodiscard]] inline void* global_FindClient(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C2C0U)));
    return target(p0, p1, p2);
}

// RVA 0x6C354; ?FreeSrvrMem@CDDEServer@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_FreeSrvrMem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C354U)));
    return target(self);
}

// RVA 0x6C470; ?Invoke@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_Invoke(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C470U)));
    return target(self, p0, p1);
}

// RVA 0x6C470; ?Invoke@CRpcStubBufferImpl@CDdeObject@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRpcStubBufferImpl_Invoke(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C470U)));
    return target(self, p0, p1);
}

// RVA 0x6C480; ?IsSingleServerInstance@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSingleServerInstance() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C480U)));
    return target();
}

// RVA 0x6C574; ?Lock@CDDEServer@@QEAAXHPEAUHWND__@@@Z; PDB internal.
inline void CDDEServer_Lock(void* self, std::int32_t p0, void* p1) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C574U)));
    target(self, p0, p1);
}

// RVA 0x6C650; ?MaybeCreateDocWindow@@YAJGGPEAUHWND__@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MaybeCreateDocWindow(std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C650U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6C8F0; ?QueryInterface@CDdeServerCallMgr@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C8F0U)));
    return target(self, p0, p1);
}

// RVA 0x6C9D4; ?QueryRevokeClassFactory@CDDEServer@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_QueryRevokeClassFactory(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C9D4U)));
    return target(self);
}

// RVA 0x6CA30; ?RequestDataStd@@YAJGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RequestDataStd(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CA30U)));
    return target(p0, p1);
}

// RVA 0x6CAEC; ?Revoke@CDDEServer@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_Revoke(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CAECU)));
    return target(self);
}

// RVA 0x6CC50; ?SendReceive2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_SendReceive2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CC50U)));
    return target(self, p0, p1);
}

// RVA 0x6CCCC; ?SendServerTerminateMsg@CDDEServer@@AEAAXXZ; PDB internal.
inline void CDDEServer_SendServerTerminateMsg(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CCCCU)));
    target(self);
}

// RVA 0x6CDEC; ?SetClientSite@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SetClientSite(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CDECU)));
    return target(self);
}

// RVA 0x6CE4C; ?SrvrExecute@CDDEServer@@QEAAJPEAUHWND__@@PEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDDEServer_SrvrExecute(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CE4CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6D338; ?SrvrHandleIncomingCall@@YAJPEAVCDDEServer@@PEAUHWND__@@PEAX1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SrvrHandleIncomingCall(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D338U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6D410; ?TLSGetDdeServer@@YAPEAUHWND__@@XZ; PDB internal.
[[nodiscard]] inline void* global_TLSGetDdeServer() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D410U)));
    return target();
}

// RVA 0x6D458; ?ValidateSrvrClass@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateSrvrClass(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D458U)));
    return target(p0, p1);
}

// RVA 0x6D970; ?Create@CDefClient@@SAJPEAVCDDEServer@@PEAUIUnknown@@PEAGHHHPEAPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Create(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D970U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6DBA8; ?DoInitNew@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DoInitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DBA8U)));
    return target(self);
}

// RVA 0x6DD48; ?DocDispatchIncomingCall@@YAJPEAUtagDOCDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DocDispatchIncomingCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DD48U)));
    return target(p0);
}

// RVA 0x6DFA0; ?DocDoVerbItem@CDefClient@@QEAAJPEADGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocDoVerbItem(void* self, void* p0, std::uint16_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DFA0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6E0D4; ?DocExecute@CDefClient@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocExecute(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E0D4U)));
    return target(self, p0);
}

// RVA 0x6E338; ?DocHandleIncomingCall@@YAJPEAUtagDOCDISPATCHDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DocHandleIncomingCall(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E338U)));
    return target(p0);
}

// RVA 0x6E41C; ?DocShowItem@CDefClient@@QEAAJPEADH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DocShowItem(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E41CU)));
    return target(self, p0, p1);
}

// RVA 0x6E4E4; ?FindDocObj@CDDEServer@@QEAAPEAVCDefClient@@PEAD@Z; PDB internal.
[[nodiscard]] inline void* CDDEServer_FindDocObj(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E4E4U)));
    return target(self, p0);
}

// RVA 0x6E544; ?FreeGDIdata@@YAHPEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreeGDIdata(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E544U)));
    return target(p0, p1);
}

// RVA 0x6E5B4; ?FreePokeData@@YAXPEAX@Z; PDB internal.
inline void global_FreePokeData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E5B4U)));
    target(p0);
}

// RVA 0x6E618; ?PostAckToClient@@YAHPEAUHWND__@@0GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PostAckToClient(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E618U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6E6AC; ?ReleaseObjPtrs@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_ReleaseObjPtrs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E6ACU)));
    return target(self);
}

// RVA 0x6E774; ?Revoke@CDefClient@@QEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Revoke(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E774U)));
    return target(self, p0);
}

// RVA 0x6E7B4; ?SendExecuteAck@CDefClient@@QEAAXJ@Z; PDB internal.
inline void CDefClient_SendExecuteAck(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E7B4U)));
    target(self, p0);
}

// RVA 0x6EDE4; ?DestroyDdeSrvrWindow@@YAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DestroyDdeSrvrWindow(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EDE4U)));
    return target(p0, p1);
}

// RVA 0x6EEC0; ?IsRunningInThisTask@@YAJPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRunningInThisTask(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EEC0U)));
    return target(p0, p1);
}

// RVA 0x6EF7C; ?CLSIDFromAtom@@YAHGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CLSIDFromAtom(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EF7CU)));
    return target(p0, p1);
}

// RVA 0x6F028; ?CLSIDFromAtomWithTreatAs@@YAJPEAGPEAU_GUID@@PEAW4CNVTYP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CLSIDFromAtomWithTreatAs(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F028U)));
    return target(p0, p1, p2);
}

// RVA 0x6F110; ?CreateAnsiFromUnicode@@YAPEADPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CreateAnsiFromUnicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F110U)));
    return target(p0);
}

// RVA 0x6F1C8; ?CreateUnicodeFromAnsi@@YAPEAGPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_CreateUnicodeFromAnsi(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F1C8U)));
    return target(p0);
}

// RVA 0x6F278; ?DuplicateAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_DuplicateAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F278U)));
    return target(p0);
}

// RVA 0x6F2E0; ?IsFile@@YAHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsFile(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F2E0U)));
    return target(p0, p1);
}

// RVA 0x6F464; ?IsOleCommand@@YAHGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOleCommand(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F464U)));
    return target(p0, p1);
}

// RVA 0x6F4D4; ?IsWindowValid@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsWindowValid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F4D4U)));
    return target(p0);
}

// RVA 0x6F504; ?MakeDataAtom@@YAGGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MakeDataAtom(std::uint16_t p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F504U)));
    return target(p0, p1);
}

// RVA 0x6F5BC; ?MakeGlobal@@YAPEAXPEAD@Z; PDB internal.
[[nodiscard]] inline void* global_MakeGlobal(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F5BCU)));
    return target(p0);
}

// RVA 0x6F6BC; ?ScanArg@@YAPEADPEAD@Z; PDB internal.
[[nodiscard]] inline void* global_ScanArg(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F6BCU)));
    return target(p0);
}

// RVA 0x6F71C; ?ScanBoolArg@@YAPEADPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_ScanBoolArg(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F71CU)));
    return target(p0, p1);
}

// RVA 0x6F79C; ?ScanCommand@@YAGPEADGPEAPEADPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ScanCommand(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F79CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6F870; ?ScanNumArg@@YAPEADPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_ScanNumArg(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F870U)));
    return target(p0, p1);
}

// RVA 0x6F8C4; ?UtilQueryProtocol@@YAHGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtilQueryProtocol(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F8C4U)));
    return target(p0, p1);
}

// RVA 0x6F9C0; ?wCompatibleClasses@@YAJGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCompatibleClasses(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F9C0U)));
    return target(p0, p1);
}

// RVA 0x6FCC4; ?wFileBind@@YAJPEAGPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wFileBind(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FCC4U)));
    return target(p0, p1);
}

// RVA 0x6FD94; ?DuplicateBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FD94U)));
    return target(p0);
}

// RVA 0x6FEC8; ?DuplicateMetaFile@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateMetaFile(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FEC8U)));
    return target(p0);
}

// RVA 0x6FF98; ?GetData@CDefClient@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FF98U)));
    return target(self, p0, p1);
}

// RVA 0x701F0; ?GetStdItemIndex@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetStdItemIndex(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x701F0U)));
    return target(p0);
}

// RVA 0x702C0; ?MakeDDEData@@YAHPEAXHPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MakeDDEData(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x702C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7040C; ?MakeItemData@@YAPEAXPEAUDDEPOKE@@PEAXG@Z; PDB internal.
[[nodiscard]] inline void* global_MakeItemData(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7040CU)));
    return target(p0, p1, p2);
}

// RVA 0x704D4; ?ScanItemOptions@@YAJPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScanItemOptions(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x704D4U)));
    return target(p0, p1);
}

// RVA 0x70554; ?wSetTymed@@YAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wSetTymed(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70554U)));
    return target(p0);
}

// RVA 0x70598; ?AdviseData@CDefClient@@QEAAJPEAUHWND__@@GPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_AdviseData(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70598U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x707F0; ?AdviseStdItems@CDefClient@@QEAAJPEAUHWND__@@GPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_AdviseStdItems(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x707F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x70868; ?AreNoClients@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AreNoClients(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70868U)));
    return target(p0);
}

// RVA 0x708D0; ?DeleteAdviseInfo@CDefClient@@QEAAXXZ; PDB internal.
inline void CDefClient_DeleteAdviseInfo(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x708D0U)));
    target(self);
}

// RVA 0x709AC; ?DeleteFromItemsList@CDefClient@@QEAAXPEAUHWND__@@@Z; PDB internal.
inline void CDefClient_DeleteFromItemsList(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x709ACU)));
    target(self, p0);
}

// RVA 0x70AF0; ?FindItem@CDefClient@@AEAAJPEAGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_FindItem(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70AF0U)));
    return target(self, p0, p1);
}

// RVA 0x70BB8; ?IsFormatAvailable@CDefClient@@AEAAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_IsFormatAvailable(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70BB8U)));
    return target(self, p0);
}

// RVA 0x70BF0; ?ItemCallBack@CDefClient@@AEAAJHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_ItemCallBack(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70BF0U)));
    return target(self, p0, p1);
}

// RVA 0x70D38; ?NoItemConnections@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_NoItemConnections(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70D38U)));
    return target(self);
}

// RVA 0x70DC8; ?PokeData@CDefClient@@QEAAJPEAUHWND__@@GPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_PokeData(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70DC8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x710F0; ?RegisterItem@CDefClient@@AEAAJPEAGPEAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_RegisterItem(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x710F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x71300; ?ReleaseAllItems@CDefClient@@QEAAXXZ; PDB internal.
inline void CDefClient_ReleaseAllItems(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71300U)));
    target(self);
}

// RVA 0x71340; ?RequestData@CDefClient@@QEAAJPEAUHWND__@@GGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_RequestData(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71340U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x71468; ?SearchItem@CDefClient@@AEAAPEAV1@PEAG@Z; PDB internal.
[[nodiscard]] inline void* CDefClient_SearchItem(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71468U)));
    return target(self, p0);
}

// RVA 0x714CC; ?UnAdviseData@CDefClient@@QEAAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_UnAdviseData(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x714CCU)));
    return target(self, p0, p1);
}

// RVA 0x71864; ?Convert10TargetDevice@@YAJPEAXPEAPEAUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Convert10TargetDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71864U)));
    return target(p0, p1);
}

// RVA 0x71B5C; ?FixWriteBug@@YAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixWriteBug(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71B5CU)));
    return target(p0, p1);
}

// RVA 0x71CC0; ?PokeStdItems@CDefClient@@QEAAJPEAUHWND__@@GPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_PokeStdItems(void* self, void* p0, std::uint16_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71CC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x71EB0; ?QueryInterface@CUnknownImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnknownImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71EB0U)));
    return target(self, p0, p1);
}

// RVA 0x71F80; ?Release@CUnknownImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknownImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71F80U)));
    return target(self);
}

// RVA 0x71FB4; ?SendDataMsg1@CDefClient@@AEAAHPEAXG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SendDataMsg1(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71FB4U)));
    return target(self, p0, p1);
}

// RVA 0x72218; ?SendDataMsg@CDefClient@@AEAAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SendDataMsg(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72218U)));
    return target(self, p0);
}

// RVA 0x722C4; ?SendDevInfo@CDefClient@@AEAAXPEAUHWND__@@@Z; PDB internal.
inline void CDefClient_SendDevInfo(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x722C4U)));
    target(self, p0);
}

// RVA 0x72394; ?SendRenameMsgs@CDefClient@@AEAAXPEAX@Z; PDB internal.
inline void CDefClient_SendRenameMsgs(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72394U)));
    target(self, p0);
}

// RVA 0x724E0; ?SendTerminateMsg@CDefClient@@AEAAXXZ; PDB internal.
inline void CDefClient_SendTerminateMsg(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x724E0U)));
    target(self);
}

// RVA 0x725C8; ?SetStdInfo@CDefClient@@AEAAJPEAUHWND__@@PEAGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_SetStdInfo(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x725C8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x72700; ?Terminate@CDefClient@@QEAAJPEAUHWND__@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_Terminate(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72700U)));
    return target(self, p0, p1);
}

// RVA 0x7279C; ?TerminateNonRenameClients@CDefClient@@AEAAXPEAV1@@Z; PDB internal.
inline void CDefClient_TerminateNonRenameClients(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7279CU)));
    target(self, p0);
}

// RVA 0x72954; ?DoOle20UnAdviseAll@CDefClient@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefClient_DoOle20UnAdviseAll(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72954U)));
    return target(self);
}

// RVA 0x729F0; ?AddRef@CAdviseSinkImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x729F0U)));
    return target(self);
}

// RVA 0x729F0; ?AddRef@COleClientSiteImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleClientSiteImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x729F0U)));
    return target(self);
}

// RVA 0x72A30; ?OnClose@CAdviseSinkImpl@CDefClient@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72A30U)));
    target(self);
}

// RVA 0x72BF0; ?OnDataChange@CAdviseSinkImpl@CDefClient@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72BF0U)));
    target(self, p0, p1);
}

// RVA 0x72C10; ?OnRename@CAdviseSinkImpl@CDefClient@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72C10U)));
    target(self, p0);
}

// RVA 0x72C60; ?OnSave@CAdviseSinkImpl@CDefClient@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72C60U)));
    target(self);
}

// RVA 0x72C90; ?QueryInterface@CAdviseSinkImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdviseSinkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72C90U)));
    return target(self, p0, p1);
}

// RVA 0x72C90; ?QueryInterface@COleClientSiteImpl@CDefClient@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72C90U)));
    return target(self, p0, p1);
}

// RVA 0x72CF0; ?Clone@CCompositeMonikerEnum@@UEAAJPEAPEAUIEnumMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72CF0U)));
    return target(self, p0);
}

// RVA 0x72CF0; ?EnumAdvise@COAHolder@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72CF0U)));
    return target(self, p0);
}

// RVA 0x72CF0; ?EnumObjectParam@CBindCtx@@UEAAJPEAPEAUIEnumString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindCtx_EnumObjectParam(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72CF0U)));
    return target(self, p0);
}

// RVA 0x72CF0; ?GetContainer@COleClientSiteImpl@CDefClient@@UEAAJPEAPEAUIOleContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_GetContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72CF0U)));
    return target(self, p0);
}

// RVA 0x72D30; ?GetMoniker@COleClientSiteImpl@CDefClient@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72D30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x72D60; ?Release@CAdviseSinkImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72D60U)));
    return target(self);
}

// RVA 0x72D60; ?Release@COleClientSiteImpl@CDefClient@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t COleClientSiteImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72D60U)));
    return target(self);
}

// RVA 0x72DA0; ?SaveObject@COleClientSiteImpl@CDefClient@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleClientSiteImpl_SaveObject(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72DA0U)));
    return target(self);
}

// RVA 0x72EF0; ?Clone@CEnumSTATDATA@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72EF0U)));
    return target(self, p0);
}

// RVA 0x72F60; ?EnumAdvise@CDAHolder@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72F60U)));
    return target(self, p0);
}

// RVA 0x73000; ?Next@CEnumSTATDATA@@UEAAJKPEAUtagSTATDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73000U)));
    return target(self, p0, p1, p2);
}

// RVA 0x73090; ?QueryInterface@CDAHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDAHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73090U)));
    return target(self, p0, p1);
}

// RVA 0x73110; ?QueryInterface@CEnumSTATDATA@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73110U)));
    return target(self, p0, p1);
}

// RVA 0x73190; ?Release@CEnumSTATDATA@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumSTATDATA_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73190U)));
    return target(self);
}

// RVA 0x731B0; ?Skip@CEnumSTATDATA@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x731B0U)));
    return target(self, p0);
}

// RVA 0x73210; ?QueryInterface@COAHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73210U)));
    return target(self, p0, p1);
}

// RVA 0x732B0; ?SendOnClose@COAHolder@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnClose(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x732B0U)));
    return target(self);
}

// RVA 0x73374; ?SendOnLinkSrcChange@COAHolder@@QEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnLinkSrcChange(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73374U)));
    return target(self, p0);
}

// RVA 0x734A0; ?SendOnRename@COAHolder@@UEAAJPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnRename(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x734A0U)));
    return target(self, p0);
}

// RVA 0x73580; ?SendOnSave@COAHolder@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COAHolder_SendOnSave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73580U)));
    return target(self);
}

// RVA 0x73644; ?EnsureCLSIDIsRegistered@@YAXAEBU_GUID@@PEAUIStorage@@@Z; PDB internal.
inline void global_EnsureCLSIDIsRegistered(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73644U)));
    target(p0, p1);
}

// RVA 0x736F4; ?wClearRelativeMoniker@@YAXPEAUIUnknown@@0@Z; PDB internal.
inline void global_wClearRelativeMoniker(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x736F4U)));
    target(p0, p1);
}

// RVA 0x738C8; ?wCreateFromDataEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateFromDataEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x738C8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x73C30; ?wCreateFromFileEx@@YAJPEAUIMoniker@@PEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@3PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateFromFileEx(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73C30U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x73D4C; ?wCreateLinkEx@@YAJPEAUIMoniker@@AEBU_GUID@@PEAUIDataObject@@1KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@3PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreateLinkEx(void* p0, const void* p1, void* p2, const void* p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73D4CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x74174; ?wCreatePackageEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@HPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCreatePackageEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, std::int32_t p11, void* p12) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74174U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x743EC; ?wDoLockUnlock@@YAXPEAUIUnknown@@@Z; PDB internal.
inline void global_wDoLockUnlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x743ECU)));
    target(p0);
}

// RVA 0x74490; ?wDoUpdate@@YAJPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wDoUpdate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74490U)));
    return target(p0);
}

// RVA 0x74518; ?wGetEnumFormatEtc@@YAJPEAUIDataObject@@KPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetEnumFormatEtc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74518U)));
    return target(p0, p1, p2);
}

// RVA 0x74618; ?wGetMonikerAndClassFromFile@@YAJPEBGHPEAPEAUIMoniker@@PEAHPEAU_GUID@@PEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetMonikerAndClassFromFile(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74618U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x74808; ?wGetMonikerAndClassFromObject@@YAJPEAUIDataObject@@PEAPEAUIMoniker@@PEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetMonikerAndClassFromObject(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74808U)));
    return target(p0, p1, p2);
}

// RVA 0x74900; ?wInitializeCacheEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wInitializeCacheEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74900U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x74CB0; ?wLoadAndInitObjectEx@@YAJPEAUIDataObject@@AEBU_GUID@@KKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@2PEAUIOleClientSite@@PEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wLoadAndInitObjectEx(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74CB0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x74DE4; ?wNeedToPackage@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wNeedToPackage(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74DE4U)));
    return target(p0);
}

// RVA 0x74FF0; ?wQueryEmbedFormats@@YAGPEAUIDataObject@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wQueryEmbedFormats(void* p0, void* p1) {
    using Fn = std::uint16_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74FF0U)));
    return target(p0, p1);
}

// RVA 0x751F4; ?wQueryFormatSupport@@YAJPEAXKPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wQueryFormatSupport(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x751F4U)));
    return target(p0, p1, p2);
}

// RVA 0x75290; ?wQueryLinkFormats@@YAGPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_wQueryLinkFormats(void* p0) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75290U)));
    return target(p0);
}

// RVA 0x753EC; ?wQueryUseCustomLink@@YAHAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wQueryUseCustomLink(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x753ECU)));
    return target(p0);
}

// RVA 0x75458; ?wSaveObjectWithoutCommit@@YAJPEAUIUnknown@@PEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wSaveObjectWithoutCommit(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75458U)));
    return target(p0, p1, p2);
}

// RVA 0x75558; ?wStuffIconOfFileEx@@YAJPEBGHKKPEAUtagFORMATETC@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStuffIconOfFileEx(const void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75558U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x756B4; ?wValidateCreateParams@@YAJKKKPEAKPEAUtagFORMATETC@@PEAUIAdviseSink@@0PEAUIOleClientSite@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateCreateParams(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x756B4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x757F0; ?wValidateFormatEtcEx@@YAJKPEAKPEAUtagFORMATETC@@1PEAPEAU1@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wValidateFormatEtcEx(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x757F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x76C58; ?BmDuplicate@@YAPEAUHBITMAP__@@PEAU1@PEAKPEAUtagBITMAP@@@Z; PDB internal.
[[nodiscard]] inline void* global_BmDuplicate(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76C58U)));
    return target(p0, p1, p2);
}

// RVA 0x77620; ?GetUNICODEProgID@@YAJPEAVCompObjStmData@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUNICODEProgID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77620U)));
    return target(p0, p1);
}

// RVA 0x77770; ?AddRef@CAdviseSinkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77770U)));
    return target(self);
}

// RVA 0x777B0; ?AddRef@CCacheDataImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheDataImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x777B0U)));
    return target(self);
}

// RVA 0x77800; ?AddRef@CCacheUnkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheUnkImpl_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77800U)));
    return target(self);
}

// RVA 0x77838; ?DeleteAllItems@?$CArray@VCCacheNode@@@@QEAAXXZ; PDB internal.
inline void CArray_class_CCacheNode__DeleteAllItems(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77838U)));
    target(self);
}

// RVA 0x778F0; ?DeleteItem@?$CArray@VCCacheNode@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__DeleteItem(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x778F0U)));
    return target(self, p0);
}

// RVA 0x779F0; ?DiscardCache@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_DiscardCache(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x779F0U)));
    return target(self, p0);
}

// RVA 0x77B00; ?EnumCache@COleCache@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_EnumCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77B00U)));
    return target(self, p0);
}

// RVA 0x77B70; ?EnumFormatEtc@CCacheDataImpl@COleCache@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77B70U)));
    return target(self, p0, p1);
}

// RVA 0x77BF0; ?Freeze@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_Freeze(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77BF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x77D50; ?GetCanonicalFormatEtc@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77D50U)));
    return target(self, p0, p1);
}

// RVA 0x77D80; ?GetClassID@COleCache@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77D80U)));
    return target(self, p0);
}

// RVA 0x77DE0; ?GetColorSet@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_GetColorSet(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77DE0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x77E90; ?GetDataHere@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77E90U)));
    return target(self, p0, p1);
}

// RVA 0x77FC0; ?HandsOffStorage@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77FC0U)));
    return target(self);
}

// RVA 0x78080; ?InitCache@COleCache@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_InitCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78080U)));
    return target(self, p0);
}

// RVA 0x780F4; ?Load@COleCache@@QEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Load_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x780F4U)));
    return target(self, p0, p1);
}

// RVA 0x781B0; ?LoadTOC@COleCache@@AEAAJPEAUIStream@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_LoadTOC(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x781B0U)));
    return target(self, p0, p1);
}

// RVA 0x783F0; ?OnClose@CAdviseSinkImpl@COleCache@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnClose_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x783F0U)));
    target(self);
}

// RVA 0x783F0; ?OnSave@CAdviseSinkImpl@COleCache@@UEAAXXZ; PDB internal.
inline void CAdviseSinkImpl_OnSave_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x783F0U)));
    target(self);
}

// RVA 0x783F0; ?OnViewChange@CAdviseSinkImpl@COleCache@@UEAAXKJ@Z; PDB internal.
inline void CAdviseSinkImpl_OnViewChange_2(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x783F0U)));
    target(self, p0, p1);
}

// RVA 0x78400; ?OnCrash@COleCache@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnCrash(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78400U)));
    return target(self);
}

// RVA 0x784F0; ?OnDataChange@CAdviseSinkImpl@COleCache@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnDataChange_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x784F0U)));
    target(self, p0, p1);
}

// RVA 0x78590; ?OnRename@CAdviseSinkImpl@COleCache@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdviseSinkImpl_OnRename_2(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78590U)));
    target(self, p0);
}

// RVA 0x785C0; ?OnRun@COleCache@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnRun(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x785C0U)));
    return target(self, p0);
}

// RVA 0x786A0; ?OnStop@COleCache@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_OnStop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x786A0U)));
    return target(self);
}

// RVA 0x78760; ?QueryGetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78760U)));
    return target(self, p0);
}

// RVA 0x78850; ?QueryInterface@CAdviseSinkImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdviseSinkImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78850U)));
    return target(self, p0, p1);
}

// RVA 0x78900; ?QueryInterface@CCacheDataImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78900U)));
    return target(self, p0, p1);
}

// RVA 0x78970; ?QueryInterface@CCacheViewImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78970U)));
    return target(self, p0, p1);
}

// RVA 0x789E0; ?Release@CAdviseSinkImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdviseSinkImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x789E0U)));
    return target(self);
}

// RVA 0x78A20; ?Release@CCacheDataImpl@COleCache@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CCacheDataImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78A20U)));
    return target(self);
}

// RVA 0x78A70; ?SetData@CCacheDataImpl@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheDataImpl_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78A70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x78AEC; ?ShiftToEnd@?$CArray@VCCacheNode@@@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CCacheNode__ShiftToEnd(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78AECU)));
    return target(self, p0);
}

// RVA 0x78B90; ?Uncache@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_Uncache(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78B90U)));
    return target(self, p0);
}

// RVA 0x78C10; ?Unfreeze@CCacheViewImpl@COleCache@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheViewImpl_Unfreeze(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78C10U)));
    return target(self, p0);
}

// RVA 0x78D30; ?UpdateCache@COleCache@@UEAAJPEAUIDataObject@@KPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COleCache_UpdateCache(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78D30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x78FC8; ?CreateAndLoadPresObj@CCacheNode@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_CreateAndLoadPresObj(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78FC8U)));
    return target(self, p0);
}

// RVA 0x791CC; ?DiscardPresentation@CCacheNode@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_DiscardPresentation(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x791CCU)));
    return target(self, p0);
}

// RVA 0x79380; ?GetColorSet@CCacheNode@@QEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79380U)));
    return target(self, p0, p1, p2);
}

// RVA 0x79408; ?GetDataHere@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79408U)));
    return target(self, p0, p1);
}

// RVA 0x7947C; ?GetStm@CCacheNode@@QEAAPEAUIStream@@HK@Z; PDB internal.
[[nodiscard]] inline void* CCacheNode_GetStm(void* self, std::int32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7947CU)));
    return target(self, p0, p1);
}

// RVA 0x795AC; ?Load@CCacheNode@@QEAAJPEAUIStream@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Load(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x795ACU)));
    return target(self, p0, p1, p2);
}

// RVA 0x797AC; ?LoadTOCEntry@CCacheNode@@QEAAJPEAUIStream@@AEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_LoadTOCEntry(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x797ACU)));
    return target(self, p0, p1);
}

// RVA 0x79930; ?QueryFormatSupport@CCacheNode@@AEAAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_QueryFormatSupport(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79930U)));
    return target(self, p0);
}

// RVA 0x79A1C; ?SaveTOCEntry@CCacheNode@@QEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SaveTOCEntry(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79A1CU)));
    return target(self, p0, p1);
}

// RVA 0x79BC8; ?SetupAdviseConnection@CCacheNode@@QEAAJPEAUIDataObject@@PEAUIAdviseSink@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_SetupAdviseConnection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79BC8U)));
    return target(self, p0, p1);
}

// RVA 0x79D14; ?TearDownAdviseConnection@CCacheNode@@QEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_TearDownAdviseConnection(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79D14U)));
    return target(self, p0);
}

// RVA 0x79D78; ?Unfreeze@CCacheNode@@QEAAJAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Unfreeze(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79D78U)));
    return target(self, p0);
}

// RVA 0x79E44; ?Update@CCacheNode@@QEAAJPEAUIDataObject@@KAEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheNode_Update(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79E44U)));
    return target(self, p0, p1, p2);
}

// RVA 0x79F88; ?wGetData@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wGetData(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79F88U)));
    return target(p0, p1, p2);
}

// RVA 0x7A608; ??4CStatData@@QEAAAEBV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline const void* CStatData_operator(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A608U)));
    return target(self, p0);
}

// RVA 0x7A74C; ?AddItem@?$CArray@VCFormatEtc@@@@QEAAKAEBVCFormatEtc@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CFormatEtc__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A74CU)));
    return target(self, p0);
}

// RVA 0x7AA04; ?AddItem@?$CArray@VCStatData@@@@QEAAKAEBVCStatData@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CStatData__AddItem(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AA04U)));
    return target(self, p0);
}

// RVA 0x7ACA0; ?AddRef@CEnumFormatEtc@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtc_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ACA0U)));
    return target(self);
}

// RVA 0x7ACA0; ?AddRef@CEnumStatData@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumStatData_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ACA0U)));
    return target(self);
}

// RVA 0x7ACE0; ?Clone@CEnumFormatEtc@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ACE0U)));
    return target(self, p0);
}

// RVA 0x7AD80; ?Clone@CEnumStatData@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AD80U)));
    return target(self, p0);
}

// RVA 0x7AE18; ?CreateEnumFormatEtc@CEnumFormatEtc@@SAPEAUIEnumFORMATETC@@PEAV?$CArray@VCCacheNode@@@@@Z; PDB internal.
[[nodiscard]] inline void* CEnumFormatEtc_CreateEnumFormatEtc(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AE18U)));
    return target(p0);
}

// RVA 0x7AE94; ?CreateEnumStatData@CEnumStatData@@SAPEAUIEnumSTATDATA@@PEAV?$CArray@VCCacheNode@@@@@Z; PDB internal.
[[nodiscard]] inline void* CEnumStatData_CreateEnumStatData(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AE94U)));
    return target(p0);
}

// RVA 0x7AF10; ?GetItem@?$CArray@VCFormatEtc@@@@QEAAPEAVCFormatEtc@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CFormatEtc__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AF10U)));
    return target(self, p0);
}

// RVA 0x7AF3C; ?GetItem@?$CArray@VCStatData@@@@QEAAPEAVCStatData@@K@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CStatData__GetItem(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AF3CU)));
    return target(self, p0);
}

// RVA 0x7AF6C; ?GetNext@?$CArray@VCFormatEtc@@@@QEAAPEAVCFormatEtc@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CFormatEtc__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AF6CU)));
    return target(self, p0);
}

// RVA 0x7AFEC; ?GetNext@?$CArray@VCStatData@@@@QEAAPEAVCStatData@@AEAK@Z; PDB internal.
[[nodiscard]] inline void* CArray_class_CStatData__GetNext(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AFECU)));
    return target(self, p0);
}

// RVA 0x7B070; ?Next@CEnumFormatEtc@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B070U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7B160; ?Next@CEnumStatData@@UEAAJKPEAUtagSTATDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B160U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7B2A0; ?QueryInterface@CEnumFormatEtc@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B2A0U)));
    return target(self, p0, p1);
}

// RVA 0x7B350; ?QueryInterface@CEnumStatData@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B350U)));
    return target(self, p0, p1);
}

// RVA 0x7B3F4; ?Release@?$CArray@VCFormatEtc@@@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CFormatEtc__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B3F4U)));
    return target(self);
}

// RVA 0x7B440; ?Release@?$CArray@VCStatData@@@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CArray_class_CStatData__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B440U)));
    return target(self);
}

// RVA 0x7B490; ?Release@CEnumFormatEtc@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtc_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B490U)));
    return target(self);
}

// RVA 0x7B4D0; ?Release@CEnumStatData@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumStatData_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B4D0U)));
    return target(self);
}

// RVA 0x7B510; ?Reset@CEnumFormatEtc@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B510U)));
    return target(self);
}

// RVA 0x7B510; ?Reset@CEnumStatData@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B510U)));
    return target(self);
}

// RVA 0x7B540; ?Skip@CEnumFormatEtc@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B540U)));
    return target(self, p0);
}

// RVA 0x7B5C0; ?Skip@CEnumStatData@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumStatData_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B5C0U)));
    return target(self, p0);
}

// RVA 0x7B68C; ??$Initialize@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Initialize_struct_IDataObject(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B68CU)));
    return target(self, p0);
}

// RVA 0x7B7A4; ??$Register@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IDataObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B7A4U)));
    return target(self, p0);
}

// RVA 0x7BF88; ?CreateClipDataObjectFromPersistedData@@YAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateClipDataObjectFromPersistedData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BF88U)));
    return target(p0, p1);
}

// RVA 0x7C010; ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z; PDB internal.
inline void HStringReference_CreateReference(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C010U)));
    target(self, p0, p1, p2);
}

// RVA 0x7C060; ?DisconnectObject@FtmBase@WRL@Microsoft@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C060U)));
    return target(self, p0);
}

// RVA 0x7C0B0; ?EnumFormatEtc@CClipClientDataWrapper@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C0B0U)));
    return target(self, p0, p1);
}

// RVA 0x7C158; ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z; PDB internal.
[[nodiscard]] inline bool ResourceString_FindAndSize(void* p0, std::uint32_t p1, std::uint16_t p2, const void* p3, void* p4) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C158U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7C22C; ?FlushTextViaGetData@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushTextViaGetData(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C22CU)));
    target(p0, p1);
}

// RVA 0x7C2B4; ?FlushViaGetData@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushViaGetData(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C2B4U)));
    target(p0, p1);
}

// RVA 0x7C3D8; ?FlushViaUser32Render@@YAXPEAUHWND__@@PEAUFORMATETCDATAARRAY@@@Z; PDB internal.
inline void global_FlushViaUser32Render(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C3D8U)));
    target(p0, p1);
}

// RVA 0x7C540; ?GetCanonicalFormatEtc@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C540U)));
    return target(self, p0, p1);
}

// RVA 0x7C65C; ?GetCopiedFormatEtcDataArraySize@@YAJPEAUFORMATETCDATAARRAY@@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCopiedFormatEtcDataArraySize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C65CU)));
    return target(p0, p1);
}

// RVA 0x7C7B0; ?GetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C7B0U)));
    return target(self, p0, p1);
}

// RVA 0x7CA5C; ?GetDataFromStorage@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@PEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataFromStorage(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CA5CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7CC48; ?GetDataFromStream@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@PEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataFromStream(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CC48U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7CE90; ?GetDataHere@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CE90U)));
    return target(self, p0, p1);
}

// RVA 0x7CF74; ?GetDataInfo@@YAJPEAUIDataObject@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CF74U)));
    return target(p0, p1);
}

// RVA 0x7D570; ?GetInnerDataObject@CClipClientDataWrapper@@UEAAJPEAPEAUIDataObject@@PEAPEAUIClipboardTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_GetInnerDataObject(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D570U)));
    return target(self, p0, p1);
}

// RVA 0x7D750; ?GetMarshalSizeMax@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D750U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7D7E0; ?GetNative@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetNative(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D7E0U)));
    return target(p0, p1);
}

// RVA 0x7D9E0; ?GetObjectLink@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetObjectLink(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D9E0U)));
    return target(p0, p1);
}

// RVA 0x7DDAC; ?GetOwnerLink@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOwnerLink(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DDACU)));
    return target(p0, p1);
}

// RVA 0x7DFA4; ?GetPrintableFormat@@YAJGPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPrintableFormat(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DFA4U)));
    return target(p0, p1);
}

// RVA 0x7E2D0; ?GetUnmarshalClass@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAU4@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2D0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7E360; ?HandleFromHandle@@YAJPEAUIDataObject@@PEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleFromHandle(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E360U)));
    return target(p0, p1, p2);
}

// RVA 0x7E430; ?IsInitialized@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEBA_NXZ; PDB internal.
[[nodiscard]] inline bool GitPtrImpl_class_Windows__Internal__GitPtr__IsInitialized(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E430U)));
    return target(self);
}

// RVA 0x7E440; ?LoadPersistedDataObjectFromHGlobal@@YAJPEAXPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadPersistedDataObjectFromHGlobal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E440U)));
    return target(p0, p1);
}

// RVA 0x7E7A0; ?MapCFToFormatetc@@YAJPEAUHWND__@@IPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapCFToFormatetc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E7A0U)));
    return target(p0, p1, p2);
}

// RVA 0x7E840; ?MarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E840U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7E8D0; ?OleSetClipboardInternal@@YAJPEAUIDataObject@@0PEAPEAXPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleSetClipboardInternal(void* p0, void* p1, void* p2, const void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E8D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7E994; ?PersistDataObjectToHGlobal@@YAPEAXPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline void* global_PersistDataObjectToHGlobal(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E994U)));
    return target(p0);
}

// RVA 0x7EA50; ?QueryGetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EA50U)));
    return target(self, p0);
}

// RVA 0x7EAA0; ?QueryInterface@CClipClientDataWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EAA0U)));
    return target(self, p0, p1);
}

// RVA 0x7EC60; ?Release@CClipClientDataWrapper@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClipClientDataWrapper_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EC60U)));
    return target(self);
}

// RVA 0x7ECC0; ?ReleaseMarshalData@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ECC0U)));
    return target(self, p0);
}

// RVA 0x7ED10; ?RenderCurrentFormat@@YAJPEAUHWND__@@IPEAUtagSTGMEDIUM@@PEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderCurrentFormat(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ED10U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7EDC0; ?RenderFormat@@YAJPEAUHWND__@@IPEAUIDataObject@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderFormat(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EDC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7F1C0; ?SetClipboardDataObject@@YAJPEAUHWND__@@PEAUIDataObject@@1PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardDataObject(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F1C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7F36C; ?SetClipboardFormats@@YAJPEAUHWND__@@PEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardFormats(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F36CU)));
    return target(p0, p1);
}

// RVA 0x7FA30; ?SetData@CClipClientDataWrapper@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipClientDataWrapper_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FA30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FEF0; ?UnmarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FEF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8005C; ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____EnsureCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8005CU)));
    target(self);
}

// RVA 0x800C4; ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x800C4U)));
    target(self);
}

// RVA 0x80AAC; ??$?0$0CO@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0CO@G@Z; PDB internal.
inline void HStringReference_ctor_46(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80AACU)));
    target(self, p0);
}

// RVA 0x80B04; ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z; PDB internal.
inline void AutoValue_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__0a878847daa05db0(void* self, const void* p0, void* p1) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80B04U)));
    target(self, p0, p1);
}

// RVA 0x80B98; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_1__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_8c28bfb1883e6e53(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80B98U)));
    return target(p0, p1, p2);
}

// RVA 0x80C60; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_1__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_4929f5f143ba37ad(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80C60U)));
    return target(p0, p1, p2);
}

// RVA 0x80D14; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_1__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_da02556be1b7cd80(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80D14U)));
    return target(p0, p1, p2);
}

// RVA 0x80DC8; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_e1bd3a44441c48db(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80DC8U)));
    return target(p0, p1, p2);
}

// RVA 0x80EA8; ??$Do@V<lambda_64b3c133b1496a83a5ca03d0e407f8a6>@@V<lambda_ab6b6e5ae267ceb76e0259969d86d157>@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV<lambda_64b3c133b1496a83a5ca03d0e407f8a6>@@AEBV<lambda_ab6b6e5ae267ceb76e0259969d86d157>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t InvalidationChecker_class_Windows__Foundation__Collections__Internal__Vector_st_1422698719d06a09(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80EA8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80F58; ??$Initialize@UIDataObject@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Initialize_struct_IDataObject_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80F58U)));
    return target(self, p0);
}

// RVA 0x811A4; ??$Make@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@5678@@Z; PDB internal.
[[nodiscard]] inline void* Details_Make_class_Windows__Foundation__Collections__Internal__Vector_struct_HS_8c6baff7b6ed76e3(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x811A4U)));
    return target(self, p0, p1);
}

// RVA 0x81340; ??$Register@UIClipboardBrokerInternal@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIClipboardBrokerInternal@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IClipboardBrokerInternal(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81340U)));
    return target(self, p0);
}

// RVA 0x813A8; ??$Register@UIDropTarget@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIDropTarget@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t GitPtrImpl_class_Windows__Internal__GitPtr__Register_struct_IDropTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x813A8U)));
    return target(self, p0);
}

// RVA 0x816A8; ??$_Cleanup@I@Detail@Collections@Foundation@Windows@@YAXPEAPEAUHSTRING__@@I@Z; PDB internal.
inline void Detail__Cleanup_unsigned_int(void* self, void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x816A8U)));
    target(self, p0, p1);
}

// RVA 0x816E4; ??$_DoWithInvalidationCheck@V<lambda_1cb8cfc46162e77e322fb538c626e947>@@V<lambda_d60cbe68a99142d6bfb2c59745ec8ebf>@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_1cb8cfc46162e77e322fb538c626e947>@@AEBV<lambda_d60cbe68a99142d6bfb2c59745ec8ebf>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_f50d3775ff041df3(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x816E4U)));
    return target(self, p0, p1);
}

// RVA 0x81780; ??$_DoWithInvalidationCheck@V<lambda_1e27ae15a4d5e4e1b5064bee53045000>@@V<lambda_7f7ac9e8e5fe168aaab43b01ddc93d8e>@@@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_1e27ae15a4d5e4e1b5064bee53045000>@@AEBV<lambda_7f7ac9e8e5fe168aaab43b01ddc93d8e>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__6b046c97d80390f1(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81780U)));
    return target(self, p0, p1);
}

// RVA 0x8181C; ??$_DoWithInvalidationCheck@V<lambda_adcf77fed4cd5e091de54a2e7f51401d>@@V<lambda_cb8e9f4175a9d0c4f021efeed632ee7d>@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_adcf77fed4cd5e091de54a2e7f51401d>@@AEBV<lambda_cb8e9f4175a9d0c4f021efeed632ee7d>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_529c1773d52bd326(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8181CU)));
    return target(self, p0, p1);
}

// RVA 0x818B8; ??$_IteratorGetMany@U?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUHSTRING__@@$00@123@IPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__IteratorGetMany_struct_Windows__Foundation__Collections__IIterator_impl_5027a027c26727c7(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x818B8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x81998; ??$_VectorGetMany@U?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUHSTRING__@@$00@123@IIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__VectorGetMany_struct_Windows__Foundation__Collections__IVectorView_impl_aa12f3211315c774(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81998U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x81998; ??$_VectorGetMany@U?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUHSTRING__@@$00@123@IIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__VectorGetMany_struct_Windows__Foundation__Collections__IVector_impl_str_9e5d573d7d0a5e83(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81998U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x81A94; ??$_VectorReplaceAll@U?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUHSTRING__@@$00@123@IPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Detail__VectorReplaceAll_struct_Windows__Foundation__Collections__IVector_impl__6acdd344e2363205(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81A94U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82AD0; ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_37ab3d030ea85031(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82AD0U)));
    return target(self);
}

// RVA 0x82AD0; ?AddRef@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__0dd4d02c84aaac32(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82AD0U)));
    return target(self);
}

// RVA 0x82B00; ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_c8cd52fb48a9fb4b(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82B00U)));
    return target(self);
}

// RVA 0x82B00; ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_94168d8325cee5f6(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82B00U)));
    return target(self);
}

// RVA 0x82B00; ?AddRef@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_16b33102cd7d2853(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82B00U)));
    return target(self);
}

// RVA 0x82B00; ?AddRef@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_a2322e945eb51a4b(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82B00U)));
    return target(self);
}

// RVA 0x82B30; ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_57336300473fbb1f(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82B30U)));
    return target(self, p0);
}

// RVA 0x82B44; ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___struct_Microsoft__affaace895e1be66(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82B44U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82BA4; ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t FtmBase_CanCastTo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BA4U)));
    return target(self, p0, p1);
}

// RVA 0x82C00; ?CleanupClipboardThreadpoolWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z; PDB internal.
inline void global_CleanupClipboardThreadpoolWorker(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82C00U)));
    target(p0, p1, p2, p3);
}

// RVA 0x82CA0; ?Clear@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_cdcc2e0c1af28a48(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82CA0U)));
    return target(self);
}

// RVA 0x82D80; ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline void* Details_CreateWeakReference(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82D80U)));
    return target(self, p0);
}

// RVA 0x82DE0; ?Destroy@StringLifetimeTraits@XWinRT@@SAXPEAPEAUHSTRING__@@@Z; PDB internal.
inline void StringLifetimeTraits_Destroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82DE0U)));
    target(p0);
}

// RVA 0x82E10; ?DragDropBroker_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DragDropBroker_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82E10U)));
    return target(p0, p1, p2);
}

// RVA 0x82E98; ?EnsureCallerIsWindowOwner@CDragDropBroker@@AEAAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_EnsureCallerIsWindowOwner(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82E98U)));
    return target(self, p0);
}

// RVA 0x82F40; ?First@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUHSTRING__@@@345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_4b89ddba97331bfb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82F40U)));
    return target(self, p0);
}

// RVA 0x82F90; ?First@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUHSTRING__@@@345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_1522122d0c631cf3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82F90U)));
    return target(self, p0);
}

// RVA 0x83020; ?FlushClipboard@CClipboardBroker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_FlushClipboard(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83020U)));
    return target(self);
}

// RVA 0x83110; ?FlushClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_FlushClipboard(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83110U)));
    return target(self);
}

// RVA 0x83150; ?GetAt@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_14bd3f1b8d245ef4(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83150U)));
    return target(self, p0, p1);
}

// RVA 0x831A0; ?GetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_ce536cc75a637bdc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x831A0U)));
    return target(self, p0, p1);
}

// RVA 0x83250; ?GetClipboard@CClipboardBroker@@UEAAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetClipboard(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83250U)));
    return target(self, p0, p1);
}

// RVA 0x83370; ?GetClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAUIDataObject@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetClipboard(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83370U)));
    return target(self, p0, p1);
}

// RVA 0x833D0; ?GetClipboardEnterpriseId@CClipboardBroker@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_GetClipboardEnterpriseId(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833D0U)));
    return target(self, p0);
}

// RVA 0x834E0; ?GetClipboardEnterpriseId@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetClipboardEnterpriseId(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x834E0U)));
    return target(self, p0);
}

// RVA 0x83528; ?GetDragDropHostCLSID@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDragDropHostCLSID(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83528U)));
    return target(p0);
}

// RVA 0x83630; ?GetExternalReference@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAPEAUIClipboardBroker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_GetExternalReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83630U)));
    return target(self, p0);
}

// RVA 0x83670; ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d0887b8b3db56f24(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83670U)));
    return target(self, p0, p1);
}

// RVA 0x83670; ?GetIids@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__078ffebe169484b5(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83670U)));
    return target(self, p0, p1);
}

// RVA 0x836E0; ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_996398fc607a53c2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x836E0U)));
    return target(self, p0, p1);
}

// RVA 0x836E0; ?GetIids@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_0ae3be1cd56000c2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x836E0U)));
    return target(self, p0, p1);
}

// RVA 0x83760; ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_104ea43693477f61(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83760U)));
    return target(self, p0, p1);
}

// RVA 0x83760; ?GetIids@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_05e7fb97ebaed17a(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83760U)));
    return target(self, p0, p1);
}

// RVA 0x837E0; ?GetMany@?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t IIterator_impl_struct_HSTRING_____1__GetMany(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x837E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x837F0; ?GetMany@?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t IVectorView_impl_struct_HSTRING_____1__GetMany(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x837F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x837F0; ?GetMany@?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t IVector_impl_struct_HSTRING_____1__GetMany(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x837F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x83800; ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__ed7798dcd43107f5(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83800U)));
    return target(self, p0, p1, p2);
}

// RVA 0x838F0; ?GetMany@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_eae97db6a888b0d6(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x838F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x839F0; ?GetMany@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_fb15a03f8ffbdb6e(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x839F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x83BA0; ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d63cde51afa12510(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83BA0U)));
    return target(self, p0);
}

// RVA 0x83BA0; ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_0fc7f528074e4782(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83BA0U)));
    return target(self, p0);
}

// RVA 0x83BA0; ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_9c16602e820ea58d(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83BA0U)));
    return target(self, p0);
}

// RVA 0x83BD0; ?GetRuntimeClassName@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__e33848bee04b5971(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83BD0U)));
    return target(self, p0);
}

// RVA 0x83BF0; ?GetRuntimeClassName@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_2db69f2273c44afa(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83BF0U)));
    return target(self, p0);
}

// RVA 0x83C10; ?GetRuntimeClassName@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_b8caa9ce4df2e482(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83C10U)));
    return target(self, p0);
}

// RVA 0x83C30; ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_780b780dad294533(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83C30U)));
    return target(self, p0);
}

// RVA 0x83C30; ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_dced2066f3725819(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83C30U)));
    return target(self, p0);
}

// RVA 0x83C30; ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_969c4ae24abf8b5a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83C30U)));
    return target(self, p0);
}

// RVA 0x83C60; ?GetView@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_e2e7029a26688d7c(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83C60U)));
    return target(self, p0);
}

// RVA 0x83D40; ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d6b3966e748432d0(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83D40U)));
    return target(self, p0);
}

// RVA 0x83E10; ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_05abf88738afd87a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E10U)));
    return target(self, p0);
}

// RVA 0x83E10; ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_217572eed8b3c9f3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E10U)));
    return target(self, p0);
}

// RVA 0x83EE0; ?IndexOf@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_e5187cebe6f312c8(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83EE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83F50; ?IndexOf@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_ebba6f081b7e3690(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83F50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x840C4; ?IndexOfInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_56fa2209fa522371(void* self, void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x840C4U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x84160; ?Initialize@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__ada6d2d60ad2a4cc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84160U)));
    return target(self);
}

// RVA 0x841B0; ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_44372ac95d239fab(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x841B0U)));
    return target(self, p0, p1);
}

// RVA 0x841C0; ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_87ec915cecfa2b5a(void* self, std::uint32_t p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x841C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84358; ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_Windows__Foundation__Collections__Internal__AgileVector_struct_HST_cca8df9621f368b5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84358U)));
    return target(self);
}

// RVA 0x8437C; ?InternalRelease@?$ComPtr@V?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_Windows__Foundation__Collections__Internal__SimpleVectorIterator_s_836595c09c474403(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8437CU)));
    return target(self);
}

// RVA 0x843A0; ?InternalRelease@?$ComPtr@V?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_Windows__Foundation__Collections__Internal__SimpleVectorView_struc_2d2fa071b7df0754(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x843A0U)));
    return target(self);
}

// RVA 0x843D0; ?IsDataPackageLocked@CClipboardBroker@@UEAAJAEBU_GUID@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_IsDataPackageLocked(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x843D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84400; ?IsDataPackageLocked@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJAEBU_GUID@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_IsDataPackageLocked(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84400U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8449C; ?IsPackageLockedForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t EdpDataPackageProtectMap_IsPackageLockedForProcess(void* self, std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8449CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x845D0; ?LockDataPackage@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_LockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x845D0U)));
    return target(self, p0, p1);
}

// RVA 0x84660; ?LockDataPackage@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_LockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84660U)));
    return target(self, p0, p1);
}

// RVA 0x846F8; ?LockPackageForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EdpDataPackageProtectMap_LockPackageForProcess(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x846F8U)));
    return target(self, p0, p1);
}

// RVA 0x8482C; ?Make@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@SAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@2345@PEAPEAV12345@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__3d842f9abaaa706c(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8482CU)));
    return target(p0, p1);
}

// RVA 0x848C8; ?MoniterBrokeredClipboardOwner@@YAXK@Z; PDB internal.
inline void global_MoniterBrokeredClipboardOwner(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x848C8U)));
    target(p0);
}

// RVA 0x849C0; ?MoveNext@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__9c492073cb546fea(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x849C0U)));
    return target(self, p0);
}

// RVA 0x84AD0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_d62d6440c47a6cfd(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84AD0U)));
    return target(self, p0, p1);
}

// RVA 0x84AD0; ?QueryInterface@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_15130df002b01830(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84AD0U)));
    return target(self, p0, p1);
}

// RVA 0x84AE0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_11c00f221351a88a(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84AE0U)));
    return target(self, p0, p1);
}

// RVA 0x84B60; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_a8e5b9dec3925b1b(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84B60U)));
    return target(self, p0, p1);
}

// RVA 0x84B70; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_580913ed044cace3(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84B70U)));
    return target(self, p0, p1);
}

// RVA 0x84BF0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_57f7de50b0c5732a(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84BF0U)));
    return target(self, p0, p1);
}

// RVA 0x84BF0; ?QueryInterface@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__42467aea5863d5d1(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84BF0U)));
    return target(self, p0, p1);
}

// RVA 0x84C00; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_f8b54142e7d7afb8(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84C00U)));
    return target(self, p0, p1);
}

// RVA 0x84C00; ?QueryInterface@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_d674eaf5e73caeb8(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84C00U)));
    return target(self, p0, p1);
}

// RVA 0x84C60; ?RegisterDropTarget@CDragDropBroker@@UEAAJPEAUHWND__@@PEAUIDropTarget@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_RegisterDropTarget(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84C60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84D00; ?Release@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_5db1f951fde92706(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84D00U)));
    return target(self);
}

// RVA 0x84D90; ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_10556ad55405e8ac(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84D90U)));
    return target(self);
}

// RVA 0x84E30; ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foun_f911eb01558fe8ab(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84E30U)));
    return target(self);
}

// RVA 0x84EC0; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBro_8a6ad03117dfcf26(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84EC0U)));
    return target(self);
}

// RVA 0x84EC0; ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenc_107844a32b8eb999(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84EC0U)));
    return target(self);
}

// RVA 0x84F40; ?Release@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBrok_509ede644b731081(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84F40U)));
    return target(self);
}

// RVA 0x84FC0; ?Release@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__a68db433807f0c6f(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84FC0U)));
    return target(self);
}

// RVA 0x84FD0; ?Release@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_8d89093eef25c7f4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84FD0U)));
    return target(self);
}

// RVA 0x84FE0; ?Release@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_81d58ff5c8eb95ac(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84FE0U)));
    return target(self);
}

// RVA 0x84FF0; ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_30886ad4c20cb7ce(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84FF0U)));
    return target(self, p0);
}

// RVA 0x85000; ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_1db079fe078bab4b(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85000U)));
    return target(self);
}

// RVA 0x85010; ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_e5a40f79ae648743(void* self, std::uint32_t p0, bool p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85010U)));
    return target(self, p0, p1);
}

// RVA 0x85180; ?ReplaceAll@?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t IVector_impl_struct_HSTRING_____1__ReplaceAll(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85180U)));
    return target(self, p0, p1);
}

// RVA 0x85190; ?ReplaceAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_35eceb4c11cc1388(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85190U)));
    return target(self, p0, p1);
}

// RVA 0x85350; ?RequestAccessToReadContent@CClipboardBroker@@UEAAJHKPEBG0000PEAUHWND__@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_RequestAccessToReadContent(void* self, std::int32_t p0, std::uint32_t p1, const void* p2, const void* p3, const void* p4, const void* p5, const void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, const void*, const void*, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85350U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x85740; ?RequestAccessToReadContent@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJHKPEBG0000PEAUHWND__@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_RequestAccessToReadContent(void* self, std::int32_t p0, std::uint32_t p1, const void* p2, const void* p3, const void* p4, const void* p5, const void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, const void*, const void*, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85740U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x8582C; ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_f5600e6475ad0164(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8582CU)));
    return target(self, p0);
}

// RVA 0x858A0; ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t WeakReferenceImpl_Resolve(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x858A0U)));
    return target(self, p0, p1);
}

// RVA 0x85960; ?SetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_282ef46eeece7570(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85960U)));
    return target(self, p0, p1);
}

// RVA 0x85AB0; ?SetClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_SetClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85AB0U)));
    return target(self, p0);
}

// RVA 0x85D30; ?SetClipboard@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_SetClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85D30U)));
    return target(self, p0);
}

// RVA 0x85D80; ?SetClipboardEnterpriseId@CClipboardBroker@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_SetClipboardEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85D80U)));
    return target(self, p0);
}

// RVA 0x85E90; ?SetClipboardEnterpriseId@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_SetClipboardEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85E90U)));
    return target(self, p0);
}

// RVA 0x85EE0; ?UnlockDataPackage@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_UnlockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85EE0U)));
    return target(self, p0, p1);
}

// RVA 0x85F70; ?UnlockDataPackage@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_UnlockDataPackage(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85F70U)));
    return target(self, p0, p1);
}

// RVA 0x86008; ?UnlockPackageForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EdpDataPackageProtectMap_UnlockPackageForProcess(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86008U)));
    return target(self, p0, p1);
}

// RVA 0x86150; ?UnregisterDropTarget@CDragDropBroker@@UEAAJPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDropBroker_UnregisterDropTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86150U)));
    return target(self, p0);
}

// RVA 0x86180; ?ValidateAndAcquireACImpersonationSource@CClipboardBroker@@EEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBroker_ValidateAndAcquireACImpersonationSource(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86180U)));
    return target(self, p0, p1);
}

// RVA 0x86240; ?ValidateAndAcquireACImpersonationSource@CClipboardBrokerExternalReference@CClipboardBroker@@UEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerExternalReference_ValidateAndAcquireACImpersonationSource(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86240U)));
    return target(self, p0, p1);
}

// RVA 0x862A0; ?ValidateAndAcquireACImpersonationSourceInternal@CClipboardBrokerMTAHelper@CClipboardBroker@@EEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipboardBrokerMTAHelper_ValidateAndAcquireACImpersonationSourceInternal(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x862A0U)));
    return target(self, p0, p1);
}

// RVA 0x8645C; ?_EraseAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUHSTRING__@@PEAI@Z; PDB internal.
inline void Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_083ae97594a61c41(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8645CU)));
    target(self, p0, p1);
}

// RVA 0x86494; ?_Free@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUHSTRING__@@I@Z; PDB internal.
inline void Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_02a3239b86ca6086(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86494U)));
    target(p0, p1);
}

// RVA 0x864F0; ?get_Current@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__e68ac57701aa09f8(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x864F0U)));
    return target(self, p0);
}

// RVA 0x86530; ?get_HasCurrent@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorIterator_struct_HSTRING_____class_Windows__Foundation__Collections__d9915ecc2532357a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86530U)));
    return target(self, p0);
}

// RVA 0x865A0; ?get_Size@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Int_7414a8e1b1215dfb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x865A0U)));
    return target(self, p0);
}

// RVA 0x86640; ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__De_428fa9033369da23(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86640U)));
    return target(self, p0);
}

// RVA 0x86A2C; ?CaptureCallerToken@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CaptureCallerToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86A2CU)));
    return target(p0);
}

// RVA 0x86A88; ?CheckCallerIntegrityLevelIsAtLeast@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckCallerIntegrityLevelIsAtLeast(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86A88U)));
    return target(p0);
}

// RVA 0x86AE4; ?GetClipboardOwnerWindowProperty@@YAJPEAUHWND__@@PEAPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClipboardOwnerWindowProperty(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86AE4U)));
    return target(p0, p1, p2);
}

// RVA 0x86BAC; ?GetPackageClipboardOwnerInternal@@YAJPEAUHWND__@@PEAPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageClipboardOwnerInternal(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86BACU)));
    return target(p0, p1, p2);
}

// RVA 0x86D50; ?GetThreadIntegrityLevel@@YAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetThreadIntegrityLevel(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86D50U)));
    return target(p0);
}

// RVA 0x86E64; ?GetTokenFromHwnd@@YAJPEAUHWND__@@PEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTokenFromHwnd(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86E64U)));
    return target(p0, p1, p2);
}

// RVA 0x86F28; ?OleCheckCallerForClipboardAccess@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OleCheckCallerForClipboardAccess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86F28U)));
    return target(p0);
}

// RVA 0x87000; ?OleCheckClipboardCallerIntegrityLevel@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_OleCheckClipboardCallerIntegrityLevel() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87000U)));
    return target();
}

// RVA 0x870B0; ?ScheduleClipboardWorkWithPLM@@YAJKPEAPEAUIOSTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScheduleClipboardWorkWithPLM(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x870B0U)));
    return target(p0, p1);
}

// RVA 0x87188; ?SetClipboardOwnerWindowProperty@@YAJPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetClipboardOwnerWindowProperty(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87188U)));
    return target(p0, p1, p2);
}

// RVA 0x872B8; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_a21fb9ddfa051616(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x872B8U)));
    return target(p0, p1, p2);
}

// RVA 0x89B88; ?Attach@?$ComPtr@UIStorage@@@WRL@Microsoft@@QEAAXPEAUIStorage@@@Z; PDB internal.
inline void ComPtr_struct_IStorage__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89B88U)));
    target(self, p0);
}

// RVA 0x89B88; ?Attach@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void ComPtr_struct_IStream__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89B88U)));
    target(self, p0);
}

// RVA 0x89BE0; ?Attach@?$ComPtr@VClipboardDataObjectTask@@@WRL@Microsoft@@QEAAXPEAVClipboardDataObjectTask@@@Z; PDB internal.
inline void ComPtr_class_ClipboardDataObjectTask__Attach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89BE0U)));
    target(self, p0);
}

// RVA 0x89C20; ?Clone@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89C20U)));
    return target(self, p0);
}

// RVA 0x89CF0; ?Clone@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89CF0U)));
    return target(self, p0);
}

// RVA 0x89DC0; ?Clone@CLimitedWritableStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DC0U)));
    return target(self, p0);
}

// RVA 0x89E90; ?Clone@CReadOnlyStream@@UEAAJPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStream_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89E90U)));
    return target(self, p0);
}

// RVA 0x89F60; ?Commit@CLimitedWritableStorage@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89F60U)));
    return target(self, p0);
}

// RVA 0x89FC0; ?Commit@CLimitedWritableStream@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89FC0U)));
    return target(self, p0);
}

// RVA 0x8A020; ?CopyTo@CLimitedWritableStorage@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CopyTo(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A020U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8A020; ?CopyTo@CReadOnlyStorage@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CopyTo(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A020U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8A32C; ?Create@CBrokeredClipDataObject@@SAJPEAUIDataObject@@K_NPEAPEAXPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_Create(void* p0, std::uint32_t p1, bool p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, bool, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A32CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8A440; ?CreateStorage@CLimitedWritableStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CreateStorage(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A440U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8A550; ?CreateStorage@CReadOnlyStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CreateStorage(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A550U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8A550; ?CreateStream@CReadOnlyStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_CreateStream(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A550U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8A580; ?CreateStream@CLimitedWritableStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_CreateStream(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A580U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8A690; ?DestroyElement@CLimitedWritableStorage@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_DestroyElement(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A690U)));
    return target(self, p0);
}

// RVA 0x8A7A0; ?DAdvise@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A7A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8A7A0; ?DUnadvise@CBrokeredClipDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A7A0U)));
    return target(self, p0);
}

// RVA 0x8A7A0; ?EnumDAdvise@CBrokeredClipDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A7A0U)));
    return target(self, p0);
}

// RVA 0x8A7D0; ?EnumElements@CLimitedWritableStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_EnumElements(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A7D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8A7D0; ?EnumElements@CReadOnlyStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_EnumElements(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A7D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8A8D0; ?EnumFormatEtc@CBrokeredClipDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A8D0U)));
    return target(self, p0, p1);
}

// RVA 0x8A9F0; ?EnumFormatEtc@CFormatOnlyDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A9F0U)));
    return target(self, p0, p1);
}

// RVA 0x8AAB0; ?GetCanonicalFormatEtc@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AAB0U)));
    return target(self, p0, p1);
}

// RVA 0x8AB70; ?GetCanonicalFormatEtc@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AB70U)));
    return target(self, p0, p1);
}

// RVA 0x8ABD0; ?GetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ABD0U)));
    return target(self, p0, p1);
}

// RVA 0x8AE60; ?GetDataHere@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AE60U)));
    return target(self, p0, p1);
}

// RVA 0x8B030; ?InvokeAsClipboard@CBrokeredClipDataObject@@UEAAJPEAUIRunAsClipboard@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_InvokeAsClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B030U)));
    return target(self, p0);
}

// RVA 0x8B184; ?LinkCall@ClipboardDataObjectTask@@AEAA_NPEAVCancellableCall@@@Z; PDB internal.
[[nodiscard]] inline bool ClipboardDataObjectTask_LinkCall(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B184U)));
    return target(self, p0);
}

// RVA 0x8B270; ?MTACallCancellationWorker@ClipboardDataObjectTask@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void ClipboardDataObjectTask_MTACallCancellationWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B270U)));
    target(p0, p1, p2);
}

// RVA 0x8B2F0; ?MTATaskCleanupWorker@ClipboardDataObjectTask@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void ClipboardDataObjectTask_MTATaskCleanupWorker(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B2F0U)));
    target(p0, p1, p2);
}

// RVA 0x8B360; ?MoveElementTo@CLimitedWritableStorage@@UEAAJPEBGPEAUIStorage@@0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_MoveElementTo(void* self, const void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B360U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8B470; ?Next@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B470U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B470; ?Next@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJKPEAUtagSTATSTG@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B470U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B4F0; ?OpenStorage@CLimitedWritableStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_OpenStorage(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B4F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8B610; ?OpenStorage@CReadOnlyStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_OpenStorage(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B610U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8B730; ?OpenStream@CLimitedWritableStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_OpenStream(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B730U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8B840; ?OpenStream@CReadOnlyStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_OpenStream(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B840U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8B950; ?QueryGetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B950U)));
    return target(self, p0);
}

// RVA 0x8BA00; ?QueryGetData@CFormatOnlyDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA00U)));
    return target(self, p0);
}

// RVA 0x8BA50; ?QueryInterface@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA50U)));
    return target(self, p0, p1);
}

// RVA 0x8BAF0; ?QueryInterface@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BAF0U)));
    return target(self, p0, p1);
}

// RVA 0x8BB90; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_9aaf49118653ac5c(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BB90U)));
    return target(self, p0, p1);
}

// RVA 0x8BBA0; ?QueryInterface@CBrokeredClipDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBA0U)));
    return target(self, p0, p1);
}

// RVA 0x8BC80; ?QueryInterface@CLimitedStreamBase@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BC80U)));
    return target(self, p0, p1);
}

// RVA 0x8BD20; ?QueryInterface@CReadOnlyStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BD20U)));
    return target(self, p0, p1);
}

// RVA 0x8BDA0; ?QueryInterface@CUnkownOnlyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUnkownOnlyWrapper_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BDA0U)));
    return target(self, p0, p1);
}

// RVA 0x8BE00; ?Read@CLimitedStreamBase@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BE00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8BE74; ?RegisterClipboardFormatIfNeeded@@YAJPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterClipboardFormatIfNeeded(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BE74U)));
    return target(p0, p1);
}

// RVA 0x8BEC0; ?Release@?$CWrapperBase@UIEnumFORMATETC@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumFORMATETC__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BEC0U)));
    return target(self);
}

// RVA 0x8BEC0; ?Release@?$CWrapperBase@UIEnumSTATSTG@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumSTATSTG__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BEC0U)));
    return target(self);
}

// RVA 0x8BF20; ?Release@?$CWrapperBase@UIStorage@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStorage__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BF20U)));
    return target(self);
}

// RVA 0x8BF80; ?Release@?$CWrapperBase@UIStream@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStream__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BF80U)));
    return target(self);
}

// RVA 0x8BFE0; ?Release@?$CWrapperBase@UIUnknown@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IUnknown__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BFE0U)));
    return target(self);
}

// RVA 0x8C040; ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTas_e8f7fde2ec97d3b0(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C040U)));
    return target(self);
}

// RVA 0x8C0C0; ?Release@CBrokeredClipDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBrokeredClipDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C0C0U)));
    return target(self);
}

// RVA 0x8C100; ?RenameElement@CLimitedWritableStorage@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_RenameElement(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C100U)));
    return target(self, p0, p1);
}

// RVA 0x8C170; ?Reset@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C170U)));
    return target(self);
}

// RVA 0x8C170; ?Reset@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C170U)));
    return target(self);
}

// RVA 0x8C1B0; ?Revert@CLimitedWritableStorage@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C1B0U)));
    return target(self);
}

// RVA 0x8C1F0; ?Revert@CLimitedWritableStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C1F0U)));
    return target(self);
}

// RVA 0x8C230; ?Commit@CReadOnlyStorage@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C230U)));
    return target(self, p0);
}

// RVA 0x8C230; ?DestroyElement@CReadOnlyStorage@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_DestroyElement(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C230U)));
    return target(self, p0);
}

// RVA 0x8C230; ?MoveElementTo@CReadOnlyStorage@@UEAAJPEBGPEAUIStorage@@0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_MoveElementTo(void* self, const void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C230U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8C230; ?RenameElement@CReadOnlyStorage@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_RenameElement(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C230U)));
    return target(self, p0, p1);
}

// RVA 0x8C230; ?Revert@CReadOnlyStorage@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C230U)));
    return target(self);
}

// RVA 0x8C230; ?SetClass@CReadOnlyStorage@@UEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetClass(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C230U)));
    return target(self, p0);
}

// RVA 0x8C230; ?SetElementTimes@CReadOnlyStorage@@UEAAJPEBGPEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetElementTimes(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C230U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8C230; ?SetStateBits@CReadOnlyStorage@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_SetStateBits(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C230U)));
    return target(self, p0, p1);
}

// RVA 0x8C260; ?RunToTimeLimit@ClipboardDataObjectTask@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardDataObjectTask_RunToTimeLimit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C260U)));
    return target(self);
}

// RVA 0x8C278; ?RuntimeClassInitialize@ClipboardDataObjectTask@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClipboardDataObjectTask_RuntimeClassInitialize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C278U)));
    return target(self, p0);
}

// RVA 0x8C3A0; ?SetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBrokeredClipDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C3A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C580; ?SetElementTimes@CLimitedWritableStorage@@UEAAJPEBGPEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetElementTimes(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C580U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8C680; ?SetStateBits@CLimitedWritableStorage@@UEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_SetStateBits(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C680U)));
    return target(self, p0, p1);
}

// RVA 0x8C6F0; ?Skip@?$CLimitedEnum@UIEnumFORMATETC@@UtagFORMATETC@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C6F0U)));
    return target(self, p0);
}

// RVA 0x8C6F0; ?Skip@?$CLimitedEnum@UIEnumSTATSTG@@UtagSTATSTG@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C6F0U)));
    return target(self, p0);
}

// RVA 0x8C750; ?Stat@CLimitedStreamBase@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedStreamBase_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C750U)));
    return target(self, p0, p1);
}

// RVA 0x8C7C0; ?Stat@CLimitedWritableStorage@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C7C0U)));
    return target(self, p0, p1);
}

// RVA 0x8C7C0; ?Stat@CReadOnlyStorage@@UEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C7C0U)));
    return target(self, p0, p1);
}

// RVA 0x8C82C; ?UnlinkCall@ClipboardDataObjectTask@@AEAAXPEAVCancellableCall@@@Z; PDB internal.
inline void ClipboardDataObjectTask_UnlinkCall(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C82CU)));
    target(self, p0);
}

// RVA 0x8C930; ?Write@CLimitedWritableStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C930U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CA04; ??$MakeAndInitialize@VClipboardDataObjectTask@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVClipboardDataObjectTask@@AEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_ClipboardDataObjectTask__class_ClipboardDataObj_91f74cfce57bc9b4(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA04U)));
    return target(self, p0, p1);
}

// RVA 0x8CA04; ??$MakeAndInitialize@VClipboardDataObjectTask@@V1@K@Details@WRL@Microsoft@@YAJPEAPEAVClipboardDataObjectTask@@$$QEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_ClipboardDataObjectTask__class_ClipboardDataObj_91f74cfce57bc9b4_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA04U)));
    return target(self, p0, p1);
}

// RVA 0x8CD60; ?Clone@CEnumFormatEtcDataArray@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    return target(self, p0);
}

// RVA 0x8CE10; ?DAdvise@CClipDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CE10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8CE10; ?DUnadvise@CClipDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CE10U)));
    return target(self, p0);
}

// RVA 0x8CE10; ?EnumDAdvise@CClipDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CE10U)));
    return target(self, p0);
}

// RVA 0x8CE38; ?DibToPres@@YAJPEAXPEAVCPres@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DibToPres(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CE38U)));
    return target(p0, p1);
}

// RVA 0x8CED0; ?EnumFormatEtc@CClipDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CED0U)));
    return target(self, p0, p1);
}

// RVA 0x8CF9C; ?GetAndTranslateOle1@CClipDataObject@@AEAAJIPEAPEAG00PEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetAndTranslateOle1(void* self, std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CF9CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8D170; ?GetCanonicalFormatEtc@CClipDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D170U)));
    return target(self, p0, p1);
}

// RVA 0x8D1E0; ?GetDataHere@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D1E0U)));
    return target(self, p0, p1);
}

// RVA 0x8D1F4; ?GetDataHereImpl@CClipDataObject@@IEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetDataHereImpl(void* self, void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D1F4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D400; ?GetEmbedSourceFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetEmbedSourceFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D400U)));
    return target(self, p0);
}

// RVA 0x8D768; ?GetEmbeddedObjectFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetEmbeddedObjectFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D768U)));
    return target(self, p0);
}

// RVA 0x8DB40; ?GetInnerDataObject@CClipDataObject@@UEAAJPEAPEAUIDataObject@@PEAPEAUIClipboardTaskCompletion@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetInnerDataObject(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DB40U)));
    return target(self, p0, p1);
}

// RVA 0x8DBCC; ?GetLinkSourceFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetLinkSourceFromOle1(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DBCCU)));
    return target(self, p0);
}

// RVA 0x8DF00; ?GetObjectDescriptorFromOle1@CClipDataObject@@AEAAJIPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetObjectDescriptorFromOle1(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DF00U)));
    return target(self, p0, p1);
}

// RVA 0x8E174; ?GetOle2FromOle1@CClipDataObject@@AEAAJIPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_GetOle2FromOle1(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E174U)));
    return target(self, p0, p1);
}

// RVA 0x8E258; ?IsOwnerLinkStdOleLink@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsOwnerLinkStdOleLink() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E258U)));
    return target();
}

// RVA 0x8E2CC; ?MediumContainsObject@@YAHPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MediumContainsObject(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E2CCU)));
    return target(p0);
}

// RVA 0x8E2F0; ?MfToPres@@YAJPEAXPEAVCPres@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MfToPres(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E2F0U)));
    return target(p0, p1);
}

// RVA 0x8E41C; ?NativeToStorage@@YAJPEAUIStorage@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NativeToStorage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E41CU)));
    return target(p0, p1);
}

// RVA 0x8E560; ?Next@CEnumFormatEtcDataArray@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E560U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8E6FC; ?OleIsClipboardFormatAvailable@CClipDataObject@@AEAAHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_OleIsClipboardFormatAvailable(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E6FCU)));
    return target(self, p0);
}

// RVA 0x8E730; ?QueryGetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E730U)));
    return target(self, p0);
}

// RVA 0x8E800; ?QueryInterface@CEnumFormatEtcDataArray@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E800U)));
    return target(self, p0, p1);
}

// RVA 0x8E8B0; ?Release@CEnumFormatEtcDataArray@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFormatEtcDataArray_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E8B0U)));
    return target(self);
}

// RVA 0x8E8E0; ?Reset@CEnumFormatEtcDataArray@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E8E0U)));
    return target(self);
}

// RVA 0x8E910; ?SetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClipDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E910U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8E9F0; ?Skip@CEnumFormatEtcDataArray@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E9F0U)));
    return target(self, p0);
}

// RVA 0x8EC08; ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z; PDB internal.
inline void global__TlgWriteActivityAutoStop_0__5(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EC08U)));
    target(p0, p1);
}

// RVA 0x8F350; ?CancelDrag@CDragOperation@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_CancelDrag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F350U)));
    return target(self);
}

// RVA 0x8F47C; ?CompleteDrop@CDragOperation@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_CompleteDrop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F47CU)));
    return target(self);
}

// RVA 0x8F800; ?DragLeave@CDropTarget@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDropTarget_DragLeave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F800U)));
    return target(self);
}

// RVA 0x8F854; ?DragOver@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_DragOver(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F854U)));
    return target(self);
}

// RVA 0x8F984; ?DragStarted@DragDropSession@DragDropTelemetry@@QEAAXPEBG@Z; PDB internal.
inline void DragDropSession_DragStarted(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F984U)));
    target(self, p0);
}

// RVA 0x8FD2C; ?DropCancelled@DragDropSession@DragDropTelemetry@@QEAAXXZ; PDB internal.
inline void DragDropSession_DropCancelled(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FD2CU)));
    target(self);
}

// RVA 0x8FFE4; ?DropCompleted@DragDropSession@DragDropTelemetry@@QEAAX_NPEAUHWND__@@@Z; PDB internal.
inline void DragDropSession_DropCompleted(void* self, bool p0, void* p1) {
    using Fn = void (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FFE4U)));
    target(self, p0, p1);
}

// RVA 0x903C4; ?GetControlKeysState@@YAGH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetControlKeysState(std::int32_t p0) {
    using Fn = std::uint16_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x903C4U)));
    return target(p0);
}

// RVA 0x9046C; ?GetDefaultCursorObject@CDragDefaultCursors@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CDragDefaultCursors_GetDefaultCursorObject() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9046CU)));
    return target();
}

// RVA 0x904F8; ?GetDropTarget@CDragOperation@@AEAAJPEAUHWND__@@0PEAUIDropTarget@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetDropTarget(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x904F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90634; ?GetProcessNameFromId@DragDropTelemetryHelper@@SA_NKPEAGK@Z; PDB internal.
[[nodiscard]] inline bool DragDropTelemetryHelper_GetProcessNameFromId(std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = bool (*)(std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90634U)));
    return target(p0, p1, p2);
}

// RVA 0x90718; ?GetTargetDpiAwareness@@YAJPEAUHWND__@@PEAW4PROCESS_DPI_AWARENESS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTargetDpiAwareness(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90718U)));
    return target(p0, p1);
}

// RVA 0x90794; ?GetWinRtExtension@CDragOperation@@AEAAJPEAPEAUIDragDropExtensionForOLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_GetWinRtExtension(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90794U)));
    return target(self, p0);
}

// RVA 0x90820; ?HandleFeedBack@CDragOperation@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_HandleFeedBack(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90820U)));
    return target(self, p0);
}

// RVA 0x90910; ?HandleMessages@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_HandleMessages(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90910U)));
    return target(self);
}

// RVA 0x90C2C; ?Init@CDragDefaultCursors@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragDefaultCursors_Init(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90C2CU)));
    return target(self);
}

// RVA 0x90CE0; ?InitScrollInt@CDragOperation@@AEAAXXZ; PDB internal.
inline void CDragOperation_InitScrollInt(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90CE0U)));
    target(self);
}

// RVA 0x90D6C; ?Instance@DragDropLogging@@KAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* DragDropLogging_Instance() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90D6CU)));
    return target();
}

// RVA 0x90E04; ?Instance@DragDropTelemetry@@KAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* DragDropTelemetry_Instance() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90E04U)));
    return target();
}

// RVA 0x90E8C; ?IsDropAllowed@CDragOperation@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool CDragOperation_IsDropAllowed(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90E8CU)));
    return target(self);
}

// RVA 0x915C4; ?PumpUIMessagesWhileWaitingForThread@CDragOperation@@QEAAXPEAX@Z; PDB internal.
inline void CDragOperation_PumpUIMessagesWhileWaitingForThread(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x915C4U)));
    target(self, p0);
}

// RVA 0x916B0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_dab73959b6ceec86(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x916B0U)));
    return target(self, p0, p1);
}

// RVA 0x91730; ?Release@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperatio_fa8c2a7aa44259c2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91730U)));
    return target(self);
}

// RVA 0x917B0; ?Release@CDropTarget@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDropTarget_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x917B0U)));
    return target(self);
}

// RVA 0x917D4; ?ReleaseCapture@CDragOperation@@QEAAXXZ; PDB internal.
inline void CDragOperation_ReleaseCapture(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x917D4U)));
    target(self);
}

// RVA 0x91B40; ?RuntimeClassInitialize@CDragOperation@@QEAAJPEAUIDataObject@@PEAUIDropSource@@KPEAKHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_RuntimeClassInitialize(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91B40U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x92120; ?SetDataObject@CDragOperation@@UEAAJPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_SetDataObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92120U)));
    return target(self, p0);
}

// RVA 0x92200; ?StopActivity@DragDropSession@DragDropTelemetry@@MEAAXXZ; PDB internal.
inline void DragDropSession_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92200U)));
    target(self);
}

// RVA 0x92584; ?UpdateTarget@CDragOperation@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragOperation_UpdateTarget(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92584U)));
    return target(self);
}

// RVA 0x92AB8; ?UseWin31DragDrop@@YAHPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UseWin31DragDrop(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92AB8U)));
    return target(p0);
}

// RVA 0x92B20; ?WasAlreadyReportedToTelemetry@DragDropSession@DragDropTelemetry@@MEAA_NJ@Z; PDB internal.
[[nodiscard]] inline bool DragDropSession_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92B20U)));
    return target(self, p0);
}

// RVA 0x935B8; ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short____Concat(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x935B8U)));
    return target(self, p0);
}

// RVA 0x93654; ?CreateDragDataObject@@YAJPEAUtagInterfaceData@@HKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDragDataObject(void* p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93654U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x936EC; ?CreateSharedDragFormats@@YAPEAXPEAUIDataObject@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_CreateSharedDragFormats(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x936ECU)));
    return target(p0, p1);
}

// RVA 0x939D0; ?DAdvise@CDragDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x939D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x93A60; ?DUnadvise@CDragDataObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93A60U)));
    return target(self, p0);
}

// RVA 0x93AC0; ?EnumDAdvise@CDragDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93AC0U)));
    return target(self, p0);
}

// RVA 0x93B20; ?EnumFormatEtc@CDragDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93B20U)));
    return target(self, p0, p1);
}

// RVA 0x93C00; ?GetCanonicalFormatEtc@CDragDataObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93C00U)));
    return target(self, p0, p1);
}

// RVA 0x93C70; ?GetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93C70U)));
    return target(self, p0, p1);
}

// RVA 0x93CE0; ?GetDataHere@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93CE0U)));
    return target(self, p0, p1);
}

// RVA 0x93D48; ?GetDataObjectFormatName@@YAJGPEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDataObjectFormatName(std::uint16_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::uint16_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93D48U)));
    return target(p0, p1, p2);
}

// RVA 0x93DDC; ?GetFormatEtcDataArray@CDragDataObject@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_GetFormatEtcDataArray(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93DDCU)));
    return target(self);
}

// RVA 0x93F04; ?GetRealDataObjPtr@CDragDataObject@@AEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDragDataObject_GetRealDataObjPtr(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93F04U)));
    return target(self);
}

// RVA 0x93FD0; ?QueryGetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93FD0U)));
    return target(self, p0);
}

// RVA 0x94030; ?QueryInterface@CDragDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94030U)));
    return target(self, p0, p1);
}

// RVA 0x94100; ?Release@CDragDataObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDragDataObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94100U)));
    return target(self);
}

// RVA 0x94160; ?SetData@CDragDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDragDataObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94160U)));
    return target(self, p0, p1, p2);
}

// RVA 0x942BC; ?Create@CFrameFilter@@SAJPEAUtagOLEMENU@@PEAUHMENU__@@PEAUHWND__@@2PEAUIOleInPlaceFrame@@PEAUIOleInPlaceActiveObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_Create(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x942BCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x94428; ?DoContextSensitiveHelp@CFrameFilter@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_DoContextSensitiveHelp(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94428U)));
    return target(self);
}

// RVA 0x944C0; ?GetActiveObject@CFrameFilter@@UEAAJPEAPEAUIOleInPlaceActiveObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFrameFilter_GetActiveObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x944C0U)));
    return target(self, p0);
}

// RVA 0x94520; ?InitLPACCEL@CPaccelEnum@@QEAAHPEAUHACCEL__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPaccelEnum_InitLPACCEL(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94520U)));
    return target(self, p0, p1);
}

// RVA 0x945C0; ?IsMDIAccelerator@@YAHPEAUtagMSG@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMDIAccelerator(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x945C0U)));
    return target(p0, p1);
}

// RVA 0x94814; ?IsObjectMenu@CFrameFilter@@QEAAXII@Z; PDB internal.
inline void CFrameFilter_IsObjectMenu(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94814U)));
    target(self, p0, p1);
}

// RVA 0x948DC; ?OnEnterMenuMode@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_OnEnterMenuMode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x948DCU)));
    target(self);
}

// RVA 0x94968; ?OnExitMenuMode@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_OnExitMenuMode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94968U)));
    target(self);
}

// RVA 0x94E5C; ?RemoveWndProc@CFrameFilter@@QEAAXXZ; PDB internal.
inline void CFrameFilter_RemoveWndProc(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94E5CU)));
    target(self);
}

// RVA 0x94EC4; ?wGetOleMenuPtr@@YAPEAUtagOLEMENU@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_wGetOleMenuPtr(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94EC4U)));
    return target(p0);
}

// RVA 0x95690; ?AddConnection@CDefObject@@UEAAKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_AddConnection(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95690U)));
    return target(self, p0, p1);
}

// RVA 0x956E0; ?DAdvise@CDefObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x956E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x95850; ?DUnadvise@CDefObject@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95850U)));
    return target(self, p0);
}

// RVA 0x95934; ?DoConversionIfSpecialClass@CDefObject@@AEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DoConversionIfSpecialClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95934U)));
    return target(self, p0);
}

// RVA 0x95A70; ?DoVerb@CDefObject@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95A70U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x95C20; ?EnumAdvise@CDefObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95C20U)));
    return target(self, p0);
}

// RVA 0x95CB0; ?EnumDAdvise@CDefObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95CB0U)));
    return target(self, p0);
}

// RVA 0x95D30; ?EnumVerbs@CDefObject@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95D30U)));
    return target(self, p0);
}

// RVA 0x95E70; ?GetCanonicalFormatEtc@CDefObject@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95E70U)));
    return target(self, p0, p1);
}

// RVA 0x95FB0; ?GetClientSite@CDefObject@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95FB0U)));
    return target(self, p0);
}

// RVA 0x96024; ?GetDataDelegate@CDefObject@@QEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetDataDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96024U)));
    return target(self);
}

// RVA 0x96070; ?GetDataHere@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96070U)));
    return target(self, p0, p1);
}

// RVA 0x961D4; ?GetOleDelegate@CDefObject@@QEAAPEAUIOleObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetOleDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x961D4U)));
    return target(self);
}

// RVA 0x96204; ?GetPSDelegate@CDefObject@@QEAAPEAUIPersistStorage@@XZ; PDB internal.
[[nodiscard]] inline void* CDefObject_GetPSDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96204U)));
    return target(self);
}

// RVA 0x96240; ?GetRunningClass@CDefObject@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_GetRunningClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96240U)));
    return target(self, p0);
}

// RVA 0x962A0; ?HandsOffStorage@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x962A0U)));
    return target(self);
}

// RVA 0x963E0; ?InitFromData@CDefObject@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x963E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96510; ?IsUpToDate@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96510U)));
    return target(self);
}

// RVA 0x96610; ?OnClose@CAdvSinkImpl@CDefObject@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96610U)));
    target(self);
}

// RVA 0x966C0; ?OnRename@CAdvSinkImpl@CDefObject@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdvSinkImpl_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x966C0U)));
    target(self, p0);
}

// RVA 0x96780; ?OnSave@CAdvSinkImpl@CDefObject@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96780U)));
    target(self);
}

// RVA 0x96820; ?QueryGetData@CDefObject@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96820U)));
    return target(self, p0);
}

// RVA 0x96970; ?QueryInterface@CAdvSinkImpl@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdvSinkImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96970U)));
    return target(self, p0, p1);
}

// RVA 0x96970; ?QueryInterface@CAdvSinkImpl@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAdvSinkImpl_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96970U)));
    return target(self, p0, p1);
}

// RVA 0x96A10; ?Release@CAdvSinkImpl@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96A10U)));
    return target(self);
}

// RVA 0x96A10; ?Release@CAdvSinkImpl@CDefObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CAdvSinkImpl_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96A10U)));
    return target(self);
}

// RVA 0x96A20; ?ReleaseConnection@CDefObject@@UEAAKKKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CDefObject_ReleaseConnection(void* self, std::uint32_t p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96A20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96B10; ?Run@CDefObject@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Run(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96B10U)));
    return target(self, p0);
}

// RVA 0x96EF0; ?SetColorScheme@CDefObject@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96EF0U)));
    return target(self, p0);
}

// RVA 0x97010; ?SetData@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97010U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97160; ?SetExtent@CDefObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97160U)));
    return target(self, p0, p1);
}

// RVA 0x97270; ?SetMoniker@CDefObject@@UEAAJKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97270U)));
    return target(self, p0, p1);
}

// RVA 0x97390; ?Update@CDefObject@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefObject_Update(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97390U)));
    return target(self);
}

// RVA 0x976E4; ?ExtractNameAndIndex@@YAHKPEAG0IPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractNameAndIndex(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x976E4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x977F0; ?RegReadDefValue@@YAJPEAUHKEY__@@PEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegReadDefValue(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x977F0U)));
    return target(p0, p1, p2);
}

// RVA 0x97CC0; ?Clone@CEnumFmt10@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97CC0U)));
    return target(self, p0);
}

// RVA 0x97E00; ?Clone@CEnumFmt@@UEAAJPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97E00U)));
    return target(self, p0);
}

// RVA 0x98050; ?InitFromRegDb@CEnumFmt10@@UEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_InitFromRegDb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98050U)));
    return target(self, p0);
}

// RVA 0x982C0; ?InitFromScratch@CEnumFmt10@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_InitFromScratch(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x982C0U)));
    return target(self);
}

// RVA 0x98360; ?Next@CEnumFmt10@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98360U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98410; ?Next@CEnumFmt@@UEAAJKPEAUtagFORMATETC@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98410U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98730; ?OpenHKey@CEnumFmt@@UEAAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_OpenHKey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98730U)));
    return target(self, p0);
}

// RVA 0x98800; ?QueryInterface@CEnumFmt@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98800U)));
    return target(self, p0, p1);
}

// RVA 0x98880; ?Release@CEnumFmt10@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt10_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98880U)));
    return target(self);
}

// RVA 0x98900; ?Release@CEnumFmt@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumFmt_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98900U)));
    return target(self);
}

// RVA 0x98960; ?Skip@CEnumFmt10@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt10_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98960U)));
    return target(self, p0);
}

// RVA 0x98960; ?Skip@CEnumFmt@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumFmt_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98960U)));
    return target(self, p0);
}

// RVA 0x98D40; ?Clone@CEnumVerb@@EEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98D40U)));
    return target(self, p0);
}

// RVA 0x98DE0; ?Next@CEnumVerb@@EEAAJKPEAUtagOLEVERB@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98DE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98ED0; ?QueryInterface@CEnumVerb@@EEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98ED0U)));
    return target(self, p0, p1);
}

// RVA 0x98F70; ?Release@CEnumVerb@@EEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumVerb_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98F70U)));
    return target(self);
}

// RVA 0x98FF0; ?Skip@CEnumVerb@@EEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumVerb_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98FF0U)));
    return target(self, p0);
}

// RVA 0x99A40; ?QueryInterface@CDefClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefClassFactory_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99A40U)));
    return target(self, p0, p1);
}

// RVA 0x99ABC; ?ConvertMactPict@@YAPEAUHMETAFILE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertMactPict(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99ABCU)));
    return target(p0);
}

// RVA 0x99BF0; ?GetColorSet@CMfObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99BF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x99CC4; ?IsMacPICTSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMacPICTSupported() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99CC4U)));
    return target();
}

// RVA 0x99D90; ?Load@CMfObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99D90U)));
    return target(self, p0, p1);
}

// RVA 0x99E24; ?LoadHPRES@CMfObject@@AEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CMfObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99E24U)));
    return target(self);
}

// RVA 0x99E9C; ?LogMacPictMsg@@YAXK@Z; PDB internal.
inline void global_LogMacPictMsg(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99E9CU)));
    target(p0);
}

// RVA 0x99FB8; ?ScalePictExt@CMfObject@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CMfObject_ScalePictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99FB8U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9A024; ?ScaleRectExt@CMfObject@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CMfObject_ScaleRectExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A024U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9A098; ?ChangeData@CEMfObject@@AEAAJPEAUHENHMETAFILE__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A098U)));
    return target(self, p0, p1);
}

// RVA 0x9A310; ?DiscardHPRES@CEMfObject@@UEAAXXZ; PDB internal.
inline void CEMfObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A310U)));
    target(self);
}

// RVA 0x9A490; ?GetColorSet@CEMfObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A490U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9A5B0; ?GetData@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A5B0U)));
    return target(self, p0, p1);
}

// RVA 0x9A670; ?GetDataHere@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A670U)));
    return target(self, p0, p1);
}

// RVA 0x9A870; ?GetExtent@CEMfObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A870U)));
    return target(self, p0, p1);
}

// RVA 0x9A8E0; ?IsBlank@CEMfObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A8E0U)));
    return target(self);
}

// RVA 0x9A8F0; ?Load@CEMfObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A8F0U)));
    return target(self, p0, p1);
}

// RVA 0x9A984; ?LoadHPRES@CEMfObject@@AEAAPEAUHENHMETAFILE__@@XZ; PDB internal.
[[nodiscard]] inline void* CEMfObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A984U)));
    return target(self);
}

// RVA 0x9A9FC; ?M_HPRES@CEMfObject@@AEAAPEAUHENHMETAFILE__@@XZ; PDB internal.
[[nodiscard]] inline void* CEMfObject_M_HPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A9FCU)));
    return target(self);
}

// RVA 0x9AA20; ?Release@CEMfObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEMfObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AA20U)));
    return target(self);
}

// RVA 0x9AA90; ?Save@CEMfObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AA90U)));
    return target(self, p0);
}

// RVA 0x9ABD0; ?SetDataWDO@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ABD0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9AE08; ?UtGetHEMFFromContentsStm@@YAXPEAUIStream@@PEAPEAX@Z; PDB internal.
inline void global_UtGetHEMFFromContentsStm(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AE08U)));
    target(p0, p1);
}

// RVA 0x9AF84; ?UtGetHEMFFromEMFStm@@YAJPEAUIStream@@PEAKPEAPEAUHENHMETAFILE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHEMFFromEMFStm(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AF84U)));
    return target(p0, p1, p2);
}

// RVA 0x9B25C; ?ChangeData@CGenObject@@AEAAJPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_ChangeData(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B25CU)));
    return target(self, p0, p1);
}

// RVA 0x9B390; ?DibDraw@@YAJPEAXPEAUHDC__@@PEBU_RECTL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DibDraw(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B390U)));
    return target(p0, p1, p2);
}

// RVA 0x9B5A4; ?DibFillPaletteEntries@@YAXPEAEGPEAUtagLOGPALETTE@@@Z; PDB internal.
inline void global_DibFillPaletteEntries(void* p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B5A4U)));
    target(p0, p1, p2);
}

// RVA 0x9B608; ?DibMakeLogPalette@@YAPEAXPEAEGPEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline void* global_DibMakeLogPalette(void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B608U)));
    return target(p0, p1, p2);
}

// RVA 0x9B690; ?DiscardHPRES@CGenObject@@UEAAXXZ; PDB internal.
inline void CGenObject_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B690U)));
    target(self);
}

// RVA 0x9B704; ?GetBitmapData@CGenObject@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetBitmapData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B704U)));
    return target(self, p0, p1);
}

// RVA 0x9B770; ?GetColorSet@CGenObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B770U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9B8A0; ?GetData@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B8A0U)));
    return target(self, p0, p1);
}

// RVA 0x9B980; ?GetDataHere@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B980U)));
    return target(self, p0, p1);
}

// RVA 0x9BAE0; ?GetExtent@CGenObject@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BAE0U)));
    return target(self, p0, p1);
}

// RVA 0x9BB50; ?IsBlank@CGenObject@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BB50U)));
    return target(self);
}

// RVA 0x9BB60; ?Load@CGenObject@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BB60U)));
    return target(self, p0, p1);
}

// RVA 0x9BBF0; ?LoadHPRES@CGenObject@@AEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CGenObject_LoadHPRES(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BBF0U)));
    return target(self);
}

// RVA 0x9BC70; ?QueryInterface@CEMfObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEMfObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BC70U)));
    return target(self, p0, p1);
}

// RVA 0x9BC70; ?QueryInterface@CGenObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BC70U)));
    return target(self, p0, p1);
}

// RVA 0x9BC70; ?QueryInterface@CMfObject@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMfObject_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BC70U)));
    return target(self, p0, p1);
}

// RVA 0x9BCF0; ?Release@CGenObject@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGenObject_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BCF0U)));
    return target(self);
}

// RVA 0x9BD10; ?Save@CGenObject@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BD10U)));
    return target(self, p0);
}

// RVA 0x9BDD0; ?SetBitmapData@CGenObject@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_SetBitmapData(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BDD0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9BF30; ?SetDataWDO@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGenObject_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BF30U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9BFD8; ?DuCacheDelegate@@YAPEAXPEAPEAUIUnknown@@AEBU_GUID@@PEAPEAXPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuCacheDelegate(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BFD8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9C094; ?DuLockContainer@@YAXPEAUIOleClientSite@@HPEAH@Z; PDB internal.
inline void global_DuLockContainer(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C094U)));
    target(p0, p1, p2);
}

// RVA 0x9C360; ?AddRef@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefLink_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C360U)));
    return target(self);
}

// RVA 0x9C3A0; ?Advise@CDefLink@@UEAAJPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C3A0U)));
    return target(self, p0, p1);
}

// RVA 0x9C4F0; ?BeginUpdates@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_BeginUpdates(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C4F0U)));
    target(self);
}

// RVA 0x9C580; ?BindIfRunning@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_BindIfRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C580U)));
    return target(self);
}

// RVA 0x9C730; ?BindToSource@CDefLink@@UEAAJKPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_BindToSource(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C730U)));
    return target(self, p0, p1);
}

// RVA 0x9CE20; ?CleanupFn@CDefLink@@EEAAXXZ; PDB internal.
inline void CDefLink_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CE20U)));
    target(self);
}

// RVA 0x9CF80; ?Close@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF80U)));
    return target(self, p0);
}

// RVA 0x9D080; ?Create@CDefLink@@SAPEAUIUnknown@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CDefLink_Create(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D080U)));
    return target(p0);
}

// RVA 0x9D190; ?DAdvise@CDefLink@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D190U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9D2D0; ?DUnadvise@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D2D0U)));
    return target(self, p0);
}

// RVA 0x9D3A0; ?DoVerb@CDefLink@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D3A0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9D540; ?EnableTracking@CDefLink@@AEAAJPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D540U)));
    return target(self, p0, p1);
}

// RVA 0x9D5F0; ?EnumAdvise@CDefLink@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D5F0U)));
    return target(self, p0);
}

// RVA 0x9D660; ?EnumDAdvise@CDefLink@@UEAAJPEAPEAUIEnumSTATDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D660U)));
    return target(self, p0);
}

// RVA 0x9D6D0; ?EnumFormatEtc@CDefLink@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D6D0U)));
    return target(self, p0, p1);
}

// RVA 0x9D810; ?EnumVerbs@CDefLink@@UEAAJPEAPEAUIEnumOLEVERB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D810U)));
    return target(self, p0);
}

// RVA 0x9D92C; ?GetAbsMkFromRel@CDefLink@@AEAAJPEAPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetAbsMkFromRel(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D92CU)));
    return target(self, p0, p1);
}

// RVA 0x9DA20; ?GetBoundSource@CDefLink@@UEAAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetBoundSource(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DA20U)));
    return target(self, p0);
}

// RVA 0x9DB10; ?GetCanonicalFormatEtc@CDefLink@@UEAAJPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DB10U)));
    return target(self, p0, p1);
}

// RVA 0x9DC40; ?GetClassID@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DC40U)));
    return target(self, p0);
}

// RVA 0x9DC80; ?GetClientSite@CDefLink@@UEAAJPEAPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DC80U)));
    return target(self, p0);
}

// RVA 0x9DD70; ?GetClipboardData@CDefLink@@UEAAJKPEAPEAUIDataObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DD70U)));
    return target(self, p0, p1);
}

// RVA 0x9DE50; ?GetData@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DE50U)));
    return target(self, p0, p1);
}

// RVA 0x9DFAC; ?GetDataDelegate@CDefLink@@QEAAPEAUIDataObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetDataDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DFACU)));
    return target(self);
}

// RVA 0x9DFF0; ?GetDataHere@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DFF0U)));
    return target(self, p0, p1);
}

// RVA 0x9E150; ?GetExtent@CDefLink@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E150U)));
    return target(self, p0, p1);
}

// RVA 0x9E290; ?GetMiscStatus@CDefLink@@UEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E290U)));
    return target(self, p0, p1);
}

// RVA 0x9E450; ?GetMoniker@CDefLink@@UEAAJKKPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E450U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9E540; ?GetOleDelegate@CDefLink@@QEAAPEAUIOleObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetOleDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E540U)));
    return target(self);
}

// RVA 0x9E57C; ?GetOleItemContainerDelegate@CDefLink@@AEAAPEAUIOleItemContainer@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetOleItemContainerDelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E57CU)));
    return target(self);
}

// RVA 0x9E5C0; ?GetRODelegate@CDefLink@@QEAAPEAUIRunnableObject@@XZ; PDB internal.
[[nodiscard]] inline void* CDefLink_GetRODelegate(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E5C0U)));
    return target(self);
}

// RVA 0x9E600; ?GetRunningClass@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetRunningClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E600U)));
    return target(self, p0);
}

// RVA 0x9E650; ?GetSourceDisplayName@CDefLink@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetSourceDisplayName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E650U)));
    return target(self, p0);
}

// RVA 0x9E790; ?GetSourceMoniker@CDefLink@@UEAAJPEAPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetSourceMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E790U)));
    return target(self, p0);
}

// RVA 0x9E890; ?GetUpdateOptions@CDefLink@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUpdateOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E890U)));
    return target(self, p0);
}

// RVA 0x9E8D0; ?GetUserClassID@CDefLink@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E8D0U)));
    return target(self, p0);
}

// RVA 0x9E930; ?GetUserType@CDefLink@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E930U)));
    return target(self, p0, p1);
}

// RVA 0x9EA80; ?HandsOffStorage@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EA80U)));
    return target(self);
}

// RVA 0x9EB10; ?InitFromData@CDefLink@@UEAAJPEAUIDataObject@@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EB10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9EC00; ?InitNew@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EC00U)));
    return target(self, p0);
}

// RVA 0x9ED30; ?IsDirty@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ED30U)));
    return target(self);
}

// RVA 0x9ED90; ?IsReallyRunning@CDefLink@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsReallyRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ED90U)));
    return target(self);
}

// RVA 0x9EED0; ?IsRunning@CDefLink@@UEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EED0U)));
    return target(self);
}

// RVA 0x9EF10; ?IsUpToDate@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EF10U)));
    return target(self);
}

// RVA 0x9F2F0; ?Load@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F2F0U)));
    return target(self, p0);
}

// RVA 0x9F6B0; ?OnClose@CAdvSinkImpl@CDefLink@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnClose_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F6B0U)));
    target(self);
}

// RVA 0x9F780; ?OnDataChange@CAdvSinkImpl@CDefLink@@UEAAXPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
inline void CAdvSinkImpl_OnDataChange_2(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F780U)));
    target(self, p0, p1);
}

// RVA 0x9F810; ?OnRename@CAdvSinkImpl@CDefLink@@UEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CAdvSinkImpl_OnRename_2(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F810U)));
    target(self, p0);
}

// RVA 0x9F910; ?OnSave@CAdvSinkImpl@CDefLink@@UEAAXXZ; PDB internal.
inline void CAdvSinkImpl_OnSave_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F910U)));
    target(self);
}

// RVA 0x9F9C0; ?QueryGetData@CDefLink@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F9C0U)));
    return target(self, p0);
}

// RVA 0x9FAF0; ?QueryInterface@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FAF0U)));
    return target(self, p0, p1);
}

// RVA 0x9FB50; ?QueryInterface@CPrivUnknown@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPrivUnknown_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FB50U)));
    return target(self, p0, p1);
}

// RVA 0x9FD70; ?Release@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CDefLink_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FD70U)));
    return target(self);
}

// RVA 0x9FDB0; ?Release@CPrivUnknown@CDefLink@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPrivUnknown_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FDB0U)));
    return target(self);
}

// RVA 0x9FDC0; ?Run@CDefLink@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Run(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FDC0U)));
    return target(self, p0);
}

// RVA 0x9FE90; ?Save@CDefLink@@UEAAJPEAUIStorage@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FE90U)));
    return target(self, p0, p1);
}

// RVA 0xA0280; ?SaveCompleted@CDefLink@@UEAAJPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0280U)));
    return target(self, p0);
}

// RVA 0xA0370; ?SetClientSite@CDefLink@@UEAAJPEAUIOleClientSite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0370U)));
    return target(self, p0);
}

// RVA 0xA0460; ?LockRunning@CDefLink@@UEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_LockRunning(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0460U)));
    return target(self, p0, p1);
}

// RVA 0xA0460; ?SetContainedObject@CDefLink@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetContainedObject(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0460U)));
    return target(self, p0);
}

// RVA 0xA0490; ?SetData@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0490U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA05C0; ?SetExtent@CDefLink@@UEAAJKPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA05C0U)));
    return target(self, p0, p1);
}

// RVA 0xA05F0; ?SetColorScheme@CDefLink@@UEAAJPEAUtagLOGPALETTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA05F0U)));
    return target(self, p0);
}

// RVA 0xA05F0; ?SetHostNames@CDefLink@@UEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA05F0U)));
    return target(self, p0, p1);
}

// RVA 0xA0620; ?SetMoniker@CDefLink@@UEAAJKPEAUIMoniker@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0620U)));
    return target(self, p0, p1);
}

// RVA 0xA0710; ?SetSourceDisplayName@CDefLink@@UEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetSourceDisplayName(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0710U)));
    return target(self, p0);
}

// RVA 0xA0850; ?SetSourceMoniker@CDefLink@@UEAAJPEAUIMoniker@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetSourceMoniker(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0850U)));
    return target(self, p0, p1);
}

// RVA 0xA09D0; ?SetUpdateOptions@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetUpdateOptions(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA09D0U)));
    return target(self, p0);
}

// RVA 0xA0B00; ?SetUpdateTimes@CDefLink@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_SetUpdateTimes(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0B00U)));
    return target(self);
}

// RVA 0xA0C40; ?Unadvise@CDefLink@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0C40U)));
    return target(self, p0);
}

// RVA 0xA0D20; ?UnbindSource@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_UnbindSource(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0D20U)));
    return target(self);
}

// RVA 0xA0F60; ?Update@CDefLink@@UEAAJPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Update(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0F60U)));
    return target(self, p0);
}

// RVA 0xA1140; ?Update@CDefLink@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_Update_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1140U)));
    return target(self);
}

// RVA 0xA11F4; ?UpdateAutoOnSave@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_UpdateAutoOnSave(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA11F4U)));
    target(self);
}

// RVA 0xA126C; ?UpdateMksFromAbs@CDefLink@@AEAAJPEAUIMoniker@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDefLink_UpdateMksFromAbs(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA126CU)));
    return target(self, p0, p1);
}

// RVA 0xA13DC; ?UpdateRelMkFromAbsMk@CDefLink@@AEAAXPEAUIMoniker@@@Z; PDB internal.
inline void CDefLink_UpdateRelMkFromAbsMk(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA13DCU)));
    target(self, p0);
}

// RVA 0xA1534; ?UpdateUserClassID@CDefLink@@AEAAXXZ; PDB internal.
inline void CDefLink_UpdateUserClassID(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1534U)));
    target(self);
}

// RVA 0xA1E9C; ?GenericObjectToIStorage@@YAJAEBVCGenericObject@@PEAUIStorage@@PEBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericObjectToIStorage(const void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E9CU)));
    return target(p0, p1, p2);
}

// RVA 0xA4224; ?Reset@CClass@@QEAAJAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_Reset(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4224U)));
    return target(self, p0);
}

// RVA 0xA4274; ?Set@CClass@@QEAAJAEBU_GUID@@PEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_Set(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4274U)));
    return target(self, p0, p1);
}

// RVA 0xA4368; ?SetSz@CClass@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClass_SetSz(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4368U)));
    return target(self, p0);
}

// RVA 0xA4A18; ?wCLSIDFromOle1Class@@YAJPEAGPEAU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wCLSIDFromOle1Class_2(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4A18U)));
    return target(p0, p1, p2);
}

// RVA 0xA4A68; ?wClassesMatch@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClassesMatch(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4A68U)));
    return target(p0, p1);
}

// RVA 0xA4A68; ?wClassesMatchW@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wClassesMatchW(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4A68U)));
    return target(p0, p1);
}

// RVA 0xA4AD8; ?wConvertIStorageToOLESTREAM@@YAJPEAUIStorage@@PEAU_OLESTREAM@@PEAVCGenericObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wConvertIStorageToOLESTREAM(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4AD8U)));
    return target(p0, p1, p2);
}

// RVA 0xA4B2C; ?wConvertOLESTREAMToIStorage@@YAJPEAU_OLESTREAM@@PEAUIStorage@@PEAVCGenericObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wConvertOLESTREAMToIStorage(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4B2CU)));
    return target(p0, p1, p2);
}

// RVA 0xA4D48; ?wProgIDFromCLSID@@YAJAEBU_GUID@@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wProgIDFromCLSID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4D48U)));
    return target(p0, p1);
}

// RVA 0xA4DAC; ?wWriteFmtUserType@@YAJPEAUIStorage@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wWriteFmtUserType(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4DACU)));
    return target(p0, p1);
}

// RVA 0xA539C; ?Ut10NativeStmToContentsStm@@YAJPEAUIStorage@@AEBU_GUID@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ut10NativeStmToContentsStm(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA539CU)));
    return target(p0, p1, p2);
}

// RVA 0xA5664; ?UtContentsStmTo10NativeStm@@YAJPEAUIStorage@@AEBU_GUID@@HPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtContentsStmTo10NativeStm(void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5664U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA58B0; ?UtDIBFileStmToPBrushNativeStm@@YAJPEAUIStream@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtDIBFileStmToPBrushNativeStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA58B0U)));
    return target(p0, p1);
}

// RVA 0xA59B4; ?UtGetHMFPICTFromMSDrawNativeStm@@YAJPEAUIStream@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFPICTFromMSDrawNativeStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA59B4U)));
    return target(p0, p1, p2);
}

// RVA 0xA5A64; ?UtPlaceableMFStmToMSDrawNativeStm@@YAJPEAUIStream@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtPlaceableMFStmToMSDrawNativeStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5A64U)));
    return target(p0, p1);
}

// RVA 0xA5B54; ?Init@CStmBufRead@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void CStmBufRead_Init(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5B54U)));
    target(self, p0);
}

// RVA 0xA5BAC; ?Init@CStmBufWrite@@QEAAXPEAUIStream@@@Z; PDB internal.
inline void CStmBufWrite_Init(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5BACU)));
    target(self, p0);
}

// RVA 0xA5C04; ?OpenOrCreateStream@CStmBufWrite@@QEAAJPEAUIStorage@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStmBufWrite_OpenOrCreateStream(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5C04U)));
    return target(self, p0, p1);
}

// RVA 0xA5CB0; ?StRead10NativeData@@YAJPEAUIStorage@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StRead10NativeData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5CB0U)));
    return target(p0, p1);
}

// RVA 0xA5DD0; ?StSave10ItemName@@YAJPEAUIStorage@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSave10ItemName(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5DD0U)));
    return target(p0, p1);
}

// RVA 0xA5E60; ?StSave10NativeData@@YAJPEAUIStorage@@PEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StSave10NativeData(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5E60U)));
    return target(p0, p1, p2);
}

// RVA 0xA5F2C; ?WriteStringStreamA@@YAJAEAVCStmBufWrite@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteStringStreamA(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5F2CU)));
    return target(p0, p1);
}

// RVA 0xA60A4; ?CalculateColorTableSize@@YAHIIIIPEAK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalculateColorTableSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA60A4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA61C0; ?CheckBitmapBits@@YAHQEAUtagBITMAPINFOHEADER@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckBitmapBits(const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA61C0U)));
    return target(p0, p1, p2);
}

// RVA 0xA637C; ?DecrementExportCount@CRefExportCount@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CRefExportCount_DecrementExportCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA637CU)));
    return target(self);
}

// RVA 0xA63DC; ?UtCompareFormatEtc@@YAHPEAUtagFORMATETC@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCompareFormatEtc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA63DCU)));
    return target(p0, p1);
}

// RVA 0xA644C; ?UtCompareTargetDevice@@YAHPEAUtagDVTARGETDEVICE@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCompareTargetDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA644CU)));
    return target(p0, p1);
}

// RVA 0xA6588; ?UtCopyStatData@@YAHPEAUtagSTATDATA@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCopyStatData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6588U)));
    return target(p0, p1);
}

// RVA 0xA6630; ?UtCopyTargetDevice@@YAPEAUtagDVTARGETDEVICE@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_UtCopyTargetDevice(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6630U)));
    return target(p0);
}

// RVA 0xA6648; ?UtCreateStorageOnHGlobal@@YAJPEAXHPEAPEAUIStorage@@PEAPEAUILockBytes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtCreateStorageOnHGlobal(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6648U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA66D4; ?UtGetTempFileName@@YAJPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetTempFileName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA66D4U)));
    return target(p0, p1);
}

// RVA 0xA6784; ?UtHGLOBALtoHGLOBAL@@YAJPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoHGLOBAL(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6784U)));
    return target(p0, p1, p2);
}

// RVA 0xA6828; ?UtHGLOBALtoStm@@YAJPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6828U)));
    return target(p0, p1, p2);
}

// RVA 0xA68B4; ?UtHGLOBALtoStorage@@YAJPEAXPEAUIStorage@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHGLOBALtoStorage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA68B4U)));
    return target(p0, p1);
}

// RVA 0xA6998; ?VerifyDVTARGETDEVICE16@@YAJPEFBUtagDVTARGETDEVICE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifyDVTARGETDEVICE16(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6998U)));
    return target(p0);
}

// RVA 0xA7454; ?UtConvertBitmapToDib@@YAPEAXPEAUHBITMAP__@@PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global_UtConvertBitmapToDib(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7454U)));
    return target(p0, p1);
}

// RVA 0xA77B0; ?UtConvertDibToBitmap@@YAPEAUHBITMAP__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_UtConvertDibToBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA77B0U)));
    return target(p0);
}

// RVA 0xA784C; ?UtDupPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_UtDupPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA784CU)));
    return target(p0);
}

// RVA 0xA7910; ?UtFormatToTymed@@YAKG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_UtFormatToTymed(std::uint16_t p0) {
    using Fn = std::uint32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7910U)));
    return target(p0);
}

// RVA 0xA7958; ?UtGetClassID@@YAHPEAUIUnknown@@PEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetClassID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7958U)));
    return target(p0, p1);
}

// RVA 0xA7A3C; ?UtGetDibExtents@@YAXPEAUtagBITMAPINFOHEADER@@PEAJ1@Z; PDB internal.
inline void global_UtGetDibExtents(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7A3CU)));
    target(p0, p1, p2);
}

// RVA 0xA7B04; ?UtIsFormatSupported@@YAHPEAUIDataObject@@KG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtIsFormatSupported(void* p0, std::uint32_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7B04U)));
    return target(p0, p1, p2);
}

// RVA 0xA7DA0; ?UtDIBStmToDIBFileStm@@YAJPEAUIStream@@K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtDIBStmToDIBFileStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7DA0U)));
    return target(p0, p1, p2);
}

// RVA 0xA7EC4; ?UtGetHDIBFromDIBFileStm@@YAJPEAUIStream@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHDIBFromDIBFileStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7EC4U)));
    return target(p0, p1);
}

// RVA 0xA7F60; ?UtGetHGLOBALFromStm@@YAJPEAUIStream@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHGLOBALFromStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7F60U)));
    return target(p0, p1, p2);
}

// RVA 0xA801C; ?UtGetHMFFromMFStm@@YAJPEAUIStream@@KHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFFromMFStm(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA801CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8120; ?UtGetHMFPICTFromPlaceableMFStm@@YAJPEAUIStream@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetHMFPICTFromPlaceableMFStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8120U)));
    return target(p0, p1);
}

// RVA 0xA81A4; ?UtGetHPRESFromNative@@YAPEAXPEAUIStorage@@PEAUIStream@@GH@Z; PDB internal.
[[nodiscard]] inline void* global_UtGetHPRESFromNative(void* p0, void* p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA81A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8334; ?UtGetSizeAndExtentsFromPlaceableMFStm@@YAJPEAUIStream@@PEAKPEAJ2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtGetSizeAndExtentsFromPlaceableMFStm(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8334U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8498; ?UtHDIBFileToOlePresStm@@YAJPEAXPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHDIBFileToOlePresStm(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8498U)));
    return target(p0, p1);
}

// RVA 0xA859C; ?UtHDIBToDIBFileStm@@YAJPEAXKPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtHDIBToDIBFileStm(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA859CU)));
    return target(p0, p1, p2);
}

// RVA 0xA8650; ?UtMFStmToPlaceableMFStm@@YAJPEAUIStream@@KJJ0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtMFStmToPlaceableMFStm(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8650U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA8708; ?UtOlePresStmToContentsStm@@YAJPEAUIStorage@@PEAGHPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtOlePresStmToContentsStm(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8708U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA89CC; ?UtOlePresStmToContentsStm@@YAJPEAUIStorage@@PEAGPEAUIStream@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtOlePresStmToContentsStm_2(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA89CCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8B0C; ?UtReadOlePresStmHeader@@YAJPEAUIStream@@PEAUtagFORMATETC@@PEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UtReadOlePresStmHeader(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8B0CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8DC0; ?CComCatCSCF_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CComCatCSCF_CreateInstance(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8DC0U)));
    return target(p0, p1, p2);
}

// RVA 0xA8F60; ?EnumCategories@CComCat@@UEAAJKPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumCategories(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8F60U)));
    return target(self, p0, p1);
}

// RVA 0xA90DC; ?EnumCategoriesOfClass@CComCat@@CAJAEBU_GUID@@PEBGHPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumCategoriesOfClass(const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA90DCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA9220; ?EnumImplCategoriesOfClass@CComCat@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumImplCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9220U)));
    return target(self, p0, p1);
}

// RVA 0xA9340; ?EnumReqCategoriesOfClass@CComCat@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_EnumReqCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9340U)));
    return target(self, p0, p1);
}

// RVA 0xA9458; ?GetCategoryDesc@CComCat@@SAJPEAUHKEY__@@KPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCategoryDesc(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9458U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA97A0; ?GetCategoryDesc@CComCat@@UEAAJAEBU_GUID@@KPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCategoryDesc_2(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA97A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA9A18; ?GetCsCatInfo@CComCat@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetCsCatInfo(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9A18U)));
    return target(self);
}

// RVA 0xA9B10; ?GetKeyForReading@CComCat@@CAJAEBU_GUID@@PEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_GetKeyForReading(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9B10U)));
    return target(p0, p1);
}

// RVA 0xA9C70; ?RecursiveRegDeleteKey@@YAJPEAUHKEY__@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RecursiveRegDeleteKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9C70U)));
    return target(p0, p1);
}

// RVA 0xA9D70; ?RegisterCategories@CComCat@@UEAAJKQEAUtagCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterCategories(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9D70U)));
    return target(self, p0, p1);
}

// RVA 0xA9FA0; ?RegisterClassImplCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassImplCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9FA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA9FC0; ?RegisterClassReqCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassReqCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9FC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA9FE0; ?RegisterClassXXXCategories@CComCat@@AEAAJAEBU_GUID@@KQEAU2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_RegisterClassXXXCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9FE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAA360; ?UnRegisterCategories@CComCat@@UEAAJKQEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterCategories(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA360U)));
    return target(self, p0, p1);
}

// RVA 0xAA470; ?UnRegisterClassImplCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassImplCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA470U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAA490; ?UnRegisterClassReqCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassReqCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA490U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAA4B0; ?UnRegisterClassXXXCategories@CComCat@@AEAAJAEBU_GUID@@KQEAU2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComCat_UnRegisterClassXXXCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA4B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAA7E0; ?Clone@CEnumCategories@@UEAAJPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA7E0U)));
    return target(self, p0);
}

// RVA 0xAA930; ?Clone@CEnumCategoriesOfClass@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA930U)));
    return target(self, p0);
}

// RVA 0xAAA40; ?Clone@CEnumClassesOfCategories@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAA40U)));
    return target(self, p0);
}

// RVA 0xAABD0; ?Initialize@CEnumCategories@@QEAAJKPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Initialize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAABD0U)));
    return target(self, p0, p1);
}

// RVA 0xAAC30; ?Next@CEnumCategories@@UEAAJKPEAUtagCATEGORYINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAC30U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAAEC0; ?Next@CEnumCategoriesOfClass@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAEC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAB0A0; ?QueryInterface@CEnumCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB0A0U)));
    return target(self, p0, p1);
}

// RVA 0xAB120; ?QueryInterface@CEnumCategoriesOfClass@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB120U)));
    return target(self, p0, p1);
}

// RVA 0xAB1A0; ?Release@CEnumCategories@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategories_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB1A0U)));
    return target(self);
}

// RVA 0xAB1D0; ?Release@CEnumCategoriesOfClass@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumCategoriesOfClass_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB1D0U)));
    return target(self);
}

// RVA 0xAB200; ?Reset@CEnumCategories@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB200U)));
    return target(self);
}

// RVA 0xAB250; ?Reset@CEnumClassesOfCategories@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB250U)));
    return target(self);
}

// RVA 0xAB2A0; ?Skip@CEnumCategories@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategories_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB2A0U)));
    return target(self, p0);
}

// RVA 0xAB390; ?Skip@CEnumCategoriesOfClass@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB390U)));
    return target(self, p0);
}

// RVA 0xAB420; ?Skip@CEnumClassesOfCategories@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB420U)));
    return target(self, p0);
}

// RVA 0xAB640; ?Clone@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB640U)));
    return target(self, p0);
}

// RVA 0xAB7B0; ?Clone@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJPEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB7B0U)));
    return target(self, p0);
}

// RVA 0xAB920; ?EnumCategories@CsCatInfo@@UEAAJKPEAPEAUIEnumCATEGORYINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumCategories(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB920U)));
    return target(self, p0, p1);
}

// RVA 0xABAA0; ?EnumClassesOfCategories@CsCatInfo@@UEAAJKQEBU_GUID@@K0PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumClassesOfCategories(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABAA0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xABC40; ?EnumImplCategoriesOfClass@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumImplCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABC40U)));
    return target(self, p0, p1);
}

// RVA 0xABCE0; ?EnumReqCategoriesOfClass@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_EnumReqCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABCE0U)));
    return target(self, p0, p1);
}

// RVA 0xABD80; ?GetCategoryDesc@CsCatInfo@@UEAAJAEBU_GUID@@KPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_GetCategoryDesc(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABD80U)));
    return target(self, p0, p1, p2);
}

// RVA 0xABE2C; ?Initialize@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@QEAAJPEAPEAUIEnumCATEGORYINFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABE2CU)));
    return target(self, p0, p1);
}

// RVA 0xABE2C; ?Initialize@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@QEAAJPEAPEAUIEnumGUID@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABE2CU)));
    return target(self, p0, p1);
}

// RVA 0xABED0; ?IsClassOfCategories@CsCatInfo@@UEAAJAEBU_GUID@@KQEBU2@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_IsClassOfCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABED0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xABF90; ?Next@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJKPEAUtagCATEGORYINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABF90U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAC090; ?Next@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJKPEAU_GUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC090U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAC190; ?QueryInterface@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC190U)));
    return target(self, p0, p1);
}

// RVA 0xAC190; ?QueryInterface@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC190U)));
    return target(self, p0, p1);
}

// RVA 0xAC210; ?QueryInterface@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CsCatInfo_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC210U)));
    return target(self, p0, p1);
}

// RVA 0xAC270; ?Release@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC270U)));
    return target(self);
}

// RVA 0xAC2A0; ?Release@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC2A0U)));
    return target(self);
}

// RVA 0xAC2D0; ?Release@CsCatInfo@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CsCatInfo_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC2D0U)));
    return target(self);
}

// RVA 0xAC300; ?Reset@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC300U)));
    return target(self);
}

// RVA 0xAC300; ?Reset@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC300U)));
    return target(self);
}

// RVA 0xAC390; ?Skip@?$CSCMergedEnum@UIEnumCATEGORYINFO@@UtagCATEGORYINFO@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC390U)));
    return target(self, p0);
}

// RVA 0xAC4D0; ?Skip@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID__Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC4D0U)));
    return target(self, p0);
}

// RVA 0xAC604; ?CreateRainbowPalette@@YAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateRainbowPalette(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC604U)));
    return target(p0);
}

// RVA 0xAC66C; ?DecrementStreamCount@SysInfo@@AEAAXXZ; PDB internal.
inline void SysInfo_DecrementStreamCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC66CU)));
    target(self);
}

// RVA 0xAC6D4; ?FScrPalette@SysInfo@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_FScrPalette(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC6D4U)));
    return target(self);
}

// RVA 0xAC704; ?GetDefaultPalette@SysInfo@@QEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetDefaultPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC704U)));
    return target(self, p0);
}

// RVA 0xAC790; ?GetRainbowPalette@SysInfo@@QEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetRainbowPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC790U)));
    return target(self, p0);
}

// RVA 0xAC818; ?GetScrPaletteSize@SysInfo@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_GetScrPaletteSize(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC818U)));
    return target(self, p0);
}

// RVA 0xAC8A0; ?HrRegSetValueW@@YAJPEAUHKEY__@@PEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRegSetValueW(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC8A0U)));
    return target(p0, p1, p2);
}

// RVA 0xAC93C; ?NameFromStmix@@YAPEAGK@Z; PDB internal.
[[nodiscard]] inline void* global_NameFromStmix(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC93CU)));
    return target(p0);
}

// RVA 0xAC980; ?PixelsFromHimetric@@YAXPEAUtagSIZE@@@Z; PDB internal.
inline void global_PixelsFromHimetric(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC980U)));
    target(p0);
}

// RVA 0xAC9C8; ?RectInPixelsToHimetric@@YAXPEAUHDC__@@PEAUtagRECT@@1@Z; PDB internal.
inline void global_RectInPixelsToHimetric(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC9C8U)));
    target(p0, p1, p2);
}

// RVA 0xACA88; ?RegisterClassW@@YAJPEBGPEBUtagCLASS_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterClassW(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACA88U)));
    return target(p0, p1);
}

// RVA 0xACC00; ?StdTypesGetClassObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_StdTypesGetClassObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACC00U)));
    return target(p0, p1, p2);
}

// RVA 0xACC80; ?StdTypesRegisterServer@@YAJXZ; PE export.
[[nodiscard]] inline std::int32_t global_StdTypesRegisterServer() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACC80U)));
    return target();
}

// RVA 0xACC8C; ?SysCreateStream@SysInfo@@QEAAJKPEAKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysCreateStream(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACC8CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xACDF4; ?SysDestroyStream@SysInfo@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysDestroyStream(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACDF4U)));
    return target(self, p0);
}

// RVA 0xACE58; ?SysOpenStream@SysInfo@@QEAAJKKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysInfo_SysOpenStream(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACE58U)));
    return target(self, p0, p1, p2);
}

// RVA 0xACED8; ?_typesDllRegisterServer@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__typesDllRegisterServer() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACED8U)));
    return target();
}

// RVA 0xACFB0; ?AddRefHfont@CFont@@UEAAJPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_AddRefHfont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACFB0U)));
    return target(self, p0);
}

// RVA 0xAD040; ?Advise@CFontEventsCP@@UEAAJPEAUIUnknown@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD040U)));
    return target(self, p0, p1);
}

// RVA 0xAD1B0; ?Clone@CFont@@UEAAJPEAPEAUIFont@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD1B0U)));
    return target(self, p0);
}

// RVA 0xAD2F0; ?CreateFontW@@YAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFontW(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD2F0U)));
    return target(p0);
}

// RVA 0xAD390; ?CreateMatchingFont@CFont@@QEAAJPEAPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_CreateMatchingFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD390U)));
    return target(self, p0);
}

// RVA 0xAD518; ?DiscardFont@CFont@@QEAAJHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_DiscardFont(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD518U)));
    return target(self, p0, p1);
}

// RVA 0xAD5B0; ?EnumConnections@CFontEventsCP@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_EnumConnections(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD5B0U)));
    return target(self, p0);
}

// RVA 0xAD690; ?FindConnectionPoint@CFont@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_FindConnectionPoint(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD690U)));
    return target(self, p0, p1);
}

// RVA 0xAD72C; ?FindMatchingFont@CFont@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_FindMatchingFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD72CU)));
    return target(self, p0);
}

// RVA 0xAD7D0; ?FrEq@@YAHPEAUFR@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FrEq(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD7D0U)));
    return target(p0, p1);
}

// RVA 0xAD850; ?GetClassID@CFont@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD850U)));
    return target(self, p0);
}

// RVA 0xAD870; ?GetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD870U)));
    return target(self, p0, p1);
}

// RVA 0xAD870; ?GetDataHere@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD870U)));
    return target(self, p0, p1);
}

// RVA 0xAD890; ?GetIDsOfNames@CFont@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD890U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAD950; ?GetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetPropsetData(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD950U)));
    return target(self, p0, p1, p2);
}

// RVA 0xADDF0; ?GetSizeMax@CFont@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADDF0U)));
    return target(self, p0);
}

// RVA 0xADE10; ?GetTypeInfo@CFont@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADE10U)));
    return target(self, p0, p1, p2);
}

// RVA 0xADEB8; ?Hdc@CFont@@QEAAPEAUHDC__@@XZ; PDB internal.
[[nodiscard]] inline void* CFont_Hdc(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADEB8U)));
    return target(self);
}

// RVA 0xADEF0; ?Invoke@CFont@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADEF0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xAE380; ?IsEqual@CFont@@UEAAJPEAUIFont@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE380U)));
    return target(self, p0);
}

// RVA 0xAE500; ?Load@CFont@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE500U)));
    return target(self, p0, p1);
}

// RVA 0xAE810; ?Load@CFont@@UEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Load_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE810U)));
    return target(self, p0);
}

// RVA 0xAE9D8; ?LogErr@@YAXPEAUIErrorLog@@PEBGJ@Z; PDB internal.
inline void global_LogErr(void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE9D8U)));
    target(p0, p1, p2);
}

// RVA 0xAEA3C; ?NewFcr@CFont@@QEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_NewFcr(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEA3CU)));
    return target(self, p0);
}

// RVA 0xAEB30; ?NewFontCharSetOfFaceCallBack@@YAHPEAUtagENUMLOGFONTEXW@@PEAUtagNEWTEXTMETRICEXW@@HPEAUFONTFACEDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NewFontCharSetOfFaceCallBack(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEB30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAEB60; ?Notify@CFontEventsCP@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Notify(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEB60U)));
    return target(self, p0);
}

// RVA 0xAEC9C; ?QueryFontInfo@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryFontInfo(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEC9CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xAED20; ?QueryGetData@CFont@@UEAAJPEAUtagFORMATETC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAED20U)));
    return target(self, p0);
}

// RVA 0xAED60; ?QueryInterface@CFontEventsCP@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAED60U)));
    return target(self, p0, p1);
}

// RVA 0xAED60; ?QueryInterface@CNotifyCP@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAED60U)));
    return target(self, p0, p1);
}

// RVA 0xAEDE0; ?QueryTextMetrics@CFont@@UEAAJPEAUtagTEXTMETRICW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_QueryTextMetrics(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEDE0U)));
    return target(self, p0);
}

// RVA 0xAEE68; ?ReadProp@@YAJPEAUIPropertyBag@@PEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadProp(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEE68U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAEEF0; ?Release@CFontEventsCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CFontEventsCP_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEEF0U)));
    return target(self);
}

// RVA 0xAEEF0; ?Release@CNotifyCP@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CNotifyCP_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEEF0U)));
    return target(self);
}

// RVA 0xAEF10; ?ReleaseHfont@CFont@@UEAAJPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_ReleaseHfont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEF10U)));
    return target(self, p0);
}

// RVA 0xAF010; ?Save@CFont@@UEAAJPEAUIPropertyBag@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF010U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAF2D0; ?Save@CFont@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_Save_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF2D0U)));
    return target(self, p0, p1);
}

// RVA 0xAF400; ?SetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF400U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAF478; ?SetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetPropsetData(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF478U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAF860; ?SetRatio@CFont@@UEAAJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_SetRatio(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF860U)));
    return target(self, p0, p1);
}

// RVA 0xAF8AC; ?UpdateFont@CFont@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UpdateFont(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF8ACU)));
    return target(self);
}

// RVA 0xAFB34; ?UpdateFr@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_UpdateFr(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFB34U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAFCF0; ?get_Bold@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Bold(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFCF0U)));
    return target(self, p0);
}

// RVA 0xAFD50; ?get_Charset@CFont@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Charset(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFD50U)));
    return target(self, p0);
}

// RVA 0xAFDB0; ?get_Italic@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Italic(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFDB0U)));
    return target(self, p0);
}

// RVA 0xAFE00; ?get_Name@CFont@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Name(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFE00U)));
    return target(self, p0);
}

// RVA 0xAFEA0; ?get_Size@CFont@@UEAAJPEATtagCY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Size(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFEA0U)));
    return target(self, p0);
}

// RVA 0xAFF00; ?get_Strikethrough@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Strikethrough(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFF00U)));
    return target(self, p0);
}

// RVA 0xAFF50; ?get_Underline@CFont@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Underline(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFF50U)));
    return target(self, p0);
}

// RVA 0xAFFA0; ?get_Weight@CFont@@UEAAJPEAF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_Weight(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFFA0U)));
    return target(self, p0);
}

// RVA 0xB0000; ?get_hFont@CFont@@UEAAJPEAPEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_get_hFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0000U)));
    return target(self, p0);
}

// RVA 0xB0050; ?put_Bold@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Bold(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0050U)));
    return target(self, p0);
}

// RVA 0xB0090; ?put_Charset@CFont@@UEAAJF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Charset(void* self, std::int16_t p0) {
    using Fn = std::int32_t (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0090U)));
    return target(self, p0);
}

// RVA 0xB00E0; ?put_Italic@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Italic(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB00E0U)));
    return target(self, p0);
}

// RVA 0xB0130; ?put_Name@CFont@@UEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Name(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0130U)));
    return target(self, p0);
}

// RVA 0xB0260; ?put_Strikethrough@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Strikethrough(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0260U)));
    return target(self, p0);
}

// RVA 0xB02B0; ?put_Underline@CFont@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Underline(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB02B0U)));
    return target(self, p0);
}

// RVA 0xB0300; ?put_Weight@CFont@@UEAAJF@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFont_put_Weight(void* self, std::int16_t p0) {
    using Fn = std::int32_t (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0300U)));
    return target(self, p0);
}

// RVA 0xB0418; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@@?$AdditionHelper@JJ$05@@SAXAEBJ0AEAJ@Z; PDB internal.
inline void AdditionHelper_long__long__6__AdditionThrow_class_SafeIntInternal__SafeIntExcep_6c70f55e60c3315f(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0418U)));
    target(p0, p1, p2);
}

// RVA 0xB044C; ??$AdditionThrow@V?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@@?$AdditionHelper@KK$00@@SAXAEBK0AEAK@Z; PDB internal.
inline void AdditionHelper_unsigned_long__unsigned_long__1__AdditionThrow_class_SafeIntInte_9be359028b92fca0(const void* p0, const void* p1, void* p2) {
    using Fn = void (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB044CU)));
    target(p0, p1, p2);
}

// RVA 0xB0578; ?AddObj@CGdiCustodian@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_AddObj(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0578U)));
    return target(self, p0);
}

// RVA 0xB05AC; ?CallbackFuncForDraw@CPicture@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_CallbackFuncForDraw(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB05ACU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB0750; ?CleanStack@CPicture@@AEAAXXZ; PDB internal.
inline void CPicture_CleanStack(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0750U)));
    target(self);
}

// RVA 0xB07C0; ?Copy@CCacheStream@@UEAAJPEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_Copy(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB07C0U)));
    return target(self, p0, p1);
}

// RVA 0xB090C; ?Create@CGdiCustodian@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CGdiCustodian_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB090CU)));
    return target(p0);
}

// RVA 0xB09B0; ?CreatePicture@@YAJPEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreatePicture(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB09B0U)));
    return target(p0);
}

// RVA 0xB0A50; ?FindConnectionPoint@CPicture@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_FindConnectionPoint(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0A50U)));
    return target(self, p0, p1);
}

// RVA 0xB0AD0; ?GetClassID@CPicture@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0AD0U)));
    return target(self, p0);
}

// RVA 0xB0AF0; ?GetIDsOfNames@CPicture@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0AF0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB0BB0; ?GetMember@CPicture@@QEAAJKPEAUtagSTGMEDIUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetMember(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0BB0U)));
    return target(self, p0, p1);
}

// RVA 0xB0C80; ?GetSizeMax@CPicture@@UEAAJPEAT_ULARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0C80U)));
    return target(self, p0);
}

// RVA 0xB0D50; ?GetTypeInfo@CPicture@@UEAAJIKPEAPEAUITypeInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0D50U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB0DF8; ?HrCopyTo@@YAJPEAUIStream@@0J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrCopyTo(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DF8U)));
    return target(p0, p1, p2);
}

// RVA 0xB0ED8; ?InHighContrastMode@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InHighContrastMode() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0ED8U)));
    return target();
}

// RVA 0xB0F20; ?Invoke@CPicture@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F20U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB1360; ?IsCached@CCacheStream@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_IsCached(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1360U)));
    return target(self);
}

// RVA 0xB1370; ?OpenStream@CCacheStream@@UEAAJKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheStream_OpenStream(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1370U)));
    return target(self, p0, p1);
}

// RVA 0xB13E0; ?PictureChanged@CPicture@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PictureChanged(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB13E0U)));
    return target(self);
}

// RVA 0xB141C; ?PopDc@CPicture@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PopDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB141CU)));
    return target(self);
}

// RVA 0xB147C; ?PushDc@CPicture@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_PushDc(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB147CU)));
    return target(self);
}

// RVA 0xB1500; ?Release@CGdiCustodian@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CGdiCustodian_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1500U)));
    return target(self);
}

// RVA 0xB1560; ?Render@CPicture@@UEAAJPEAUHDC__@@JJJJJJJJPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Render(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1560U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xB1718; ?RenderBitmap@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderBitmap(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1718U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB1ABC; ?RenderIcon@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderIcon(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1ABCU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB1CB8; ?RenderMetafile@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_RenderMetafile(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1CB8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xB1FC8; ?SafeIntOnOverflow@?$SafeIntExceptionHandler@VSafeIntException@@@SafeIntInternal@@SAXXZ; PDB internal.
inline void SafeIntExceptionHandler_class_SafeIntException__SafeIntOnOverflow() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1FC8U)));
    target();
}

// RVA 0xB1FF0; ?Save@CPicture@@UEAAJPEAUIStream@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1FF0U)));
    return target(self, p0, p1);
}

// RVA 0xB2030; ?SaveAsFile@CPicture@@UEAAJPEAUIStream@@HPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveAsFile(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2030U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB2078; ?SaveHeader@CPicture@@QEAAJPEAUIStream@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveHeader(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2078U)));
    return target(self, p0, p1);
}

// RVA 0xB2138; ?SaveOriginal@CPicture@@QEAAJPEAUIStream@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SaveOriginal(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2138U)));
    return target(self, p0, p1);
}

// RVA 0xB2220; ?SavePicture@CPicture@@QEAAJPEAUIStream@@HHPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SavePicture(void* self, void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2220U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB22FC; ?ScalePictExt@CPicture@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CPicture_ScalePictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB22FCU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB2384; ?ScaleRectExt@CPicture@@AEAAXPEAUHDC__@@HHHH@Z; PDB internal.
inline void CPicture_ScaleRectExt(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2384U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB2410; ?SelectPicture@CPicture@@UEAAJPEAUHDC__@@PEAPEAU2@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SelectPicture(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2410U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB2490; ?SelectPicture@CPicture@@UEAAJPEAUHDC__@@PEAPEAU2@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_SelectPicture_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2490U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB2560; ?SetPictExt@CPicture@@AEAAXPEAUHDC__@@HH@Z; PDB internal.
inline void CPicture_SetPictExt(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2560U)));
    target(self, p0, p1, p2);
}

// RVA 0xB265C; ?SetPictOrg@CPicture@@AEAAXPEAUHDC__@@HHH@Z; PDB internal.
inline void CPicture_SetPictOrg(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB265CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB2720; ?VgaPalIx@@YAHPEAUtagRGBQUAD@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VgaPalIx(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2720U)));
    return target(p0);
}

// RVA 0xB2870; ?Write@CStreamDummy@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStreamDummy_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2870U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB2888; ?_FHbmpsOfHicon@@YAJPEAUHICON__@@PEAPEAUHBITMAP__@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FHbmpsOfHicon(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2888U)));
    return target(p0, p1, p2);
}

// RVA 0xB2B68; ?_FSaveIconViaBitmaps@@YAJPEAUIStream@@JJPEAUHBITMAP__@@1PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FSaveIconViaBitmaps(void* p0, std::int32_t p1, std::int32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2B68U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB2ED8; ?_PictDibFromBitmap@@YAPEAXPEAUHBITMAP__@@PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global__PictDibFromBitmap(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2ED8U)));
    return target(p0, p1);
}

// RVA 0xB32EC; ?_PictEmfToWmf@@YAPEAUHMETAFILE__@@PEAUHENHMETAFILE__@@@Z; PDB internal.
[[nodiscard]] inline void* global__PictEmfToWmf(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB32ECU)));
    return target(p0);
}

// RVA 0xB33B4; ?_PictFDibSection@@YAHPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFDibSection(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB33B4U)));
    return target(p0);
}

// RVA 0xB3418; ?_PictFMemDC@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictFMemDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3418U)));
    return target(p0);
}

// RVA 0xB3468; ?_PictLoadDIBitmap@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadDIBitmap(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3468U)));
    return target(p0, p1, p2);
}

// RVA 0xB35D0; ?_PictLoadMetaFile@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadMetaFile(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB35D0U)));
    return target(p0, p1, p2);
}

// RVA 0xB36C4; ?_PictLoadMetaFileRaw@@YAJPEAVCPicture@@PEAUIStream@@JPEAURECTS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadMetaFileRaw(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB36C4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB3900; ?_PictLoadUnknownMetaFile@@YAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadUnknownMetaFile(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3900U)));
    return target(p0, p1, p2);
}

// RVA 0xB3A28; ?_PictSaveBitmap@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveBitmap(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3A28U)));
    return target(p0, p1, p2);
}

// RVA 0xB3B44; ?_PictSaveEnhMetaFile@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveEnhMetaFile(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3B44U)));
    return target(p0, p1, p2);
}

// RVA 0xB3C08; ?_PictSaveMetaFile@@YAJPEAUIStream@@PEAVCPicture@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictSaveMetaFile(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3C08U)));
    return target(p0, p1, p2);
}

// RVA 0xB3D98; ?_PictStretchBlt@@YAHPEAUHDC__@@HHHH0HHHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStretchBlt(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, void* p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::int32_t p9, std::uint32_t p10) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3D98U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xB4274; ?_ResetOrigDC@@YAXPEAUHDC__@@HPEAUtagRECT@@1@Z; PDB internal.
inline void global__ResetOrigDC(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4274U)));
    target(p0, p1, p2, p3);
}

// RVA 0xB42FC; ?_SetDCToDrawInHimetric@@YAHPEAUHDC__@@PEAUtagRECT@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetDCToDrawInHimetric(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB42FCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB43E4; ?_SetMetaFileBitsSize@@YAPEAUHMETAFILE__@@PEAXK@Z; PDB internal.
[[nodiscard]] inline void* global__SetMetaFileBitsSize(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB43E4U)));
    return target(p0, p1);
}

// RVA 0xB4430; ?_UtDupPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global__UtDupPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4430U)));
    return target(p0);
}

// RVA 0xB4500; ?get_Attributes@CPicture@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Attributes(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4500U)));
    return target(self, p0);
}

// RVA 0xB4580; ?get_CurDC@CPicture@@UEAAJPEAPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_CurDC(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4580U)));
    return target(self, p0);
}

// RVA 0xB45D0; ?get_Height@CPicture@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Height(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB45D0U)));
    return target(self, p0);
}

// RVA 0xB4610; ?get_KeepOriginalFormat@CPicture@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_KeepOriginalFormat(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4610U)));
    return target(self, p0);
}

// RVA 0xB4634; ?get_Mask@CPicture@@QEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Mask(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4634U)));
    return target(self, p0);
}

// RVA 0xB4770; ?get_Width@CPicture@@UEAAJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_Width(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4770U)));
    return target(self, p0);
}

// RVA 0xB47B0; ?get_hPal@CPicture@@UEAAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_hPal(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB47B0U)));
    return target(self, p0);
}

// RVA 0xB4830; ?get_hPal@CPicture@@UEAAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_get_hPal_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4830U)));
    return target(self, p0);
}

// RVA 0xB4880; ?put_KeepOriginalFormat@CPicture@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_put_KeepOriginalFormat(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4880U)));
    return target(self, p0);
}

// RVA 0xB4900; ?set_hPal@CPicture@@UEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPicture_set_hPal(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4900U)));
    return target(self, p0);
}

// RVA 0xB5588; ?CreatePages@COlePropertySheet@@IEAAXAEBV?$CArray@U_GUID@@AEAU1@@@@Z; PDB internal.
inline void COlePropertySheet_CreatePages(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5588U)));
    target(self, p0);
}

// RVA 0xB56A4; ?DoModal@COlePropertySheet@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_DoModal(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB56A4U)));
    return target(self);
}

// RVA 0xB58E8; ?DynLoad@@YAJPEADPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DynLoad(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB58E8U)));
    return target(p0, p1);
}

// RVA 0xB5940; ?GetHelpDirW@CPageHolder@@IEAAHPEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetHelpDirW(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5940U)));
    return target(self, p0, p1);
}

// RVA 0xB5A80; ?GetLocaleID@CPageHolder@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_GetLocaleID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5A80U)));
    return target(self, p0);
}

// RVA 0xB5A9C; ?GetPageIDs@COlePropertySheet@@IEAAXAEAV?$CArray@U_GUID@@AEAU1@@@@Z; PDB internal.
inline void COlePropertySheet_GetPageIDs(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5A9CU)));
    target(self, p0);
}

// RVA 0xB5EAC; ?IsMnemonic@@YAHPEAUHWND__@@D@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMnemonic(void* p0, std::int8_t p1) {
    using Fn = std::int32_t (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5EACU)));
    return target(p0, p1);
}

// RVA 0xB5F6C; ?IsPageWindowUnicode@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPageWindowUnicode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5F6CU)));
    return target(p0);
}

// RVA 0xB5F94; ?OnActivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CPageHolder_OnActivate(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5F94U)));
    return target(self, p0);
}

// RVA 0xB6148; ?OnDeactivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CPageHolder_OnDeactivate(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6148U)));
    return target(self, p0);
}

// RVA 0xB61BC; ?OnHelp@CPageHolder@@IEAAHPEAUtagNMHDR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_OnHelp(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB61BCU)));
    return target(self, p0);
}

// RVA 0xB62A4; ?OnSize@CPageHolder@@IEAAXXZ; PDB internal.
inline void CPageHolder_OnSize(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB62A4U)));
    target(self);
}

// RVA 0xB6320; ?OnStatusChange@CPageHolder@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_OnStatusChange(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6320U)));
    return target(self, p0);
}

// RVA 0xB6378; ?PageTranslateAccelerator@CPageHolder@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_PageTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6378U)));
    return target(self, p0, p1);
}

// RVA 0xB6404; ?PreTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_PreTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6404U)));
    return target(self, p0, p1);
}

// RVA 0xB6560; ?QueryInterface@CPageHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6560U)));
    return target(self, p0, p1);
}

// RVA 0xB65B0; ?SetSize@?$CArray@PEAVCPageHolder@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CPageHolder____class_CPageHolder______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB65B0U)));
    return target(self, p0, p1);
}

// RVA 0xB6744; ?SetSize@?$CArray@U_GUID@@AEAU1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_struct__GUID__struct__GUID____SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6744U)));
    return target(self, p0, p1);
}

// RVA 0xB68DC; ?SetSize@CPageHolderTemplate@@QEAAXAEAUtagSIZE@@@Z; PDB internal.
inline void CPageHolderTemplate_SetSize(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB68DCU)));
    target(self, p0);
}

// RVA 0xB6A38; ?SiteTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t COlePropertySheet_SiteTranslateAccelerator(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6A38U)));
    return target(self, p0, p1);
}

// RVA 0xB6A80; ?TranslateAcceleratorW@CPageHolder@@UEAAJPEAUtagMSG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageHolder_TranslateAcceleratorW(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6A80U)));
    return target(self, p0);
}

// RVA 0xB6C70; ?_PageHolderPageProc@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__PageHolderPageProc(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6C70U)));
    return target(p0, p1, p2);
}

// RVA 0xB6C88; ?_PropertySheet@@YAHPEBU_PROPSHEETHEADERA_V2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PropertySheet(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6C88U)));
    return target(p0);
}

// RVA 0xB6D64; ?CreateFileStream@@YAJPEAGKPEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFileStream(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6D64U)));
    return target(p0, p1, p2);
}

// RVA 0xB6F10; ?HrFromDosError@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrFromDosError(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6F10U)));
    return target(p0);
}

// RVA 0xB6F50; ?QueryInterface@CPictioFileStream@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6F50U)));
    return target(self, p0, p1);
}

// RVA 0xB6FD0; ?Read@CPictioFileStream@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6FD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB7010; ?Release@CPictioFileStream@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CPictioFileStream_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7010U)));
    return target(self);
}

// RVA 0xB70C0; ?Write@CPictioFileStream@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPictioFileStream_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB70C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB7480; ??A?$CMap@PEAGAEAPEAGKAEAK@@QEAAAEAKAEAPEAG@Z; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7480U)));
    return target(self, p0);
}

// RVA 0xB75BC; ?AddProperty@CPropertySection@@QEAAXPEAVCProperty@@@Z; PDB internal.
inline void CPropertySection_AddProperty(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB75BCU)));
    target(self, p0);
}

// RVA 0xB7620; ?AddSection@CPropertySet@@QEAAJPEAVCPropertySection@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_AddSection(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7620U)));
    return target(self, p0);
}

// RVA 0xB7768; ?CopyStringLower@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_CopyStringLower(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7768U)));
    return target(p0);
}

// RVA 0xB7900; ?DestructElements@@YAXPEAPEAVCProperty@@H@Z; PDB internal.
inline void global_DestructElements(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7900U)));
    target(p0, p1);
}

// RVA 0xB7948; ?DestructElements@@YAXPEAPEAVCPropertySection@@H@Z; PDB internal.
inline void global_DestructElements_2(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7948U)));
    target(p0, p1);
}

// RVA 0xB7990; ?FreeValue@CProperty@@AEAAXXZ; PDB internal.
inline void CProperty_FreeValue(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7990U)));
    target(self);
}

// RVA 0xB79B8; ?Get@CProperty@@QEAAPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline void* CProperty_Get(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB79B8U)));
    return target(self, p0);
}

// RVA 0xB7A68; ?GetAssocAt@?$CMap@PEAGAEAPEAGKAEAK@@IEBAPEAUCAssoc@1@AEAPEAGAEAI@Z; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____GetAssocAt(const void* self, void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7A68U)));
    return target(self, p0, p1);
}

// RVA 0xB7AF0; ?GetID@CPropertySection@@QEAAHPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_GetID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7AF0U)));
    return target(self, p0, p1);
}

// RVA 0xB7B5C; ?GetNextAssoc@?$CMap@PEAGAEAPEAGKAEAK@@QEBAXAEAPEAXAEAPEAGAEAK@Z; PDB internal.
inline void CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____GetNextAssoc(const void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7B5CU)));
    target(self, p0, p1, p2);
}

// RVA 0xB7BEC; ?GetProperty@CPropertySection@@QEAAPEAVCProperty@@K@Z; PDB internal.
[[nodiscard]] inline void* CPropertySection_GetProperty(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7BECU)));
    return target(self, p0);
}

// RVA 0xB7C68; ?InitHashTable@?$CMap@PEAGAEAPEAGKAEAK@@QEAAJIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____InitHashTable(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7C68U)));
    return target(self, p0, p1);
}

// RVA 0xB7D14; ?Lookup@?$CMap@PEAGAEAPEAGKAEAK@@QEBAHAEAPEAGAEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____Lookup(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7D14U)));
    return target(self, p0, p1);
}

// RVA 0xB7D44; ?NewAssoc@?$CMap@PEAGAEAPEAGKAEAK@@IEAAPEAUCAssoc@1@XZ; PDB internal.
[[nodiscard]] inline void* CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____NewAssoc(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7D44U)));
    return target(self);
}

// RVA 0xB7DB4; ?ReadFromStream@CProperty@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_ReadFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7DB4U)));
    return target(self, p0);
}

// RVA 0xB83A8; ?ReadFromStream@CPropertySet@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_ReadFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB83A8U)));
    return target(self, p0);
}

// RVA 0xB8638; ?ReadNameDictFromStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_ReadNameDictFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8638U)));
    return target(self, p0);
}

// RVA 0xB87B8; ?RemoveAll@?$CMap@PEAGAEAPEAGKAEAK@@QEAAXXZ; PDB internal.
inline void CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB87B8U)));
    target(self);
}

// RVA 0xB880C; ?RemoveAll@CPropertySection@@QEAAXXZ; PDB internal.
inline void CPropertySection_RemoveAll(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB880CU)));
    target(self);
}

// RVA 0xB8878; ?Set@CProperty@@QEAAHQEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_Set(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8878U)));
    return target(self, p0);
}

// RVA 0xB8B38; ?Set@CPropertySection@@QEAAHKPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_Set(void* self, std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8B38U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB8C10; ?SetAt@?$CMap@PEAGAEAPEAGKAEAK@@QEAAJAEAPEAGAEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMap_unsigned_short____unsigned_short______unsigned_long__unsigned_long____SetAt(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8C10U)));
    return target(self, p0, p1);
}

// RVA 0xB8C5C; ?SetName@CPropertySection@@QEAAHKPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_SetName(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8C5CU)));
    return target(self, p0, p1);
}

// RVA 0xB8CE4; ?SetSize@?$CArray@PEAVCProperty@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CProperty____class_CProperty______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8CE4U)));
    return target(self, p0, p1);
}

// RVA 0xB8E90; ?SetSize@?$CArray@PEAVCPropertySection@@AEAPEAV1@@@QEAAJHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArray_class_CPropertySection____class_CPropertySection______SetSize(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E90U)));
    return target(self, p0, p1);
}

// RVA 0xB9130; ?WriteNameDictToStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_WriteNameDictToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9130U)));
    return target(self, p0);
}

// RVA 0xB91F0; ?WriteToStream@CProperty@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CProperty_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB91F0U)));
    return target(self, p0);
}

// RVA 0xB9400; ?WriteToStream@CPropertySection@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySection_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9400U)));
    return target(self, p0);
}

// RVA 0xB96CC; ?WriteToStream@CPropertySet@@QEAAHPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPropertySet_WriteToStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB96CCU)));
    return target(self, p0);
}

// RVA 0xB98AC; ?_PictStuffBMIH@@YAJPEAVCPicture@@PEAUIImageFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStuffBMIH(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB98ACU)));
    return target(p0, p1);
}

// RVA 0xB99F8; ?_PictStuffFilter@@YAJPEAVCPicture@@PEAUIDataTransfer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictStuffFilter(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB99F8U)));
    return target(p0, p1);
}

// RVA 0xB9D88; ?CreateClassObj@@YAJP6AJPEAPEAUIUnknown@@@ZAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateClassObj(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9D88U)));
    return target(p0, p1, p2);
}

// RVA 0xB9E50; ?CreateInstance@CClassObj@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9E50U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB9EF0; ?LockServer@CClassObj@@UEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9EF0U)));
    return target(self, p0);
}

// RVA 0xB9F10; ?QueryInterface@CClassObj@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CClassObj_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9F10U)));
    return target(self, p0, p1);
}

// RVA 0xB9F90; ?Release@CClassObj@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CClassObj_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9F90U)));
    return target(self);
}

// RVA 0xB9FC0; ?Advise@CNotifyCP@@UEAAJPEAUIUnknown@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9FC0U)));
    return target(self, p0, p1);
}

// RVA 0xBA064; ?Clear@CEnumConnectionsImpl@@QEAAXXZ; PDB internal.
inline void CEnumConnectionsImpl_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA064U)));
    target(self);
}

// RVA 0xBA0F0; ?Clone@CEnumConnectionsImpl@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA0F0U)));
    return target(self, p0);
}

// RVA 0xBA1D4; ?CopyFrom@CEnumConnectionsImpl@@QEAAJPEAVCRgPv@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_CopyFrom(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA1D4U)));
    return target(self, p0);
}

// RVA 0xBA2A8; ?EnsureSize@CRgPv@@QEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRgPv_EnsureSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA2A8U)));
    return target(self, p0);
}

// RVA 0xBA350; ?EnumConnections@CNotifyCP@@UEAAJPEAPEAUIEnumConnections@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_EnumConnections(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA350U)));
    return target(self, p0);
}

// RVA 0xBA440; ?GetConnectionPointContainer@CFontEventsCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_GetConnectionPointContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA440U)));
    return target(self, p0);
}

// RVA 0xBA440; ?GetConnectionPointContainer@CNotifyCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_GetConnectionPointContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA440U)));
    return target(self, p0);
}

// RVA 0xBA4A0; ?Next@CEnumConnectionsImpl@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA4A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBA558; ?Notify@CNotifyCP@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Notify(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA558U)));
    return target(self, p0);
}

// RVA 0xBA5E0; ?QueryInterface@CEnumConnectionsImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA5E0U)));
    return target(self, p0, p1);
}

// RVA 0xBA660; ?Release@CEnumConnectionsImpl@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CEnumConnectionsImpl_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA660U)));
    return target(self);
}

// RVA 0xBA6B4; ?SetPv@CRgPv@@QEAAXIPEAX@Z; PDB internal.
inline void CRgPv_SetPv(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA6B4U)));
    target(self, p0, p1);
}

// RVA 0xBA6E0; ?Unadvise@CFontEventsCP@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CFontEventsCP_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA6E0U)));
    return target(self, p0);
}

// RVA 0xBA6E0; ?Unadvise@CNotifyCP@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CNotifyCP_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA6E0U)));
    return target(self, p0);
}

// RVA 0xBA760; ?OleRealloc@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_OleRealloc(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA760U)));
    return target(p0, p1);
}

// RVA 0xBA96C; ?Create@CSyncSync@@SAPEAV1@PEAVCPicture@@PEAUIImageFilter@@@Z; PDB internal.
[[nodiscard]] inline void* CSyncSync_Create(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA96CU)));
    return target(p0, p1);
}

// RVA 0xBA9F0; ?OnContinue@CSyncSync@@UEAAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnContinue(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA9F0U)));
    return target(self, p0);
}

// RVA 0xBAA10; ?OnNextState@CSyncSync@@UEAAJGHPEAUISyncAdvise@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnNextState(void* self, std::uint16_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAA10U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBAA30; ?OnShareFinished@CSyncSync@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnShareFinished(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAA30U)));
    return target(self);
}

// RVA 0xBAA50; ?OnShareWait@CSyncSync@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_OnShareWait(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAA50U)));
    return target(self, p0);
}

// RVA 0xBAA70; ?QueryInterface@CSyncSync@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CSyncSync_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAA70U)));
    return target(self, p0, p1);
}

// RVA 0xBAAF0; ?Release@CBindHost@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBindHost_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAAF0U)));
    return target(self);
}

// RVA 0xBAAF0; ?Release@CSyncSync@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CSyncSync_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAAF0U)));
    return target(self);
}

// RVA 0xBAB00; ?_PictLoadSyncImage@@YAJAEBU_GUID@@PEAVCPicture@@PEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadSyncImage(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAB00U)));
    return target(p0, p1, p2);
}

// RVA 0xBADC8; ?BuildPalette@CBmpLoader@@AEAAJPEAPEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_BuildPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBADC8U)));
    return target(self, p0);
}

// RVA 0xBAF94; ?CanonHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CanonHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAF94U)));
    return target(self);
}

// RVA 0xBB1CC; ?CrackCoreHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CrackCoreHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB1CCU)));
    return target(self);
}

// RVA 0xBB38C; ?CrackInfoHeader@CBmpLoader@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CrackInfoHeader(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB38CU)));
    return target(self);
}

// RVA 0xBB698; ?CreateBitmapAndPalette@CBmpLoader@@AEAAJPEAVCPicture@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CreateBitmapAndPalette(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB698U)));
    return target(self, p0);
}

// RVA 0xBB914; ?CreateDibSection@CBmpLoader@@AEAAJPEAUHDC__@@PEAPEAUHBITMAP__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_CreateDibSection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB914U)));
    return target(self, p0, p1);
}

// RVA 0xBB9E4; ?Load@CBmpLoader@@QEAAJPEAVCPicture@@PEAUIStream@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBmpLoader_Load(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB9E4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBBAB0; ?_PictPaletteSize@@YAIPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__PictPaletteSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBAB0U)));
    return target(p0);
}

// RVA 0xBBB4C; ?Create@CBindHost@@SAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* CBindHost_Create() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBB4CU)));
    return target();
}

// RVA 0xBBBDC; ?Create@CPicture@@SAPEAV1@H@Z; PDB internal.
[[nodiscard]] inline void* CPicture_Create(std::int32_t p0) {
    using Fn = void* (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBBDCU)));
    return target(p0);
}

// RVA 0xBBC70; ?CreateMoniker@CBindHost@@UEAAJPEAGPEAUIBindCtx@@PEAPEAUIMoniker@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_CreateMoniker(void* self, void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBC70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBBCD0; ?MonikerBindToStorage@CBindHost@@UEAAJPEAUIMoniker@@PEAUIBindCtx@@PEAUIBindStatusCallback@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_MonikerBindToStorage(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBCD0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBBE80; ?QueryInterface@CBindHost@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBindHost_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBE80U)));
    return target(self, p0, p1);
}

// RVA 0xBBEFC; ?_PictCallbackBindHost@@YAJPEAUIUnknown@@PEAPEAUIBindHost@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictCallbackBindHost(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBEFCU)));
    return target(p0, p1);
}

// RVA 0xBBFE4; ?_PictLoadURLSync@@YAJKPEAGPEAUIBindHost@@KAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PictLoadURLSync(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBFE4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xBC4CC; ?RefDec@CUnknown@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CUnknown_RefDec(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC4CCU)));
    return target(self);
}

// RVA 0xBC520; ?CLIPFORMAT_UserFreeExt@@YAXPEAKPEAG@Z; PE export.
inline void global_CLIPFORMAT_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC520U)));
    target(p0, p1);
}

// RVA 0xBC530; ?CLIPFORMAT_UserMarshalExt@@YAPEAEPEAKPEAEPEAG@Z; PE export.
[[nodiscard]] inline void* global_CLIPFORMAT_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC530U)));
    return target(p0, p1, p2);
}

// RVA 0xBC540; ?CLIPFORMAT_UserSizeExt@@YAKPEAKKPEAG@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CLIPFORMAT_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC540U)));
    return target(p0, p1, p2);
}

// RVA 0xBC550; ?CLIPFORMAT_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAG@Z; PE export.
[[nodiscard]] inline void* global_CLIPFORMAT_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC550U)));
    return target(p0, p1, p2);
}

// RVA 0xBC560; ?HPALETTE_UserFreeExt@@YAXPEAKPEAPEAUHPALETTE__@@@Z; PE export.
inline void global_HPALETTE_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC560U)));
    target(p0, p1);
}

// RVA 0xBC5B0; ?HPALETTE_UserMarshalExt@@YAPEAEPEAKPEAEPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline void* global_HPALETTE_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC5B0U)));
    return target(p0, p1, p2);
}

// RVA 0xBC5C0; ?HPALETTE_UserSizeExt@@YAKPEAKKPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HPALETTE_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC5C0U)));
    return target(p0, p1, p2);
}

// RVA 0xBC5D0; ?HPALETTE_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAPEAUHPALETTE__@@@Z; PE export.
[[nodiscard]] inline void* global_HPALETTE_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC5D0U)));
    return target(p0, p1, p2);
}

// RVA 0xBC650; ?HWND_UserMarshal64Ext@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserMarshal64Ext(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC650U)));
    return target(p0, p1, p2);
}

// RVA 0xBC650; ?HWND_UserMarshalExt@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC650U)));
    return target(p0, p1, p2);
}

// RVA 0xBC660; ?HWND_UserSize64Ext@@YAKPEAKKPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HWND_UserSize64Ext(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC660U)));
    return target(p0, p1, p2);
}

// RVA 0xBC660; ?HWND_UserSizeExt@@YAKPEAKKPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HWND_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC660U)));
    return target(p0, p1, p2);
}

// RVA 0xBC670; ?HWND_UserUnmarshal64Ext@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserUnmarshal64Ext(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC670U)));
    return target(p0, p1, p2);
}

// RVA 0xBC670; ?HWND_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline void* global_HWND_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC670U)));
    return target(p0, p1, p2);
}

// RVA 0xBC680; ?MonikerLoadTypeLib@@YAJPEBGPEAPEAUITypeLib@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_MonikerLoadTypeLib(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC680U)));
    return target(p0, p1);
}

// RVA 0xBC760; ?STGMEDIUM_UserFreeExt@@YAXPEAKPEAUtagSTGMEDIUM@@@Z; PE export.
inline void global_STGMEDIUM_UserFreeExt(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC760U)));
    target(p0, p1);
}

// RVA 0xBC770; ?STGMEDIUM_UserMarshalExt@@YAPEAEPEAKPEAEPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline void* global_STGMEDIUM_UserMarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC770U)));
    return target(p0, p1, p2);
}

// RVA 0xBC780; ?STGMEDIUM_UserSizeExt@@YAKPEAKKPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_STGMEDIUM_UserSizeExt(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC780U)));
    return target(p0, p1, p2);
}

// RVA 0xBC790; ?STGMEDIUM_UserUnmarshalExt@@YAPEAEPEAKPEAEPEAUtagSTGMEDIUM@@@Z; PE export.
[[nodiscard]] inline void* global_STGMEDIUM_UserUnmarshalExt(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC790U)));
    return target(p0, p1, p2);
}

// RVA 0xBC7A0; ?WriteStorageProperties@@YAJPEAUIStorage@@AEBU_GUID@@GPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t global_WriteStorageProperties(void* p0, const void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC7A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBCB20; ?LetExclusiveRun@XSLOCK@@AEAAXXZ; PDB internal.
inline void XSLOCK_LetExclusiveRun(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCB20U)));
    target(self);
}

// RVA 0xBCDAC; ?GuidFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GuidFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCDACU)));
    return target(p0, p1);
}

// RVA 0xBCF2C; ?HexStringToDword@@YAHAEAPEBGAEAKHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HexStringToDword(const void* p0, void* p1, std::int32_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCF2CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBCFDC; ?ToUnicode@@YAPEAGPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_ToUnicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFDCU)));
    return target(p0);
}

// RVA 0xBD038; ?ToUnicode@@YAXPEBDPEAGK@Z; PDB internal.
inline void global_ToUnicode_2(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD038U)));
    target(p0, p1, p2);
}

// RVA 0xBD0E0; ?AllocEntry@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@H@Z; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_AllocEntry(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD0E0U)));
    return target(self, p0);
}

// RVA 0xBD16C; ?AllocEntry@CPageAllocator@@QEAAPEAUtagPageEntry@@H@Z; PDB internal.
[[nodiscard]] inline void* CPageAllocator_AllocEntry(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD16CU)));
    return target(self, p0);
}

// RVA 0xBD24C; ?Cleanup@CInternalPageAllocator@@QEAAXXZ; PDB internal.
inline void CInternalPageAllocator_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD24CU)));
    target(self);
}

// RVA 0xBD304; ?Cleanup@CPageAllocator@@QEAAXXZ; PDB internal.
inline void CPageAllocator_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD304U)));
    target(self);
}

// RVA 0xBD3B4; ?GetEntryIndex@CInternalPageAllocator@@QEAAJPEAUtagPageEntry@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CInternalPageAllocator_GetEntryIndex(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD3B4U)));
    return target(self, p0);
}

// RVA 0xBD460; ?GetEntryPtr@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@J@Z; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_GetEntryPtr(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD460U)));
    return target(self, p0);
}

// RVA 0xBD4CC; ?Grow@CInternalPageAllocator@@AEAAPEAUtagPageEntry@@XZ; PDB internal.
[[nodiscard]] inline void* CInternalPageAllocator_Grow(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD4CCU)));
    return target(self);
}

// RVA 0xBD678; ?InitializeHeap@CPageAllocator@@AEAAHPEAVCOleStaticMutexSem@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CPageAllocator_InitializeHeap(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD678U)));
    return target(self, p0);
}

// RVA 0xBD6D8; ?ReleaseEntry@CPageAllocator@@QEAAXPEAUtagPageEntry@@@Z; PDB internal.
inline void CPageAllocator_ReleaseEntry(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD6D8U)));
    target(self, p0);
}

// RVA 0xBD7D0; ?Cleanup@CHashTable@@UEAAXP6AXPEAUSHashChain@@@Z@Z; PDB internal.
inline void CHashTable_Cleanup(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD7D0U)));
    target(self, p0);
}

// RVA 0xBD870; ?Compare@CExtHashTable@@UEAAHPEBXPEAUSHashChain@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CExtHashTable_Compare(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD870U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBD8A0; ?EnumAndRemove@CHashTable@@UEAAHP6AHPEAUSHashChain@@PEAX@Z1PEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CHashTable_EnumAndRemove(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD8A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBD98C; ?Lookup@CHashTable@@IEAAPEAUSHashChain@@KPEBX@Z; PDB internal.
[[nodiscard]] inline void* CHashTable_Lookup(void* self, std::uint32_t p0, const void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD98CU)));
    return target(self, p0, p1);
}

// RVA 0xBDA28; ?InsertAt@CArrayFValue@@QEAAHHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CArrayFValue_InsertAt(void* self, std::int32_t p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDA28U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBDAD8; ?AicGetTokenForCOM@@YAJPEAUHWND__@@PEBGPEAU_GUID@@1111KKHPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AicGetTokenForCOM(void* p0, const void* p1, void* p2, const void* p3, const void* p4, const void* p5, const void* p6, std::uint32_t p7, std::uint32_t p8, std::int32_t p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, const void*, const void*, const void*, std::uint32_t, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDAD8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xBDF48; ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpCreateBindingHandle(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDF48U)));
    return target(p0, p1, p2);
}

// RVA 0xBE098; ?AicpStartAIS@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpStartAIS(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE098U)));
    return target(p0);
}

// RVA 0xBE1D4; ?ReportErrorOrigination@?$CBaseFrame@VCSimpleNtStatusCarryingFrame@Rtl@ErrorHandling@Windows@@@Rtl@ErrorHandling@Windows@@QEAAXPEBU_RTL_CALL_SITE@34@@Z; PDB internal.
inline void CBaseFrame_class_Windows__ErrorHandling__Rtl__CSimpleNtStatusCarryingFrame__Rep_909056e34df8062e(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE1D4U)));
    target(self, p0);
}

// RVA 0xBE1E8; ?RtlpDecodeBase64Chunklets@@YAJKP6A?AU_RTL_UCSCHAR_DECODER_RETURN_VALUE@@PEBE0@Z00AEAU_RTL_SMART_LBLOB_WRITING_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpDecodeBase64Chunklets(std::uint32_t p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE1E8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xBE500; ?RtlpDecodeCharsUntilNotMatchPredicate@@YAJPEBE0P6A?AU_RTL_UCSCHAR_DECODER_RETURN_VALUE@@00@ZP6AEKPEAX@Z2PEAPEBEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpDecodeCharsUntilNotMatchPredicate(const void* p0, const void* p1, const void* p2, void* p3, void* p4, const void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE500U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xBE5F4; ?RtlpGenericBase64Encode@@YAJPEBU_LBLOB@@PEAU_RTL_SMART_LBLOB_UCSCHAR_WRITING_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlpGenericBase64Encode(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE5F4U)));
    return target(p0, p1);
}

// RVA 0xBE7C0; ?RtlpMatchBase64Whitespace@@YAEKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_RtlpMatchBase64Whitespace(std::uint32_t p0, void* p1) {
    using Fn = std::uint8_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE7C0U)));
    return target(p0, p1);
}

// RVA 0xBFBB8; ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessHandle(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFBB8U)));
    return target(self, p0, p1);
}

// RVA 0xBFC58; ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessId(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFC58U)));
    return target(self, p0, p1);
}

// RVA 0xBFCCC; ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetPsmKeyFromProcessToken(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFCCCU)));
    return target(self, p0, p1);
}

// RVA 0xBFD70; ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetCallingProcessType(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFD70U)));
    return target(self, p0);
}

// RVA 0xBFDE8; ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CallerIdentity_GetProcessTypeFromWindow(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFDE8U)));
    return target(self, p0, p1);
}

// RVA 0xC0090; ?OpenLongFileA@@YAHPEBDPEAU_OFLONGSTRUCTA@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OpenLongFileA(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0090U)));
    return target(p0, p1, p2);
}

// RVA 0xC02F0; ?LoadSystemProc@@YAHPEADPEBDPEAPEAUHINSTANCE__@@PEAP6A_JXZ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadSystemProc(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC02F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC0620; ?Read@CBaseMarshalingStreamOnBuffer@@UEAAJPEAXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMarshalingStreamOnBuffer_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0620U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC0780; ?Write@CBaseMarshalingStreamOnBuffer@@UEAAJPEBXKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBaseMarshalingStreamOnBuffer_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0780U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC08F0; ?QueryInterface@CAbstractStream@@MEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC08F0U)));
    return target(self, p0, p1);
}

// RVA 0xC09A0; ?Stat@CAbstractStream@@MEAAJPEAUtagSTATSTG@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CAbstractStream_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC09A0U)));
    return target(self, p0, p1);
}

// RVA 0xC0B60; ?CarefullyQueryNewInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CarefullyQueryNewInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0B60U)));
    return target(p0, p1, p2);
}

// RVA 0xC0C24; ?Ole10_ParseMoniker@@YAJPEAUIMoniker@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Ole10_ParseMoniker(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0C24U)));
    return target(p0, p1, p2);
}

// RVA 0xC0E80; ?IsPathSeparator@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPathSeparator(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0E80U)));
    return target(p0);
}

// RVA 0xC0E80; ?IsSeparator@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeparator(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0E80U)));
    return target(p0);
}

// RVA 0xC0EAC; ?IsTaskName@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTaskName(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0EACU)));
    return target(p0);
}

// RVA 0xC0F3C; ?Advise@CDataAdviseCache@@QEAAJPEAUIDataObject@@PEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_Advise(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0F3CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC107C; ?ClientToDelegate@CDataAdviseCache@@AEAAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_ClientToDelegate(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC107CU)));
    return target(self, p0, p1);
}

// RVA 0xC10C8; ?EnumAndAdvise@CDataAdviseCache@@QEAAJPEAUIDataObject@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_EnumAndAdvise(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC10C8U)));
    return target(self, p0, p1);
}

// RVA 0xC1248; ?Unadvise@CDataAdviseCache@@QEAAJPEAUIDataObject@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDataAdviseCache_Unadvise(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1248U)));
    return target(self, p0, p1);
}

// RVA 0xC12FC; ?Create@CPlex@@SAPEAU1@AEAPEAU1@II@Z; PDB internal.
[[nodiscard]] inline void* CPlex_Create(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC12FCU)));
    return target(p0, p1, p2);
}

} // namespace windissect_calls
