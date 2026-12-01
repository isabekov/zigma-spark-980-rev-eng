// rea decompile_all
// name: FUN_001e98f8
// address: 0x1e98f8
// body: available
// range: 0x1e98f8-0x1e99c7 inclusive
// range: 0x1e99d6-0x1e99db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e98f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_2c [7];
  char local_25;
  undefined1 *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_25 = '\0';
  pvVar1 = operator_new(0x10);
  FUN_001e989c(pvVar1);
  FUN_001eb86e(auStack_2c,pvVar1);
  local_24 = &LAB_0005ed7c_1;
  local_20 = 0;
  local_1c = param_1;
  local_18 = FUN_001eb66e(param_2);
  local_14 = FUN_001eb684(&local_25);
  FUN_001eb6c0(param_1 + 0x10,&local_24,&local_1c,&local_18,&local_14);
  if (local_25 != '\x01') {
    std::__throw_future_error(2);
  }
  iVar2 = FUN_001eb8d6(auStack_2c);
  uVar3 = FUN_001e98c0(param_3);
  FUN_001e98d6(iVar2 + 8,uVar3);
  FUN_001eb8d6(auStack_2c);
  std::__future_base::_State_baseV2::_Make_ready::_M_set();
  FUN_001eb93e(auStack_2c);
  FUN_001eb898(auStack_2c);
  return;
}

