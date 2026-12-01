
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_000c85c0(void *param_1,int *param_2,undefined4 *param_3,void *param_4)

{
  void *pvVar1;
  bool bVar2;
  undefined1 *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 **__s;
  undefined4 *puVar6;
  string *psVar7;
  undefined4 *puVar8;
  void *pvVar9;
  int iVar10;
  char cVar11;
  uint *puVar12;
  uint in_fpscr;
  int local_1ae8;
  void *local_1ab0;
  void *local_1aac;
  undefined4 local_1aa8;
  uint *puStack_1aa4;
  uint *local_1aa0;
  uint *local_1a9c;
  undefined1 *local_1a98 [2];
  undefined1 auStack_1a90 [16];
  undefined1 *local_1a80;
  int local_1a7c;
  undefined1 auStack_1a78 [16];
  undefined1 *apuStack_1a68 [2];
  undefined1 auStack_1a60 [16];
  undefined4 ***pppuStack_1a50;
  undefined4 **local_1a4c;
  undefined4 **local_1a48 [4];
  undefined1 *apuStack_1a38 [2];
  undefined1 auStack_1a30 [16];
  undefined1 *apuStack_1a20 [2];
  undefined1 auStack_1a18 [16];
  undefined1 *local_1a08 [2];
  undefined1 auStack_1a00 [16];
  undefined1 *local_19f0 [2];
  undefined1 auStack_19e8 [16];
  undefined1 *local_19d8 [2];
  undefined1 auStack_19d0 [16];
  undefined1 *local_19c0 [2];
  undefined1 auStack_19b8 [16];
  undefined1 *local_19a8;
  int local_19a4;
  undefined1 auStack_19a0 [112];
  int aiStack_1930 [3];
  int aiStack_1924 [1600];
  
  if (*(char *)((int)param_1 + 0x56d) == '\0') {
    local_1ae8 = -1;
  }
  else {
    local_1ae8 = *(int *)((int)param_1 + 0xd64);
  }
  local_1ab0 = (void *)((void *)0x0);
  local_1aac = (void *)((void *)0x0);
  local_1aa8 = 0;
  puVar3 = (undefined1 *)(FUN_00060c94());
  FUN_00172610((int)((int)puVar3),(int *)((int *)&local_1ab0));
  pvVar1 = (void *)(local_1aac);
  local_1aa0 = (uint *)((uint *)0x0);
  local_1a9c = (uint *)((uint *)0x0);
  puStack_1aa4 = (uint *)((uint *)0x0);
  if (local_1ab0 != local_1aac) {
    iVar10 = (int)local_1ab0 + 0x20;
    do {
      HintPreloadData(iVar10);
      if (local_1ae8 != *(int *)(iVar10 + -0x20)) {
        FUN_000ad0b4((uint *)((uint *)local_1a98),(char *)("./MAP_"));
        FUN_0004c670((string *)((string *)&local_19a8),(uint *)((uint *)local_1a98),(undefined1)((char)*(undefined4 *)(iVar10 + -0x20)))
        ;
        if (local_1a98[0] != auStack_1a90) {
          operator_delete(local_1a98[0]);
        }
        bVar2 = FUN_0004e134((undefined4 *)((undefined4 *)&local_19a8));
        if (bVar2) {
          if (local_1aa0 == local_1a9c) {
            FUN_0002f0c8((undefined4 *)(&puStack_1aa4),(undefined4 *)((undefined4 *)&local_19a8));
          }
          else {
            puVar4 = (uint *)((uint *)0x0);
            if (local_1aa0 != (uint *)0x0) {
              *local_1aa0 = (uint)(local_1aa0 + 2);
              FUN_000ad040((uint *)(local_1aa0),(undefined1 *)(local_19a8),(int)((int)(local_19a8 + local_19a4)));
              puVar4 = (uint *)(local_1aa0);
            }
            local_1aa0 = (uint *)(puVar4 + 6);
          }
        }
        if (local_19a8 != auStack_19a0) {
          operator_delete(local_19a8);
        }
      }
      pvVar9 = (void *)((void *)(iVar10 + -0x10));
      iVar10 = iVar10 + 0x10;
    } while (pvVar1 != pvVar9);
  }
  FUN_0004d808((uint *)((uint *)apuStack_1a68));
  FUN_0004bec4((uint *)((uint *)&pppuStack_1a50));
  FUN_0002c208((int *)((int *)&local_1a80),(char *)((char *)apuStack_1a68),(uint *)((uint *)&pppuStack_1a50));
  if (pppuStack_1a50 != local_1a48) {
    operator_delete(pppuStack_1a50);
  }
  if (apuStack_1a68[0] != auStack_1a60) {
    operator_delete(apuStack_1a68[0]);
  }
  bVar2 = FUN_0004be1c();
  if (bVar2) {
    local_1a4c = (undefined4 **)((undefined4 **)0x0);
    local_1a48[0] = (undefined4 **)((undefined4 **)0x0);
    __s = (undefined4 **)(operator_new(0x20));
    pppuStack_1a50 = (undefined4 ***)((undefined4 ***)__s);
    local_1a48[0] = (undefined4 **)(__s + 8);
    memset(__s,0,0x20);
    puVar6 = (undefined4 *)((undefined4 *)param_3[1]);
    puVar8 = (undefined4 *)((undefined4 *)param_3[2]);
    *__s = (undefined4 *)((undefined4 *)*param_3);
    __s[1] = (undefined4 *)(puVar6);
    __s[2] = (undefined4 *)(puVar8);
    __s[4] = (undefined4 *)((undefined4 *)0x3f800000);
    puVar6 = (undefined4 *)((undefined4 *)
             VCVT_U32_TO_F32
                       (((int)local_1aa0 - (int)puStack_1aa4 >> 3) * -0x55555555 + 1,
                        (byte)(in_fpscr >> 0x16) & 3));
    __s[3] = (undefined4 *)(puVar6);
    local_1a4c = (undefined4 **)(__s + 8);
    FUN_00069ad0((uint *)((uint *)apuStack_1a38),(undefined4 *)(&local_1a80),(char *)(".lmap"));
    FUN_0014dc64((undefined4 *)(apuStack_1a38),(int *)(param_2),(int *)((int *)&pppuStack_1a50));
    if (apuStack_1a38[0] != auStack_1a30) {
      operator_delete(apuStack_1a38[0]);
    }
    FUN_00069ad0((uint *)((uint *)apuStack_1a20),(undefined4 *)(&local_1a80),(char *)(".laser"));
    FUN_000ae654((undefined4)(param_1),(undefined4)(apuStack_1a20),(int)((int)param_4));
    if (apuStack_1a20[0] != auStack_1a18) {
      operator_delete(apuStack_1a20[0]);
    }
    FUN_0016ebc4((undefined4 *)(&local_19a8));
    FUN_000bd7c8((void *)(param_1),(int)((int)&local_19a8));
    FUN_00069ad0((uint *)((uint *)local_19c0),(undefined4 *)(&local_1a80),(char *)("-0.relo"));
    FUN_0016ef88((int)((int)&local_19a8),(undefined4 *)((undefined4 *)local_19c0),(uint)(1));
    if (local_19c0[0] != auStack_19b8) {
      operator_delete(local_19c0[0]);
    }
    puVar4 = (uint *)(local_1aa0);
    if (local_1aa0 != puStack_1aa4) {
      puVar12 = (uint *)(puStack_1aa4);
      cVar11 = '\x01';
      do {
        local_1a08[0] = (undefined1 *)(auStack_1a00);
        FUN_000ad040((uint *)((uint *)local_1a08),(undefined1 *)(local_1a80),(int)((int)(local_1a80 + local_1a7c)));
        std____cxx11__string__append((char *)local_1a08);
        FUN_000ad2e4((uint *)((uint *)local_19f0),(undefined4)(vsnprintf),(size_t)(0x10),(char *)("%d"),(undefined1)(cVar11));
        FUN_0002c208((int *)((int *)local_19d8),(char *)((char *)local_1a08),(uint *)((uint *)local_19f0));
        psVar7 = (string *)((string *)std____cxx11__string__append((char *)local_19d8));
        std____cxx11__string__string((string *)local_19c0,psVar7);
        FUN_0018e3fc((undefined4 *)(puVar12),(undefined4 *)((undefined4 *)local_19c0));
        if (local_19c0[0] != auStack_19b8) {
          operator_delete(local_19c0[0]);
        }
        if (local_19d8[0] != auStack_19d0) {
          operator_delete(local_19d8[0]);
        }
        if (local_19f0[0] != auStack_19e8) {
          operator_delete(local_19f0[0]);
        }
        if (local_1a08[0] != auStack_1a00) {
          operator_delete(local_1a08[0]);
        }
        puVar12 = (uint *)(puVar12 + 6);
        cVar11 = cVar11 + '\x01';
      } while (puVar4 != puVar12);
    }
    FUN_0016edd4((undefined4 *)(&local_19a8));
    if (pppuStack_1a50 != (undefined4 ***)0x0) {
      operator_delete(pppuStack_1a50);
    }
  }
  cartographer_205d08((int)((int)&local_19a8));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd34)));
  memcpy(&local_19a8,param_1,0x78);
  FUN_0002dc6c((int *)(aiStack_1930),(int *)((int *)((int)param_1 + 0x78)));
  FUN_0002dc6c((int *)(aiStack_1924),(int *)((int *)((int)param_1 + 0x84)));
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd34));
  uVar5 = FUN_000c7ca4((void *)(param_1),(int *)(param_2),(undefined4)(param_3),(void *)(param_4),(int)((int)&local_19a8),(int)(local_1ae8),
                       (float *)((float *)((int)param_1 + 0xe08)),(undefined4 *)(&puStack_1aa4),(int)(-1),(byte)(0));
  FUN_0002a948((int)((int)&local_19a8));
  if (local_1a80 != auStack_1a78) {
    operator_delete(local_1a80);
  }
  FUN_0002cfb8((int *)((int *)&puStack_1aa4));
  if (local_1ab0 != (void *)0x0) {
    operator_delete(local_1ab0);
  }
  return uVar5;
}

