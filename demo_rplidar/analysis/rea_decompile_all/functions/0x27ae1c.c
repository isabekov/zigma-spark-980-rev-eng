// rea decompile_all
// name: FUN_0027ae1c
// address: 0x27ae1c
// body: available
// range: 0x27ae1c-0x27af77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027ae1c(undefined8 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 *param_5,uint param_6,int *param_7)

{
  undefined2 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  uint in_fpscr;
  int iVar8;
  undefined8 uVar9;
  
  iVar3 = param_7[1];
  iVar7 = *param_7;
  if (iVar3 != 0) {
    do {
      if (iVar7 + -3 < 1) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        puVar1 = param_5;
        puVar2 = param_1;
        do {
          iVar8 = VectorFloatToSigned(*puVar2,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar8 + 0x8000U < 0x10000) {
            uVar5 = (undefined2)iVar8;
          }
          else if (iVar8 < 1) {
            uVar5 = 0x8000;
          }
          else {
            uVar5 = 0x7fff;
          }
          iVar8 = VectorFloatToSigned(puVar2[1],(byte)(in_fpscr >> 0x16) & 3);
          if (iVar8 + 0x8000U < 0x10000) {
            uVar6 = (undefined2)iVar8;
          }
          else if (iVar8 < 1) {
            uVar6 = 0x8000;
          }
          else {
            uVar6 = 0x7fff;
          }
          uVar9 = puVar2[2];
          *puVar1 = uVar5;
          iVar8 = VectorFloatToSigned(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          puVar1[1] = uVar6;
          if (iVar8 + 0x8000U < 0x10000) {
            uVar5 = (undefined2)iVar8;
          }
          else if (iVar8 < 1) {
            uVar5 = 0x8000;
          }
          else {
            uVar5 = 0x7fff;
          }
          iVar8 = VectorFloatToSigned(puVar2[3],(byte)(in_fpscr >> 0x16) & 3);
          HintPreloadData(puVar2 + 0x13);
          if (iVar8 + 0x8000U < 0x10000) {
            uVar6 = (undefined2)iVar8;
          }
          else if (iVar8 < 1) {
            uVar6 = 0x8000;
          }
          else {
            uVar6 = 0x7fff;
          }
          iVar4 = iVar4 + 4;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
          puVar2 = puVar2 + 4;
          puVar1 = puVar1 + 4;
        } while (iVar4 < iVar7 + -3);
        iVar4 = (iVar7 - 4U & 0xfffffffc) + 4;
      }
      if (iVar4 < iVar7) {
        puVar2 = param_1 + iVar4;
        puVar1 = param_5 + iVar4;
        do {
          uVar9 = *puVar2;
          puVar2 = puVar2 + 1;
          iVar4 = VectorFloatToSigned(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          uVar5 = (undefined2)iVar4;
          if (0xffff < iVar4 + 0x8000U) {
            if (iVar4 < 1) {
              uVar5 = 0x8000;
            }
            else {
              uVar5 = 0x7fff;
            }
          }
          *puVar1 = uVar5;
          puVar1 = puVar1 + 1;
        } while (param_1 + iVar7 != puVar2);
      }
      iVar3 = iVar3 + -1;
      param_1 = (undefined8 *)((int)param_1 + (param_2 & 0xfffffff8));
      param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    } while (iVar3 != 0);
  }
  return;
}

