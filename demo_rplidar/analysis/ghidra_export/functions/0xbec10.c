
undefined4 FUN_000bec10(int param_1)

{
  char cVar1;
  ostream *poVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float local_19f0;
  undefined4 local_19ec;
  undefined4 local_19e8;
  float fStack_19e4;
  undefined4 local_19e0;
  undefined4 local_19dc;
  undefined1 *apuStack_19d8 [2];
  undefined1 auStack_19d0 [16];
  undefined1 *apuStack_19c0 [2];
  undefined1 auStack_19b8 [16];
  undefined4 auStack_19a8 [1633];
  
  piVar4 = (int *)(*(int **)(param_1 + 0xe70));
  if ((*(int **)(param_1 + 0xe74) != piVar4) && (iVar5 = piVar4[1], iVar5 != *piVar4)) {
    local_19f0 = *(float *)(iVar5 + -0x18);
    iVar3 = *(int *)(iVar5 + -0xc);
    local_19ec = *(undefined4 *)(iVar5 + -0x14);
    local_19e0 = *(undefined4 *)(iVar3 + 0xc);
    local_19e8 = *(undefined4 *)(iVar5 + -0x10);
    fStack_19e4 = *(float *)(iVar3 + 8);
    local_19dc = *(undefined4 *)(iVar3 + 0x10);
    ceres_24f8a8((undefined4 *)(auStack_19a8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1d03));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_19a8)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"set inside info, map_id=",0x18);
    std__ostream___M_insert_unsigned_long((ulong)poVar2);
    ceres_24ff84((undefined4 *)(auStack_19a8));
    if ((*(char *)(param_1 + 0x56d) == '\0') ||
       (*(int *)(iVar5 + -0x1c) != *(int *)(param_1 + 0xd64))) {
      FUN_0016fc30((undefined4 *)(auStack_19a8));
      FUN_000ad0b4((uint *)((uint *)apuStack_19d8),(char *)("./MAP_"));
      FUN_0004c670((string *)((string *)apuStack_19c0),(uint *)((uint *)apuStack_19d8),
                   (undefined1)((char)*(undefined4 *)(iVar5 + -0x1c)));
      cVar1 = FUN_0016fff4((int)((int)auStack_19a8),(undefined4 *)((undefined4 *)apuStack_19c0));
      if (apuStack_19c0[0] != auStack_19b8) {
        operator_delete(apuStack_19c0[0]);
      }
      if (apuStack_19d8[0] != auStack_19d0) {
        operator_delete(apuStack_19d8[0]);
      }
      if (cVar1 != '\0') {
        FUN_000be84c((int)(param_1),(float *)(&local_19f0),(float *)(&fStack_19e4),(int)(*(int *)(iVar5 + -0x1c)));
      }
      FUN_0016fe3c((undefined4 *)(auStack_19a8));
    }
    else {
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd34)));
      FUN_000be84c((int)(param_1),(float *)(&local_19f0),(float *)(&fStack_19e4),(int)(*(int *)(iVar5 + -0x1c)));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
    }
  }
  return 0;
}

