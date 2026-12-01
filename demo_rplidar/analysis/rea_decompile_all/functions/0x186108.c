// rea decompile_all
// name: FUN_00186108
// address: 0x186108
// body: available
// range: 0x186108-0x1863eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00186108(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (0x87 < iVar1) {
    if (param_3 != 0) {
      piVar6 = param_2;
LAB_0018612e:
      fVar11 = (float)param_1[3];
      param_3 = param_3 + -1;
      iVar1 = ((int)piVar6 - (int)param_1 >> 3) - ((int)piVar6 - (int)param_1 >> 0x1f) >> 1;
      piVar3 = param_1 + iVar1 * 2;
      fVar12 = (float)piVar3[1];
      if ((fVar11 < fVar12) || ((fVar11 == fVar12 && (param_1[2] < param_1[iVar1 * 2])))) {
        fVar10 = (float)piVar6[-1];
        if ((fVar10 <= fVar12) && ((fVar12 != fVar10 || (piVar6[-2] <= param_1[iVar1 * 2])))) {
          if ((fVar11 < fVar10) || ((fVar11 == fVar10 && (param_1[2] < piVar6[-2]))))
          goto LAB_00186352;
          goto LAB_00186368;
        }
      }
      else {
        fVar10 = (float)piVar6[-1];
        if ((fVar11 < fVar10) || ((fVar11 == fVar10 && (param_1[2] < piVar6[-2])))) {
LAB_00186368:
          iVar1 = *param_1;
          iVar2 = param_1[1];
          *param_1 = param_1[2];
          param_1[1] = param_1[3];
          param_1[2] = iVar1;
          param_1[3] = iVar2;
          goto LAB_001861c6;
        }
        if ((fVar12 < fVar10) || ((fVar12 == fVar10 && (param_1[iVar1 * 2] < piVar6[-2])))) {
LAB_00186352:
          iVar2 = *param_1;
          iVar7 = param_1[1];
          iVar1 = piVar6[-1];
          *param_1 = piVar6[-2];
          param_1[1] = iVar1;
          piVar6[-2] = iVar2;
          piVar6[-1] = iVar7;
          goto LAB_001861c6;
        }
      }
      iVar9 = *param_1;
      iVar7 = param_1[1];
      iVar2 = piVar3[1];
      *param_1 = *piVar3;
      param_1[1] = iVar2;
      param_1[iVar1 * 2] = iVar9;
      piVar3[1] = iVar7;
LAB_001861c6:
      fVar11 = (float)param_1[1];
      piVar3 = param_1 + 4;
      piVar4 = piVar6;
      do {
        fVar12 = (float)piVar3[-1];
        param_2 = piVar3 + -2;
        HintPreloadData(piVar3 + 0xd);
        if ((fVar11 <= fVar12) && ((fVar11 != fVar12 || (*param_1 <= piVar3[-2])))) {
          do {
            do {
              piVar5 = piVar4;
              piVar4 = piVar5 + -2;
            } while (fVar11 < (float)piVar5[-1]);
          } while ((fVar11 == (float)piVar5[-1]) && (*param_1 < *piVar4));
          if (piVar4 <= param_2) goto code_r0x0018623a;
          iVar2 = piVar3[-2];
          iVar1 = piVar5[-1];
          *param_2 = *piVar4;
          piVar3[-1] = iVar1;
          *piVar4 = iVar2;
          piVar5[-1] = (int)fVar12;
          fVar11 = (float)param_1[1];
        }
        piVar3 = piVar3 + 2;
      } while( true );
    }
LAB_00186262:
    iVar1 = iVar1 >> 3;
    uVar8 = iVar1 + -2 >> 1;
    piVar6 = param_1 + (uVar8 + 0x1ffffff8) * 2;
    do {
      HintPreloadData(piVar6);
      FUN_0017ce28(param_1,uVar8,iVar1,piVar6[0x10],piVar6[0x11],param_4);
      FUN_0017ce28(param_1,uVar8 - 1,iVar1,piVar6[0xe],piVar6[0xf],param_4);
      FUN_0017ce28(param_1,uVar8 - 2,iVar1,piVar6[0xc],piVar6[0xd],param_4);
      piVar3 = piVar6 + 10;
      piVar4 = piVar6 + 0xb;
      piVar6 = piVar6 + -8;
      iVar2 = uVar8 - 3;
      uVar8 = uVar8 - 4;
      FUN_0017ce28(param_1,iVar2,iVar1,*piVar3,*piVar4,param_4);
    } while (3 < uVar8);
    for (; FUN_0017ce28(param_1,uVar8,iVar1,param_1[uVar8 * 2],(param_1 + uVar8 * 2)[1],param_4),
        uVar8 != 0; uVar8 = uVar8 - 1) {
    }
    piVar6 = param_2 + -0x10;
    do {
      piVar3 = piVar6 + 0xe;
      HintPreloadData(piVar6);
      iVar1 = *piVar3;
      iVar2 = piVar6[0xf];
      iVar7 = param_1[1];
      *piVar3 = *param_1;
      piVar6[0xf] = iVar7;
      FUN_00185ffc(param_1,0,(int)piVar3 - (int)param_1 >> 3,iVar1,iVar2,param_4);
      piVar6 = piVar6 + -2;
    } while (0xf < (int)piVar3 - (int)param_1);
  }
  return;
code_r0x0018623a:
  FUN_00186108(param_2,piVar6,param_3,param_4);
  iVar1 = (int)param_2 - (int)param_1;
  if (iVar1 < 0x88) {
    return;
  }
  piVar6 = param_2;
  if (param_3 == 0) goto LAB_00186262;
  goto LAB_0018612e;
}

