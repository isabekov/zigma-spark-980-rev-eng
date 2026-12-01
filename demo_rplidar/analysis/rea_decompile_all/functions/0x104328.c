// rea decompile_all
// name: FUN_00104328
// address: 0x104328
// body: available
// range: 0x104328-0x10445f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00104328(undefined4 *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint in_fpscr;
  float fVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar7 = *param_4;
  iVar9 = param_4[1];
  fVar11 = *(float *)(param_3 + 0x30);
  fVar15 = (float)VectorSignedToFloat(*(int *)(param_3 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = *(float *)(param_3 + 0x2c);
  fVar14 = *(float *)(param_3 + 0x3c);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar7 != iVar9) {
    iVar7 = iVar7 + 0x14;
    piVar8 = (int *)0x0;
    fVar16 = (float)VectorSignedToFloat((int)fVar16,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (float)VectorSignedToFloat((int)(fVar15 - fVar11),(byte)(in_fpscr >> 0x16) & 3);
    piVar3 = (int *)0x0;
    do {
      while( true ) {
        HintPreloadData(iVar7);
        iVar12 = (int)(*(float *)(iVar7 + -0x14) / fVar14 + fVar16);
        iVar13 = (int)(-*(float *)(iVar7 + -0x10) / fVar14 + fVar11);
        if (piVar3 != piVar8) break;
        piVar1 = (int *)*param_1;
        iVar4 = (int)piVar3 - (int)piVar1;
        uVar5 = iVar4 >> 3;
        if (uVar5 == 0) {
          uVar5 = 8;
LAB_001043d4:
          piVar2 = operator_new(uVar5);
          piVar3 = (int *)param_1[1];
          piVar10 = (int *)(uVar5 + (int)piVar2);
          piVar1 = (int *)*param_1;
          piVar8 = piVar2 + 2;
          iVar4 = (int)piVar3 - (int)piVar1;
        }
        else {
          if ((CARRY4(uVar5,uVar5)) || (0x1fffffff < uVar5 * 2)) {
            uVar5 = 0xfffffff8;
            goto LAB_001043d4;
          }
          piVar8 = (int *)&DAT_00000008;
          piVar10 = (int *)0x0;
          piVar2 = (int *)0x0;
          if (uVar5 * 2 != 0) {
            uVar5 = uVar5 << 4;
            goto LAB_001043d4;
          }
        }
        if ((int)piVar2 + iVar4 != 0) {
          *(int *)((int)piVar2 + iVar4) = iVar12;
          *(int *)((int)piVar2 + iVar4 + 4) = iVar13;
        }
        if (piVar3 != piVar1) {
          piVar8 = piVar2;
          piVar6 = piVar1;
          do {
            if (piVar8 != (int *)0x0) {
              *piVar8 = *piVar6;
              piVar8[1] = piVar6[1];
            }
            piVar6 = piVar6 + 2;
            piVar8 = piVar8 + 2;
          } while (piVar3 != piVar6);
          piVar8 = (int *)(((int)piVar3 - (int)(piVar1 + 2) & 0xfffffff8U) + 0x10 + (int)piVar2);
        }
        if (piVar1 != (int *)0x0) {
          operator_delete(piVar1);
        }
        iVar12 = iVar7 + -0xc;
        *param_1 = piVar2;
        param_1[1] = piVar8;
        param_1[2] = piVar10;
        iVar7 = iVar7 + 8;
        piVar3 = piVar10;
        if (iVar9 == iVar12) {
          return param_1;
        }
      }
      if (piVar8 != (int *)0x0) {
        *piVar8 = iVar12;
        piVar8[1] = iVar13;
      }
      iVar12 = iVar7 + -0xc;
      piVar8 = piVar8 + 2;
      param_1[1] = piVar8;
      iVar7 = iVar7 + 8;
    } while (iVar9 != iVar12);
  }
  return param_1;
}

