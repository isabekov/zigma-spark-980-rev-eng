// rea decompile_all
// name: FUN_001e972c
// address: 0x1e972c
// body: available
// range: 0x1e972c-0x1e97ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e972c(int param_1,undefined4 param_2,char param_3)

{
  bool bVar1;
  uint uVar2;
  char local_41;
  undefined1 *local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint *local_24;
  uint *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint *local_14;
  
  local_41 = '\0';
  local_40 = &LAB_0005ed7c_1;
  local_3c = 0;
  local_38 = param_1;
  local_34 = FUN_001eb66e(param_2);
  local_30 = FUN_001eb684(&local_41);
  FUN_001eb6c0(param_1 + 0x10,&local_40,&local_38,&local_34,&local_30);
  if (local_41 == '\0') {
    if (param_3 != '\x01') {
      std::__throw_future_error(2);
    }
  }
  else {
    local_24 = (uint *)(param_1 + 8);
    local_18 = 1;
    local_1c = 3;
    local_28 = 1;
    local_2c = 3;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_24);
      uVar2 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = 1;
    DataMemoryBarrier(0x1b);
    if ((int)uVar2 < 0) {
      local_20 = local_24;
      local_14 = local_24;
      std::__atomic_futex_unsigned_base::_M_futex_notify_all(local_24);
    }
  }
  return;
}

