// rea decompile_all
// name: FUN_0016fe3c
// address: 0x16fe3c
// body: available
// range: 0x16fe3c-0x16ffe5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0016fe3c(undefined4 *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined1 *local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [112];
  void *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  param_1[2] = 0;
  *param_1 = &DAT_0045f524;
  FUN_00205d08(&local_a8);
  memcpy(param_1 + 4,&local_a8,0x78);
  uVar1 = local_2c;
  pvVar3 = local_30;
  pvVar2 = (void *)param_1[0x22];
  local_30 = (void *)0x0;
  local_2c = 0;
  param_1[0x22] = pvVar3;
  param_1[0x23] = uVar1;
  param_1[0x24] = local_28;
  local_28 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar3 = local_24;
  pvVar2 = (void *)param_1[0x25];
  param_1[0x25] = local_24;
  param_1[0x26] = local_20;
  param_1[0x27] = local_1c;
  local_24 = (void *)0x0;
  local_20 = 0;
  local_1c = 0;
  if ((pvVar2 != (void *)0x0) && (operator_delete(pvVar2), local_24 != (void *)0x0)) {
    operator_delete(local_24);
  }
  if (local_30 != (void *)0x0) {
    operator_delete(local_30);
  }
  iVar5 = param_1[0x3a];
  iVar4 = param_1[0x3b];
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  bVar6 = iVar5 != iVar4;
  param_1[0x2b] = 0;
  if (bVar6) {
    pvVar3 = (void *)iVar5;
  }
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = param_1[0x31];
  param_1[0x35] = param_1[0x34];
  param_1[0x38] = param_1[0x37];
  while (bVar6) {
    if (*(void **)((int)pvVar3 + 8) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar3 + 8));
    }
    pvVar3 = (void *)((int)pvVar3 + 0x14);
    bVar6 = (void *)iVar4 != pvVar3;
  }
  param_1[0x3b] = iVar5;
  param_1[0x43] = param_1[0x42];
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x57] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  local_a4 = 0;
  local_a0[0] = 0;
  local_a8 = local_a0;
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x51));
  local_a4 = 0;
  *local_a8 = 0;
  if (local_a8 != local_a0) {
    operator_delete(local_a8);
  }
  if ((undefined4 *)param_1[0x51] != param_1 + 0x53) {
    operator_delete((undefined4 *)param_1[0x51]);
  }
  if ((void *)param_1[0x42] != (void *)0x0) {
    operator_delete((void *)param_1[0x42]);
  }
  pvVar3 = (void *)param_1[0x3a];
  pvVar2 = (void *)param_1[0x3b];
  if (pvVar3 != pvVar2) {
    do {
      if (*(void **)((int)pvVar3 + 8) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar3 + 8));
      }
      pvVar3 = (void *)((int)pvVar3 + 0x14);
    } while (pvVar2 != pvVar3);
    pvVar2 = (void *)param_1[0x3a];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if ((void *)param_1[0x37] != (void *)0x0) {
    operator_delete((void *)param_1[0x37]);
  }
  if ((void *)param_1[0x34] != (void *)0x0) {
    operator_delete((void *)param_1[0x34]);
  }
  if ((void *)param_1[0x31] != (void *)0x0) {
    operator_delete((void *)param_1[0x31]);
  }
  if ((void *)param_1[0x25] != (void *)0x0) {
    operator_delete((void *)param_1[0x25]);
  }
  if ((void *)param_1[0x22] != (void *)0x0) {
    operator_delete((void *)param_1[0x22]);
  }
  return param_1;
}

