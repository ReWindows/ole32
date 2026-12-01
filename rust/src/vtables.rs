//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "", rva: 0x0, first_slot: 0, slot_count: 4, confidence: "unknown" },
    VTableInfo { name: "", rva: 0x0, first_slot: 4, slot_count: 4, confidence: "unknown" },
    VTableInfo { name: "", rva: 0x0, first_slot: 8, slot_count: 3, confidence: "unknown" },
    VTableInfo { name: "", rva: 0x0, first_slot: 11, slot_count: 16, confidence: "unknown" },
    VTableInfo { name: "", rva: 0x0, first_slot: 27, slot_count: 3, confidence: "unknown" },
    VTableInfo { name: "", rva: 0x0, first_slot: 30, slot_count: 15, confidence: "unknown" },
    VTableInfo { name: "", rva: 0x0, first_slot: 45, slot_count: 9, confidence: "unknown" },
    VTableInfo { name: "", rva: 0x0, first_slot: 54, slot_count: 3, confidence: "unknown" },
    VTableInfo { name: "", rva: 0x0, first_slot: 57, slot_count: 19, confidence: "unknown" },
    VTableInfo { name: "", rva: 0x0, first_slot: 76, slot_count: 10, confidence: "unknown" },
    VTableInfo { name: "", rva: 0x0, first_slot: 86, slot_count: 3, confidence: "unknown" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x0, slot: 0, byte_offset: 24, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 1, byte_offset: 32, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 2, byte_offset: 40, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 3, byte_offset: 48, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 0, byte_offset: 24, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 1, byte_offset: 32, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 2, byte_offset: 40, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 3, byte_offset: 48, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 0, byte_offset: 24, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 1, byte_offset: 32, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 2, byte_offset: 40, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 0, byte_offset: 24, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 1, byte_offset: 32, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 2, byte_offset: 40, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 3, byte_offset: 48, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 4, byte_offset: 56, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 5, byte_offset: 64, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 6, byte_offset: 72, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 7, byte_offset: 80, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 8, byte_offset: 88, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 9, byte_offset: 96, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 10, byte_offset: 104, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 11, byte_offset: 112, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 12, byte_offset: 120, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 13, byte_offset: 128, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 14, byte_offset: 136, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 15, byte_offset: 144, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 0, byte_offset: 24, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 1, byte_offset: 32, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 2, byte_offset: 16, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 0, byte_offset: 24, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 1, byte_offset: 32, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 2, byte_offset: 40, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 3, byte_offset: 48, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 4, byte_offset: 56, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 5, byte_offset: 64, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 6, byte_offset: 72, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 7, byte_offset: 80, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 8, byte_offset: 88, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 9, byte_offset: 96, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 10, byte_offset: 104, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 11, byte_offset: 112, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 12, byte_offset: 120, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 13, byte_offset: 128, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 14, byte_offset: 136, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 0, byte_offset: 40, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 1, byte_offset: 48, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 2, byte_offset: 56, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 3, byte_offset: 64, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 4, byte_offset: 72, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 5, byte_offset: 80, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 6, byte_offset: 88, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 7, byte_offset: 96, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 8, byte_offset: 104, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 0, byte_offset: 24, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 1, byte_offset: 32, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 2, byte_offset: 16, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 0, byte_offset: 24, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 1, byte_offset: 32, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 2, byte_offset: 40, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 3, byte_offset: 48, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 4, byte_offset: 56, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 5, byte_offset: 64, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 6, byte_offset: 72, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 7, byte_offset: 80, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 8, byte_offset: 88, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 9, byte_offset: 96, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 10, byte_offset: 104, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 11, byte_offset: 112, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 12, byte_offset: 120, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 13, byte_offset: 128, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 14, byte_offset: 136, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 15, byte_offset: 144, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 16, byte_offset: 152, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 17, byte_offset: 160, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 18, byte_offset: 168, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 0, byte_offset: 24, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 1, byte_offset: 32, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 2, byte_offset: 40, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 3, byte_offset: 48, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 4, byte_offset: 56, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 5, byte_offset: 64, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 6, byte_offset: 72, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 7, byte_offset: 80, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 8, byte_offset: 88, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 9, byte_offset: 96, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 0, byte_offset: 0, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 1, byte_offset: 8, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
    VTableSlot { table_rva: 0x0, slot: 2, byte_offset: 16, target_rva: 0x0, target_id: None, target_name: None, ambiguous: true, this_adjustment: Some(0) },
];

/// Reads a raw function pointer from an object's primary vftable.
///
/// # Safety
/// `object` must point to a live object with a readable primary vftable,
/// and `slot` must be valid for that concrete object. This function does
/// not invent or transmute a callable signature.
pub unsafe fn raw_object_slot(object: *const c_void, slot: usize) -> Option<*const ()> {
if object.is_null() { return None; }
let table = unsafe { *(object.cast::<*const *const ()>()) };
if table.is_null() { return None; }
let target = unsafe { *table.add(slot) };
(!target.is_null()).then_some(target)
}
