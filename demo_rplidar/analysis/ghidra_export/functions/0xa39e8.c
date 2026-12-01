/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 9 and 0 */

undefined4 FUN_000a39e8(undefined4 param_1,int param_2,int *param_3)

{
  ostream *poVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float local_54 [8];
  float local_34 [2];
  
  ceres_24f8a8((undefined4 *)(local_54),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
               ,(undefined4)(0x3dc));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_54)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"get_buf_from_vw_info l:",0x17);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1," q:",3);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(local_54));
  iVar12 = *(int *)(param_2 + 0x18);
  iVar10 = *(int *)(param_2 + 0x14);
  iVar6 = (iVar12 - iVar10 >> 2) * -0x33333333;
  *param_3 = iVar6;
  if ((iVar6 == 0) || (iVar12 == iVar10)) {
    iVar3 = 8;
    iVar6 = 4;
  }
  else {
    iVar10 = iVar10 + 0x50;
    iVar6 = 4;
    do {
      iVar3 = iVar6;
      local_54[0] = *(float *)(iVar10 + -0x50);
      HintPreloadData(iVar10);
      local_54[1] = *(float *)(iVar10 + -0x4c) * 20.0;
      local_54[4] = *(float *)(iVar10 + -0x40) * 20.0;
      local_54[2] = *(float *)(iVar10 + -0x48) * 20.0;
      local_54[3] = *(float *)(iVar10 + -0x44) * 20.0;
      *(float *)((int)param_3 + iVar3) = local_54[0];
      iVar6 = iVar3 + 0x14;
      *(float *)((int)param_3 + iVar3 + 4) = local_54[1];
      *(float *)((int)param_3 + iVar3 + 8) = local_54[2];
      *(float *)((int)param_3 + iVar3 + 0xc) = local_54[3];
      *(float *)((int)param_3 + iVar3 + 0x10) = local_54[4];
      printf("get_forbidden_lines:%d %f %f %f %f\r\n",local_54[0],SUB84(BITCAST(double, local_54[1]),0),
             (int)((ulonglong)BITCAST(double, local_54[1]) >> 0x20),BITCAST(double, local_54[2]),BITCAST(double, local_54[3]),
             BITCAST(double, local_54[4]));
      iVar7 = iVar10 + -0x3c;
      iVar10 = iVar10 + 0x14;
    } while (iVar7 != iVar12);
    iVar3 = iVar3 + 0x18;
  }
  iVar7 = *(int *)(param_2 + 0x24);
  iVar12 = *(int *)(param_2 + 0x20);
  iVar10 = (iVar7 - iVar12 >> 2) * 0x38e38e39;
  *(int *)((int)param_3 + iVar6) = iVar10;
  if ((iVar10 != 0) && (iVar7 != iVar12)) {
    iVar12 = iVar12 + 0x6c;
    pfVar11 = (float *)((float *)((int)param_3 + iVar3));
    do {
      local_54[0] = *(float *)(iVar12 + -0x6c);
      HintPreloadData(iVar12);
      local_54[4] = *(float *)(iVar12 + -0x5c) * 20.0;
      local_54[5] = BITCAST(float, *(undefined8 *)(iVar12 + -0x58)) * 20.0;
      local_54[6] = BITCAST(float, ((ulonglong)*(undefined8 *)(iVar12 + -0x58) >> 0x20)) * 20.0;
      local_54[1] = BITCAST(float, *(undefined8 *)(iVar12 + -0x68)) * 20.0;
      local_54[2] = BITCAST(float, ((ulonglong)*(undefined8 *)(iVar12 + -0x68) >> 0x20)) * 20.0;
      local_54[3] = *(float *)(iVar12 + -0x60) * 20.0;
      local_54[7] = *(float *)(iVar12 + -0x50) * 20.0;
      local_34[0] = *(float *)(iVar12 + -0x4c) * 20.0;
      pfVar9 = (float *)(local_54);
      pfVar13 = (float *)(pfVar11);
      do {
        pfVar14 = (float *)(pfVar13 + 4);
        fVar2 = *pfVar9;
        fVar4 = pfVar9[1];
        fVar5 = pfVar9[2];
        fVar8 = pfVar9[3];
        pfVar15 = (float *)(pfVar9 + 4);
        pfVar9 = (float *)(pfVar9 + 4);
        *pfVar13 = fVar2;
        pfVar13[1] = fVar4;
        pfVar13[2] = fVar5;
        pfVar13[3] = fVar8;
        pfVar13 = (float *)(pfVar14);
      } while (pfVar15 != local_34);
      *pfVar14 = *pfVar9;
      printf("get_forbidden_quads:%d ",(int)local_54[0]);
      pfVar9 = (float *)(local_54);
      do {
        pfVar9 = (float *)(pfVar9 + 2);
        printf("%f %f ");
      } while (pfVar9 != local_34);
      pfVar11 = (float *)(pfVar11 + 9);
      puts("\r");
      iVar6 = iVar12 + -0x48;
      iVar12 = iVar12 + 0x24;
    } while (iVar7 != iVar6);
  }
  return 1;
}

