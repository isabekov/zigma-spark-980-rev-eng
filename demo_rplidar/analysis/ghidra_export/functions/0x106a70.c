
void FUN_00106a70(int param_1,int *param_2,float *param_3,int param_4)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_4c;
  undefined4 auStack_30 [3];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x207f));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"DynamicCleaning::fill_between_area_and_room(room=",0x31);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*(int *)(param_1 + 0xc)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_30));
  fVar13 = FUN_000a2ae0();
  iVar5 = param_2[0xe];
  fVar13 = fVar13 / 2000.0;
  fVar16 = BITCAST(float, VCVT_S32_TO_F32(iVar5 + -1,(byte)(in_fpscr >> 0x16) & 3));
  fVar15 = BITCAST(float, param_2[0xf]);
  fVar14 = BITCAST(float, param_2[0xb]);
  iVar10 = param_2[0xd];
  iVar1 = (int)(-(fVar13 + *param_3) / fVar15);
  iVar11 = (int)(fVar16 - BITCAST(float, param_2[0xc])) + iVar1;
  iVar6 = (int)((fVar13 + fVar13 + param_3[3]) / fVar15) + iVar11;
  iVar3 = (int)((-param_3[1] - fVar13) / fVar15) + (int)fVar14;
  if (iVar11 < iVar6) {
    local_4c = iVar10 * iVar11;
    iVar1 = -iVar1;
    iVar9 = (int)((fVar13 + fVar13 + param_3[2]) / fVar15) + iVar3;
    do {
      if (iVar3 < iVar9) {
        bVar12 = iVar11 == 0;
        if (-1 < iVar11) {
          bVar12 = iVar5 == iVar11;
        }
        if (!bVar12 && (-1 < iVar11 && iVar11 <= iVar5)) {
          iVar8 = iVar3;
          do {
            bVar12 = iVar8 == 0;
            if (-1 < iVar8) {
              bVar12 = iVar10 == iVar8;
            }
            if (!bVar12 && (-1 < iVar8 && iVar8 <= iVar10)) {
              iVar4 = (iVar8 - (int)fVar14) - *(int *)(param_1 + 0x38c);
              if (-1 < iVar4) {
                iVar7 = iVar1 - *(int *)(param_1 + 0x390);
                if (((-1 < iVar7 && iVar4 < *(int *)(param_1 + 0x394)) &&
                    (iVar7 < *(int *)(param_1 + 0x398))) &&
                   ((int)((uint)*(byte *)(*(int *)(param_1 + 0x394) * iVar7 +
                                          *(int *)(param_1 + 0x380) + iVar4) << 0x1f) < 0))
                goto LAB_00106c38;
              }
              if (*(int *)(param_4 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_function_call();
              }
              (**(code **)(param_4 + 0xc))
                        (param_4,local_4c + iVar8 + param_2[3],*param_2 + local_4c + iVar8);
            }
LAB_00106c38:
            iVar8 = iVar8 + 1;
          } while (iVar9 != iVar8);
        }
      }
      iVar11 = iVar11 + 1;
      iVar1 = iVar1 + -1;
      local_4c = local_4c + iVar10;
    } while (iVar11 != iVar6);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return;
}

