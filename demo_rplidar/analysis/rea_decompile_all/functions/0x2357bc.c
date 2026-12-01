// rea decompile_all
// name: FUN_002357bc
// address: 0x2357bc
// body: available
// range: 0x2357bc-0x2358bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_002357bc(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  
  puVar1 = operator_new(0x50);
  uVar10 = param_2[5];
  uVar2 = param_2[8];
  uVar4 = param_2[9];
  uVar6 = param_2[10];
  uVar7 = param_2[0xb];
  puVar1[4] = param_2[4];
  puVar1[5] = uVar10;
  uVar10 = param_2[7];
  puVar1[6] = param_2[6];
  puVar1[7] = uVar10;
  puVar1[8] = uVar2;
  puVar1[9] = uVar4;
  puVar1[10] = uVar6;
  puVar1[0xb] = uVar7;
  uVar2 = param_2[0xd];
  puVar1[0xc] = param_2[0xc];
  puVar1[0xd] = uVar2;
  uVar2 = param_2[0xf];
  uVar4 = param_2[0x10];
  uVar6 = param_2[0x11];
  uVar7 = *param_2;
  puVar1[0xe] = param_2[0xe];
  puVar1[0xf] = uVar2;
  puVar1[0x10] = uVar4;
  puVar1[0x11] = uVar6;
  uVar2 = param_2[0x13];
  puVar1[0x12] = param_2[0x12];
  puVar1[0x13] = uVar2;
  *puVar1 = uVar7;
  puVar1[2] = 0;
  iVar5 = param_2[3];
  puVar1[3] = 0;
  puVar1[1] = param_3;
  if (iVar5 != 0) {
    uVar2 = FUN_002357bc(param_1,iVar5,puVar1,param_4);
    puVar1[3] = uVar2;
  }
  puVar8 = (undefined4 *)param_2[2];
  if (puVar8 != (undefined4 *)0x0) {
    puVar9 = puVar1;
    do {
      puVar3 = operator_new(0x50);
      uVar10 = puVar8[5];
      uVar2 = puVar8[8];
      uVar4 = puVar8[9];
      uVar6 = puVar8[10];
      uVar7 = puVar8[0xb];
      puVar3[4] = puVar8[4];
      puVar3[5] = uVar10;
      uVar10 = puVar8[7];
      puVar3[6] = puVar8[6];
      puVar3[7] = uVar10;
      puVar3[8] = uVar2;
      puVar3[9] = uVar4;
      puVar3[10] = uVar6;
      puVar3[0xb] = uVar7;
      uVar2 = puVar8[0xd];
      uVar7 = *puVar8;
      puVar3[0xc] = puVar8[0xc];
      puVar3[0xd] = uVar2;
      uVar2 = puVar8[0xf];
      uVar4 = puVar8[0x10];
      uVar6 = puVar8[0x11];
      puVar3[0xe] = puVar8[0xe];
      puVar3[0xf] = uVar2;
      puVar3[0x10] = uVar4;
      puVar3[0x11] = uVar6;
      uVar2 = puVar8[0x13];
      puVar3[0x12] = puVar8[0x12];
      puVar3[0x13] = uVar2;
      *puVar3 = uVar7;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar9[2] = puVar3;
      iVar5 = puVar8[3];
      puVar3[1] = puVar9;
      if (iVar5 != 0) {
        uVar2 = FUN_002357bc(param_1,iVar5,puVar3,param_4);
        puVar3[3] = uVar2;
      }
      puVar8 = (undefined4 *)puVar8[2];
      puVar9 = puVar3;
    } while (puVar8 != (undefined4 *)0x0);
  }
  return puVar1;
}

