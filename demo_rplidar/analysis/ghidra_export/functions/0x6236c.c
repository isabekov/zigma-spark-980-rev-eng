
void FUN_0006236c(uint param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  ostream *poVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint va0;
  int iVar10;
  undefined4 auStack_30 [3];
  
  uVar3 = FUN_0004badc((char *)("HOSLAM_ENABLE_ROOM_PRINTF"),(uint)(0));
  printf("rooms, count=%d\n",(param_2[1] - *param_2 >> 2) * -0x2b1da461);
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x49b));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"rooms, count=",0xd);
  std__ostream___M_insert_unsigned_long((ulong)poVar4);
  ceres_24ff84((undefined4 *)(auStack_30));
  iVar8 = *param_2;
  if ((param_2[1] - iVar8 >> 2) * -0x2b1da461 == 0) {
LAB_000625e0:
    puVar5 = (undefined1 *)(FUN_000298bc());
    uVar6 = 0xffffffff;
    if (*(int *)(puVar5 + 0x38) == 0) goto LAB_000625cc;
    uVar3 = 1;
    uVar6 = 0;
  }
  else {
    iVar10 = 0;
    va0 = 0;
    do {
      piVar9 = (int *)((int *)(iVar8 + iVar10));
      ceres_24f8a8((undefined4 *)(auStack_30),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x49e))
      ;
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"room[",5);
      poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
      std____ostream_insert_char_std__char_traits_char(poVar4,"], id=",6);
      poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,*piVar9));
      std____ostream_insert_char_std__char_traits_char(poVar4,",forbidden=(",0xc);
      poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
      std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
      poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
      std____ostream_insert_char_std__char_traits_char(poVar4,"),order=",8);
      poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,piVar9[1]));
      std____ostream_insert_char_std__char_traits_char(poVar4,",count=(",8);
      poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
      std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
      poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
      std____ostream_insert_char_std__char_traits_char(poVar4,"),n=",4);
      std__ostream__operator(poVar4,piVar9[0x1e]);
      ceres_24ff84((undefined4 *)(auStack_30));
      if (uVar3 != 0) {
        printf("room[%d], id=%d,forbidden=(%d,%d),order=%d,count=(%d,%d),n=%d\n",va0,*piVar9,
               *(byte *)(piVar9 + 5) & 1,(*(byte *)(piVar9 + 5) & 3) >> 1,piVar9[1],
               (uint)*(ushort *)(piVar9 + 2),(uint)*(ushort *)((int)piVar9 + 10),piVar9[0x1e]);
        if (piVar9[0x1e] < 2) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          piVar7 = (int *)(piVar9);
          do {
            pfVar1 = (float *)((float *)(piVar7 + 0x20));
            pfVar2 = (float *)((float *)(piVar7 + 0x1f));
            iVar8 = iVar8 + 1;
            piVar7 = (int *)(piVar7 + 2);
            printf("(%f,%f)->",(double)*pfVar2,(double)*pfVar1);
          } while (iVar8 < piVar9[0x1e] + -1);
        }
        printf("(%f,%f)\n",(double)BITCAST(float, piVar9[iVar8 * 2 + 0x1f]),
               (double)BITCAST(float, piVar9[iVar8 * 2 + 0x20]));
      }
      iVar8 = *param_2;
      va0 = va0 + 1;
      iVar10 = iVar10 + 0x17c;
      uVar6 = (param_2[1] - iVar8 >> 2) * -0x2b1da461;
    } while (va0 < uVar6);
    if (uVar6 == 0) goto LAB_000625e0;
    uVar3 = ~uVar6 >> 0x1f;
  }
  if (DAT_0048f510 == (void *)0x0) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    FUN_00097654((int)(DAT_00468b5c),(int)(0));
    memcpy(DAT_0048f510,(void *)*param_2,uVar6 * 0x17c);
    FUN_000976b4((int)(DAT_00468b5c),(int)(1));
  }
LAB_000625cc:
  FUN_00061a44((uint)(param_1),(uint)(uVar6));
  return;
}

