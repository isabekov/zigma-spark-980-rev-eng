
undefined4 FUN_001c5a78(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  uint uVar1;
  byte bVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint in_fpscr;
  double in_d0;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined4 **local_a0;
  undefined1 ***local_9c;
  double local_98;
  double local_90;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 auStack_78 [2];
  float local_70;
  float local_6c;
  undefined1 **local_64;
  undefined4 local_60;
  undefined4 **local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  if ((*(uint *)param_1[6] & 0x4000000) != 0) {
    return (int)*(undefined8 *)(*param_1 + 0xd0);
  }
  pdVar3 = (double *)((double *)*param_2);
  iVar4 = param_2[1] - (int)pdVar3;
  uVar7 = iVar4 >> 3;
  local_84 = (undefined4 *)((undefined4 *)0x0);
  local_80 = (undefined4 *)(local_84);
  local_7c = (undefined4 *)(local_84);
  if (uVar7 != 0) {
    dVar12 = 100000.0;
    if (uVar7 < 5) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      pdVar5 = (double *)(pdVar3);
      do {
        uVar8 = uVar6 + 5;
        uVar6 = uVar6 + 4;
        dVar9 = pdVar5[3];
        if (*pdVar5 < dVar12) {
          dVar12 = *pdVar5;
        }
        if (!NAN(dVar12) && !NAN(pdVar5[1])) {
          dVar12 = pdVar5[1];
        }
        if (pdVar5[2] < dVar12) {
          dVar12 = pdVar5[2];
        }
        uVar1 = in_fpscr & 0xfffffff | (uint)(dVar9 == dVar12) << 0x1e;
        in_fpscr = uVar1 | (uint)(dVar12 <= dVar9) << 0x1d;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
          dVar12 = dVar9;
        }
        HintPreloadData(pdVar5 + 0x19);
        pdVar5 = (double *)(pdVar5 + 4);
      } while (uVar8 < uVar7 - 3);
    }
    pdVar5 = (double *)(pdVar3 + uVar6);
    do {
      dVar9 = *pdVar5;
      pdVar5 = (double *)(pdVar5 + 1);
      uVar6 = uVar6 + 1;
      uVar8 = in_fpscr & 0xfffffff | (uint)(dVar9 == dVar12) << 0x1e;
      in_fpscr = uVar8 | (uint)(dVar12 <= dVar9) << 0x1d;
      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
        dVar12 = dVar9;
      }
    } while (uVar6 < uVar7);
    uVar7 = 0;
    do {
      local_9c = (undefined1 ***)(&local_64);
      dVar9 = pdVar3[uVar7];
      uVar6 = in_fpscr & 0xfffffff;
      uVar8 = uVar6 | (uint)(dVar9 == in_d0 + dVar12) << 0x1e;
      in_fpscr = uVar8 | (uint)(in_d0 + dVar12 <= dVar9) << 0x1d;
      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
LAB_001c5b92:
        sincos(*(double *)(*param_3 + uVar7 * 8) * 0.017453292500000002,&local_90,&local_98);
        dVar11 = BITCAST(double, VCVT_S32_TO_F64(*param_4,(byte)(in_fpscr >> 0x16) & 3));
        dVar10 = BITCAST(double, VCVT_S32_TO_F64(param_4[1],(byte)(in_fpscr >> 0x16) & 3));
        local_64 = (undefined1 **)((undefined1 **)(longlong)(dVar11 + local_98 * dVar9));
        local_60 = (undefined4)(longlong)(dVar10 + local_90 * dVar9);
        if (local_80 == local_7c) {
          FUN_0012e7c0((undefined4 *)(&local_84),(undefined4 *)(local_9c),(undefined4)(local_80),(undefined4)(local_64));
        }
        else {
          if (local_80 != (undefined4 *)0x0) {
            *local_80 = local_64;
            local_80[1] = local_60;
          }
          local_80 = (undefined4 *)(local_80 + 2);
        }
        pdVar3 = (double *)((double *)*param_2);
        iVar4 = param_2[1] - (int)pdVar3;
      }
      else {
        dVar10 = dVar12 - in_d0;
        uVar6 = uVar6 | (uint)(dVar9 < dVar10) << 0x1f | (uint)(dVar9 == dVar10) << 0x1e;
        in_fpscr = uVar6 | (uint)(NAN(dVar9) || NAN(dVar10)) << 0x1c;
        bVar2 = (byte)(uVar6 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
        goto LAB_001c5b92;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(iVar4 >> 3));
  }
  local_a0 = (undefined4 **)(&local_84);
  local_5c = (undefined4 **)(local_a0);
  local_60 = 0x8003000c;
  local_58 = 0;
  local_64 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_54 = 0;
  opencv_35c3e8((undefined4 *)(auStack_78),(undefined4 *)(&local_64));
  iVar4 = *param_1;
  *(uint *)param_1[6] = *(uint *)param_1[6] | 0x4000000;
  *(double *)(iVar4 + 0xd0) = (double)(local_70 * local_6c);
  if (local_84 != (undefined4 *)0x0) {
    operator_delete(local_84);
  }
  return SUB84((double)(local_70 * local_6c),0);
}

