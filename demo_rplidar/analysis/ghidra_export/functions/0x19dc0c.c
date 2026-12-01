
void FUN_0019dc0c(float param_1,float param_2,float *param_3,float *param_4,uint param_5,int param_6
                 ,char param_7,float *param_8)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_88;
  float local_84 [2];
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  fVar11 = *param_3;
  fVar10 = param_3[1];
  fVar12 = fVar11 * *param_4;
  fVar14 = fVar10 * param_4[1];
  fVar11 = (fVar11 * fVar11 + 0.0 + fVar10 * fVar10) * 0.5;
  fVar10 = BITCAST(float, __aeabi_ul2f(CONCAT44(param_6,param_5)));
  if (fVar12 < 0.0) {
    fVar9 = -fVar12;
  }
  else {
    fVar9 = fVar12;
  }
  fVar8 = fVar10 * 1e-06;
  if (fVar14 < 0.0) {
    fVar13 = -fVar14;
  }
  else {
    fVar13 = fVar14;
  }
  if (param_7 == '\0') {
    if (param_2 < 0.0) {
      fVar10 = -param_2;
    }
    fVar12 = (fVar12 + fVar14) * 0.5;
    if (param_2 >= 0.0) {
      fVar10 = param_2;
    }
    if (fVar10 < 1e-08) {
      fVar10 = 1.0;
    }
    else {
      sincosf(param_2,local_84,&local_88);
      fVar10 = local_88;
      param_2 = local_84[0];
    }
    fVar7 = param_3[5];
    fVar14 = fVar12 * fVar10;
    fVar1 = fVar12 * param_2;
    if (fVar12 < 0.0) {
      fVar12 = -fVar12;
    }
    local_7c = (fVar14 + 0.0) - param_2 * 0.0;
    local_78 = fVar1 + 0.0 + fVar10 * 0.0;
  }
  else {
    fVar7 = param_3[6];
    local_7c = 0.0;
    local_78 = local_7c;
    fVar12 = local_7c;
  }
  local_74 = param_1;
  FUN_0019d470(fVar11 + fVar12 * param_3[3],fVar11 + fVar12 * param_3[4],
               (fVar9 + fVar13) * 0.5 * fVar7,fVar8 * 5e-06,(float *)(&local_7c),(float *)(param_8));
  uVar3 = (uint)DAT_004d1270;
  DataMemoryBarrier(0x1b);
  if (((DAT_004d1270 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_004d1270), iVar4 != 0)) {
    DAT_004d1274 = (undefined4 *)(&DAT_004d1274);
    DAT_004d1278 = (undefined4 *)(&DAT_004d1274);
    DAT_004d127c = uVar3 & 1;
    __cxa_guard_release(&DAT_004d1270);
    __aeabi_atexit(&DAT_004d1274,&LAB_0019d454_1,&DAT_004687e8);
  }
  if (param_7 == '\0') {
    FUN_0019d75c((int *)((int *)&DAT_004d1274),(float *)(param_8),(uint)(param_5),(int)(param_6));
    if ((undefined4 **)DAT_004d1274 == &DAT_004d1274) {
      return;
    }
    uVar3 = DAT_004d1274[8];
    iVar4 = DAT_004d1274[9];
    bVar6 = iVar4 == 0;
    if (iVar4 == 0) {
      bVar6 = uVar3 < 0x493e1;
    }
    puVar2 = (undefined4 *)(DAT_004d1274);
    if (bVar6) {
      do {
        puVar2 = (undefined4 *)((undefined4 *)*puVar2);
        if ((undefined4 **)puVar2 == &DAT_004d1274) {
          return;
        }
        bVar6 = CARRY4(uVar3,puVar2[8]);
        uVar3 = uVar3 + puVar2[8];
        iVar4 = iVar4 + puVar2[9] + (uint)bVar6;
        bVar6 = iVar4 == 0;
        if (iVar4 == 0) {
          bVar6 = uVar3 < 0x493e1;
        }
      } while (bVar6);
    }
    do {
      puVar5 = (undefined4 *)((undefined4 *)*puVar2);
      DAT_004d127c = DAT_004d127c - 1;
      std____detail___List_node_base___M_unhook();
      operator_delete(puVar2);
      puVar2 = (undefined4 *)(puVar5);
    } while ((undefined4 **)puVar5 != &DAT_004d1274);
    return;
  }
  FUN_0019d8a0((float *)(&local_7c),(int *)((int *)&DAT_004d1274));
  fVar10 = local_74 * local_7c + 0.0 + local_78 * local_6c;
  fVar12 = -fVar10;
  fVar11 = -(local_7c * local_70 + 0.0 + local_78 * local_68);
  if (0.0 <= fVar10) goto LAB_0019ded8;
  if (local_70 < 0.0) {
    fVar10 = -local_70;
  }
  else {
    fVar10 = local_70;
  }
  if (1e-06 <= fVar10) {
    local_70 = atan2f(local_70,local_74);
  }
  else if (local_74 < 0.0) {
    local_70 = 3.1415927 - local_70;
  }
  fVar10 = local_70 - param_1;
  if (fVar10 < 0.0) {
    if (fVar10 <= -1e-08) goto LAB_0019de5c;
    local_70 = 1.0;
    fVar9 = param_3[7];
    fVar8 = param_3[8];
    fVar14 = -1.0;
    local_74 = fVar10;
  }
  else {
    if (fVar10 < 1e-08) {
      local_88 = 1.0;
      local_84[0] = fVar10;
    }
    else {
LAB_0019de5c:
      sincosf(fVar10,local_84,&local_88);
    }
    fVar14 = -1.0;
    fVar9 = param_3[7];
    fVar8 = param_3[8];
    if (0.0 <= fVar10) {
      fVar14 = 1.0;
    }
    local_74 = local_84[0];
    local_70 = local_88;
  }
  local_78 = -local_74;
  fVar8 = fVar8 * fVar14;
  fVar11 = fVar11 - (fVar8 - (fVar9 * local_74 + 0.0 + fVar8 * local_70));
  fVar12 = fVar12 - (fVar9 - (fVar9 * local_70 + 0.0 + fVar8 * local_78));
  local_7c = local_70;
LAB_0019ded8:
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&DAT_004a590c), iVar4 != 0)) {
    DAT_004a5910 = 0x3f800000;
    DAT_004a5914 = DAT_00474eb4;
    DAT_004a5918 = DAT_00474eb8;
    DAT_004a591c = 0x3f800000;
    __cxa_guard_release(&DAT_004a590c);
  }
  local_6c = BITCAST(float, DAT_004a5918);
  local_74 = BITCAST(float, DAT_004a5910);
  local_70 = BITCAST(float, DAT_004a5914);
  local_68 = BITCAST(float, DAT_004a591c);
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_7c = fVar12;
  local_78 = fVar11;
  FUN_0019d9dc((float *)(param_8),(float *)(&local_7c));
  puVar2 = (undefined4 *)(DAT_004d1274);
  while ((undefined4 **)puVar2 != &DAT_004d1274) {
    puVar5 = (undefined4 *)((undefined4 *)*puVar2);
    operator_delete(puVar2);
    puVar2 = (undefined4 *)(puVar5);
  }
  DAT_004d1274 = (undefined4 *)(&DAT_004d1274);
  DAT_004d1278 = (undefined4 *)(&DAT_004d1274);
  DAT_004d127c = 0;
  return;
}

