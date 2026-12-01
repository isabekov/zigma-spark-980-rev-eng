// rea decompile_all
// name: FUN_00214744
// address: 0x214744
// body: available
// range: 0x214744-0x214871 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00214744(undefined4 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 **ppuVar4;
  undefined1 **ppuVar5;
  char *pcVar6;
  bool bVar7;
  void *local_78;
  undefined1 *local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 local_60;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 **local_40;
  undefined1 *local_3c;
  undefined1 *local_38 [5];
  
  local_58[0] = &DAT_00000018;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  local_40 = local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)local_58);
  local_38[0] = local_58[0];
  *local_40 = (undefined1 *)0x676e6172;
  local_40[1] = (undefined1 *)0x61645f65;
  local_40[2] = (undefined1 *)0x695f6174;
  local_40[3] = (undefined1 *)0x7265736e;
  local_40[4] = (undefined1 *)0x5f726574;
  local_40[5] = (undefined1 *)0x65707974;
  local_3c = local_58[0];
  *(char *)((int)local_40 + (int)local_58[0]) = '\0';
  FUN_002002c4(local_58,param_2,&local_40);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_74 = (undefined1 *)0x24;
  param_1[6] = 1;
  local_40 = local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_74);
  local_38[0] = local_74;
  ppuVar4 = local_40;
  pcVar6 = "probability_grid_range_data_inserter";
  do {
    ppuVar5 = ppuVar4 + 4;
    puVar1 = *(undefined1 **)(pcVar6 + 4);
    puVar2 = *(undefined1 **)(pcVar6 + 8);
    puVar3 = *(undefined1 **)(pcVar6 + 0xc);
    bVar7 = pcVar6 != "_range_data_inserter";
    *ppuVar4 = *(undefined1 **)pcVar6;
    ppuVar4[1] = puVar1;
    ppuVar4[2] = puVar2;
    ppuVar4[3] = puVar3;
    ppuVar4 = ppuVar5;
    pcVar6 = pcVar6 + 0x10;
  } while (bVar7);
  *ppuVar5 = (undefined1 *)0x72657472;
  local_3c = local_74;
  *(char *)((int)local_40 + (int)local_74) = '\0';
  FUN_002003d8(&local_78,param_2,&local_40);
  FUN_0021d278(&local_70,local_78);
  *param_1 = local_70;
  param_1[1] = uStack_6c;
  param_1[2] = uStack_68;
  param_1[3] = uStack_64;
  *(undefined1 *)(param_1 + 4) = local_60;
  if (local_78 != (void *)0x0) {
    FUN_001fe190(local_78);
    operator_delete(local_78);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  return param_1;
}

