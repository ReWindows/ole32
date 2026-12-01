// Windissect signature-verified virtual-slot helpers. DO NOT EDIT.
#pragma once
#include <cstdint>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed vcalls currently require the Windows x64 ABI"
#endif

namespace windissect_vcalls {

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumFormatEtcDataArray_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumFormatEtcDataArray_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFormatEtcDataArray_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IUnwrappableDataObject_vslot_3_GetInnerDataObject(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObjectEx_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDataObjectEx_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDataObjectEx_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObjectEx_vslot_3_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObjectEx_vslot_4_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObjectEx_vslot_5_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObjectEx_vslot_6_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObjectEx_vslot_7_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObjectEx_vslot_8_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObjectEx_vslot_9_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObjectEx_vslot_10_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObjectEx_vslot_11_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObjectEx_vslot_12_QueryGetDataEx(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IDataObjectEx_vslot_13_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID_vslot_0_FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* OleClipboardTracing_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ComTrace_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void IDisconnectSink_vslot_3_OnDisconnect(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunningObjectTable_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IRunningObjectTable_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IRunningObjectTable_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunningObjectTable_vslot_3_Register(void* self, std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunningObjectTable_vslot_4_Revoke(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunningObjectTable_vslot_5_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunningObjectTable_vslot_6_GetObjectW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunningObjectTable_vslot_7_NoteChangeTime(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunningObjectTable_vslot_8_GetTimeOfLastChange(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunningObjectTable_vslot_9_EnumRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CAbstractStream_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAbstractStream_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAbstractStream_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CAbstractStream_vslot_8_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CAbstractStream_vslot_9_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CAbstractStream_vslot_12_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CAbstractStream_vslot_13_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 15; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CAbstractStream_vslot_15_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBaseMInterfacePointerMarshalingStream_vslot_3_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBaseMInterfacePointerMarshalingStream_vslot_4_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 15; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CBaseMInterfacePointerMarshalingStream_vslot_15_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_3_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_5_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_6_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_7_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_8_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_9_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_11_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_12_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_13_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_14_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_15_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_16_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_17_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_18_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_19_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_20_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_21_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_22_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0);
}

// Slot 23; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IMoniker_vslot_23_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IROTData_vslot_3_GetComparisonData(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CALLFRAME_CACHE_struct_INTERFACE_HELPER_CLSID_vslot_0_FInit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPrivDragDrop_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CPrivDragDrop_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CPrivDragDrop_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPrivDragDrop_vslot_4_IsBrokeredTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPrivDragDrop_vslot_5_SetDropSourceEnterpriseId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPrivDragDrop_vslot_6_GetEnterpriseDropTargetStatus(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IROTData_vslot_3_GetComparisonData_2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IROTData_vslot_3_GetComparisonData_3(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IROTData_vslot_3_GetComparisonData_4(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshal_vslot_3_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshal_vslot_4_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshal_vslot_5_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshal_vslot_6_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshal_vslot_7_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshal_vslot_8_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_0_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IMoniker_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IMoniker_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_3_GetClassID_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_4_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_5_Load_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_6_Save_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_7_GetSizeMax_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_8_BindToObject_2(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_9_BindToStorage_2(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_10_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_11_ComposeWith_2(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_12_Enum_2(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_13_IsEqual_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_14_Hash_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_15_IsRunning_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_16_GetTimeOfLastChange_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_17_Inverse_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_18_CommonPrefixWith_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_19_RelativePathTo_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_20_GetDisplayName_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_21_ParseDisplayName_2(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_22_IsSystemMoniker_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IROTData_vslot_3_GetComparisonData_5(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CSessionMoniker_vslot_3_GetClassObject(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBindCtx_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CBindCtx_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CBindCtx_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBindCtx_vslot_3_RegisterObjectBound(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBindCtx_vslot_4_RevokeObjectBound(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBindCtx_vslot_5_ReleaseBoundObjects(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBindCtx_vslot_6_SetBindOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBindCtx_vslot_7_GetBindOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBindCtx_vslot_8_GetRunningObjectTable(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBindCtx_vslot_9_RegisterObjectParam(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBindCtx_vslot_10_GetObjectParam(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBindCtx_vslot_11_EnumObjectParam(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CBindCtx_vslot_12_RevokeObjectParam(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_0_QueryInterface_3(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IMoniker_vslot_1_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IMoniker_vslot_2_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_4_IsDirty_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_5_Load_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_6_Save_3(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_7_GetSizeMax_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_8_BindToObject_3(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_9_BindToStorage_3(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_10_Reduce_2(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_11_ComposeWith_3(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_12_Enum_3(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_13_IsEqual_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_14_Hash_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_15_IsRunning_3(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_16_GetTimeOfLastChange_3(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_17_Inverse_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_18_CommonPrefixWith_3(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_19_RelativePathTo_3(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_20_GetDisplayName_3(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_21_ParseDisplayName_3(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_22_IsSystemMoniker_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0);
}

// Slot 23; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IMoniker_vslot_23_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_0_QueryInterface_4(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IMoniker_vslot_1_AddRef_3(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IMoniker_vslot_2_Release_3(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_3_GetClassID_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_5_Load_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_6_Save_4(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_7_GetSizeMax_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_8_BindToObject_4(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_9_BindToStorage_4(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_11_ComposeWith_4(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_13_IsEqual_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_14_Hash_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_16_GetTimeOfLastChange_4(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_17_Inverse_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_18_CommonPrefixWith_4(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_20_GetDisplayName_4(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_21_ParseDisplayName_4(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_22_IsSystemMoniker_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0);
}

// Slot 23; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IMoniker_vslot_23_abi_equivalent_3(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_0_QueryInterface_5(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_3_GetClassID_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_5_Load_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_6_Save_5(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_7_GetSizeMax_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_8_BindToObject_5(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_9_BindToStorage_5(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_10_Reduce_3(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_11_ComposeWith_5(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_12_Enum_4(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_13_IsEqual_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_14_Hash_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_15_IsRunning_4(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_16_GetTimeOfLastChange_5(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_17_Inverse_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_18_CommonPrefixWith_5(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_19_RelativePathTo_4(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_20_GetDisplayName_5(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_21_ParseDisplayName_5(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_22_IsSystemMoniker_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0);
}

// Slot 23; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IMoniker_vslot_23_abi_equivalent_4(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IUnkInner_vslot_0_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IUnkInner_vslot_1_InnerAddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IUnkInner_vslot_2_InnerRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IInterceptorBase_vslot_3_SetAsBaseFor(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t INdrVersion_vslot_3_GetNdrVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallUnmarshal_vslot_3_Unmarshal(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallUnmarshal_vslot_4_ReleaseMarshalData(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IInterfaceRelated_vslot_3_SetIID(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IInterfaceRelated_vslot_4_GetIID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ICallInterceptor_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ICallInterceptor_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_3_CallIndirect(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_4_GetMethodInfo(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_5_GetStackSize(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_6_GetIID(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_7_RegisterSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_8_GetRegisteredSink(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ICallInterceptor_vslot_9_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* INTERFACE_HELPER_CLSID_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CALLFRAME_CACHE_ENTRY_struct_INTERFACE_HELPER_CLSID_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
inline void EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER__d042dad9ceffd9b2_vslot_0_reset(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    function_ptr(self);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER__d042dad9ceffd9b2_vslot_1_next(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ReferencedRegistryKey_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IUnknown_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatInformation_vslot_3_EnumCategories(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatInformation_vslot_4_GetCategoryDesc(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatInformation_vslot_5_EnumClassesOfCategories(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatInformation_vslot_6_IsClassOfCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatInformation_vslot_7_EnumImplCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatInformation_vslot_8_EnumReqCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatRegister_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ICatRegister_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ICatRegister_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatRegister_vslot_3_RegisterCategories(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatRegister_vslot_4_UnRegisterCategories(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatRegister_vslot_5_RegisterClassImplCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatRegister_vslot_6_UnRegisterClassImplCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatRegister_vslot_7_RegisterClassReqCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICatRegister_vslot_8_UnRegisterClassReqCategories(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ComClassIterator_vslot_3_Next(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ComClassIterator_vslot_4_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ComClassIterator_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ComClassIterator_vslot_6_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struc_b9f728618ddae435_vslot_6_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
inline void EnumMap_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_K_83bc51b4903db980_vslot_0_reset(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    function_ptr(self);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t EnumMap_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_K_83bc51b4903db980_vslot_1_next(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IUnkInner_vslot_0_InnerQueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IUnkInner_vslot_1_InnerAddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IUnkInner_vslot_2_InnerRelease_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IUnkInner_vslot_0_InnerQueryInterface_3(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrameEvents_vslot_3_OnCall(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IInterceptorBase_vslot_3_SetAsBaseFor_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t INdrVersion_vslot_3_GetNdrVersion_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IInterceptorBase_vslot_3_SetAsBaseFor_3(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallUnmarshal_vslot_4_ReleaseMarshalData_2(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IInterfaceRelated_vslot_3_SetIID_2(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IInterfaceRelated_vslot_4_GetIID_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallUnmarshal_vslot_3_Unmarshal_2(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, std::int32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IInterfaceRelated_vslot_3_SetIID_3(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDispatch_vslot_3_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDispatch_vslot_4_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDispatch_vslot_5_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDispatch_vslot_6_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_0_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ICallInterceptor_vslot_1_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ICallInterceptor_vslot_2_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_3_CallIndirect_2(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_4_GetMethodInfo_2(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_5_GetStackSize_2(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_6_GetIID_2(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_7_RegisterSink_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_8_GetRegisteredSink_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ICallInterceptor_vslot_9_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_5_GetStackSize_3(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ICallInterceptor_vslot_9_abi_equivalent_3(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struc_301c89dbd0b9b0bb_vslot_9_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker_vslot_3_SetClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker_vslot_4_GetClipboard(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker_vslot_5_FlushClipboard(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker_vslot_6_IsCurrentClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker_vslot_7_GetExternalReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker_vslot_8_ValidateAndAcquireACImpersonationSource(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CClipboardBroker_vslot_9_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker__CClipboardBrokerExternalReference_vslot_3_SetClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker__CClipboardBrokerExternalReference_vslot_4_GetClipboard(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker__CClipboardBrokerExternalReference_vslot_5_FlushClipboard(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker__CClipboardBrokerExternalReference_vslot_6_IsCurrentClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker__CClipboardBrokerExternalReference_vslot_7_GetExternalReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker__CClipboardBrokerExternalReference_vslot_8_ValidateAndAcquireACImpersonationSource(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CClipboardBroker__CClipboardBrokerExternalReference_vslot_9_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumClassesOfCategories_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumClassesOfCategories_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumClassesOfCategories_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IConnectionPointContainer_vslot_3_EnumConnectionPoints(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IConnectionPointContainer_vslot_4_FindConnectionPoint(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IConnectionPointContainer_vslot_3_EnumConnectionPoints_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IConnectionPointContainer_vslot_4_FindConnectionPoint_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CNotifyCP_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CNotifyCP_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CNotifyCP_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CNotifyCP_vslot_3_GetConnectionInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CNotifyCP_vslot_4_GetConnectionPointContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CNotifyCP_vslot_5_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CNotifyCP_vslot_6_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CNotifyCP_vslot_7_EnumConnections(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPictureDisp_vslot_3_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPictureDisp_vslot_4_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPictureDisp_vslot_5_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPictureDisp_vslot_6_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFontDisp_vslot_3_GetTypeInfoCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFontDisp_vslot_4_GetTypeInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFontDisp_vslot_5_GetIDsOfNames(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFontDisp_vslot_6_Invoke(void* self, std::int32_t p0, const void* p1, std::uint32_t p2, std::uint16_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::uint32_t, std::uint16_t, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistPropertyBag_vslot_4_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistPropertyBag_vslot_5_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistPropertyBag_vslot_6_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStream_vslot_3_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStream_vslot_4_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStream_vslot_5_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStream_vslot_6_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStream_vslot_7_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CCacheStream_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CCacheStream_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CCacheStream_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CCacheStream_vslot_3_Empty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CCacheStream_vslot_4_IsCached(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CCacheStream_vslot_5_Copy(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CCacheStream_vslot_6_OpenStream(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CCacheStream_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFontEventsCP_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CFontEventsCP_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CFontEventsCP_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFontEventsCP_vslot_3_GetConnectionInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFontEventsCP_vslot_4_GetConnectionPointContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFontEventsCP_vslot_5_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFontEventsCP_vslot_6_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFontEventsCP_vslot_7_EnumConnections(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStream_vslot_3_GetClassID_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStream_vslot_4_IsDirty_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStream_vslot_5_Load_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStream_vslot_6_Save_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStream_vslot_7_GetSizeMax_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshal_vslot_3_GetUnmarshalClass_2(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshal_vslot_4_GetMarshalSizeMax_2(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshal_vslot_5_MarshalInterface_2(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshal_vslot_6_UnmarshalInterface_2(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshal_vslot_7_ReleaseMarshalData_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshal_vslot_8_DisconnectObject_2(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_3_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_4_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_5_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_6_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_7_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_8_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_9_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_10_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_11_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IPicture_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IPicture_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_3_get_Handle(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_4_get_hPal(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_5_get_Type(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_6_get_Width(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_7_get_Height(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_8_Render(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_9_set_hPal(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_10_get_CurDC(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_11_SelectPicture(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_12_get_KeepOriginalFormat(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_13_put_KeepOriginalFormat(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_14_PictureChanged(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_15_SaveAsFile(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture_vslot_16_get_Attributes(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture2_vslot_3_get_Handle(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture2_vslot_4_get_hPal(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPicture2_vslot_11_SelectPicture(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IFont_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IFont_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_3_get_Name(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_4_put_Name(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_5_get_Size(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_7_get_Bold(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_8_put_Bold(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_9_get_Italic(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_10_put_Italic(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_11_get_Underline(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_12_put_Underline(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_13_get_Strikethrough(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_14_put_Strikethrough(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_15_get_Weight(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_16_put_Weight(void* self, std::int16_t p0) {
    using Fn = std::int32_t (*)(void*, std::int16_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_17_get_Charset(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_18_put_Charset(void* self, std::int16_t p0) {
    using Fn = std::int32_t (*)(void*, std::int16_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_19_get_hFont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_20_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_21_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_22_SetRatio(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0, p1);
}

// Slot 23; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_23_QueryTextMetrics(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 24; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_24_AddRefHfont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[24]));
    return function_ptr(self, p0);
}

// Slot 25; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_25_ReleaseHfont(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[25]));
    return function_ptr(self, p0);
}

// Slot 26; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IFont_vslot_26_SetHdc(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[26]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IUnwrappableDataObject_vslot_3_GetInnerDataObject_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__FtmBase_vslot_3_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__FtmBase_vslot_4_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__FtmBase_vslot_5_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__FtmBase_vslot_6_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__FtmBase_vslot_7_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__FtmBase_vslot_8_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDataObject_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDataObject_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_3_GetData_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_4_GetDataHere_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_5_QueryGetData_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_6_GetCanonicalFormatEtc_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_7_SetData_2(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_8_EnumFormatEtc_2(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_9_DAdvise_2(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_10_DUnadvise_2(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_11_EnumDAdvise_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__FtmBase_vslot_3_GetUnmarshalClass_2(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__FtmBase_vslot_4_GetMarshalSizeMax_2(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__FtmBase_vslot_5_MarshalInterface_2(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__FtmBase_vslot_6_UnmarshalInterface_2(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__FtmBase_vslot_7_ReleaseMarshalData_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__FtmBase_vslot_8_DisconnectObject_2(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleAdviseHolder_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IOleAdviseHolder_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IOleAdviseHolder_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleAdviseHolder_vslot_3_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleAdviseHolder_vslot_4_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleAdviseHolder_vslot_5_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleAdviseHolder_vslot_6_SendOnRename(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleAdviseHolder_vslot_7_SendOnSave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleAdviseHolder_vslot_8_SendOnClose(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self);
}

// Slot 15; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CWriteInterfaceDataMarshalingStream_vslot_15_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* ICallFrameInit_vslot_3_GetCallFrame(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ICallFrame_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ICallFrame_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* ICallFrame_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void ICallFrame_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void ICallFrame_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool DragDropTelemetry_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void DragDropTelemetry_vslot_1_Initialize(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void DragDropTelemetry_vslot_2_OnErrorReported(void* self, bool p0, const void* p1) {
    using Fn = void (*)(void*, bool, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* DragDropTelemetry_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISynchronize_vslot_3_Wait(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISynchronize_vslot_4_Signal(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISynchronize_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IBindStatusCallback_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IBindStatusCallback_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_3_OnStartBinding(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_4_GetPriority(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_5_OnLowResource(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_6_OnProgress(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_7_OnStopBinding(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_8_GetBindInfo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_9_OnDataAvailable(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_10_OnObjectAvailable(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* CHlprDialog_vslot_1_CreateDlg(void* self, void* p0, const void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CHlprDialog_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* CHlprDialog_vslot_1_CreateDlg_2(void* self, void* p0, const void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICodeInstall_vslot_3_GetWindow(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICodeInstall_vslot_4_OnCodeInstallProblem(void* self, std::uint32_t p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, const void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_0_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IBindStatusCallback_vslot_1_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IBindStatusCallback_vslot_2_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_3_OnStartBinding_2(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_4_GetPriority_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_5_OnLowResource_2(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_6_OnProgress_2(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_7_OnStopBinding_2(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_8_GetBindInfo_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_9_OnDataAvailable_2(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindStatusCallback_vslot_10_OnObjectAvailable_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Internal__GitPtrImpl_class_Windows__Internal__GitPtr_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool Windows__Internal__GitPtrImpl_class_Windows__Internal__GitPtr_vslot_1_IsInitialized(const void* self) {
    using Fn = bool (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataAdviseHolder_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDataAdviseHolder_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDataAdviseHolder_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataAdviseHolder_vslot_3_Advise(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataAdviseHolder_vslot_4_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataAdviseHolder_vslot_5_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataAdviseHolder_vslot_6_SendOnDataChange(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* NdrTypeInfo_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* type_info_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CProcessPatternTbl_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IUnkInner_vslot_0_InnerQueryInterface_4(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IUnkInner_vslot_1_InnerAddRef_3(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IUnkInner_vslot_2_InnerRelease_3(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshallingManager_vslot_3_GetMarshallerFor(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshallingManager_vslot_4_GetStandardMarshallerFor(void* self, const void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMarshallingManager_vslot_5_GetUnmarshaller(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer2_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IRpcChannelBuffer2_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IRpcChannelBuffer2_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer2_vslot_3_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer2_vslot_4_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer2_vslot_5_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer2_vslot_6_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer2_vslot_7_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer2_vslot_8_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_14_Free_2(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_15_FreeParam_2(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_19_Unmarshal_2(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_20_ReleaseMarshalData_2(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IUnkInner_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersist__struct_IPersist_vslot_0_abi_equivalent(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_IPersist__struct_IPersist_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_IPersist__struct_IPersist_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersist__struct_IPersist_vslot_3_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_IPersist__struct_IPersist_vslot_5_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersist__struct_IPersist_vslot_6_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleWindow__struct_IOleWindow_vslot_0_abi_equivalent(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_IOleWindow__struct_IOleWindow_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_IOleWindow__struct_IOleWindow_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleWindow__struct_IOleWindow_vslot_3_GetWindow(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleWindow__struct_IOleWindow_vslot_4_ContextSensitiveHelp(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_IOleWindow__struct_IOleWindow_vslot_6_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleWindow__struct_IOleWindow_vslot_7_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_0_abi_equivalent(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_5_InPlaceDeactivate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_6_UIDeactivate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_7_SetObjectRects(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_8_ReactivateAndUndo(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_10_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_11_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_0_abi_equivalent(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_4_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_5_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_6_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_8_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_9_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObjectWindowless__struct_IOleInPla_e2a5c6fc5759e035_vslot_0_abi_equivalent(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_IOleInPlaceObjectWindowless__struct_IOleInPla_e2a5c6fc5759e035_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_IOleInPlaceObjectWindowless__struct_IOleInPla_e2a5c6fc5759e035_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObjectWindowless__struct_IOleInPla_e2a5c6fc5759e035_vslot_10_GetDropTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 12; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_IOleInPlaceObjectWindowless__struct_IOleInPla_e2a5c6fc5759e035_vslot_12_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObjectWindowless__struct_IOleInPla_e2a5c6fc5759e035_vslot_13_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_0_abi_equivalent(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_3_Init(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_4_CreateAccessor(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_5_CloseAccessor(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_6_ShutDown(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_8_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_9_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol2__struct_ISearchProtocol2_vslot_0_abi_equivalent(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_ISearchProtocol2__struct_ISearchProtocol2_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_ISearchProtocol2__struct_ISearchProtocol2_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol2__struct_ISearchProtocol2_vslot_7_CreateAccessorEx(void* self, const void* p0, void* p1, void* p2, void* p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 9; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_ISearchProtocol2__struct_ISearchProtocol2_vslot_9_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol2__struct_ISearchProtocol2_vslot_10_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_0_abi_equivalent(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_3_Init(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_4_Notify(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_5_Detach(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_8_InnerQueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t InterfaceWalkerFree_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t InterfaceWalkerFree_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t InterfaceWalkerFree_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t InterfaceWalkerFree_vslot_3_OnWalkInterface(void* self, const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 15; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CReadInterfaceDataWithSourceAttributesMarshalingStream_vslot_15_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0);
}

// Slot 15; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CReadInterfaceDataFromInternalSourceMarshalingStream_vslot_15_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumSTATDATA_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumSTATDATA_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumSTATDATA_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CSafeRefCount_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CRefExportCount_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void CRefExportCount_vslot_1_CleanupFn(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_1_clone(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self, p0);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_2_move(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_3_destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_4_operator(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____base_bool___cdecl__void____uint64_t__void____uint64_t__unsigned_int_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClipboardBroker__CClipboardBrokerMTAHelper_vslot_3_ValidateAndAcquireACImpersonationSourceInternal(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CClipboardBroker__CClipboardBrokerMTAHelper_vslot_4_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wil__details__FeatureLogging_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CLimitedEnum_struct_IEnumSTATSTG__struct_tagSTATSTG_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CLimitedEnum_struct_IEnumFORMATETC__struct_tagFORMATETC_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_3_CreateStream(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_4_OpenStream(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_5_CreateStorage(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_6_OpenStorage(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_7_CopyTo(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_8_MoveElementTo(void* self, const void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_9_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_10_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_11_EnumElements(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_12_DestroyElement(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_13_RenameElement(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_14_SetElementTimes(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_15_SetClass(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_16_SetStateBits(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStorage_vslot_17_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0, p1);
}

// Slot 18; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CLimitedWritableStorage_vslot_18_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_3_CreateStream(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_4_OpenStream(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_5_CreateStorage(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_6_OpenStorage(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_7_CopyTo(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_8_MoveElementTo(void* self, const void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_9_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_10_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_11_EnumElements(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_12_DestroyElement(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_13_RenameElement(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_14_SetElementTimes(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_15_SetClass(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_16_SetStateBits(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStorage_vslot_17_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0, p1);
}

// Slot 18; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CReadOnlyStorage_vslot_18_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_vslot_4_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_vslot_8_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_vslot_9_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CLimitedWritableStream_vslot_13_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CLimitedWritableStream_vslot_14_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStream_vslot_4_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStream_vslot_8_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStream_vslot_9_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CReadOnlyStream_vslot_13_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CReadOnlyStream_vslot_14_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CUnkownOnlyWrapper_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CUnkownOnlyWrapper_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool wil__ActivityBase_class_DragDropLogging__0__0__5__16777216__struct__TlgReflecto_9634479b6d5aa5f2_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* DragDropLogging_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void DragDropTelemetry__DragDropSession_Initialize_vslot_1_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool DragDropTelemetry__DragDropSession_Initialize_vslot_2_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMfObject_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CMfObject_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CMfObject_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMfObject_vslot_3_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMfObject_vslot_4_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMfObject_vslot_5_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMfObject_vslot_7_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMfObject_vslot_8_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMfObject_vslot_9_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMfObject_vslot_10_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMfObject_vslot_11_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
inline void CMfObject_vslot_12_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEMfObject_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEMfObject_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEMfObject_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEMfObject_vslot_3_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEMfObject_vslot_4_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEMfObject_vslot_5_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEMfObject_vslot_7_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEMfObject_vslot_8_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEMfObject_vslot_9_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEMfObject_vslot_10_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEMfObject_vslot_11_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
inline void CEMfObject_vslot_12_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__Details__WeakReferenceImpl_vslot_3_Resolve(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__Details__WeakReferenceImpl_vslot_4_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wil__ResultException_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* wil__ResultException_vslot_1_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* std__exception_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* std__exception_vslot_1_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPictioFileStream_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CPictioFileStream_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CPictioFileStream_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPictioFileStream_vslot_3_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPictioFileStream_vslot_4_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPictioFileStream_vslot_8_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPictioFileStream_vslot_9_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPictioFileStream_vslot_12_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPictioFileStream_vslot_13_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindHost_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IBindHost_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IBindHost_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindHost_vslot_3_CreateMoniker(void* self, void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindHost_vslot_4_MonikerBindToStorage(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IBindHost_vslot_5_MonikerBindToObject(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CUnknown_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IParseDisplayName_vslot_3_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IClassFactory_vslot_3_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CTrackingCompositeMoniker_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CTrackingCompositeMoniker_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CTrackingCompositeMoniker_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CTrackingCompositeMoniker_vslot_3_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CMarshalImplPStream_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CMarshalImplPStream_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_vslot_3_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_vslot_4_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_vslot_5_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_vslot_6_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_vslot_7_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CMarshalImplPStream_vslot_8_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CComCat__CInnerUnk_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CComCat__CInnerUnk_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CComCat__CInnerUnk_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CStdClassFactory_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CStdClassFactory_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CStdClassFactory_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CStdClassFactory_vslot_3_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CStdClassFactory_vslot_4_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CUrlMonWrapper_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CUrlMonWrapper_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CUrlMonWrapper_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CUrlMonWrapper_vslot_3_AsyncGetClassBits(void* self, const void* p0, const void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6, std::uint32_t p7, const void* p8, std::uint32_t p9) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*, std::uint32_t, const void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CCompositeMonikerEnum_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CCompositeMonikerEnum_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CCompositeMonikerEnum_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CTrackingFileMoniker_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CTrackingFileMoniker_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CTrackingFileMoniker_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CTrackingFileMoniker_vslot_3_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IROTData_vslot_3_GetComparisonData_6(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_0_QueryInterface_6(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_3_GetClassID_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_4_IsDirty_3(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_5_Load_6(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_6_Save_6(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_7_GetSizeMax_6(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_8_BindToObject_6(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_9_BindToStorage_6(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_10_Reduce_4(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_11_ComposeWith_6(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_12_Enum_5(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_13_IsEqual_6(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_14_Hash_6(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_15_IsRunning_5(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_16_GetTimeOfLastChange_6(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_17_Inverse_6(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_18_CommonPrefixWith_6(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_19_RelativePathTo_5(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_20_GetDisplayName_6(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_21_ParseDisplayName_6(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_22_IsSystemMoniker_6(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0);
}

// Slot 23; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IMoniker_vslot_23_abi_equivalent_5(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 24; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_24_EnableTracking(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[24]));
    return function_ptr(self, p0, p1);
}

// Slot 25; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_25_wCommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[25]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IParseDisplayName_vslot_3_ParseDisplayName_2(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IClassFactory_vslot_3_CreateInstance_2(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IParseDisplayName_vslot_3_ParseDisplayName_3(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IClassFactory_vslot_3_CreateInstance_3(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDelayUnlockContainer_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDelayUnlockContainer_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDelayUnlockContainer_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IROTData_vslot_3_GetComparisonData_7(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_0_QueryInterface_7(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_3_GetClassID_6(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_5_Load_7(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_6_Save_7(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_7_GetSizeMax_7(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_11_ComposeWith_7(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_12_Enum_6(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_13_IsEqual_7(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_14_Hash_7(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_18_CommonPrefixWith_7(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_19_RelativePathTo_6(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_20_GetDisplayName_7(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_21_ParseDisplayName_7(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_22_IsSystemMoniker_7(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0);
}

// Slot 23; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IMoniker_vslot_23_abi_equivalent_6(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPointerMoniker_vslot_3_GetUnmarshalClass(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPointerMoniker_vslot_4_GetMarshalSizeMax(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPointerMoniker_vslot_5_MarshalInterface(void* self, void* p0, const void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPointerMoniker_vslot_6_UnmarshalInterface(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPointerMoniker_vslot_7_ReleaseMarshalData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPointerMoniker_vslot_8_DisconnectObject(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_0_QueryInterface_8(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IMoniker_vslot_1_AddRef_4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IMoniker_vslot_2_Release_4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_3_GetClassID_7(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_8_BindToObject_7(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_9_BindToStorage_7(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_11_ComposeWith_8(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_12_Enum_7(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_13_IsEqual_8(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_14_Hash_8(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_15_IsRunning_6(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_16_GetTimeOfLastChange_7(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_17_Inverse_7(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_18_CommonPrefixWith_8(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_19_RelativePathTo_7(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_20_GetDisplayName_8(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_21_ParseDisplayName_8(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_22_IsSystemMoniker_8(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0);
}

// Slot 23; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IMoniker_vslot_23_abi_equivalent_7(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_0_QueryInterface_9(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_3_GetClassID_8(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_4_IsDirty_4(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_5_Load_8(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_6_Save_8(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_7_GetSizeMax_8(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_12_Enum_8(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_13_IsEqual_9(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_16_GetTimeOfLastChange_8(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_18_CommonPrefixWith_9(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_19_RelativePathTo_8(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_20_GetDisplayName_9(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_22_IsSystemMoniker_9(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0);
}

// Slot 23; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IMoniker_vslot_23_abi_equivalent_8(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IObjectActivator_vslot_3_CreateInstance(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IClassActivator_vslot_3_GetClassObject(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IROTData_vslot_3_GetComparisonData_8(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_0_QueryInterface_10(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IMoniker_vslot_1_AddRef_5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IMoniker_vslot_2_Release_5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_3_GetClassID_9(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_5_Load_9(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_6_Save_9(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_7_GetSizeMax_9(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_8_BindToObject_8(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_9_BindToStorage_8(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_11_ComposeWith_9(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_13_IsEqual_10(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_14_Hash_9(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_16_GetTimeOfLastChange_9(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_17_Inverse_8(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_18_CommonPrefixWith_10(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_20_GetDisplayName_10(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_21_ParseDisplayName_9(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IMoniker_vslot_22_IsSystemMoniker_10(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0);
}

// Slot 23; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IMoniker_vslot_23_abi_equivalent_9(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CProcessExtensionTbl_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CExtHashTable_vslot_6_Compare(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPSFactoryBuffer_vslot_3_CreateProxy(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPSFactoryBuffer_vslot_4_CreateStub(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IClassFactory_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IClassFactory_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IClassFactory_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IClassFactory_vslot_3_CreateInstance_4(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IClassFactory_vslot_4_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_14_Free_3(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_15_FreeParam_3(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_19_Unmarshal_3(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_20_ReleaseMarshalData_3(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IUnkInner_vslot_3_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_0_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ICallFrame_vslot_1_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ICallFrame_vslot_2_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_3_GetInfo_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_5_GetNames_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* ICallFrame_vslot_6_GetStackLocation_2(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void ICallFrame_vslot_7_SetStackLocation_2(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void ICallFrame_vslot_8_SetReturnValue_2(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallFrame_vslot_9_GetReturnValue_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IUnkInner_vslot_0_InnerQueryInterface_5(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IUnkInner_vslot_1_InnerAddRef_4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IUnkInner_vslot_2_InnerRelease_4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IUnkInner_vslot_3_abi_equivalent_3(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CAggregatable_class_AdHocInterceptor_struct_IPersist___struct_InterfaceList_cla_dda063be97122050_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_IPersist___struct_InterfaceList_cla_dda063be97122050_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_IPersist___struct_InterfaceList_cla_dda063be97122050_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CAggregatable_class_AdHocInterceptor_struct_IOleWindow___struct_InterfaceList_c_d1eb7f8aa4a702fa_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_IOleWindow___struct_InterfaceList_c_d1eb7f8aa4a702fa_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_IOleWindow___struct_InterfaceList_c_d1eb7f8aa4a702fa_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CAggregatable_class_AdHocInterceptor_struct_IOleInPlaceObject___struct_Interfac_353aee130d39a907_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_IOleInPlaceObject___struct_Interfac_353aee130d39a907_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_IOleInPlaceObject___struct_Interfac_353aee130d39a907_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CAggregatable_class_AdHocInterceptor_struct_IPersistPropertyBag___struct_Interf_3aabc4b96dcb6519_vslot_0_abi_equivalent(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_IPersistPropertyBag___struct_Interf_3aabc4b96dcb6519_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_IPersistPropertyBag___struct_Interf_3aabc4b96dcb6519_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CAggregatable_class_AdHocInterceptor_struct_IOleInPlaceObjectWindowless___struc_f86be9189898b5b8_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_IOleInPlaceObjectWindowless___struc_f86be9189898b5b8_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_IOleInPlaceObjectWindowless___struc_f86be9189898b5b8_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CAggregatable_class_AdHocInterceptor_struct_ISearchProtocol2___struct_Interface_4f7e00ed7d0082c2_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_ISearchProtocol2___struct_Interface_4f7e00ed7d0082c2_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_ISearchProtocol2___struct_Interface_4f7e00ed7d0082c2_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CAggregatable_class_AdHocInterceptor_struct_IElementBehavior___struct_Interface_713f3e8608537c7a_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_IElementBehavior___struct_Interface_713f3e8608537c7a_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CAggregatable_class_AdHocInterceptor_struct_IElementBehavior___struct_Interface_713f3e8608537c7a_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_3_CallIndirect_3(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_4_GetMethodInfo_3(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_5_GetStackSize_4(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_6_GetIID_3(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_7_RegisterSink_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ICallInterceptor_vslot_8_GetRegisteredSink_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersist__struct_IPersist_vslot_3_GetClassID_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersist__struct_IPersist_vslot_4_ForwardToSink(const void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_IPersist__struct_IPersist_vslot_5_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleWindow__struct_IOleWindow_vslot_3_GetWindow_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleWindow__struct_IOleWindow_vslot_4_ContextSensitiveHelp_2(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleWindow__struct_IOleWindow_vslot_5_ForwardToSink(const void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 6; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_IOleWindow__struct_IOleWindow_vslot_6_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_5_InPlaceDeactivate_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_6_UIDeactivate_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_7_SetObjectRects_2(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_8_ReactivateAndUndo_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_9_ForwardToSink(const void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 10; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_IOleInPlaceObject__struct_IOleInPlaceObject_vslot_10_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_4_InitNew_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_5_Load_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_6_Save_2(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_7_ForwardToSink(const void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_IPersistPropertyBag__struct_IPersistPropertyBag_vslot_8_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObjectWindowless__struct_IOleInPla_e2a5c6fc5759e035_vslot_10_GetDropTarget_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IOleInPlaceObjectWindowless__struct_IOleInPla_e2a5c6fc5759e035_vslot_11_ForwardToSink(const void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 12; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_IOleInPlaceObjectWindowless__struct_IOleInPla_e2a5c6fc5759e035_vslot_12_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_3_Init_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_4_CreateAccessor_2(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_5_CloseAccessor_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_6_ShutDown_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_7_ForwardToSink(const void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_ISearchProtocol__struct_ISearchProtocol_vslot_8_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol2__struct_ISearchProtocol2_vslot_7_CreateAccessorEx_2(void* self, const void* p0, void* p1, void* p2, void* p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_ISearchProtocol2__struct_ISearchProtocol2_vslot_8_ForwardToSink(const void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 9; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_ISearchProtocol2__struct_ISearchProtocol2_vslot_9_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_3_Init_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_4_Notify_2(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_5_Detach_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_6_ForwardToSink(const void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_vslot_7_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol2__class__lambda_b7865aac57bfa228768998e2f76a980a_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b0bb8e7a2c8a87ed1d1ad81cb190fffe_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_202ebde2c4736aa82d78f43a76d480cf_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_ab7661f9106dbe63888238c0c4789392_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_ISearchProtocol__class__lambda_b4919db20cec154853a959297be03d11_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_de8aae3bf856ba_ef90dae96688ba11_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObjectWindowless__class__lambda_cebf49c479c4b5_c4c629bfe207e35f_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_8cabb7dbc03479911dce050d042462ba_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_4ca0b07237b8f95da55952ce2c79cfa1_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_e225fcb61db02045a776fc8c7ed2b6cf_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleInPlaceObject__class__lambda_0d32688c0356eaf1376562cb0fa29181_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_524187a61b7f412a8ba870cd827a85c9_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IOleWindow__class__lambda_3486a7fc69495c9349b1266d1aff572d_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_f62c6972a04c90594c2afef0651ebd10_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_202f74d2f2aaa89b3b4034f4f0d0d4a4_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersistPropertyBag__class__lambda_4f665fe9629adf1b6321c2bb89cc94f4_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_3_GetInfo(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_4_GetIIDAndMethod(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_5_GetNames(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_6_GetStackLocation(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_7_SetStackLocation(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_8_SetReturnValue(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_9_GetReturnValue(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_10_GetParamInfo(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_11_SetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_12_GetParam(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_14_Free(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_15_FreeParam(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_16_WalkFrame(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_19_Unmarshal(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t AdHocCallFrame_struct_IPersist__class__lambda_121ff239fc219aa2df927c67d0376548_vslot_20_ReleaseMarshalData(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t SSimpleWalker_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t SSimpleWalker_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t SSimpleWalker_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t SSimpleWalker_vslot_3_OnWalkInterface(void* self, const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CRotMonikerEnum_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CRotMonikerEnum_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CRotMonikerEnum_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CFilteredRunningObjectTable_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CFilteredRunningObjectTable_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_vslot_3_Register(void* self, std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_vslot_4_Revoke(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_vslot_5_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_vslot_6_GetObjectW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_vslot_7_NoteChangeTime(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_vslot_8_GetTimeOfLastChange(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFilteredRunningObjectTable_vslot_9_EnumRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CPackagerMoniker_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CPackagerMoniker_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_3_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_4_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_5_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_6_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_7_GetSizeMax(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_8_BindToObject(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_9_BindToStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_10_Reduce(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_11_ComposeWith(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_12_Enum(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_13_IsEqual(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_14_Hash(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_15_IsRunning(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_16_GetTimeOfLastChange(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_17_Inverse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_18_CommonPrefixWith(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_19_RelativePathTo(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_20_GetDisplayName(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_21_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPackagerMoniker_vslot_22_IsSystemMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IRpcChannelBuffer3_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IRpcChannelBuffer3_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_3_GetBuffer(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_4_SendReceive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_5_FreeBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_6_GetDestCtx(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_7_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_8_GetProtocolVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_9_Send(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_10_Receive(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_11_Cancel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_12_GetCallContext(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_13_GetDestCtxEx(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_14_GetState(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_15_RegisterAsync(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_16_SendReceive2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_17_Send2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0, p1);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_18_Receive2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_20_GetBuffer2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CPersistStgImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__CPersistStgImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__CPersistStgImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CPersistStgImpl_vslot_3_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CPersistStgImpl_vslot_4_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CPersistStgImpl_vslot_5_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CPersistStgImpl_vslot_6_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CPersistStgImpl_vslot_7_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CPersistStgImpl_vslot_8_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CPersistStgImpl_vslot_9_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IAsyncRpcChannelBuffer_vslot_9_Send(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IAsyncRpcChannelBuffer_vslot_10_Receive(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__COleObjectImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__COleObjectImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_3_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_4_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_5_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_6_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_7_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_8_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_9_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_10_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_11_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_12_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_13_Update(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_14_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_15_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_16_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_17_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0, p1);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_18_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_19_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_20_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_21_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_22_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0, p1);
}

// Slot 23; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleObjectImpl_vslot_23_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CRpcStubBufferImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__CRpcStubBufferImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__CRpcStubBufferImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CRpcStubBufferImpl_vslot_3_Connect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
inline void CDdeObject__CRpcStubBufferImpl_vslot_4_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CRpcStubBufferImpl_vslot_5_Invoke(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* CDdeObject__CRpcStubBufferImpl_vslot_6_IsIIDSupported(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__CRpcStubBufferImpl_vslot_7_CountRefs(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CRpcStubBufferImpl_vslot_8_DebugServerQueryInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
inline void CDdeObject__CRpcStubBufferImpl_vslot_9_DebugServerRelease(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CProxyManagerImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__CProxyManagerImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__CProxyManagerImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CProxyManagerImpl_vslot_3_CreateServer(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CProxyManagerImpl_vslot_4_IsConnected(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CProxyManagerImpl_vslot_5_LockConnection(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
inline void CDdeObject__CProxyManagerImpl_vslot_6_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CProxyManagerImpl_vslot_7_GetConnectionStatus(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void CDdeObject__CProxyManagerImpl_vslot_8_SetMapping(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* CDdeObject__CProxyManagerImpl_vslot_9_GetMapping(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* CDdeObject__CProxyManagerImpl_vslot_10_GetServerObjectContext(void* self) {
    using Fn = void* (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CProxyManagerImpl_vslot_12_EstablishIID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleItemContainerImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__COleItemContainerImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__COleItemContainerImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleItemContainerImpl_vslot_3_ParseDisplayName(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleItemContainerImpl_vslot_4_EnumObjects(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleItemContainerImpl_vslot_5_LockContainer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleItemContainerImpl_vslot_6_GetObjectW(void* self, void* p0, std::uint32_t p1, void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleItemContainerImpl_vslot_7_GetObjectStorage(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__COleItemContainerImpl_vslot_8_IsRunning(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CUnknownImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__CUnknownImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__CUnknownImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CDataObjectImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__CDataObjectImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeObject__CDataObjectImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CDataObjectImpl_vslot_3_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CDataObjectImpl_vslot_4_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CDataObjectImpl_vslot_5_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CDataObjectImpl_vslot_6_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CDataObjectImpl_vslot_7_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CDataObjectImpl_vslot_8_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CDataObjectImpl_vslot_9_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CDataObjectImpl_vslot_10_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeObject__CDataObjectImpl_vslot_11_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_vslot_3_Connect(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
inline void CDdeServerCallMgr_vslot_4_Disconnect(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_vslot_5_Invoke(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* CDdeServerCallMgr_vslot_6_IsIIDSupported(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDdeServerCallMgr_vslot_7_CountRefs(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDdeServerCallMgr_vslot_8_DebugServerQueryInterface(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
inline void CDdeServerCallMgr_vslot_9_DebugServerRelease(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_3_GetBuffer_2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_4_SendReceive_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_5_FreeBuffer_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_6_GetDestCtx_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_7_IsConnected_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_8_GetProtocolVersion_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_9_Send_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_10_Receive_2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_11_Cancel_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_12_GetCallContext_2(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_13_GetDestCtxEx_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_14_GetState_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_15_RegisterAsync_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_16_SendReceive2_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_17_Send2_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0, p1);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_18_Receive2_2(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRpcChannelBuffer3_vslot_20_GetBuffer2_2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IAsyncRpcChannelBuffer_vslot_9_Send_2(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IAsyncRpcChannelBuffer_vslot_10_Receive_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefClient__CUnknownImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefClient__CUnknownImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefClient__CUnknownImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefClient__CAdviseSinkImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefClient__CAdviseSinkImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefClient__CAdviseSinkImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefClient__CAdviseSinkImpl_vslot_3_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefClient__CAdviseSinkImpl_vslot_4_OnViewChange(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefClient__CAdviseSinkImpl_vslot_5_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefClient__CAdviseSinkImpl_vslot_6_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefClient__CAdviseSinkImpl_vslot_7_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefClient__CAdviseSinkImpl_vslot_8_OnExtentChange(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefClient__COleClientSiteImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefClient__COleClientSiteImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefClient__COleClientSiteImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefClient__COleClientSiteImpl_vslot_3_SaveObject(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefClient__COleClientSiteImpl_vslot_4_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefClient__COleClientSiteImpl_vslot_5_GetContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefClient__COleClientSiteImpl_vslot_6_ShowObject(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefClient__COleClientSiteImpl_vslot_7_OnShowWindow(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefClient__COleClientSiteImpl_vslot_8_RequestNewObjectLayout(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheViewImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t COleCache__CCacheViewImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t COleCache__CCacheViewImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheViewImpl_vslot_4_GetColorSet(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheViewImpl_vslot_5_Freeze(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheViewImpl_vslot_6_Unfreeze(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheViewImpl_vslot_7_SetAdvise(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheViewImpl_vslot_8_GetAdvise(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheViewImpl_vslot_9_GetExtent(void* self, std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CAdviseSinkImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t COleCache__CAdviseSinkImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t COleCache__CAdviseSinkImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void COleCache__CAdviseSinkImpl_vslot_3_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
inline void COleCache__CAdviseSinkImpl_vslot_4_OnViewChange(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
inline void COleCache__CAdviseSinkImpl_vslot_5_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
inline void COleCache__CAdviseSinkImpl_vslot_6_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void COleCache__CAdviseSinkImpl_vslot_7_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheUnkImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t COleCache__CCacheUnkImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t COleCache__CCacheUnkImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheDataImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t COleCache__CCacheDataImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t COleCache__CCacheDataImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheDataImpl_vslot_3_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheDataImpl_vslot_4_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheDataImpl_vslot_5_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheDataImpl_vslot_6_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheDataImpl_vslot_7_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheDataImpl_vslot_8_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheDataImpl_vslot_9_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheDataImpl_vslot_10_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t COleCache__CCacheDataImpl_vslot_11_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_3_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_4_IsDirty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_5_InitNew(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_6_Load(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_7_Save(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_8_SaveCompleted(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_9_HandsOffStorage(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void CRefExportCount_vslot_1_CleanupFn_2(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleCacheControl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IOleCacheControl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IOleCacheControl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleCacheControl_vslot_3_OnRun(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleCacheControl_vslot_4_OnStop(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleCache2_vslot_3_Cache(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleCache2_vslot_4_Uncache(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleCache2_vslot_5_EnumCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleCache2_vslot_6_InitCache(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleCache2_vslot_7_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleCache2_vslot_8_UpdateCache(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleCache2_vslot_9_DiscardCache(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumFormatEtc_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumFormatEtc_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFormatEtc_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumStatData_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumStatData_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumStatData_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumStatData_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumStatData_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumStatData_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumStatData_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struc_58a02d36680ae32a_vslot_4_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDragDropBroker_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDragDropBroker_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDragDropBroker_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IDragDropBroker_vslot_5_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDragDropBroker_vslot_3_RegisterDropTarget(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDragDropBroker_vslot_4_UnregisterDropTarget(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IDragDropBroker_vslot_5_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IClipboardTaskCompletion_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IClipboardTaskCompletion_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IClipboardTaskCompletion_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IClipboardTaskCompletion_vslot_4_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IUnknown_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IUnknown_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CWrapperBase_struct_IUnknown_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStorage_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStorage_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 18; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CWrapperBase_struct_IStorage_vslot_18_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStream_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IStream_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 14; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CWrapperBase_struct_IStream_vslot_14_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumSTATSTG_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumSTATSTG_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CWrapperBase_struct_IEnumSTATSTG_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumFORMATETC_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CWrapperBase_struct_IEnumFORMATETC_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CWrapperBase_struct_IEnumFORMATETC_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_0_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDataObject_vslot_1_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDataObject_vslot_2_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_3_GetData_3(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_4_GetDataHere_3(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_5_QueryGetData_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_6_GetCanonicalFormatEtc_3(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_7_SetData_3(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_8_EnumFormatEtc_3(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_9_DAdvise_3(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_10_DUnadvise_3(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_11_EnumDAdvise_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IImpersonateClipboardOwner_vslot_3_InvokeAsClipboard(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IClipboardTaskCompletion_vslot_3_RunToTimeLimit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IClipboardTaskCompletion_vslot_4_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struc_6fe48a29f0742ce6_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDragOperation_vslot_3_SetDataObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDragOperation_vslot_6_CancelDrag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CDragOperation_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void DragDropTelemetry__DragDropSession_vslot_1_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool DragDropTelemetry__DragDropSession_vslot_2_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDragDataObject_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDragDataObject_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDragDataObject_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDragDataObject_vslot_3_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDragDataObject_vslot_4_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDragDataObject_vslot_5_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDragDataObject_vslot_6_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDragDataObject_vslot_7_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDragDataObject_vslot_8_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDragDataObject_vslot_9_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDragDataObject_vslot_10_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDragDataObject_vslot_11_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CFrameFilter_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFrameFilter_vslot_1_GetActiveObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefObject__CAdvSinkImpl_vslot_0_abi_equivalent(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefObject__CAdvSinkImpl_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefObject__CAdvSinkImpl_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefObject__CAdvSinkImpl_vslot_3_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
inline void CDefObject__CAdvSinkImpl_vslot_4_abi_equivalent(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefObject__CAdvSinkImpl_vslot_5_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefObject__CAdvSinkImpl_vslot_6_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefObject__CAdvSinkImpl_vslot_7_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IExternalConnection_vslot_3_AddConnection(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IExternalConnection_vslot_4_ReleaseConnection(void* self, std::uint32_t p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefObject__CPrivUnknown_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefObject__CPrivUnknown_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefObject__CPrivUnknown_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_3_GetClassID_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_4_IsDirty_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_5_InitNew_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_6_Load_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_7_Save_2(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_8_SaveCompleted_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_9_HandsOffStorage_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunnableObject_vslot_3_GetRunningClass(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunnableObject_vslot_4_Run(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunnableObject_vslot_5_IsRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunnableObject_vslot_6_LockRunning(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunnableObject_vslot_7_SetContainedObject(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_0_QueryInterface_3(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDataObject_vslot_1_AddRef_3(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDataObject_vslot_2_Release_3(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_3_GetData_4(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_4_GetDataHere_4(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_5_QueryGetData_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_6_GetCanonicalFormatEtc_4(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_7_SetData_4(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_8_EnumFormatEtc_4(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_9_DAdvise_4(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_10_DUnadvise_4(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_11_EnumDAdvise_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_3_SetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_4_GetClientSite(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_5_SetHostNames(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_6_Close(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_7_SetMoniker(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_8_GetMoniker(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_9_InitFromData(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_10_GetClipboardData(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_11_DoVerb(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_12_EnumVerbs(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_13_Update(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_14_IsUpToDate(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_15_GetUserClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_16_GetUserType(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_17_SetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0, p1);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_18_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_19_Advise(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_20_Unadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_21_EnumAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_22_GetMiscStatus(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0, p1);
}

// Slot 23; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_23_SetColorScheme(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CRefExportCount_vslot_0_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void CRefExportCount_vslot_1_CleanupFn_3(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumFORMATETC_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFmt10_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFmt10_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFmt10_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFmt10_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CEnumFmt10_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFmt10_vslot_8_InitFromRegDb(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFmt10_vslot_9_InitFromScratch(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFmt_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFmt_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFmt_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumFmt_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CEnumFmt_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumVerb_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumVerb_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumVerb_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumVerb_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumVerb_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumVerb_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumVerb_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefClassFactory_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefClassFactory_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefClassFactory_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefClassFactory_vslot_3_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefClassFactory_vslot_4_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CGenObject_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CGenObject_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CGenObject_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CGenObject_vslot_3_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CGenObject_vslot_4_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CGenObject_vslot_5_SetDataWDO(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CGenObject_vslot_7_GetExtent(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CGenObject_vslot_8_Load(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CGenObject_vslot_9_Save(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CGenObject_vslot_10_GetColorSet(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CGenObject_vslot_11_IsBlank(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
inline void CGenObject_vslot_12_DiscardHPRES(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    function_ptr(self);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefLink__CAdvSinkImpl_vslot_0_abi_equivalent(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefLink__CAdvSinkImpl_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefLink__CAdvSinkImpl_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefLink__CAdvSinkImpl_vslot_3_OnDataChange(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
inline void CDefLink__CAdvSinkImpl_vslot_4_abi_equivalent(void* self, std::uint32_t p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefLink__CAdvSinkImpl_vslot_5_OnRename(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefLink__CAdvSinkImpl_vslot_6_OnSave(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
inline void CDefLink__CAdvSinkImpl_vslot_7_OnClose(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_3_GetClassID_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_4_IsDirty_3(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_5_InitNew_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_6_Load_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_7_Save_3(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_8_SaveCompleted_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistStorage_vslot_9_HandsOffStorage_3(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CDefLink__CPrivUnknown_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefLink__CPrivUnknown_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CDefLink__CPrivUnknown_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleLink_vslot_3_SetUpdateOptions(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleLink_vslot_4_GetUpdateOptions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleLink_vslot_5_SetSourceMoniker(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleLink_vslot_6_GetSourceMoniker(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleLink_vslot_7_SetSourceDisplayName(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleLink_vslot_8_GetSourceDisplayName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleLink_vslot_9_BindToSource(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleLink_vslot_10_BindIfRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleLink_vslot_11_GetBoundSource(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleLink_vslot_12_UnbindSource(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleLink_vslot_13_Update(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunnableObject_vslot_3_GetRunningClass_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunnableObject_vslot_4_Run_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunnableObject_vslot_5_IsRunning_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunnableObject_vslot_6_LockRunning_2(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IRunnableObject_vslot_7_SetContainedObject_2(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_0_QueryInterface_4(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDataObject_vslot_1_AddRef_4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IDataObject_vslot_2_Release_4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_3_GetData_5(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_4_GetDataHere_5(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_5_QueryGetData_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_6_GetCanonicalFormatEtc_5(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_7_SetData_5(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_8_EnumFormatEtc_5(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_9_DAdvise_5(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_10_DUnadvise_5(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataObject_vslot_11_EnumDAdvise_5(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_3_SetClientSite_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_4_GetClientSite_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_5_SetHostNames_2(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_6_Close_2(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_7_SetMoniker_2(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_8_GetMoniker_2(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_9_InitFromData_2(void* self, void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_10_GetClipboardData_2(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_11_DoVerb_2(void* self, std::int32_t p0, void* p1, void* p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, std::int32_t, void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_12_EnumVerbs_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_13_Update_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_14_IsUpToDate_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_15_GetUserClassID_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_16_GetUserType_2(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_17_SetExtent_2(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0, p1);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_18_GetExtent_2(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_19_Advise_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_20_Unadvise_2(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_21_EnumAdvise_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_22_GetMiscStatus_2(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self, p0, p1);
}

// Slot 23; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IOleObject_vslot_23_SetColorScheme_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CRefExportCount_vslot_0_abi_equivalent_3(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void CRefExportCount_vslot_1_CleanupFn_4(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CRefExportCount_vslot_2_IsReallyRunning(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategories_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumCategories_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumCategories_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategories_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategories_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategories_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategories_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_3_GetIids(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_4_GetRuntimeClassName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_5_GetTrustLevel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_8_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_3_GetIids(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_4_GetRuntimeClassName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_5_GetTrustLevel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_6_get_Current(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_7_get_HasCurrent(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_8_MoveNext(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_9_GetMany(void* self, std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 10; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_10_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_9423c05ae9fe49e6_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_9423c05ae9fe49e6_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_9423c05ae9fe49e6_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_9423c05ae9fe49e6_vslot_3_GetIids(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_9423c05ae9fe49e6_vslot_4_GetRuntimeClassName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_9423c05ae9fe49e6_vslot_5_GetTrustLevel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_9423c05ae9fe49e6_vslot_6_Lookup(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_9423c05ae9fe49e6_vslot_7_get_Size(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_9423c05ae9fe49e6_vslot_8_HasKey(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_9423c05ae9fe49e6_vslot_9_Split(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1);
}

// Slot 10; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_9423c05ae9fe49e6_vslot_10_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMapView__a4e71f58352e151e_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMapView__a4e71f58352e151e_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMapView__a4e71f58352e151e_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMapView__a4e71f58352e151e_vslot_3_GetIids(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMapView__a4e71f58352e151e_vslot_4_abi_equivalent(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMapView__a4e71f58352e151e_vslot_5_abi_equivalent(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMapView__a4e71f58352e151e_vslot_10_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_3_GetIids(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_4_GetRuntimeClassName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_5_abi_equivalent(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_6_Lookup(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_7_get_Size(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_8_HasKey(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_9_GetView(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_10_Insert(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_11_Remove(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_12_Clear(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self);
}

// Slot 13; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Foundation__Collections__Internal__HashMap_struct_HSTRING_____struct_I_675e46fbe0c0be8d_vslot_13_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__Details__ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFl_67c74a389a5df228_vslot_3_GetWeakReference(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_0_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_1_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_2_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_3_GetIids_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_4_GetRuntimeClassName_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_5_GetTrustLevel_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_6_get_Current_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_7_get_HasCurrent_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_8_MoveNext_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_10_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfCatalogClass_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfCatalogClass_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfCatalogClass_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfCatalogClass_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CEnumCategoriesOfCatalogClass_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_ff5c4fc43ea56bab_vslot_0_dummy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    function_ptr(self);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IWeakReferenceSource_vslot_3_abi_equivalent(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_824fa7ebb5052690_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_824fa7ebb5052690_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_824fa7ebb5052690_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_824fa7ebb5052690_vslot_3_GetIids(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_824fa7ebb5052690_vslot_4_GetRuntimeClassName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_824fa7ebb5052690_vslot_5_abi_equivalent(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_824fa7ebb5052690_vslot_6_Lookup(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_824fa7ebb5052690_vslot_7_get_Size(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_824fa7ebb5052690_vslot_8_HasKey(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_824fa7ebb5052690_vslot_9_Split(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1);
}

// Slot 10; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_824fa7ebb5052690_vslot_10_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__Details__ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFl_9e5701cb2f57ba96_vslot_6_First(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__Details__ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFl_9e5701cb2f57ba96_vslot_6_First_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__Details__ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFl_9e5701cb2f57ba96_vslot_6_First_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMap_stru_1fdb6103e27d9dbf_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMap_stru_1fdb6103e27d9dbf_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMap_stru_1fdb6103e27d9dbf_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMap_stru_1fdb6103e27d9dbf_vslot_3_GetIids(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMap_stru_1fdb6103e27d9dbf_vslot_4_abi_equivalent(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMap_stru_1fdb6103e27d9dbf_vslot_5_abi_equivalent(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 13; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Windows__Foundation__Collections__IMap_stru_1fdb6103e27d9dbf_vslot_13_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumCategoriesOfClass_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumCategoriesOfClass_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumCategoriesOfClass_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IWeakReferenceSource_vslot_3_abi_equivalent_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_0_QueryInterface_3(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_1_AddRef_3(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_2_Release_3(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_3_GetIids_3(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_4_GetRuntimeClassName_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_5_GetTrustLevel_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_6_get_Current_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_7_get_HasCurrent_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_8_MoveNext_3(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_10_abi_equivalent_3(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IWeakReference_vslot_4_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__Details__ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFl_67c74a389a5df228_vslot_3_GetWeakReference_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_8d0d7a959b6b20de_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_8d0d7a959b6b20de_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_8d0d7a959b6b20de_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_8d0d7a959b6b20de_vslot_3_GetIids(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_8d0d7a959b6b20de_vslot_4_GetRuntimeClassName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_8d0d7a959b6b20de_vslot_5_GetTrustLevel(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_8d0d7a959b6b20de_vslot_6_Lookup(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_8d0d7a959b6b20de_vslot_7_get_Size(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_8d0d7a959b6b20de_vslot_8_HasKey(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_8d0d7a959b6b20de_vslot_9_Split(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1);
}

// Slot 10; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Foundation__Collections__Internal__NaiveSplitView_struct_HSTRING_____s_8d0d7a959b6b20de_vslot_10_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_0_QueryInterface_4(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_1_AddRef_4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_2_Release_4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_3_GetIids_4(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_4_abi_equivalent(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_5_abi_equivalent(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collect_438640273a2c8c66_vslot_10_abi_equivalent_4(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__Details__ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFl_9e5701cb2f57ba96_vslot_6_First_4(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_0_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_1_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_2_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_3_GetIids_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_4_GetRuntimeClassName_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_5_GetTrustLevel_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_6_get_Key(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_7_get_Value(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vslot_8_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumGUID__struct__GUID_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CSCMergedEnum_struct_IEnumCATEGORYINFO__struct_tagCATEGORYINFO_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CsCatInfo_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CsCatInfo_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CsCatInfo_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CsCatInfo_vslot_3_EnumCategories(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CsCatInfo_vslot_4_GetCategoryDesc(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CsCatInfo_vslot_5_EnumClassesOfCategories(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CsCatInfo_vslot_6_IsClassOfCategories(void* self, const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, std::uint32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CsCatInfo_vslot_7_EnumImplCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CsCatInfo_vslot_8_EnumReqCategoriesOfClass(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CStreamDummy_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CStreamDummy_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CStreamDummy_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CStreamDummy_vslot_3_Read(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CStreamDummy_vslot_4_Write(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CStreamDummy_vslot_8_Commit(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CStreamDummy_vslot_9_Revert(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CStreamDummy_vslot_12_Stat(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CStreamDummy_vslot_13_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CGdiCustodian_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CGdiCustodian_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CGdiCustodian_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CGdiCustodian_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPageHolder_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CPageHolder_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CPageHolder_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPageHolder_vslot_3_OnStatusChange(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPageHolder_vslot_4_GetLocaleID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPageHolder_vslot_5_GetPageContainer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CPageHolder_vslot_6_TranslateAcceleratorW(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClassObj_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CClassObj_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CClassObj_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClassObj_vslot_3_CreateInstance(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CClassObj_vslot_4_LockServer(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumConnectionsImpl_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CEnumConnectionsImpl_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CEnumConnectionsImpl_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISyncAdvise_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ISyncAdvise_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ISyncAdvise_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISyncAdvise_vslot_3_OnNextState(void* self, std::uint16_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISyncAdvise_vslot_4_OnShareWait(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISyncAdvise_vslot_5_OnShareFinished(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISyncAdvise_vslot_6_OnContinue(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ITypeLibRegistration_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ITypeLibRegistration_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ITypeLibRegistration_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 11; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ITypeLibRegistration_vslot_11_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IOleVerb_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t OleClassInfoDataFormatIterator_vslot_3_Next(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t OleClassInfoDataFormatIterator_vslot_4_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t OleClassInfoDataFormatIterator_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* OleClassInfoDataFormatIterator_vslot_6_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struc_bcb8b3320b631149_vslot_5_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IEnumUnknown_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IEnumUnknown_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IEnumUnknown_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IEnumUnknown_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t RegistryDataFormatIterator_vslot_3_Next(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t RegistryDataFormatIterator_vslot_4_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t RegistryDataFormatIterator_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* RegistryDataFormatIterator_vslot_6_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IEnumUnknown_vslot_3_Next(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IEnumUnknown_vslot_4_Skip(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IEnumUnknown_vslot_5_Reset(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IEnumUnknown_vslot_6_Clone(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IEnumUnknown_vslot_7_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t OleClassInfoVerb_vslot_3_GetId(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t OleClassInfoVerb_vslot_4_GetDisplayName(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t OleClassInfoVerb_vslot_5_GetFlags(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t OleClassInfoVerb_vslot_6_GetAttributes(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* OleClassInfoVerb_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t RegistryVerbIterator_vslot_3_Next(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t RegistryVerbIterator_vslot_4_GetCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* RegistryVerbIterator_vslot_5_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t RegistryVerb_vslot_3_GetId(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t RegistryVerb_vslot_4_GetDisplayName(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t RegistryVerb_vslot_5_GetFlags(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t RegistryVerb_vslot_6_GetAttributes(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* RegistryVerb_vslot_7_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t OleClassInfoVerbIterator_vslot_3_Next(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t OleClassInfoVerbIterator_vslot_4_GetCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* OleClassInfoVerbIterator_vslot_5_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struc_870960cb78358253_vslot_6_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ITypeLibRegistrationReader_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ITypeLibRegistrationReader_vslot_1_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ITypeLibRegistrationReader_vslot_2_abi_equivalent(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ITypeLibRegistrationReader_vslot_4_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ITypeLibRegistration_vslot_3_GetGuid(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ITypeLibRegistration_vslot_4_GetVersion(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ITypeLibRegistration_vslot_5_GetLcid(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ITypeLibRegistration_vslot_6_GetWin32Path(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ITypeLibRegistration_vslot_7_GetWin64Path(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ITypeLibRegistration_vslot_8_GetDisplayName(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ITypeLibRegistration_vslot_9_GetFlags(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ITypeLibRegistration_vslot_10_GetHelpDir(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ITypeLibRegistration_vslot_11_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ITypeLibRegistrationReader_vslot_3_EnumTypeLibRegistrations(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ITypeLibRegistrationReader_vslot_4_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 12; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IDataObject_vslot_12_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CInterfaceFromWindowProp_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CInterfaceFromWindowProp_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CInterfaceFromWindowProp_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CInterfaceFromWindowProp_vslot_3_GetInterfaceFromWindowProp(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_vslot_3_GetData(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_vslot_4_GetDataHere(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_vslot_5_QueryGetData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_vslot_6_GetCanonicalFormatEtc(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_vslot_7_SetData(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_vslot_8_EnumFormatEtc(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_vslot_9_DAdvise(void* self, void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_vslot_10_DUnadvise(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CFormatOnlyDataObject_vslot_11_EnumDAdvise(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    return function_ptr(self, p0);
}

// Slot 12; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CFormatOnlyDataObject_vslot_12_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0);
}

} // namespace windissect_vcalls
