// rea decompile_all
// name: FUN_00211da4
// address: 0x211da4
// body: available
// range: 0x211da4-0x211e49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00211da4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  puVar1 = *(undefined8 **)(param_2 + 0x90);
  local_30 = &local_70;
  local_90 = *(undefined4 *)(puVar1 + 4);
  uStack_8c = *(undefined4 *)((int)puVar1 + 0x24);
  uStack_88 = *(undefined4 *)(puVar1 + 5);
  uStack_84 = *(undefined4 *)((int)puVar1 + 0x2c);
  local_a8 = *(undefined4 *)(puVar1 + 1);
  uStack_a4 = *(undefined4 *)((int)puVar1 + 0xc);
  local_b0 = *puVar1;
  local_a0 = *(undefined4 *)(puVar1 + 2);
  uStack_9c = *(undefined4 *)((int)puVar1 + 0x14);
  local_2c = &local_80;
  local_80 = *(undefined4 *)(puVar1 + 6);
  uStack_7c = *(undefined4 *)((int)puVar1 + 0x34);
  uStack_78 = *(undefined4 *)(puVar1 + 7);
  uStack_74 = *(undefined4 *)((int)puVar1 + 0x3c);
  local_70 = *(undefined4 *)(puVar1 + 8);
  uStack_6c = *(undefined4 *)((int)puVar1 + 0x44);
  uStack_68 = *(undefined4 *)(puVar1 + 9);
  uStack_64 = *(undefined4 *)((int)puVar1 + 0x4c);
  local_60 = *(undefined4 *)(puVar1 + 10);
  uStack_5c = *(undefined4 *)((int)puVar1 + 0x54);
  local_58 = *(undefined4 *)(puVar1 + 0xb);
  uStack_54 = *(undefined4 *)((int)puVar1 + 0x5c);
  uStack_50 = *(undefined4 *)(puVar1 + 0xc);
  uStack_4c = *(undefined4 *)((int)puVar1 + 100);
  local_48 = *(undefined4 *)(puVar1 + 0xd);
  uStack_44 = *(undefined4 *)((int)puVar1 + 0x6c);
  local_38 = param_3;
  uStack_34 = param_4;
  FUN_00211b24(param_2,uStack_44,param_3,param_4,&local_b0);
  *param_1 = local_90;
  param_1[1] = uStack_8c;
  param_1[2] = uStack_88;
  param_1[3] = uStack_84;
  param_1[4] = local_80;
  param_1[5] = uStack_7c;
  param_1[6] = uStack_78;
  param_1[7] = uStack_74;
  return param_1;
}

