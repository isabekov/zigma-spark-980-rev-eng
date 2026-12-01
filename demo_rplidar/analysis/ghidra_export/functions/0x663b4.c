
/* WARNING: Removing unreachable block (ram,0x000664d0) */

void CommVSLAM_vf47(int *param_1)

{
  char cVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  float fVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint local_330;
  int iStack_32c;
  uint local_328;
  int iStack_324;
  float local_31c;
  int local_318;
  undefined4 auStack_314 [2];
  int *local_30c [2];
  code *local_304;
  undefined1 *local_300;
  int local_2fc [17];
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  
  puVar3 = (undefined1 *)(FUN_00029f14());
  cVar2 = puVar3[0x14];
  cVar1 = *(char *)((int)param_1 + 0x1f19);
  *(undefined1 *)((int)param_1 + 0x1f19) = 0;
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x7e1));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar4);
  }
  iVar4 = param_1[0x7e7];
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x7e1));
  if ((cVar1 == '\0') || (cVar2 == '\0' && (char)iVar4 == '\0')) {
    return;
  }
  lVar9 = FUN_0004be44();
  local_2fc[0] = 0;
  local_2fc[1] = 0;
  local_2fc[2] = 0;
  local_2fc[3] = 0;
  local_2fc[4] = 0;
  local_2fc[5] = 0;
  local_2fc[6] = 0;
  local_2fc[7] = 0;
  local_2fc[8] = 0;
  (**(code **)(*param_1 + 0x2c))(param_1,local_2fc);
  lVar10 = FUN_0004be44();
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455)));
  local_31c = BITCAST(float, param_1[0x452]);
  local_318 = param_1[0x453];
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
  if ((char)iVar4 != '\0') {
    iVar4 = FUN_000661e0((undefined4)(param_1),(int)((int)local_2fc),(float *)(&local_2b8));
    if (iVar4 != 0) {
      fVar8 = local_2b0 * local_2ac;
      ceres_24f8a8((undefined4 *)(auStack_314),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3532)
                  );
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_314)));
      std____ostream_insert_char_std__char_traits_char(poVar7,"map_limit(",10);
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)local_2b8));
      std____ostream_insert_char_std__char_traits_char(poVar7,",",1);
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)local_2b4));
      std____ostream_insert_char_std__char_traits_char(poVar7,")[",2);
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)local_2b0));
      std____ostream_insert_char_std__char_traits_char(poVar7,",",1);
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)local_2ac));
      std____ostream_insert_char_std__char_traits_char(poVar7,"]=",2);
      poVar7 = (ostream *)(std__ostream___M_insert_double((double)fVar8));
      std____ostream_insert_char_std__char_traits_char(poVar7,"/",1);
      std__ostream___M_insert_double((double)BITCAST(float, param_1[0x7e8]));
      ceres_24ff84((undefined4 *)(auStack_314));
      if (BITCAST(float, param_1[0x7e8]) < fVar8) {
        puVar6 = (undefined4 *)(FUN_0002a2a8());
        FUN_000a2e2c((int)((int)puVar6),(float *)(&local_2b8));
      }
    }
    *(undefined1 *)(param_1 + 0x7e7) = 0;
    if (cVar2 == '\0') goto LAB_000664be;
  }
  pbVar5 = (byte *)(FUN_00029f14());
  local_300 = (undefined1 *)(&LAB_0005f23c_1);
  local_304 = (undefined1 *)(FUN_0005d5e0 + 1);
  local_30c[0] = (int *)(param_1);
  iVar4 = FUN_0011dcd0((byte *)(pbVar5),(int *)(local_2fc),(float *)(&local_31c),(int *)((int *)&local_2b8),(int)((int)local_30c),(undefined1)(0));
  if (local_304 != (code *)0x0) {
    (*local_304)(local_30c,local_30c,3);
  }
  lVar11 = FUN_0004be44();
  if (iVar4 != 0) {
    ceres_24f8a8((undefined4 *)(local_30c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3544));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_30c)));
    std____ostream_insert_char_std__char_traits_char(poVar7,"dynamic room region.size=",0x19);
    poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,BITCAST(int, local_2b4)));
    std____ostream_insert_char_std__char_traits_char(poVar7,",t=",3);
    local_328 = (uint)lVar9;
    iStack_324 = (int)((ulonglong)lVar9 >> 0x20);
    local_330 = (uint)lVar10;
    iStack_32c = (int)((ulonglong)lVar10 >> 0x20);
    uVar12 = __aeabi_uldivmod(CONCAT44((iStack_32c - iStack_324) - (uint)(local_330 < local_328),
                                       local_330 - local_328),1000);
    poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar12 >> 0x20),poVar7)));
    std____ostream_insert_char_std__char_traits_char(poVar7,"/",1);
    uVar12 = __aeabi_uldivmod(lVar11 - lVar10,1000);
    std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar12 >> 0x20),poVar7));
    ceres_24ff84((undefined4 *)(local_30c));
    FUN_00064f80((undefined4)(param_1),(int *)((int *)&local_2b8));
    FUN_000654f4((int)((int)param_1),(float *)(&local_2b8));
  }
LAB_000664be:
  FUN_0002aa44((undefined4 *)(local_2fc));
  return;
}

