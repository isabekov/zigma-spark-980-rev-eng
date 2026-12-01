
/* WARNING: Removing unreachable block (ram,0x000b01c4) */
/* WARNING: Removing unreachable block (ram,0x000b01da) */
/* WARNING: Removing unreachable block (ram,0x000b01f0) */
/* WARNING: Removing unreachable block (ram,0x000b01f2) */
/* WARNING: Removing unreachable block (ram,0x000b01f4) */
/* WARNING: Removing unreachable block (ram,0x000b0214) */
/* WARNING: Removing unreachable block (ram,0x000b0216) */
/* WARNING: Removing unreachable block (ram,0x000b01d4) */

undefined8 FUN_000b00b8(undefined4 param_1,undefined4 param_2,float param_3,int param_4,int param_5)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  pthread_mutex_t *__mutex;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  float local_4c;
  float local_48 [4];
  float local_38;
  float local_34;
  
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_4 + 0x46f0));
  lVar5 = FUN_0004be44();
  while( true ) {
    iVar1 = pthread_mutex_lock(__mutex);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar1);
    }
    lVar6 = FUN_0004be44();
    lVar6 = lVar6 - *(longlong *)(param_4 + 0x46e8);
    iVar1 = (int)((ulonglong)lVar6 >> 0x20);
    bVar4 = iVar1 == 0;
    if (iVar1 == 0) {
      bVar4 = (uint)lVar6 < 1000000;
    }
    if (bVar4) break;
    pthread_mutex_unlock(__mutex);
    lVar6 = FUN_0004be44();
    iVar1 = (int)((ulonglong)(lVar6 - lVar5) >> 0x20);
    bVar4 = iVar1 == 0;
    if (iVar1 == 0) {
      bVar4 = (uint)(lVar6 - lVar5) < 0x2dc6c1;
    }
    if (!bVar4) {
      ceres_24f8a8((undefined4 *)(&local_38),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1daf))
      ;
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_38)));
      std____ostream_insert_char_std__char_traits_char
                (poVar2,"Relocation::Get Centroid over time!",0x23);
      std__endl_char_std__char_traits_char(poVar2);
      ceres_24ff84((undefined4 *)(&local_38));
      goto joined_r0x000b0152;
    }
    FUN_0004be64((int)(200));
  }
  pthread_mutex_unlock(__mutex);
joined_r0x000b0152:
  if (param_5 != 0) {
    sincosf(param_3,local_48,&local_4c);
    local_38 = *(float *)(param_4 + 0x46dc) * local_4c - *(float *)(param_4 + 0x46e0) * local_48[0];
    local_34 = *(float *)(param_4 + 0x46e0) * local_4c + *(float *)(param_4 + 0x46dc) * local_48[0];
    if ((1e-05 < ABS(local_38)) || (1e-05 < ABS(local_34))) {
      if (DAT_004c66c4 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)(operator_new(0x110));
        FUN_00176d14((undefined4 *)(puVar3));
        DAT_004c66c4 = (undefined4 *)(puVar3);
      }
      FUN_001782f0((int)((int)DAT_004c66c4),(float *)(&local_38));
    }
  }
  return *(undefined8 *)(param_4 + 0x46dc);
}

