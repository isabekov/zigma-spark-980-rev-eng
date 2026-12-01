// rea decompile_all
// name: FUN_000982f0
// address: 0x982f0
// body: available
// range: 0x982f0-0x98557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000982f0(float *param_1,float *param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0xcb < iVar2) {
    if (param_3 != 0) {
      pfVar8 = param_2;
LAB_00098322:
      fVar12 = param_1[3];
      param_3 = param_3 + -1;
      fVar11 = pfVar8[-3];
      pfVar7 = param_1 + ((((int)pfVar8 - (int)param_1 >> 2) * -0x55555555) / 2) * 3;
      fVar13 = *pfVar7;
      if (fVar12 <= fVar13) {
        if (fVar11 < fVar12) {
          fVar1 = *param_1;
          fVar3 = param_1[1];
          fVar5 = param_1[2];
LAB_00098370:
          *param_1 = param_1[3];
          param_1[1] = param_1[4];
          param_1[2] = param_1[5];
          param_1[3] = fVar1;
          param_1[4] = fVar3;
          param_1[5] = fVar5;
          goto LAB_00098386;
        }
        fVar1 = *param_1;
        fVar3 = param_1[1];
        fVar5 = param_1[2];
        if (fVar11 < fVar13) goto LAB_0009852e;
      }
      else if (fVar11 < fVar13) {
        fVar1 = *param_1;
        fVar3 = param_1[1];
        fVar5 = param_1[2];
      }
      else {
        fVar1 = *param_1;
        fVar3 = param_1[1];
        fVar5 = param_1[2];
        if (fVar12 <= fVar11) goto LAB_00098370;
LAB_0009852e:
        pfVar7 = pfVar8 + -3;
      }
      fVar11 = pfVar7[1];
      fVar12 = pfVar7[2];
      *param_1 = *pfVar7;
      param_1[1] = fVar11;
      param_1[2] = fVar12;
      *pfVar7 = fVar1;
      pfVar7[1] = fVar3;
      pfVar7[2] = fVar5;
LAB_00098386:
      fVar11 = *param_1;
      pfVar10 = param_1 + 6;
      pfVar7 = pfVar8;
      do {
        param_2 = pfVar10 + -3;
        HintPreloadData(pfVar10 + 0xc);
        if (pfVar10[-3] <= fVar11) {
          pfVar6 = pfVar7 + -3;
          if (pfVar7[-3] < fVar11) {
            pfVar7 = pfVar7 + -6;
            do {
              pfVar6 = pfVar7;
              pfVar7 = pfVar6 + -3;
            } while (*pfVar6 < fVar11);
          }
          pfVar7 = pfVar6;
          if (pfVar7 <= param_2) goto LAB_000983f8;
          fVar11 = *param_2;
          fVar12 = pfVar10[-2];
          fVar1 = pfVar10[-1];
          fVar13 = pfVar7[1];
          fVar3 = pfVar7[2];
          *param_2 = *pfVar7;
          pfVar10[-2] = fVar13;
          pfVar10[-1] = fVar3;
          *pfVar7 = fVar11;
          pfVar7[1] = fVar12;
          pfVar7[2] = fVar1;
          fVar11 = *param_1;
        }
        pfVar10 = pfVar10 + 3;
      } while( true );
    }
LAB_00098428:
    iVar9 = (iVar2 >> 2) * -0x55555555;
    iVar2 = iVar9 + -2 >> 1;
    pfVar8 = param_1 + iVar2 * 3 + -0x15;
    do {
      HintPreloadData(pfVar8);
      FUN_0009780c(param_1,iVar2,iVar9,pfVar8[0x15],pfVar8[0x16],pfVar8[0x17]);
      iVar4 = iVar2 + -1;
      iVar2 = iVar2 + -2;
      FUN_0009780c(param_1,iVar4,iVar9,pfVar8[0x12],pfVar8[0x13],pfVar8[0x14]);
      pfVar8 = pfVar8 + -6;
    } while (1 < iVar2);
    pfVar8 = param_1 + iVar2 * 3;
    while( true ) {
      fVar11 = *pfVar8;
      pfVar7 = pfVar8 + 1;
      pfVar10 = pfVar8 + 2;
      pfVar8 = pfVar8 + -3;
      FUN_0009780c(param_1,iVar2,iVar9,fVar11,*pfVar7,*pfVar10);
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
    pfVar8 = param_2 + -0x15;
    do {
      pfVar7 = pfVar8 + 0x12;
      HintPreloadData(pfVar8);
      fVar11 = *pfVar7;
      fVar12 = pfVar8[0x13];
      fVar1 = pfVar8[0x14];
      fVar13 = param_1[1];
      fVar3 = param_1[2];
      *pfVar7 = *param_1;
      pfVar8[0x13] = fVar13;
      pfVar8[0x14] = fVar3;
      FUN_0009780c(param_1,0,((int)pfVar7 - (int)param_1 >> 2) * -0x55555555,fVar11,fVar12,fVar1);
      pfVar8 = pfVar8 + -3;
    } while (0x17 < (int)pfVar7 - (int)param_1);
  }
  return;
LAB_000983f8:
  FUN_000982f0(param_2,pfVar8,param_3,param_4);
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0xcc) {
    return;
  }
  pfVar8 = param_2;
  if (param_3 == 0) goto LAB_00098428;
  goto LAB_00098322;
}

