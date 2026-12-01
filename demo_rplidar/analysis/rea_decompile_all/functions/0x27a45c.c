// rea decompile_all
// name: FUN_0027a45c
// address: 0x27a45c
// body: available
// range: 0x27a45c-0x27a5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027a45c(undefined8 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 *param_5,uint param_6,int *param_7)

{
  undefined2 *puVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  uint in_fpscr;
  uint uVar9;
  undefined8 uVar10;
  
  iVar6 = param_7[1];
  iVar8 = *param_7;
  if (iVar6 == 0) {
    return;
  }
  iVar5 = iVar8 + -3;
  do {
    if (iVar5 < 1) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      puVar1 = param_5;
      puVar2 = param_1;
      do {
        while( true ) {
          uVar9 = VectorFloatToSigned(*puVar2,(byte)(in_fpscr >> 0x16) & 3);
          if (uVar9 < 0x10000) {
            uVar7 = (undefined2)uVar9;
          }
          else {
            uVar7 = 0xffff;
            if ((int)uVar9 < 1) {
              uVar7 = 0;
            }
          }
          uVar9 = VectorFloatToSigned(puVar2[1],(byte)(in_fpscr >> 0x16) & 3);
          if (uVar9 < 0x10000) {
            uVar3 = (undefined2)uVar9;
          }
          else {
            uVar3 = 0xffff;
            if ((int)uVar9 < 1) {
              uVar3 = 0;
            }
          }
          puVar1[1] = uVar3;
          uVar9 = VectorFloatToSigned(puVar2[2],(byte)(in_fpscr >> 0x16) & 3);
          *puVar1 = uVar7;
          if (uVar9 < 0x10000) {
            uVar7 = (undefined2)uVar9;
          }
          else {
            uVar7 = 0xffff;
            if ((int)uVar9 < 1) {
              uVar7 = 0;
            }
          }
          uVar9 = VectorFloatToSigned(puVar2[3],(byte)(in_fpscr >> 0x16) & 3);
          HintPreloadData(puVar2 + 0x13);
          if (uVar9 < 0x10000) break;
          iVar4 = iVar4 + 4;
          uVar3 = 0xffff;
          if ((int)uVar9 < 1) {
            uVar3 = 0;
          }
          puVar1[3] = uVar3;
          puVar1[2] = uVar7;
          puVar2 = puVar2 + 4;
          puVar1 = puVar1 + 4;
          if (iVar5 <= iVar4) goto LAB_0027a54a;
        }
        iVar4 = iVar4 + 4;
        puVar1[2] = uVar7;
        puVar1[3] = (short)uVar9;
        puVar2 = puVar2 + 4;
        puVar1 = puVar1 + 4;
      } while (iVar4 < iVar5);
LAB_0027a54a:
      iVar4 = (iVar8 - 4U & 0xfffffffc) + 4;
    }
    if (iVar4 < iVar8) {
      puVar2 = param_1 + iVar4;
      puVar1 = param_5 + iVar4;
      do {
        while( true ) {
          uVar10 = *puVar2;
          puVar2 = puVar2 + 1;
          uVar9 = VectorFloatToSigned(uVar10,(byte)(in_fpscr >> 0x16) & 3);
          if (uVar9 < 0x10000) break;
          uVar7 = 0xffff;
          if ((int)uVar9 < 1) {
            uVar7 = 0;
          }
          *puVar1 = uVar7;
          puVar1 = puVar1 + 1;
          if (param_1 + iVar8 == puVar2) goto joined_r0x0027a59a;
        }
        *puVar1 = (short)uVar9;
        puVar1 = puVar1 + 1;
      } while (param_1 + iVar8 != puVar2);
    }
joined_r0x0027a59a:
    param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    param_1 = (undefined8 *)((int)param_1 + (param_2 & 0xfffffff8));
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return;
    }
  } while( true );
}

