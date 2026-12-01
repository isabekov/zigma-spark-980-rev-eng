/* REVIEW(float-cast): pcode has 6 int->float and 9 float->int reinterpret casts; rewrote 6 and 5 */

undefined4 FUN_0019eb14(undefined4 *param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float local_74;
  float local_70;
  float local_6c [3];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  fVar9 = BITCAST(float, param_1[0x14]);
  iVar10 = param_1[0x15];
  uVar6 = param_1[0x2c] - BITCAST(int, fVar9);
  iVar7 = (param_1[0x2d] - iVar10) - (uint)((uint)param_1[0x2c] < BITCAST(uint, fVar9));
  if (uVar6 == 0 && iVar7 == 0) {
    fVar1 = 1.0;
    uVar6 = 1;
    iVar7 = 0;
  }
  else {
    fVar1 = BITCAST(float, __aeabi_ul2f(CONCAT44(iVar7,uVar6)));
  }
  pfVar5 = (float *)((float *)param_1[3]);
  fVar9 = BITCAST(float, __aeabi_ul2f(CONCAT44(((int)pfVar5[5] - iVar10) -
                                       (uint)((uint)pfVar5[4] < BITCAST(uint, fVar9)),
                                       (int)pfVar5[4] - BITCAST(int, fVar9))));
  local_6c[0] = 0.0;
  local_6c[1] = 0.0;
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
  local_6c[2] = BITCAST(float, DAT_004a5910);
  local_60 = DAT_004a5914;
  local_5c = DAT_004a5918;
  local_58 = DAT_004a591c;
  FUN_0019e274((undefined4 *)(local_6c));
  fVar9 = pfVar5[1];
  fVar11 = -fVar1;
  param_1[0x29] = BITCAST(float, param_1[0x29]) + fVar1 * *pfVar5;
  param_1[0x2a] = BITCAST(float, param_1[0x2a]) + fVar1 * fVar9;
  local_74 = *pfVar5 * fVar11;
  local_70 = pfVar5[1] * fVar11;
  FUN_0019dc0c(fVar11 * pfVar5[2],0.0,(float *)((float *)*param_1),(float *)(&local_74),(uint)(uVar6),(int)(iVar7),
               (char)(*(char *)((int)pfVar5[6] + 0x27)),(float *)(local_6c));
  FUN_0019e81c((float *)((float *)(param_1 + 0x1a)),(float *)(local_6c));
  fVar1 = 1.0 - fVar1;
  puVar8 = (undefined4 *)((undefined4 *)param_1[0x11]);
  uVar2 = param_1[0x2c];
  uVar3 = param_1[0x2d];
  *pfVar5 = *pfVar5 * fVar1;
  pfVar5[1] = pfVar5[1] * fVar1;
  pfVar5[2] = pfVar5[2] * fVar1;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar3;
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)(BITCAST(undefined4 *, pfVar5[6]));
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
  FUN_0019e274((undefined4 *)(param_1 + 0x1a));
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

