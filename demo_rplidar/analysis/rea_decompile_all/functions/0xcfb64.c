// rea decompile_all
// name: FUN_000cfb64
// address: 0xcfb64
// body: available
// range: 0xcfb64-0xcfdb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cfb64(float *param_1,float *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar6 = (int)param_2 - (int)param_1;
  if (0x87 < iVar6) {
    if (param_3 != 0) {
      pfVar5 = param_2;
LAB_000cfb8e:
      fVar9 = param_1[2];
      param_3 = param_3 + -1;
      fVar8 = pfVar5[-2];
      pfVar2 = param_1 + (((int)pfVar5 - (int)param_1 >> 3) - ((int)pfVar5 - (int)param_1 >> 0x1f)
                         >> 1) * 2;
      fVar10 = *pfVar2;
      if (fVar10 <= fVar9) {
        if (fVar8 <= fVar9) {
          if (fVar10 < fVar8) goto LAB_000cfbce;
          goto LAB_000cfd22;
        }
      }
      else {
        if (fVar10 < fVar8) {
LAB_000cfd22:
          fVar10 = *param_1;
          fVar9 = param_1[1];
          fVar8 = pfVar2[1];
          *param_1 = *pfVar2;
          param_1[1] = fVar8;
          *pfVar2 = fVar10;
          pfVar2[1] = fVar9;
          fVar8 = pfVar5[-2];
          goto LAB_000cfbe4;
        }
        if (fVar9 < fVar8) {
LAB_000cfbce:
          fVar8 = *param_1;
          fVar10 = param_1[1];
          fVar9 = pfVar5[-1];
          *param_1 = pfVar5[-2];
          param_1[1] = fVar9;
          pfVar5[-1] = fVar10;
          pfVar5[-2] = fVar8;
          goto LAB_000cfbe4;
        }
      }
      fVar8 = *param_1;
      fVar9 = param_1[1];
      *param_1 = param_1[2];
      param_1[1] = param_1[3];
      param_1[2] = fVar8;
      param_1[3] = fVar9;
      fVar8 = pfVar5[-2];
LAB_000cfbe4:
      fVar9 = *param_1;
      pfVar2 = pfVar5;
      pfVar7 = param_1 + 4;
      do {
        fVar10 = pfVar7[-2];
        param_2 = pfVar7 + -2;
        if (fVar9 <= fVar10) {
          pfVar3 = pfVar2 + -2;
          if (fVar9 < fVar8) {
            pfVar2 = pfVar2 + -4;
            do {
              pfVar3 = pfVar2;
              pfVar2 = pfVar3 + -2;
            } while (fVar9 < *pfVar3);
          }
          pfVar2 = pfVar3;
          if (pfVar2 <= param_2) goto LAB_000cfc4c;
          fVar9 = pfVar7[-1];
          fVar8 = pfVar2[1];
          *param_2 = *pfVar2;
          pfVar7[-1] = fVar8;
          pfVar2[1] = fVar9;
          *pfVar2 = fVar10;
          fVar8 = pfVar2[-2];
          fVar9 = *param_1;
        }
        pfVar7 = pfVar7 + 2;
      } while( true );
    }
LAB_000cfc72:
    iVar6 = iVar6 >> 3;
    uVar4 = iVar6 + -2 >> 1;
    pfVar5 = param_1 + (uVar4 + 0x1ffffff8) * 2;
    do {
      HintPreloadData(pfVar5);
      FUN_000cfa74(pfVar5[0x10],pfVar5[0x11],param_1,uVar4,iVar6,param_4);
      FUN_000cfa74(pfVar5[0xe],pfVar5[0xf],param_1,uVar4 - 1,iVar6,param_4);
      FUN_000cfa74(pfVar5[0xc],pfVar5[0xd],param_1,uVar4 - 2,iVar6,param_4);
      pfVar2 = pfVar5 + 10;
      pfVar7 = pfVar5 + 0xb;
      pfVar5 = pfVar5 + -8;
      iVar1 = uVar4 - 3;
      uVar4 = uVar4 - 4;
      FUN_000cfa74(*pfVar2,*pfVar7,param_1,iVar1,iVar6,param_4);
    } while (3 < uVar4);
    for (; FUN_000cfa74(param_1[uVar4 * 2],(param_1 + uVar4 * 2)[1],param_1,uVar4,iVar6,param_4),
        uVar4 != 0; uVar4 = uVar4 - 1) {
    }
    pfVar5 = param_2 + -0x10;
    do {
      pfVar2 = pfVar5 + 0xe;
      HintPreloadData(pfVar5);
      fVar8 = *pfVar2;
      fVar9 = pfVar5[0xf];
      fVar10 = param_1[1];
      *pfVar2 = *param_1;
      pfVar5[0xf] = fVar10;
      FUN_000cfa74(fVar8,fVar9,param_1,0,(int)pfVar2 - (int)param_1 >> 3,param_4);
      pfVar5 = pfVar5 + -2;
    } while (0xf < (int)pfVar2 - (int)param_1);
  }
  return;
LAB_000cfc4c:
  FUN_000cfb64(param_2,pfVar5,param_3,param_4);
  iVar6 = (int)param_2 - (int)param_1;
  if (iVar6 < 0x88) {
    return;
  }
  pfVar5 = param_2;
  if (param_3 == 0) goto LAB_000cfc72;
  goto LAB_000cfb8e;
}

