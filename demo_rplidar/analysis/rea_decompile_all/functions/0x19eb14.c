// rea decompile_all
// name: FUN_0019eb14
// address: 0x19eb14
// body: available
// range: 0x19eb14-0x19ed8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0019eb14(undefined4 *param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  fVar9 = (float)param_1[0x14];
  iVar10 = param_1[0x15];
  iVar6 = param_1[0x2c] - (int)fVar9;
  iVar7 = (param_1[0x2d] - iVar10) - (uint)((uint)param_1[0x2c] < (uint)fVar9);
  if (iVar6 == 0 && iVar7 == 0) {
    fVar1 = 1.0;
    iVar6 = 1;
    iVar7 = 0;
  }
  else {
    fVar1 = (float)__aeabi_ul2f(iVar6,iVar7);
  }
  pfVar5 = (float *)param_1[3];
  fVar9 = (float)__aeabi_ul2f((int)pfVar5[4] - (int)fVar9,
                              ((int)pfVar5[5] - iVar10) - (uint)((uint)pfVar5[4] < (uint)fVar9));
  local_6c = 0;
  local_68 = 0;
  DataMemoryBarrier(0x1b);
  fVar1 = fVar1 / fVar9;
  if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
     (iVar10 = __cxa_guard_acquire(&DAT_004a590c), iVar10 != 0)) {
    DAT_004a5910 = 0x3f800000;
    DAT_004a5914 = DAT_00474eb4;
    DAT_004a5918 = DAT_00474eb8;
    DAT_004a591c = 0x3f800000;
    __cxa_guard_release(&DAT_004a590c);
  }
  local_64 = DAT_004a5910;
  local_60 = DAT_004a5914;
  local_5c = DAT_004a5918;
  local_58 = DAT_004a591c;
  FUN_0019e274(&local_6c);
  fVar9 = pfVar5[1];
  fVar11 = -fVar1;
  param_1[0x29] = (float)param_1[0x29] + fVar1 * *pfVar5;
  param_1[0x2a] = (float)param_1[0x2a] + fVar1 * fVar9;
  local_74 = *pfVar5 * fVar11;
  local_70 = pfVar5[1] * fVar11;
  FUN_0019dc0c(fVar11 * pfVar5[2],0,*param_1,&local_74,iVar6,iVar7,
               *(undefined1 *)((int)pfVar5[6] + 0x27),&local_6c);
  FUN_0019e81c(param_1 + 0x1a,&local_6c);
  fVar1 = 1.0 - fVar1;
  puVar8 = (undefined4 *)param_1[0x11];
  uVar2 = param_1[0x2c];
  uVar3 = param_1[0x2d];
  *pfVar5 = *pfVar5 * fVar1;
  pfVar5[1] = pfVar5[1] * fVar1;
  pfVar5[2] = pfVar5[2] * fVar1;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar3;
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)pfVar5[6];
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar4 = puVar8[3];
    param_1[0x40] = *puVar8;
    param_1[0x41] = uVar2;
    param_1[0x42] = uVar3;
    param_1[0x43] = uVar4;
    uVar2 = puVar8[5];
    uVar3 = puVar8[6];
    uVar4 = puVar8[7];
    param_1[0x44] = puVar8[4];
    param_1[0x45] = uVar2;
    param_1[0x46] = uVar3;
    param_1[0x47] = uVar4;
    uVar2 = puVar8[9];
    uVar3 = puVar8[10];
    uVar4 = puVar8[0xb];
    param_1[0x48] = puVar8[8];
    param_1[0x49] = uVar2;
    param_1[0x4a] = uVar3;
    param_1[0x4b] = uVar4;
    uVar2 = puVar8[0xd];
    uVar3 = puVar8[0xe];
    uVar4 = puVar8[0xf];
    param_1[0x4c] = puVar8[0xc];
    param_1[0x4d] = uVar2;
    param_1[0x4e] = uVar3;
    param_1[0x4f] = uVar4;
  }
  else {
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar4 = puVar8[3];
    param_1[0x40] = *puVar8;
    param_1[0x41] = uVar2;
    param_1[0x42] = uVar3;
    param_1[0x43] = uVar4;
    uVar2 = puVar8[5];
    uVar3 = puVar8[6];
    uVar4 = puVar8[7];
    param_1[0x44] = puVar8[4];
    param_1[0x45] = uVar2;
    param_1[0x46] = uVar3;
    param_1[0x47] = uVar4;
    uVar2 = puVar8[9];
    uVar3 = puVar8[10];
    uVar4 = puVar8[0xb];
    param_1[0x48] = puVar8[8];
    param_1[0x49] = uVar2;
    param_1[0x4a] = uVar3;
    param_1[0x4b] = uVar4;
    uVar2 = puVar8[0xd];
    uVar3 = puVar8[0xe];
    uVar4 = puVar8[0xf];
    param_1[0x4c] = puVar8[0xc];
    param_1[0x4d] = uVar2;
    param_1[0x4e] = uVar3;
    param_1[0x4f] = uVar4;
    puVar8[0x10] = param_1[0xd];
    param_1[0xd] = puVar8;
    param_1[0x11] = 0;
  }
  param_1[0x2e] = param_1[0x1a];
  param_1[0x31] = param_1[0x1d];
  param_1[0x2f] = param_1[0x1b];
  param_1[0x30] = param_1[0x1c];
  param_1[0x32] = param_1[0x1e];
  param_1[0x33] = param_1[0x1f];
  param_1[0x34] = param_1[0x20];
  param_1[0x35] = param_1[0x21];
  param_1[0x38] = param_1[0x24];
  param_1[0x36] = param_1[0x22];
  param_1[0x37] = param_1[0x23];
  param_1[0x39] = param_1[0x25];
  param_1[0x3a] = param_1[0x26];
  param_1[0x3b] = param_1[0x27];
  param_1[0x3c] = param_1[0x28];
  FUN_0019e274(param_1 + 0x1a);
  uVar2 = param_1[0x29];
  DAT_004d1284 = DAT_004d1284 + 1;
  param_1[0x29] = 0;
  param_1[0x3d] = uVar2;
  param_1[0x3e] = param_1[0x2a];
  param_1[0x2a] = 0;
  *(undefined1 *)((int)param_1 + 0x141) = 1;
  *(undefined1 *)((int)param_1 + 0x142) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  return 1;
}

