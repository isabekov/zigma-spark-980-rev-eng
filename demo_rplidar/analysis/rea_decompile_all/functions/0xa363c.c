// rea decompile_all
// name: FUN_000a363c
// address: 0xa363c
// body: available
// range: 0xa363c-0xa36fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a363c(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  
  local_58 = param_1[0x1a];
  local_54 = (param_1[1] - *param_1 >> 2) * -0x33333333;
  local_50 = (param_1[4] - param_1[3] >> 2) * 0x38e38e39;
  if (*(int *)((int)param_2 + *(int *)(*param_2 + -0xc) + 0x14) != 0) {
    return 0;
  }
  std::ostream::write((char *)param_2,(int)&local_58);
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  if (puVar1 != puVar2) {
    do {
      local_4c = *puVar1;
      uStack_48 = puVar1[1];
      uStack_44 = puVar1[2];
      uStack_40 = puVar1[3];
      puVar3 = puVar1 + 4;
      puVar1 = puVar1 + 5;
      local_3c = *puVar3;
      std::ostream::write((char *)param_2,(int)&uStack_48);
    } while (puVar2 != puVar1);
  }
  puVar1 = (undefined4 *)param_1[4];
  if ((undefined4 *)param_1[3] != puVar1) {
    puVar2 = (undefined4 *)param_1[3];
    do {
      local_4c = *puVar2;
      uStack_48 = puVar2[1];
      uStack_44 = puVar2[2];
      uStack_40 = puVar2[3];
      puVar3 = puVar2 + 9;
      local_3c = puVar2[4];
      uStack_38 = puVar2[5];
      uStack_34 = puVar2[6];
      uStack_30 = puVar2[7];
      local_2c = puVar2[8];
      std::ostream::write((char *)param_2,(int)&uStack_48);
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
  }
  return 1;
}

