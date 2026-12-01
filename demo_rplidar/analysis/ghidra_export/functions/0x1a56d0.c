
undefined4 * FUN_001a56d0(undefined4 *param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  bool bVar1;
  longlong lVar2;
  byte bVar3;
  void *__s;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double local_d0;
  double local_c8;
  uint local_c0;
  uint local_bc;
  int local_b8 [8];
  uint local_98 [10];
  uint *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  uVar4 = *param_3;
  uVar7 = param_3[2];
  uVar5 = param_3[3];
  memset(local_b8,0,0x20);
  local_70 = (uint *)(local_98 + 2);
  local_6c = (undefined4 *)(&local_68);
  local_98[0] = 0x42ff0000;
  local_b8[0] = 0;
  local_b8[1] = 0x406fe000;
  local_64 = 0;
  local_68 = 0;
  local_98[3] = 0;
  local_98[2] = 0;
  local_98[1] = 0;
  local_98[8] = 0;
  local_98[7] = 0;
  local_98[6] = 0;
  local_98[4] = 0;
  local_98[5] = 0;
  local_98[9] = 0;
  local_c0 = uVar7;
  local_bc = uVar5;
  opencv_284354((uint *)(local_98),(uint)(2),(uint *)(&local_c0),(uint)(uVar4 & 0xfff));
  opencv_29c3c0((uint *)(local_98),(int *)(local_b8));
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  __s = (void *)(operator_new(0xb40));
  *param_1 = __s;
  param_1[2] = (int)__s + 0xb40;
  memset(__s,0,0xb40);
  iVar6 = 0x168;
  dVar8 = 0.0;
  dVar15 = BITCAST(double, VCVT_S32_TO_F64(*param_4,(byte)(in_fpscr >> 0x16) & 3));
  param_1[1] = (int)__s + 0xb40;
  dVar9 = dVar8;
  dVar10 = 1.0;
  do {
    dVar14 = 0.0;
    do {
      dVar13 = dVar15 + dVar10 * dVar14;
      in_fpscr = in_fpscr & 0xfffffff;
      uVar4 = in_fpscr | (uint)(dVar13 < 0.0) << 0x1f | (uint)(dVar13 == 0.0) << 0x1e;
      uVar5 = uVar4 | (uint)NAN(dVar13) << 0x1c;
      bVar3 = (byte)(uVar4 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar5 >> 0x1c) & 1)) {
        dVar12 = BITCAST(double, VCVT_S32_TO_F64(param_3[2],(byte)(uVar5 >> 0x16) & 3));
        uVar5 = in_fpscr;
        if (dVar13 < dVar12) {
          dVar12 = BITCAST(double, VCVT_S32_TO_F64(param_4[1],(byte)(in_fpscr >> 0x16) & 3));
          dVar12 = dVar12 + dVar9 * dVar14;
          uVar4 = in_fpscr | (uint)(dVar12 < 0.0) << 0x1f | (uint)(dVar12 == 0.0) << 0x1e;
          uVar5 = uVar4 | (uint)NAN(dVar12) << 0x1c;
          bVar3 = (byte)(uVar4 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar5 >> 0x1c) & 1)) {
            dVar11 = BITCAST(double, VCVT_S32_TO_F64(param_3[3],(byte)(uVar5 >> 0x16) & 3));
            uVar5 = in_fpscr;
            if (((dVar12 < dVar11) &&
                (*(char *)(*(int *)param_3[0xb] * (int)(longlong)dVar13 + param_3[4] +
                          (int)(longlong)dVar12) == '\0')) && (dVar14 < 90000001.0)) {
              uVar4 = in_fpscr | (uint)(dVar14 < 90000000.0) << 0x1f |
                      (uint)(dVar14 == 90000000.0) << 0x1e;
              in_fpscr = uVar4 | (uint)NAN(dVar14) << 0x1c;
              bVar3 = (byte)(uVar4 >> 0x18);
              if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                dVar14 = dVar14 * 3.0;
                goto LAB_001a582a;
              }
              break;
            }
          }
        }
      }
      dVar14 = dVar14 + 1.0;
      in_fpscr = uVar5 & 0xfffffff;
    } while (dVar14 < 1000000.0);
    dVar14 = 30.0;
LAB_001a582a:
    bVar1 = 0.0 < dVar8;
    lVar2 = (longlong)dVar8;
    iVar6 = iVar6 + -1;
    dVar8 = dVar8 + 1.0;
    *(double *)((int)__s + (uint)bVar1 * (int)lVar2 * 8) = dVar14;
    if (iVar6 == 0) {
      FUN_00050150((int)((int)local_98));
      return (undefined4 *)(param_1);
    }
    sincos(dVar8 * 0.017453292500000002,&local_c8,&local_d0);
    dVar9 = local_c8;
    dVar10 = local_d0;
  } while( true );
}

