// rea decompile_all
// name: FUN_0016ebc4
// address: 0x16ebc4
// body: available
// range: 0x16ebc4-0x16eda1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0016ebc4(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined1 *local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [112];
  void *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  param_1[1] = 7;
  *param_1 = &DAT_0045f524;
  FUN_00205d08(param_1 + 4);
  param_1[0x51] = param_1 + 0x53;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x52] = 0;
  *(undefined1 *)(param_1 + 0x53) = 0;
  param_1[0x5a] = 0;
  memset(param_1 + 0x5b,0,0x1010);
  memset(param_1 + 0x45f,0,0x800);
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_00205d08(&local_b8);
  memcpy(param_1 + 4,&local_b8,0x78);
  pvVar1 = (void *)param_1[0x22];
  param_1[0x23] = local_3c;
  param_1[0x22] = local_40;
  param_1[0x24] = local_38;
  local_40 = (void *)0x0;
  local_3c = 0;
  local_38 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  pvVar1 = local_34;
  pvVar2 = (void *)param_1[0x25];
  param_1[0x25] = local_34;
  param_1[0x26] = local_30;
  param_1[0x27] = local_2c;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  if ((pvVar2 != (void *)0x0) && (operator_delete(pvVar2), local_34 != (void *)0x0)) {
    operator_delete(local_34);
  }
  if (local_40 != (void *)0x0) {
    operator_delete(local_40);
  }
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  iVar3 = param_1[0x3a];
  iVar4 = param_1[0x3b];
  bVar5 = iVar3 != iVar4;
  param_1[0x32] = param_1[0x31];
  if (bVar5) {
    pvVar1 = (void *)iVar3;
  }
  param_1[0x35] = param_1[0x34];
  param_1[0x38] = param_1[0x37];
  while (bVar5) {
    if (*(void **)((int)pvVar1 + 8) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar1 + 8));
    }
    pvVar1 = (void *)((int)pvVar1 + 0x14);
    bVar5 = (void *)iVar4 != pvVar1;
  }
  param_1[0x3b] = iVar3;
  param_1[0x3d] = 0;
  param_1[0x43] = param_1[0x42];
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x57] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  param_1[0x59] = 0;
  local_b4 = 0;
  local_b0[0] = 0;
  local_b8 = local_b0;
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x51));
  local_b4 = 0;
  *local_b8 = 0;
  if (local_b8 != local_b0) {
    operator_delete(local_b8);
  }
  *(undefined1 *)(param_1 + 0x58) = 0;
  param_1[3] = 0;
  param_1[0x57] = 0;
  *param_1 = &DAT_0045f534;
  return param_1;
}

