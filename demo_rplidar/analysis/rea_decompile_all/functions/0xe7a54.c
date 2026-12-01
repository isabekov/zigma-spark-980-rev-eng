// rea decompile_all
// name: FUN_000e7a54
// address: 0xe7a54
// body: available
// range: 0xe7a54-0xe7c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e7a54(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  
  fVar12 = *(float *)(param_2 + 0xc);
  iVar2 = 0;
  pfVar3 = (float *)(param_1 + 0x38);
  pfVar1 = (float *)(param_1 + 0x18);
  pfVar9 = (float *)(param_1 + 0x34);
  pfVar11 = (float *)(param_1 + 0x2c);
  pfVar8 = (float *)(param_1 + 0x28);
  pfVar7 = (float *)(param_1 + 0x24);
  pfVar6 = (float *)(param_1 + 0x20);
  pfVar5 = (float *)(param_1 + 0x1c);
  fVar13 = fVar12 * 0.0;
  iVar10 = 1;
LAB_000e7b12:
  pfVar3[-0xe] = fVar12;
  *(float *)(param_1 + 4) = fVar13;
  pfVar3[-0xc] = fVar13;
LAB_000e7b22:
  pfVar3[-0xb] = fVar13;
  if (iVar2 != 4) goto LAB_000e7b78;
  pfVar3[-10] = fVar12;
  *(float *)(param_1 + 0x104) = fVar13;
  *pfVar1 = fVar13;
LAB_000e7b3a:
  *pfVar5 = fVar13;
  if (iVar2 != 8) goto LAB_000e7b90;
  pfVar3[-6] = fVar12;
  *(float *)(param_1 + 0x204) = fVar13;
  *pfVar8 = fVar13;
LAB_000e7b4e:
  *pfVar11 = fVar13;
  if (iVar2 == 0xc) {
    pfVar3[-2] = fVar12;
    *(float *)(param_1 + 0x304) = fVar13;
    goto LAB_000e7ae8;
  }
LAB_000e7ba8:
  pfVar3[-2] = fVar13;
  if (iVar2 == 0xd) {
    pfVar3[-1] = fVar12;
    *(float *)(param_1 + 0x344) = fVar13;
    pfVar4 = pfVar3;
    goto LAB_000e7af4;
  }
LAB_000e7bba:
  *pfVar9 = fVar13;
  if (iVar2 == 0xe) {
    *pfVar3 = fVar12;
    return;
  }
LAB_000e7ae8:
  do {
    *pfVar3 = fVar13;
    pfVar4 = pfVar3;
    if (iVar10 == 0xf) {
      return;
    }
LAB_000e7af4:
    iVar2 = iVar2 + 1;
    iVar10 = iVar10 + 1;
    pfVar3 = pfVar4 + 0xf;
    pfVar9 = pfVar9 + 0xf;
    pfVar11 = pfVar11 + 0xf;
    pfVar8 = pfVar8 + 0xf;
    pfVar7 = pfVar7 + 0xf;
    pfVar6 = pfVar6 + 0xf;
    pfVar5 = pfVar5 + 0xf;
    pfVar1 = pfVar1 + 0xf;
    if (iVar2 == 0) goto LAB_000e7b12;
    HintPreloadData(pfVar4 + 0x1f);
    pfVar4[1] = fVar13;
    if (iVar2 == 1) {
      HintPreloadData(pfVar4 + 0x20);
      pfVar4[2] = fVar12;
      *(float *)(param_1 + 0x44) = fVar13;
      pfVar4[4] = fVar13;
LAB_000e7b78:
      pfVar3[-10] = fVar13;
      if (iVar2 != 5) goto LAB_000e7bda;
      pfVar3[-9] = fVar12;
      *(float *)(param_1 + 0x144) = fVar13;
      *pfVar5 = fVar13;
LAB_000e7b90:
      *pfVar6 = fVar13;
      if (iVar2 == 9) {
        pfVar3[-5] = fVar12;
        *(float *)(param_1 + 0x244) = fVar13;
        *pfVar11 = fVar13;
        goto LAB_000e7ba8;
      }
LAB_000e7bf0:
      *pfVar7 = fVar13;
      if (iVar2 == 10) break;
    }
    else {
      pfVar4[2] = fVar13;
      if (iVar2 == 2) {
        pfVar4[3] = fVar12;
        *(float *)(param_1 + 0x84) = fVar13;
        pfVar4[5] = fVar13;
LAB_000e7bda:
        pfVar3[-9] = fVar13;
        if (iVar2 == 6) {
          pfVar3[-8] = fVar12;
          *(float *)(param_1 + 0x184) = fVar13;
          *pfVar6 = fVar13;
          goto LAB_000e7bf0;
        }
      }
      else {
        pfVar4[3] = fVar13;
        if (iVar2 != 3) goto LAB_000e7b22;
        pfVar4[4] = fVar12;
        *(float *)(param_1 + 0xc4) = fVar13;
        pfVar4[6] = fVar13;
      }
      *pfVar1 = fVar13;
      if (iVar2 != 7) goto LAB_000e7b3a;
      pfVar3[-7] = fVar12;
      *(float *)(param_1 + 0x1c4) = fVar13;
      *pfVar7 = fVar13;
    }
    *pfVar8 = fVar13;
    if (iVar2 != 0xb) goto LAB_000e7b4e;
    pfVar3[-3] = fVar12;
    *(float *)(param_1 + 0x2c4) = fVar13;
    *pfVar9 = fVar13;
  } while( true );
  pfVar3[-4] = fVar12;
  *(float *)(param_1 + 0x284) = fVar13;
  pfVar3[-2] = fVar13;
  goto LAB_000e7bba;
}

