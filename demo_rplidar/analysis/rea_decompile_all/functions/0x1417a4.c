// rea decompile_all
// name: FUN_001417a4
// address: 0x1417a4
// body: available
// range: 0x1417a4-0x141981 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001417a4(int *param_1)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float local_30;
  float local_2c;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (uVar1 < 0x168) {
    FUN_0005420c(param_1,0x168 - uVar1);
  }
  else if (uVar1 != 0x168) {
    param_1[1] = *param_1 + 0x5a0;
  }
  iVar4 = param_1[3];
  uVar1 = param_1[4] - iVar4 >> 2;
  if (uVar1 < 0x168) {
    FUN_0005420c(param_1 + 3,0x168 - uVar1);
    iVar4 = param_1[3];
  }
  else if (uVar1 != 0x168) {
    param_1[4] = iVar4 + 0x5a0;
  }
  iVar8 = *param_1;
  iVar6 = 0;
  fVar11 = 0.0;
  fVar2 = 1.0;
  iVar7 = iVar8 + 0x24;
  iVar10 = iVar4 + 0x24;
  do {
    *(float *)(iVar7 + -0x24) = fVar11;
    HintPreloadData(iVar7);
    *(float *)(iVar10 + -0x24) = fVar2;
    fVar11 = (float)VectorSignedToFloat(iVar6 + 1,(byte)(in_fpscr >> 0x16) & 3);
    HintPreloadData(iVar10);
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = (float)VectorSignedToFloat(iVar6 + 2,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(iVar7 + -0x20) = local_2c;
    *(float *)(iVar10 + -0x20) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = (float)VectorSignedToFloat(iVar6 + 3,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(iVar7 + -0x1c) = local_2c;
    *(float *)(iVar10 + -0x1c) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = (float)VectorSignedToFloat(iVar6 + 4,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(iVar7 + -0x18) = local_2c;
    *(float *)(iVar10 + -0x18) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = (float)VectorSignedToFloat(iVar6 + 5,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(iVar7 + -0x14) = local_2c;
    *(float *)(iVar10 + -0x14) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = (float)VectorSignedToFloat(iVar6 + 6,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(iVar7 + -0x10) = local_2c;
    *(float *)(iVar10 + -0x10) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    iVar3 = iVar6 + 7;
    iVar6 = iVar6 + 8;
    fVar11 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(iVar7 + -0xc) = local_2c;
    *(float *)(iVar10 + -0xc) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(iVar7 + -8) = local_2c;
    *(float *)(iVar10 + -8) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = local_2c;
    fVar2 = local_30;
    iVar7 = iVar7 + 0x20;
    iVar10 = iVar10 + 0x20;
  } while (iVar6 != 0x160);
  iVar7 = 0x160;
  pfVar5 = (float *)(iVar8 + 0x580);
  pfVar9 = (float *)(iVar4 + 0x580);
  while( true ) {
    *pfVar5 = local_2c;
    iVar7 = iVar7 + 1;
    *pfVar9 = local_30;
    if ((float *)(iVar8 + 0x5a0) == pfVar5 + 1) break;
    fVar11 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    pfVar5 = pfVar5 + 1;
    pfVar9 = pfVar9 + 1;
  }
  return;
}

