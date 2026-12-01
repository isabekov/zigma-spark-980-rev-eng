// rea decompile_all
// name: FUN_00311bd8
// address: 0x311bd8
// body: available
// range: 0x311bd8-0x311e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00311bd8(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  float *pfVar4;
  undefined2 *puVar5;
  float *pfVar6;
  undefined2 *puVar7;
  uint in_fpscr;
  uint uVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  double dVar12;
  float local_305c [1025];
  float local_2058 [1025];
  float local_1054 [1026];
  
  iVar3 = 0;
  pfVar4 = local_305c;
  do {
    while( true ) {
      fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      if (0.008856 <= fVar9 * 0.0014648438) break;
      iVar3 = iVar3 + 1;
      *pfVar4 = fVar9 * 0.0014648438 * 7.787 + 0.13793103;
      pfVar4 = pfVar4 + 1;
      if (iVar3 == 0x401) goto LAB_00311c2c;
    }
    iVar3 = iVar3 + 1;
    fVar9 = (float)thunk_FUN_002e06c0();
    *pfVar4 = fVar9;
    pfVar4 = pfVar4 + 1;
  } while (iVar3 != 0x401);
LAB_00311c2c:
  iVar3 = 0;
  FUN_003119d0(local_305c,&DAT_004e7860);
  pfVar4 = local_2058;
  pfVar6 = local_1054;
  do {
    while( true ) {
      fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = fVar9 * 0.0009765625;
      uVar11 = in_fpscr & 0xfffffff | (uint)(fVar9 == 0.04045) << 0x1e;
      uVar8 = uVar11 | (uint)(0.04045 <= fVar9) << 0x1d;
      if ((bool)((byte)(uVar8 >> 0x1d) & 1) && !SUB41(uVar11 >> 0x1e,0)) {
        dVar12 = pow(((double)fVar9 + 0.055) * 0.9478672985781991,2.4);
        fVar10 = (float)dVar12;
      }
      else {
        fVar10 = fVar9 * 0.07739938;
      }
      dVar12 = (double)fVar9;
      *pfVar4 = fVar10;
      pfVar4 = pfVar4 + 1;
      uVar11 = uVar8 & 0xfffffff | (uint)(dVar12 == 0.0031308) << 0x1e;
      in_fpscr = uVar11 | (uint)(0.0031308 <= dVar12) << 0x1d;
      if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar11 >> 0x1e,0)) break;
      iVar3 = iVar3 + 1;
      *pfVar6 = fVar9 * 12.92;
      pfVar6 = pfVar6 + 1;
      if (iVar3 == 0x401) goto LAB_00311cac;
    }
    iVar3 = iVar3 + 1;
    dVar12 = pow(dVar12,0.4166666666666667);
    *pfVar6 = (float)(dVar12 * 1.055 - 0.055);
    pfVar6 = pfVar6 + 1;
  } while (iVar3 != 0x401);
LAB_00311cac:
  iVar3 = 0;
  FUN_003119d0(local_2058,&DAT_004ed060);
  puVar7 = (undefined2 *)((int)&DAT_004f105c + 2);
  puVar5 = (undefined2 *)((int)&DAT_004f525c + 2);
  FUN_003119d0(local_1054,&DAT_004f1260);
  do {
    while( true ) {
      fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = fVar9 * 0.003921569;
      uVar11 = in_fpscr & 0xfffffff | (uint)(fVar9 == 0.04045) << 0x1e;
      in_fpscr = uVar11 | (uint)(0.04045 <= fVar9) << 0x1d;
      if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar11 >> 0x1e,0)) {
        dVar12 = pow(((double)fVar9 + 0.055) * 0.9478672985781991,2.4);
        fVar9 = (float)dVar12;
      }
      else {
        fVar9 = fVar9 * 0.07739938;
      }
      uVar11 = VectorFloatToSigned((double)(fVar9 * 2040.0),(byte)(in_fpscr >> 0x16) & 3);
      uVar2 = (undefined2)(iVar3 << 3);
      if (uVar11 < 0x10000) break;
      iVar3 = iVar3 + 1;
      uVar1 = 0xffff;
      if ((int)uVar11 < 1) {
        uVar1 = 0;
      }
      puVar7 = puVar7 + 1;
      *puVar7 = uVar1;
      puVar5 = puVar5 + 1;
      *puVar5 = uVar2;
      if (iVar3 == 0x100) goto LAB_00311d38;
    }
    iVar3 = iVar3 + 1;
    puVar7 = puVar7 + 1;
    *puVar7 = (short)uVar11;
    puVar5 = puVar5 + 1;
    *puVar5 = uVar2;
  } while (iVar3 != 0x100);
LAB_00311d38:
  iVar3 = 0;
  puVar7 = (undefined2 *)((int)&DAT_004eb85c + 2);
  do {
    while( true ) {
      fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      if (0.008856 <= fVar9 * 0.0004901961) {
        fVar9 = (float)thunk_FUN_002e06c0();
      }
      else {
        fVar9 = fVar9 * 0.0004901961 * 7.787 + 0.13793103;
      }
      uVar11 = VectorFloatToSigned((double)(fVar9 * 32768.0),(byte)(in_fpscr >> 0x16) & 3);
      if (0xffff < uVar11) break;
      iVar3 = iVar3 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = (short)uVar11;
      if (iVar3 == 0xc00) {
        DAT_004f5461 = 1;
        return;
      }
    }
    iVar3 = iVar3 + 1;
    uVar2 = 0xffff;
    if ((int)uVar11 < 1) {
      uVar2 = 0;
    }
    puVar7 = puVar7 + 1;
    *puVar7 = uVar2;
  } while (iVar3 != 0xc00);
  DAT_004f5461 = 1;
  return;
}

