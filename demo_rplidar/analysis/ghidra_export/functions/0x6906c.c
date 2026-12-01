
bool FUN_0006906c(void)

{
  ostream *poVar1;
  void *in_r1;
  void *pvVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  undefined4 auStack_68 [2];
  undefined4 auStack_60 [2];
  undefined4 auStack_58 [2];
  undefined4 auStack_50 [2];
  float *local_48;
  float *local_44;
  void *local_3c;
  void *local_38;
  
  FUN_000fb0a8((undefined4)(0x3e19999a),(undefined4 *)(&local_48),(void *)(in_r1));
  ceres_24f8a8((undefined4 *)(auStack_68),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x3de6));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_68)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"m_Cal_lines_Distance: lines size : ",0x23);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(auStack_68));
  if (local_48 != local_44) {
    pfVar4 = (float *)(local_48);
    do {
      pfVar3 = (float *)(pfVar4 + 4);
      ceres_24f8a8((undefined4 *)(auStack_60),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3dea)
                  );
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_60)));
      std____ostream_insert_char_std__char_traits_char
                (poVar1,"m_Cal_lines_Distance: line expression: (",0x28);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*pfVar4));
      std____ostream_insert_char_std__char_traits_char(poVar1," , ",3);
      HintPreloadData(pfVar4 + 9);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)pfVar4[1]));
      std____ostream_insert_char_std__char_traits_char(poVar1,")  (",4);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)pfVar4[2]));
      std____ostream_insert_char_std__char_traits_char(poVar1," , ",3);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)pfVar4[3]));
      std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
      ceres_24ff84((undefined4 *)(auStack_60));
      pfVar4 = (float *)(pfVar3);
    } while (local_44 != pfVar3);
  }
  FUN_000c9dfc((int *)((int *)&local_3c),(int *)((int *)&local_48));
  if (local_38 == local_3c) {
    fVar7 = 99999.0;
  }
  else {
    iVar5 = (int)local_3c + 0x2c;
    fVar7 = 99999.0;
    do {
      HintPreloadData(iVar5);
      if (*(float *)(iVar5 + -0x20) < fVar7) {
        fVar7 = *(float *)(iVar5 + -0x20);
      }
      ceres_24f8a8((undefined4 *)(auStack_58),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3df3)
                  );
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_58)));
      std____ostream_insert_char_std__char_traits_char
                (poVar1,"m_Cal_lines_Distance: line info : ",0x22);
      poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*(int *)(iVar5 + -0x2c)));
      std____ostream_insert_char_std__char_traits_char(poVar1," , ",3);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar5 + -0x20)));
      piVar6 = (int *)(*(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c));
      if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_cast();
      }
      if ((char)piVar6[7] == '\0') {
        std__ctype_char____M_widen_init();
        if (*(code **)(*piVar6 + 0x18) != (code *)&LAB_000260ac_1) {
          (**(code **)(*piVar6 + 0x18))(piVar6,10);
        }
      }
      std__ostream__put((char)poVar1);
      std__ostream__flush();
      ceres_24ff84((undefined4 *)(auStack_58));
      pvVar2 = (void *)((void *)(iVar5 + -0x1c));
      iVar5 = iVar5 + 0x10;
    } while (local_38 != pvVar2);
  }
  ceres_24f8a8((undefined4 *)(auStack_50),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x3df5));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_50)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"m_Cal_lines_Distance min_dis=",0x1d);
  std__ostream___M_insert_double((double)fVar7);
  ceres_24ff84((undefined4 *)(auStack_50));
  if (local_3c != (void *)0x0) {
    operator_delete(local_3c);
  }
  if (local_48 != (float *)0x0) {
    operator_delete(local_48);
  }
  return fVar7 < 0.6;
}

