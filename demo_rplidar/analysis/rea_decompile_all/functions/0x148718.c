// rea decompile_all
// name: FUN_00148718
// address: 0x148718
// body: available
// range: 0x148718-0x148913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00148718(int param_1,float *param_2)

{
  uint uVar1;
  byte bVar2;
  float *pfVar3;
  float *__s;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar14;
  double dVar13;
  float fVar15;
  float *local_1148;
  int local_1144;
  float local_1130;
  float local_112c;
  float local_1128 [360];
  float local_b88 [360];
  float local_5e8 [361];
  
  fVar12 = *(float *)(param_1 + 0x1c) - 0.02;
  pfVar3 = param_2;
  do {
    fVar14 = *pfVar3;
    pfVar7 = pfVar3 + 1;
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar12 < fVar14) << 0x1f |
            (uint)(fVar12 == fVar14) << 0x1e;
    in_fpscr = uVar1 | (uint)(NAN(fVar12) || NAN(fVar14)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      *pfVar3 = 0.0;
    }
    pfVar3 = pfVar7;
  } while (pfVar7 != param_2 + 0x168);
  __s = local_1128;
  fVar14 = *(float *)(param_1 + 0x20);
  fVar12 = *(float *)(param_1 + 0x24);
  pfVar5 = local_5e8;
  memset(__s,0,0x5a0);
  iVar10 = 0;
  pfVar3 = param_2;
  pfVar7 = local_b88;
  do {
    fVar15 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e;
    in_fpscr = uVar1 | (uint)NAN(fVar15) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar15 = 0.0;
      fVar11 = 0.0;
    }
    else {
      dVar13 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      sincosf((float)((dVar13 * 3.141592653589793) / 180.0),&local_112c,&local_1130);
      fVar11 = fVar14 + local_1130 * fVar15;
      fVar15 = local_112c * fVar15 - fVar12;
    }
    iVar10 = iVar10 + 1;
    *pfVar5 = fVar15;
    pfVar5 = pfVar5 + 1;
    *pfVar7 = fVar11;
    pfVar7 = pfVar7 + 1;
  } while (iVar10 != 0x168);
  pfVar3 = local_b88;
  pfVar7 = local_5e8;
  local_1144 = 1;
  pfVar5 = param_2;
  local_1148 = __s;
  do {
    pfVar7 = pfVar7 + 1;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar5;
    pfVar6 = pfVar3;
    pfVar8 = pfVar7;
    pfVar9 = local_1148 + 1;
    do {
      if ((0.0 < *pfVar5) && (0.0 < pfVar4[1])) {
        fVar12 = (pfVar7[-1] - *pfVar8) * (pfVar7[-1] - *pfVar8) +
                 (pfVar3[-1] - *pfVar6) * (pfVar3[-1] - *pfVar6);
        if (fVar12 < 0.0) {
          sqrtf(fVar12);
        }
        if (SQRT(fVar12) < 0.15) {
          *local_1148 = (float)((int)*local_1148 + 1);
          *pfVar9 = (float)((int)*pfVar9 + 1);
        }
      }
      pfVar4 = pfVar4 + 1;
      pfVar9 = pfVar9 + 1;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    } while (pfVar4 != param_2 + 0x167);
    pfVar5 = pfVar5 + 1;
    local_1144 = local_1144 + 1;
    local_1148 = local_1148 + 1;
  } while (local_1144 != 0x168);
  do {
    while ((*param_2 <= 0.0 || (1.0 <= *param_2))) {
      __s = __s + 1;
      param_2 = param_2 + 1;
      if (local_b88 == __s) {
        return;
      }
    }
    fVar12 = *__s;
    __s = __s + 1;
    if ((int)fVar12 < 3) {
      *param_2 = 0.0;
    }
    param_2 = param_2 + 1;
  } while (local_b88 != __s);
  return;
}

