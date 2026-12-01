
void FUN_0006e1e4(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int *local_2c;
  undefined1 *local_28;
  uint local_24;
  
  if (DAT_0048f264 != 0) {
    uVar3 = 0;
    uVar2 = DAT_0048f264;
    do {
      puVar1 = (undefined4 *)(DAT_0048f1e4);
      local_28 = (undefined1 *)(&DAT_0048f1e0);
      local_24 = uVar3;
      if (DAT_0048f1e4 == DAT_0048f1e8) {
        FUN_0006e0a4((undefined4 *)((undefined4 *)&DAT_0048f1e0),(int *)((int *)&local_28));
        uVar2 = DAT_0048f264;
      }
      else {
        if (DAT_0048f1e4 != (undefined4 *)0x0) {
          *DAT_0048f1e4 = 0;
          local_2c = (int *)(operator_new(0xc));
          local_2c[1] = (int)&DAT_0048f1e0;
          local_2c[2] = uVar3;
          *local_2c = (int)&DAT_00463fe4;
          std__thread___M_start_thread(puVar1,&local_2c,pthread_create);
          if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 4))();
          }
          uVar2 = DAT_0048f264;
        }
        DAT_0048f1e4 = (undefined4 *)(DAT_0048f1e4 + 1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (DAT_0048f1bc != 0) {
    uVar3 = 0;
    uVar2 = DAT_0048f1bc;
    do {
      puVar1 = (undefined4 *)(DAT_0048f13c);
      local_28 = (undefined1 *)(&DAT_0048f138);
      local_24 = uVar3;
      if (DAT_0048f13c == DAT_0048f140) {
        FUN_0006e0a4((undefined4 *)((undefined4 *)&DAT_0048f138),(int *)((int *)&local_28));
        uVar2 = DAT_0048f1bc;
      }
      else {
        if (DAT_0048f13c != (undefined4 *)0x0) {
          *DAT_0048f13c = 0;
          local_2c = (int *)(operator_new(0xc));
          local_2c[1] = (int)&DAT_0048f138;
          local_2c[2] = uVar3;
          *local_2c = (int)&DAT_00463fe4;
          std__thread___M_start_thread(puVar1,&local_2c,pthread_create);
          if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 4))();
          }
          uVar2 = DAT_0048f1bc;
        }
        DAT_0048f13c = (undefined4 *)(DAT_0048f13c + 1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (DAT_0048f324 != 0) {
    uVar3 = 0;
    uVar2 = DAT_0048f324;
    do {
      puVar1 = (undefined4 *)(DAT_0048f2a4);
      local_28 = (undefined1 *)(&DAT_0048f2a0);
      local_24 = uVar3;
      if (DAT_0048f2a4 == DAT_0048f2a8) {
        FUN_0006e0a4((undefined4 *)((undefined4 *)&DAT_0048f2a0),(int *)((int *)&local_28));
        uVar2 = DAT_0048f324;
      }
      else {
        if (DAT_0048f2a4 != (undefined4 *)0x0) {
          *DAT_0048f2a4 = 0;
          local_2c = (int *)(operator_new(0xc));
          local_2c[1] = (int)&DAT_0048f2a0;
          local_2c[2] = uVar3;
          *local_2c = (int)&DAT_00463fe4;
          std__thread___M_start_thread(puVar1,&local_2c,pthread_create);
          if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 4))();
          }
          uVar2 = DAT_0048f324;
        }
        DAT_0048f2a4 = (undefined4 *)(DAT_0048f2a4 + 1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  FUN_001e9cb0();
  return;
}

