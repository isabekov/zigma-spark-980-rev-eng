
void FUN_00113b58(char *param_1,int *param_2,float *param_3,int param_4,char param_5)

{
  void *pvVar1;
  void *pvVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  undefined4 *puVar20;
  float fVar21;
  char local_70 [4];
  undefined1 local_6c [4];
  void *local_68;
  void *local_64;
  void *local_60;
  undefined4 *local_5c;
  float local_58;
  code *local_54;
  undefined1 *local_50;
  int local_4c;
  int local_48;
  void *local_44;
  void *local_40;
  void *local_3c;
  
  FUN_001029e8((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x100)));
  ceres_24f8a8((undefined4 *)(&local_68),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x12bc));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_68)));
  std____ostream_insert_char_std__char_traits_char
            (poVar3,"RoomCleaning::setup_findpath_area",0x21);
  ceres_24ff84((undefined4 *)(&local_68));
  fVar14 = FUN_000a2ae0();
  fVar14 = fVar14 / 2000.0;
  fVar15 = fVar14;
  if (param_5 != '\0') {
    fVar15 = fVar14 + fVar14;
  }
  if (-1 < *(int *)(param_1 + 8)) {
    puVar20 = (undefined4 *)((undefined4 *)param_2[0xf]);
    iVar4 = param_2[0xe];
    fVar16 = BITCAST(float, param_2[0xc]);
    fVar19 = BITCAST(float, VCVT_S32_TO_F32(iVar4 + -1,(byte)(in_fpscr >> 0x16) & 3));
    fVar21 = BITCAST(float, param_2[0xb]);
    local_68 = (void *)((void *)0x0);
    local_64 = (void *)((void *)0x0);
    iVar17 = (int)((fVar15 + fVar15 + param_3[2]) / BITCAST(float, puVar20));
    local_60 = (void *)((void *)0x0);
    iVar18 = (int)((fVar15 + fVar15 + param_3[3]) / BITCAST(float, puVar20));
    pvVar7 = (void *)((void *)(iVar18 * iVar17));
    iVar9 = param_2[0xd];
    iVar11 = (int)(-(fVar15 + *param_3) / BITCAST(float, puVar20)) + (int)(fVar19 - fVar16);
    iVar5 = (int)((-param_3[1] - fVar15) / BITCAST(float, puVar20)) + (int)fVar21;
    pvVar6 = (void *)(pvVar7);
    if (pvVar7 != (void *)0x0) {
      local_68 = (void *)(operator_new((uint)pvVar7));
      pvVar6 = (void *)((void *)((int)local_68 + (int)pvVar7));
      local_60 = (void *)(pvVar6);
      memset(local_68,0,(size_t)pvVar7);
    }
    local_54 = (undefined1 *)((code *)0x0);
    local_64 = (void *)(pvVar6);
    local_5c = (undefined4 *)(operator_new(0x1c));
    *local_5c = &local_68;
    local_5c[3] = iVar5;
    local_5c[1] = (int)fVar21;
    local_5c[2] = (int)(fVar19 - fVar16);
    local_5c[4] = iVar11;
    local_5c[5] = iVar17;
    local_5c[6] = iVar18;
    local_50 = (undefined1 *)(&LAB_00100c58_1);
    local_54 = (undefined1 *)(FUN_001012b4 + 1);
    FUN_00109bdc((char *)(param_1),(int)((int)&local_5c));
    if (local_54 != (code *)0x0) {
      (*local_54)(&local_5c,&local_5c,3);
    }
    if (param_5 != '\0') {
      local_58 = 1.0 / BITCAST(float, puVar20);
      local_44 = (void *)(local_68);
      local_6c[0] = 1;
      local_70[0] = '\x01';
      local_40 = (void *)(local_64);
      local_68 = (void *)((void *)0x0);
      local_3c = (void *)(local_60);
      local_64 = (void *)((void *)0x0);
      local_54 = (undefined1 *)((code *)0x0);
      local_50 = (undefined1 *)((undefined1 *)0x0);
      local_60 = (void *)((void *)0x0);
      local_5c = (undefined4 *)(puVar20);
      local_4c = iVar17;
      local_48 = iVar18;
      FUN_001138e4(fVar14,(int)((int)&local_5c),(char *)(local_70),(undefined1 *)(local_6c));
      pvVar2 = (void *)(local_3c);
      pvVar1 = (void *)(local_40);
      pvVar7 = (void *)(local_44);
      pvVar6 = (void *)(local_68);
      local_44 = (void *)(local_68);
      local_68 = (void *)(pvVar7);
      local_40 = (void *)(local_64);
      local_64 = (void *)(pvVar1);
      local_3c = (void *)(local_60);
      local_60 = (void *)(pvVar2);
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
      }
    }
    iVar18 = iVar11 + iVar18;
    pvVar6 = (void *)(local_68);
    if (iVar11 < iVar18) {
      iVar12 = iVar9 * iVar11;
      iVar10 = -iVar5;
      do {
        if (iVar5 < iVar5 + iVar17) {
          bVar13 = iVar11 == 0;
          if (-1 < iVar11) {
            bVar13 = iVar4 == iVar11;
          }
          iVar8 = iVar5;
          if (!bVar13 && (-1 < iVar11 && iVar11 <= iVar4)) {
            do {
              bVar13 = iVar8 == 0;
              if (-1 < iVar8) {
                bVar13 = iVar9 == iVar8;
              }
              if ((!bVar13 && (-1 < iVar8 && iVar8 <= iVar9)) &&
                 (*(char *)((int)pvVar6 + iVar8 + iVar10) == '\0')) {
                if (*(int *)(param_4 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_function_call();
                }
                (**(code **)(param_4 + 0xc))
                          (param_4,param_2[3] + iVar8 + iVar12,iVar8 + iVar12 + *param_2);
                pvVar6 = (void *)(local_68);
              }
              iVar8 = iVar8 + 1;
            } while (iVar5 + iVar17 != iVar8);
          }
        }
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + iVar9;
        iVar10 = iVar10 + iVar17;
      } while (iVar11 != iVar18);
    }
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

