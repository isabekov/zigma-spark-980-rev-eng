// rea decompile_all
// name: FUN_00149744
// address: 0x149744
// body: available
// range: 0x149744-0x149749 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00149744(int *param_1)

{
  void *pvVar1;
  uint in_fpscr;
  float fVar2;
  uint uStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  float *pfStack_4c;
  float *pfStack_48;
  void *pvStack_44;
  float *pfStack_40;
  float *pfStack_3c;
  void *pvStack_38;
  float *pfStack_34;
  float *pfStack_30;
  void *pvStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  
  if (*param_1 != 0) {
    return;
  }
  pvVar1 = operator_new(0x94);
  FUN_000fb784();
  *param_1 = (int)pvVar1;
  FUN_000fbb44(0x2edbe6fe,pvVar1);
  FUN_000fbb4c(0x3916feb5,*param_1);
  FUN_000fbb54(0x38d1b717,*param_1);
  FUN_000fbb5c(0x38d1b717,*param_1);
  FUN_000fbb64(0x3f000000,*param_1);
  FUN_000fbb6c(0x3ca3d70a,*param_1);
  FUN_000fbb78(0x3da3d70a,*param_1);
  FUN_000fbb80(0x3d23d70a,*param_1);
  FUN_000fbb88(0x3e19999a,*param_1);
  FUN_000fbb74(*param_1,3);
  pvStack_50 = (void *)0x0;
  pfStack_4c = (float *)0x0;
  pfStack_48 = (float *)0x0;
  pvStack_44 = (void *)0x0;
  pfStack_40 = (float *)0x0;
  pfStack_3c = (float *)0x0;
  pvStack_38 = (void *)0x0;
  pfStack_34 = (float *)0x0;
  pfStack_30 = (float *)0x0;
  pvStack_2c = (void *)0x0;
  puStack_28 = (uint *)0x0;
  puStack_24 = (uint *)0x0;
  uStack_5c = 0;
  do {
    fVar2 = (float)VectorSignedToFloat(uStack_5c,(byte)(in_fpscr >> 0x16) & 3);
    fStack_58 = fVar2 * -0.017453292 + 1.5707964;
    if (pfStack_48 == pfStack_4c) {
      FUN_000347ac(&pvStack_50,&fStack_58);
    }
    else {
      if (pfStack_4c != (float *)0x0) {
        *pfStack_4c = fStack_58;
      }
      pfStack_4c = pfStack_4c + 1;
    }
    fVar2 = fStack_58;
    fStack_54 = cosf(fStack_58);
    if (pfStack_40 == pfStack_3c) {
      FUN_000347ac(&pvStack_44,&fStack_54);
      fVar2 = fStack_58;
    }
    else {
      if (pfStack_40 != (float *)0x0) {
        *pfStack_40 = fStack_54;
        fVar2 = fStack_58;
      }
      pfStack_40 = pfStack_40 + 1;
    }
    fStack_54 = sinf(fVar2);
    if (pfStack_34 == pfStack_30) {
      FUN_000347ac(&pvStack_38,&fStack_54);
    }
    else {
      if (pfStack_34 != (float *)0x0) {
        *pfStack_34 = fStack_54;
      }
      pfStack_34 = pfStack_34 + 1;
    }
    if (puStack_28 == puStack_24) {
      FUN_00148b2c(&pvStack_2c,&uStack_5c);
    }
    else {
      if (puStack_28 != (uint *)0x0) {
        *puStack_28 = uStack_5c;
      }
      puStack_28 = puStack_28 + 1;
    }
    uStack_5c = uStack_5c + 1;
  } while (uStack_5c < 0x168);
  FUN_000fb838(*param_1,&pvStack_50,&pvStack_44,&pvStack_38,&pvStack_2c);
  if (pvStack_2c != (void *)0x0) {
    operator_delete(pvStack_2c);
  }
  if (pvStack_38 != (void *)0x0) {
    operator_delete(pvStack_38);
  }
  if (pvStack_44 != (void *)0x0) {
    operator_delete(pvStack_44);
  }
  if (pvStack_50 != (void *)0x0) {
    operator_delete(pvStack_50);
  }
  return;
}

