
undefined4 FUN_0004fb30(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  int iVar8;
  float fVar9;
  float local_38;
  float local_34;
  float local_30;
  float local_2c [2];
  
  dVar6 = BITCAST(double, VCVT_S32_TO_F64(param_3 - param_1,(byte)(in_fpscr >> 0x16) & 3));
  dVar7 = BITCAST(double, VCVT_S32_TO_F64(param_4 - param_2,(byte)(in_fpscr >> 0x16) & 3));
  local_30 = BITCAST(float, VCVT_S32_TO_F32(param_1,(byte)(in_fpscr >> 0x16) & 3));
  dVar6 = ABS(dVar6);
  local_2c[0] = BITCAST(float, VCVT_S32_TO_F32(param_2,(byte)(in_fpscr >> 0x16) & 3));
  dVar7 = ABS(dVar7);
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar6 < dVar7) << 0x1f | (uint)(dVar6 == dVar7) << 0x1e;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(dVar6) || NAN(dVar7))) {
    iVar8 = (int)(longlong)dVar7;
  }
  else {
    iVar8 = (int)(longlong)dVar6;
  }
  local_38 = BITCAST(float, VCVT_S32_TO_F32(param_3 - param_1,(byte)(uVar1 >> 0x16) & 3));
  local_34 = BITCAST(float, VCVT_S32_TO_F32(param_4 - param_2,(byte)(uVar1 >> 0x16) & 3));
  fVar9 = BITCAST(float, VCVT_S32_TO_F32(iVar8,(byte)(uVar1 >> 0x16) & 3));
  local_38 = local_38 / fVar9;
  local_34 = local_34 / fVar9;
  if (*(int *)(param_5 + 8) == 0) {
LAB_0004fc4e:
                    /* WARNING: Subroutine does not return */
    std____throw_bad_function_call();
  }
  iVar3 = (**(code **)(param_5 + 0xc))(param_5,&local_30,local_2c,&local_38,&local_34);
  if (iVar3 == 0) {
    uVar5 = 0;
    if (iVar8 != 0) {
      local_30 = local_30 + local_38;
      local_2c[0] = local_2c[0] + local_34;
      if (*(int *)(param_5 + 8) != 0) {
        iVar3 = 0;
        do {
          iVar4 = (**(code **)(param_5 + 0xc))(param_5,&local_30,local_2c,&local_38,&local_34);
          if (iVar4 != 0) goto LAB_0004fc3a;
          iVar3 = iVar3 + 1;
          if (iVar8 == iVar3) {
            return 0;
          }
          local_30 = local_30 + local_38;
          local_2c[0] = local_2c[0] + local_34;
        } while (*(int *)(param_5 + 8) != 0);
      }
      goto LAB_0004fc4e;
    }
  }
  else {
LAB_0004fc3a:
    uVar5 = 1;
  }
  return uVar5;
}

