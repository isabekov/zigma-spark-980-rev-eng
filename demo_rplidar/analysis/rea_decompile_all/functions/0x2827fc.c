// rea decompile_all
// name: FUN_002827fc
// address: 0x2827fc
// body: available
// range: 0x2827fc-0x28289b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002827fc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  
  puVar1 = param_2 + 0xc;
  uVar6 = *param_1;
  uVar4 = param_2[4];
  uVar2 = param_1[4];
  *param_1 = *param_2;
  *param_2 = uVar6;
  uVar6 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar6;
  uVar6 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar6;
  uVar6 = param_1[3];
  param_1[3] = param_2[3];
  param_2[3] = uVar6;
  uVar7 = param_2[5];
  uVar6 = param_1[5];
  param_1[4] = uVar4;
  param_2[4] = uVar2;
  uVar4 = param_2[6];
  uVar2 = param_1[6];
  param_1[5] = uVar7;
  param_2[5] = uVar6;
  param_1[6] = uVar4;
  param_2[6] = uVar2;
  uVar2 = param_1[7];
  param_1[7] = param_2[7];
  param_2[7] = uVar2;
  uVar2 = param_1[8];
  uVar4 = param_1[9];
  uVar7 = param_2[9];
  param_1[8] = param_2[8];
  uVar6 = param_2[10];
  uVar8 = param_1[10];
  param_2[8] = uVar2;
  puVar3 = (undefined4 *)param_1[0xb];
  param_1[9] = uVar7;
  uVar7 = param_2[0xb];
  param_2[9] = uVar4;
  uVar2 = param_1[0xc];
  param_1[10] = uVar6;
  uVar4 = param_2[0xc];
  param_2[10] = uVar8;
  param_1[0xb] = uVar7;
  param_2[0xb] = puVar3;
  param_1[0xc] = uVar4;
  param_2[0xc] = uVar2;
  puVar5 = (undefined4 *)param_1[0xb];
  uVar2 = param_1[0xd];
  bVar9 = puVar1 == puVar5;
  param_1[0xd] = param_2[0xd];
  if (bVar9) {
    puVar5 = param_1 + 2;
  }
  param_2[0xd] = uVar2;
  if (bVar9) {
    param_1[0xb] = param_1 + 0xc;
    puVar3 = (undefined4 *)param_2[0xb];
    param_1[10] = puVar5;
  }
  if (param_1 + 0xc == puVar3) {
    param_2[0xb] = puVar1;
    param_2[10] = param_2 + 2;
  }
  return;
}

