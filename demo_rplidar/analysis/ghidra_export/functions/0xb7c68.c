
undefined4 * FUN_000b7c68(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ostream *poVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 local_61;
  int *local_60;
  int *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  int local_50 [3];
  int local_44;
  int local_40;
  int local_3c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  iVar4 = cartographer_205c38((int)(param_3));
  if (iVar4 == 0) {
    ceres_24f8a8((undefined4 *)(local_50),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                 (undefined4)(0x418));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_50)));
    std__operator(poVar6," empty gridmap");
    ceres_24ff84((undefined4 *)(local_50));
  }
  else {
    FUN_000b3e80((undefined4 *)(&local_5c));
    piVar2 = (int *)(local_5c);
    if (param_4 != 0) {
      cartographer_2057f8((int)((int)local_5c));
    }
    if (local_5c != (int *)0x0) {
      (**(code **)(*local_5c + 0x10))(&local_60,local_5c);
      piVar1 = (int *)(local_60);
      iVar11 = local_60[0xc];
      iVar10 = local_60[0xd];
      local_5c = (int *)((int *)0x0);
      local_58 = (undefined1 *)((undefined1 *)0x0);
      local_54 = (undefined1 *)((undefined1 *)0x0);
      FUN_0002daec((undefined4 *)(&local_5c),(uint)(iVar10 * iVar11));
      iVar4 = piVar1[0xd];
      local_50[2] = piVar1[0xc] + -1;
      local_44 = iVar4 + -1;
      local_50[0] = 0;
      local_50[1] = 0;
      local_40 = 0;
      local_3c = 0;
      do {
        if ((local_40 == 0) && (iVar4 == local_3c)) {
          dVar13 = *(double *)(piVar1 + 8);
          dVar14 = *(double *)(piVar1 + 10);
          dVar16 = BITCAST(double, VCVT_S32_TO_F64(iVar10,(byte)(in_fpscr >> 0x16) & 3));
          piVar7 = (int *)((int *)*param_1);
          dVar15 = (double)(float)*(double *)(piVar1 + 4);
          param_1[0xf] = (float)*(double *)(piVar1 + 4);
          uVar8 = param_1[1];
          uVar9 = param_1[2];
          param_1[0xd] = iVar11;
          param_1[0xe] = iVar10;
          *param_1 = local_5c;
          param_1[1] = local_58;
          param_1[2] = local_54;
          param_1[0xb] = (float)(dVar14 / dVar15);
          param_1[0xc] = (float)(dVar16 - dVar13 / dVar15);
          local_5c = (int *)(piVar7);
          local_58 = (undefined1 *)((undefined1 *)uVar8);
          local_54 = (undefined1 *)((undefined1 *)uVar9);
          if (piVar7 != (int *)0x0) {
            operator_delete(piVar7);
          }
          if (local_60 != (int *)0x0) {
            (**(code **)(*local_60 + 4))();
          }
          (**(code **)(*piVar2 + 4))(piVar2);
          return (undefined4 *)(param_1);
        }
        bVar3 = cartographer_203720((int)((int)piVar1),(int *)(&local_40));
        if (bVar3) {
          fVar12 = cartographer_206d50((int)((int)piVar1),(int *)(&local_40));
          lVar5 = lround((1.0 - (double)fVar12) * 255.0);
          local_61 = (undefined1)lVar5;
          if (local_58 != local_54) goto LAB_000b7d38;
LAB_000b7d68:
          FUN_00033be4((int *)((int *)&local_5c),(undefined1 *)(&local_61));
        }
        else {
          local_61 = 0x80;
          if (local_58 == local_54) goto LAB_000b7d68;
LAB_000b7d38:
          if (local_58 != (undefined1 *)0x0) {
            *local_58 = local_61;
          }
          local_58 = (undefined1 *)(local_58 + 1);
        }
        if (local_40 < local_50[2]) {
          local_40 = local_40 + 1;
        }
        else {
          local_3c = local_3c + 1;
          local_40 = local_50[0];
        }
      } while( true );
    }
  }
  return (undefined4 *)(param_1);
}

