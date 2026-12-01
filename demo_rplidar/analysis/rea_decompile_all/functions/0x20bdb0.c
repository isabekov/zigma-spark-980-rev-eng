// rea decompile_all
// name: FUN_0020bdb0
// address: 0x20bdb0
// body: available
// range: 0x20bdb0-0x20c105 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020bdb0(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0xcb < iVar2) {
    if (param_3 != 0) {
      piVar9 = param_2;
LAB_0020bde2:
      fVar12 = (float)param_1[5];
      param_3 = param_3 + -1;
      iVar2 = param_1[3];
      iVar6 = (((int)piVar9 - (int)param_1 >> 2) * -0x55555555) / 2;
      piVar7 = param_1 + iVar6 * 3;
      iVar6 = param_1[iVar6 * 3];
      fVar13 = (float)piVar7[2];
      if ((fVar13 < fVar12) || (iVar6 < iVar2 && fVar12 == fVar13)) {
        fVar11 = (float)piVar9[-1];
        if ((fVar13 <= fVar11) && (iVar6 <= piVar9[-3] || fVar13 != fVar11)) {
          if ((fVar11 < fVar12) || (piVar9[-3] < iVar2 && fVar12 == fVar11)) goto LAB_0020be8e;
          goto LAB_0020c0b8;
        }
      }
      else {
        fVar11 = (float)piVar9[-1];
        if ((fVar11 < fVar12) || (piVar9[-3] < iVar2 && fVar12 == fVar11)) {
LAB_0020c0b8:
          iVar2 = *param_1;
          iVar6 = param_1[1];
          iVar3 = param_1[2];
          *param_1 = param_1[3];
          param_1[1] = param_1[4];
          param_1[2] = param_1[5];
          param_1[3] = iVar2;
          param_1[4] = iVar6;
          param_1[5] = iVar3;
          goto LAB_0020beaa;
        }
        if ((fVar11 < fVar13) || (piVar9[-3] < iVar6 && fVar13 == fVar11)) {
LAB_0020be8e:
          iVar2 = *param_1;
          iVar6 = param_1[1];
          iVar4 = param_1[2];
          iVar3 = piVar9[-2];
          iVar5 = piVar9[-1];
          *param_1 = piVar9[-3];
          param_1[1] = iVar3;
          param_1[2] = iVar5;
          piVar9[-3] = iVar2;
          piVar9[-2] = iVar6;
          piVar9[-1] = iVar4;
          goto LAB_0020beaa;
        }
      }
      iVar2 = *param_1;
      iVar6 = param_1[1];
      iVar4 = param_1[2];
      iVar3 = piVar7[1];
      iVar5 = piVar7[2];
      *param_1 = *piVar7;
      param_1[1] = iVar3;
      param_1[2] = iVar5;
      *piVar7 = iVar2;
      piVar7[1] = iVar6;
      piVar7[2] = iVar4;
LAB_0020beaa:
      iVar2 = *param_1;
      fVar12 = (float)param_1[2];
      piVar7 = piVar9;
      piVar10 = param_1 + 6;
      do {
        param_2 = piVar10 + -3;
        HintPreloadData(piVar10 + 0xb);
        if (((float)piVar10[-1] <= fVar12) && (piVar10[-3] <= iVar2 || (float)piVar10[-1] != fVar12)
           ) {
          do {
            do {
              piVar8 = piVar7;
              piVar7 = piVar8 + -3;
            } while ((float)piVar8[-1] < fVar12);
          } while (*piVar7 < iVar2 && (float)piVar8[-1] == fVar12);
          if (piVar7 <= param_2) goto LAB_0020bf42;
          iVar2 = *param_2;
          iVar6 = piVar10[-2];
          iVar4 = piVar10[-1];
          iVar3 = piVar8[-2];
          iVar5 = piVar8[-1];
          *param_2 = *piVar7;
          piVar10[-2] = iVar3;
          piVar10[-1] = iVar5;
          *piVar7 = iVar2;
          piVar8[-2] = iVar6;
          piVar8[-1] = iVar4;
          iVar2 = *param_1;
          fVar12 = (float)param_1[2];
        }
        piVar10 = piVar10 + 3;
      } while( true );
    }
LAB_0020bf76:
    iVar6 = (iVar2 >> 2) * -0x55555555;
    iVar2 = iVar6 + -2 >> 1;
    piVar9 = param_1 + iVar2 * 3 + -0x15;
    do {
      HintPreloadData(piVar9);
      uVar1 = (undefined1)param_4;
      FUN_0020bc34(param_1,iVar2,iVar6,piVar9[0x15],piVar9[0x16],piVar9[0x17],uVar1);
      iVar3 = iVar2 + -1;
      iVar2 = iVar2 + -2;
      FUN_0020bc34(param_1,iVar3,iVar6,piVar9[0x12],piVar9[0x13],piVar9[0x14],uVar1);
      piVar9 = piVar9 + -6;
    } while (1 < iVar2);
    piVar9 = param_1 + iVar2 * 3;
    while( true ) {
      iVar3 = *piVar9;
      piVar7 = piVar9 + 1;
      piVar10 = piVar9 + 2;
      piVar9 = piVar9 + -3;
      FUN_0020bc34(param_1,iVar2,iVar6,iVar3,*piVar7,*piVar10,uVar1);
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
    piVar9 = param_2 + -0x12;
    do {
      piVar7 = piVar9 + 0xf;
      HintPreloadData(piVar9);
      iVar2 = *piVar7;
      iVar6 = piVar9[0x10];
      iVar4 = piVar9[0x11];
      iVar3 = param_1[1];
      iVar5 = param_1[2];
      *piVar7 = *param_1;
      piVar9[0x10] = iVar3;
      piVar9[0x11] = iVar5;
      FUN_0020bc34(param_1,0,((int)piVar7 - (int)param_1 >> 2) * -0x55555555,iVar2,iVar6,iVar4,uVar1
                  );
      piVar9 = piVar9 + -3;
    } while (0x17 < (int)piVar7 - (int)param_1);
  }
  return;
LAB_0020bf42:
  FUN_0020bdb0(param_2,piVar9,param_3,param_4);
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0xcc) {
    return;
  }
  piVar9 = param_2;
  if (param_3 == 0) goto LAB_0020bf76;
  goto LAB_0020bde2;
}

