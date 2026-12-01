
void FUN_000af210(void *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *__dest;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  pthread_mutex_t *__mutex;
  uint uVar10;
  byte *pbVar12;
  byte *pbVar11;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  longlong lVar16;
  longlong lStack_cb50;
  uint auStack_cb44 [5];
  void *local_cb30;
  undefined4 uStack_cb24;
  undefined4 local_cb20;
  uint local_cb1c;
  undefined4 local_cb18;
  int local_cb14;
  undefined4 local_cb10;
  int aiStack_ca88 [12923];
  int iStack_9c;
  
  if (*(char *)((int)param_1 + 0x56d) != '\0') {
    iVar1 = cartographer_205c1c((int)((int)param_1));
    puVar2 = (undefined4 *)(FUN_00029eac());
    FUN_0010a64c((uint *)(auStack_cb44),(int)((int)puVar2));
    puVar2 = (undefined4 *)(FUN_00029eac());
    iVar3 = FUN_00104478((undefined4)(puVar2),(int)((int)auStack_cb44));
    puVar2 = (undefined4 *)(FUN_00029eac());
    iVar4 = FUN_00104490((undefined4)(puVar2),(int)((int)auStack_cb44));
    puVar2 = (undefined4 *)(FUN_00029eac());
    iVar5 = FUN_001044a8((undefined4)(puVar2),(int)((int)auStack_cb44));
    puVar2 = (undefined4 *)(FUN_00029eac());
    iVar6 = FUN_0010446c((undefined4)(puVar2),(int)((int)auStack_cb44));
    __mutex = (pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd4c));
    FUN_000294b0((pthread_mutex_t *)(__mutex));
    iVar7 = FUN_000a4e74((int)((int)param_1 + 0xc40),(undefined4)(extraout_r1),(undefined4)(extraout_r2),(undefined4)(extraout_r3));
    pthread_mutex_unlock(__mutex);
    FUN_000294b0((pthread_mutex_t *)(__mutex));
    iVar8 = FUN_000a4f64((int)((int)param_1 + 0xc40),(undefined4)(extraout_r1_00),(undefined4)(extraout_r2_00),(undefined4)(extraout_r3_00));
    pthread_mutex_unlock(__mutex);
    uVar10 = iVar1 + 0xcc + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8;
    memset(&uStack_cb24,0,0x9c);
    uStack_cb24 = 0x6f6c6572;
    local_cb20 = 7;
    local_cb1c = uVar10;
    std__chrono___V2__system_clock__now();
    lVar16 = __aeabi_ldivmod(lStack_cb50,1000000000);
    local_cb18 = (undefined4)lVar16;
    local_cb14 = *(int *)((int)param_1 + 0xbf8) + 1;
    local_cb10 = param_3;
    __dest = (void *)(operator_new_26d738(uVar10));
    memcpy(__dest,&uStack_cb24,0x9c);
    *(char *)((int)__dest + 0x9c) = (char)iVar7;
    *(char *)((int)__dest + 0x9d) = (char)((uint)iVar7 >> 8);
    *(char *)((int)__dest + 0x9e) = (char)((uint)iVar7 >> 0x10);
    *(char *)((int)__dest + 0x9f) = (char)((uint)iVar7 >> 0x18);
    FUN_000af17c((int)((int)param_1),(undefined4 *)((undefined4 *)((int)__dest + 0xa0)));
    uVar13 = *(undefined4 *)((int)param_1 + 0xc30);
    uVar15 = *(undefined4 *)((int)param_1 + 0xc34);
    *(undefined4 *)((int)__dest + iVar7 + 0xa0) = 0x10;
    uVar9 = *(undefined4 *)((int)param_1 + 0xc38);
    uVar14 = *(undefined4 *)((int)param_1 + 0xc3c);
    *(undefined4 *)((int)__dest + iVar7 + 0xa4) = uVar13;
    *(undefined4 *)((int)__dest + iVar7 + 0xa8) = uVar15;
    *(undefined4 *)((int)__dest + iVar7 + 0xac) = uVar9;
    *(undefined4 *)((int)__dest + iVar7 + 0xb0) = uVar14;
    *(char *)((int)__dest + iVar7 + 0xb4) = (char)iVar1;
    *(char *)((int)__dest + iVar7 + 0xb5) = (char)((uint)iVar1 >> 8);
    *(char *)((int)__dest + iVar7 + 0xb6) = (char)((uint)iVar1 >> 0x10);
    *(char *)((int)__dest + iVar7 + 0xb7) = (char)((uint)iVar1 >> 0x18);
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd34)));
    FUN_00205d40((void *)(param_1),(void *)((void *)((int)__dest + iVar7 + 0xb8)),(int)(iVar1),(undefined4)(extraout_r3_01));
    pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd34));
    iVar1 = iVar7 + 0xb8 + iVar1;
    *(char *)((int)__dest + iVar1) = (char)iVar3;
    *(char *)((int)__dest + iVar1 + 1) = (char)((uint)iVar3 >> 8);
    *(char *)((int)__dest + iVar1 + 2) = (char)((uint)iVar3 >> 0x10);
    *(char *)((int)__dest + iVar1 + 3) = (char)((uint)iVar3 >> 0x18);
    puVar2 = (undefined4 *)(FUN_00029eac());
    FUN_001044fc((undefined4)(puVar2),(undefined4 *)((undefined4 *)((int)__dest + iVar1 + 4)),(undefined4 *)(auStack_cb44));
    iVar3 = iVar3 + iVar1 + 4;
    *(char *)((int)__dest + iVar3) = (char)iVar4;
    *(char *)((int)__dest + iVar3 + 1) = (char)((uint)iVar4 >> 8);
    *(char *)((int)__dest + iVar3 + 2) = (char)((uint)iVar4 >> 0x10);
    *(char *)((int)__dest + iVar3 + 3) = (char)((uint)iVar4 >> 0x18);
    puVar2 = (undefined4 *)(FUN_00029eac());
    FUN_00104580((undefined4)(puVar2),(undefined4 *)((undefined4 *)((int)__dest + iVar3 + 4)),(undefined4 *)(auStack_cb44));
    iVar4 = iVar4 + iVar3 + 4;
    *(char *)((int)__dest + iVar4) = (char)iVar5;
    *(char *)((int)__dest + iVar4 + 1) = (char)((uint)iVar5 >> 8);
    *(char *)((int)__dest + iVar4 + 2) = (char)((uint)iVar5 >> 0x10);
    *(char *)((int)__dest + iVar4 + 3) = (char)((uint)iVar5 >> 0x18);
    puVar2 = (undefined4 *)(FUN_00029eac());
    FUN_00104624((undefined4)(puVar2),(undefined4 *)((undefined4 *)((int)__dest + iVar4 + 4)),(undefined4 *)(auStack_cb44));
    iVar5 = iVar5 + iVar4 + 4;
    *(char *)((int)__dest + iVar5) = (char)iVar6;
    *(char *)((int)__dest + iVar5 + 1) = (char)((uint)iVar6 >> 8);
    *(char *)((int)__dest + iVar5 + 2) = (char)((uint)iVar6 >> 0x10);
    *(char *)((int)__dest + iVar5 + 3) = (char)((uint)iVar6 >> 0x18);
    puVar2 = (undefined4 *)(FUN_00029eac());
    FUN_001044c0((undefined4)(puVar2),(undefined4 *)((undefined4 *)((int)__dest + iVar5 + 4)),(undefined4 *)(auStack_cb44));
    iVar6 = iVar5 + 4 + iVar6;
    *(char *)((int)__dest + iVar6) = (char)iVar8;
    *(char *)((int)__dest + iVar6 + 1) = (char)((uint)iVar8 >> 8);
    *(char *)((int)__dest + iVar6 + 2) = (char)((uint)iVar8 >> 0x10);
    *(char *)((int)__dest + iVar6 + 3) = (char)((uint)iVar8 >> 0x18);
    FUN_000af1c4((int)((int)param_1),(undefined4 *)((undefined4 *)(iVar6 + 4 + (int)__dest)));
    if ((int)uVar10 < 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      if ((int)uVar10 < 0x21) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        iVar4 = (int)__dest + 0x22;
        do {
          iVar5 = iVar3 + 0x21;
          HintPreloadData(iVar4);
          iVar3 = iVar3 + 0x20;
          iVar1 = iVar1 + (uint)*(byte *)(iVar4 + -0x22) + (uint)*(byte *)(iVar4 + -0x21) +
                          (uint)*(byte *)(iVar4 + -0x20) + (uint)*(byte *)(iVar4 + -0x1f) +
                          (uint)*(byte *)(iVar4 + -0x1e) + (uint)*(byte *)(iVar4 + -0x1d) +
                          (uint)*(byte *)(iVar4 + -0x1c) + (uint)*(byte *)(iVar4 + -0x1b) +
                          (uint)*(byte *)(iVar4 + -0x1a) + (uint)*(byte *)(iVar4 + -0x19) +
                          (uint)*(byte *)(iVar4 + -0x18) + (uint)*(byte *)(iVar4 + -0x17) +
                          (uint)*(byte *)(iVar4 + -0x16) + (uint)*(byte *)(iVar4 + -0x15) +
                          (uint)*(byte *)(iVar4 + -0x14) + (uint)*(byte *)(iVar4 + -0x13) +
                          (uint)*(byte *)(iVar4 + -0x12) + (uint)*(byte *)(iVar4 + -0x11) +
                          (uint)*(byte *)(iVar4 + -0x10) + (uint)*(byte *)(iVar4 + -0xf) +
                          (uint)*(byte *)(iVar4 + -0xe) + (uint)*(byte *)(iVar4 + -0xd) +
                          (uint)*(byte *)(iVar4 + -0xc) + (uint)*(byte *)(iVar4 + -0xb) +
                          (uint)*(byte *)(iVar4 + -10) + (uint)*(byte *)(iVar4 + -9) +
                          (uint)*(byte *)(iVar4 + -8) + (uint)*(byte *)(iVar4 + -7) +
                          (uint)*(byte *)(iVar4 + -6) + (uint)*(byte *)(iVar4 + -5) +
                          (uint)*(byte *)(iVar4 + -4) + (uint)*(byte *)(iVar4 + -3);
          iVar4 = iVar4 + 0x20;
        } while (iVar5 < (int)(uVar10 - 0x1f));
      }
      pbVar12 = (byte *)((byte *)(iVar3 + (int)__dest));
      do {
        pbVar11 = (byte *)(pbVar12 + 1);
        iVar1 = iVar1 + (uint)*pbVar12;
        pbVar12 = (byte *)(pbVar11);
      } while ((int)pbVar11 - (int)__dest < (int)uVar10);
    }
    *(int *)((int)__dest + 0x98) = iVar1;
    FUN_0018fff0((int *)(aiStack_ca88),(undefined4 *)(param_2),(uint)(0x14));
    if (iStack_9c == 0) {
      std__ostream__write((char *)aiStack_ca88,(int)__dest);
      FUN_00190648((int *)(aiStack_ca88));
    }
    operator_delete_f71457(__dest);
    ofstream_vf00((undefined4 *)(aiStack_ca88));
    if (local_cb30 != (void *)0x0) {
      operator_delete(local_cb30);
      return;
    }
  }
  return;
}

