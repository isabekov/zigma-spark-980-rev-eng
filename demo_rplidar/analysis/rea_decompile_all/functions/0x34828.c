// rea decompile_all
// name: FUN_00034828
// address: 0x34828
// body: available
// range: 0x34828-0x34b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00034828(int *param_1,int param_2)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  void *__src;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int *local_70;
  float *local_6c;
  float local_68;
  float local_64 [2];
  undefined4 local_5c [2];
  
  __src = (void *)param_1[3];
  local_70 = param_1 + 3;
  param_1[1] = *param_1;
  param_1[4] = (int)__src;
  if ((uint)(param_1[2] - *param_1) < 0x1680) {
    pvVar4 = operator_new(0x1680);
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    __src = (void *)param_1[3];
    param_1[2] = (int)pvVar4 + 0x1680;
    *param_1 = (int)pvVar4;
    param_1[1] = (int)pvVar4;
    uVar5 = param_1[5] - (int)__src;
  }
  else {
    uVar5 = param_1[5] - (int)__src;
  }
  if (uVar5 < 0x5a0) {
    uVar5 = param_1[4] - (int)__src;
    pvVar4 = operator_new(0x5a0);
    if (uVar5 >> 2 != 0) {
      memmove(pvVar4,__src,uVar5);
    }
    if ((void *)param_1[3] != (void *)0x0) {
      operator_delete((void *)param_1[3]);
    }
    param_1[4] = (int)pvVar4 + uVar5;
    param_1[3] = (int)pvVar4;
    param_1[5] = (int)pvVar4 + 0x5a0;
  }
  local_6c = (float *)(param_2 + 0x5c4);
  pfVar8 = (float *)(param_2 + 0x24);
  fVar2 = (float)__aeabi_ul2f(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
  iVar7 = 0x167;
  fVar15 = *(float *)(param_2 + 0x10);
  do {
    fVar16 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    uVar5 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
    in_fpscr = uVar5 | (uint)NAN(fVar16) << 0x1c;
    bVar1 = (byte)(uVar5 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_000348de:
      fVar10 = fVar15;
      goto LAB_000348e2;
    }
    iVar3 = FUN_000a2b74();
    if (iVar3 == 1) {
      fVar10 = atanf(fVar16 / 0.02);
      fVar11 = fVar16 * fVar16 + 0.0004;
LAB_00034a24:
      fVar10 = fVar15 - (1.5707964 - fVar10);
      in_fpscr = in_fpscr & 0xfffffff;
      fVar16 = SQRT(fVar11);
      if (fVar11 < 0.0) {
LAB_00034a38:
        sqrtf(fVar11);
      }
    }
    else {
      iVar3 = FUN_000a2b74();
      if ((iVar3 == 2) || (iVar3 = FUN_000a2b74(), iVar3 == 3)) {
        fVar10 = atanf(fVar16 / 0.01792);
        fVar11 = fVar16 * fVar16 + 0.0003211264;
        goto LAB_00034a24;
      }
      iVar3 = FUN_000a2b74();
      if (((iVar3 != 4) && (iVar3 = FUN_000a2b74(), iVar3 != 5)) &&
         (iVar3 = FUN_000a2b74(), iVar3 != 6)) {
        iVar3 = FUN_000a2b74();
        if (iVar3 != 8) goto LAB_000348de;
        fVar10 = atanf(fVar16 / 0.006);
        fVar11 = fVar16 * fVar16 + 3.6e-05;
        fVar10 = fVar15 - (1.5707964 - fVar10);
        in_fpscr = in_fpscr & 0xfffffff;
        fVar16 = SQRT(fVar11);
        if (0.0 <= fVar11) goto LAB_000348e2;
        goto LAB_00034a38;
      }
      fVar10 = atanf(fVar16 / 0.017);
      fVar11 = fVar16 * fVar16 + 0.000289;
      fVar10 = fVar15 - (1.5707964 - fVar10);
      in_fpscr = in_fpscr & 0xfffffff;
      fVar16 = SQRT(fVar11);
      if (fVar11 < 0.0) {
        sqrtf(fVar11);
      }
    }
LAB_000348e2:
    sincosf(fVar10,local_64,&local_68);
    fVar12 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    pfVar9 = (float *)param_1[1];
    fVar13 = (1.0 - local_68) * 0.0;
    fVar11 = fVar16 * 0.0;
    fVar14 = fVar13 * 0.0;
    fVar10 = fVar13 - local_64[0] * 0.0;
    local_5c[0] = 0x3f4ccccd;
    fVar13 = (local_64[0] * 0.0 + fVar13) * fVar11;
    local_84 = ((fVar12 * -fVar2) / 360.0) / 1e+06;
    local_8c = fVar10 * fVar11 + (local_68 + fVar14) * fVar11 + (local_64[0] + fVar14) * fVar16;
    local_88 = fVar13 + (local_68 + (1.0 - local_68)) * fVar11 + fVar16 * fVar10;
    local_90 = fVar13 + (fVar14 - local_64[0]) * fVar11 + fVar16 * (local_68 + fVar14);
    if (pfVar9 == (float *)param_1[2]) {
      FUN_000346c0(param_1,&local_90);
    }
    else {
      if (pfVar9 != (float *)0x0) {
        *pfVar9 = local_90;
        pfVar9[1] = local_8c;
        pfVar9[2] = local_88;
        pfVar9[3] = local_84;
        *pfVar9 = local_90;
        pfVar9[1] = local_8c;
        pfVar9[2] = local_88;
        pfVar9[3] = local_84;
      }
      param_1[1] = (int)(pfVar9 + 4);
    }
    puVar6 = (undefined4 *)param_1[4];
    if (puVar6 == (undefined4 *)param_1[5]) {
      FUN_000347ac(local_70,local_5c);
    }
    else {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = local_5c[0];
      }
      param_1[4] = (int)(puVar6 + 1);
    }
    iVar7 = iVar7 + -1;
    fVar15 = fVar15 + *(float *)(param_2 + 0x18);
    if (local_6c == pfVar8) {
      return;
    }
  } while( true );
}

