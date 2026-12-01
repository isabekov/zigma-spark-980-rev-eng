
void FUN_0009bd90(char *param_1,int param_2)

{
  bool bVar1;
  ostream *poVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 auStack_20 [3];
  
  switch(param_2) {
  case 0:
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0x1e));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"reset hoslam...",0xf);
    ceres_24ff84((undefined4 *)(auStack_20));
    param_1[4] = '\x06';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    FUN_0009b74c((int)((int)param_1),(int)(0));
    FUN_0009b524((char *)(param_1));
    param_1[4] = '\x01';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    FUN_00048dfc((int)(0x22));
    FUN_00048dfc((int)(0x24));
    break;
  case 1:
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0x28));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"pause hoslam...",0xf);
    ceres_24ff84((undefined4 *)(auStack_20));
    FUN_0009b74c((int)((int)param_1),(int)(0));
    puVar3 = (undefined1 *)(FUN_00030b88());
    FUN_000ae278((int)((int)puVar3));
    param_1[4] = '\x02';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    break;
  case 2:
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0x2e));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"resume hoslam...",0x10);
    ceres_24ff84((undefined4 *)(auStack_20));
    param_1[4] = '\x05';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[1] = '\x01';
    FUN_0009b74c((int)((int)param_1),(int)(1));
    break;
  case 3:
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0x35));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"reset async hoslam...",0x15);
    ceres_24ff84((undefined4 *)(auStack_20));
    *param_1 = '\0';
    FUN_00048dfc((int)(0));
    param_1[4] = '\x05';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[1] = '\x01';
    FUN_0009b74c((int)((int)param_1),(int)(1));
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    FUN_00048dfc((int)(0x22));
    FUN_00048dfc((int)(0x24));
    break;
  case 4:
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0x59));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"sleeping hoslam...",0x12);
    std__ostream__operator(poVar2,*(int *)(param_1 + 4));
    ceres_24ff84((undefined4 *)(auStack_20));
    bVar1 = FUN_000e045c();
    if (!bVar1) {
      if (*(int *)(param_1 + 4) == 4) {
        return;
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
      param_1[4] = '\x04';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
      return;
    }
    goto LAB_0009c00c;
  case 5:
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0x40));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"showmap hoslam...",0x11);
    ceres_24ff84((undefined4 *)(auStack_20));
    param_1[0x38] = '\x01';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    FUN_00048dfc((int)(0x23));
    break;
  case 6:
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0x50));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"clear hoslam...",0xf);
    ceres_24ff84((undefined4 *)(auStack_20));
    FUN_000618f8();
    FUN_000d55b8();
    FUN_000a3eb4();
    FUN_0009b524((char *)(param_1));
    param_1[4] = '\x05';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[1] = '\x01';
    param_1[0x38] = '\x01';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    FUN_00048dfc((int)(0x23));
    break;
  case 7:
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0x66));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"sleep hoslam...",0xf);
    std__ostream__operator(poVar2,*(int *)(param_1 + 4));
    ceres_24ff84((undefined4 *)(auStack_20));
    if (*(int *)(param_1 + 4) != 4) {
      return;
    }
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    FUN_00048dfc((int)(0x22));
    FUN_00048dfc((int)(0x24));
    FUN_000a416c();
    FUN_000e0474((undefined1)(1));
LAB_0009c00c:
    FUN_00061874();
    break;
  case 8:
  case 9:
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0x78));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"wake hoslam...",0xe);
    std__ostream__operator(poVar2,*(int *)(param_1 + 4));
    ceres_24ff84((undefined4 *)(auStack_20));
    bVar1 = FUN_000e045c();
    if (bVar1) {
      FUN_000e0520((byte)(0));
    }
    if (*(int *)(param_1 + 4) == 4) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
      if (param_2 == 9) {
        iVar4 = 0x31;
        *param_1 = '\0';
        FUN_00061784((uint)(0));
        if (*param_1 == '\0') {
          do {
            FUN_0004be64((int)(10));
            if (*param_1 != '\0') break;
            bVar1 = iVar4 != 0;
            iVar4 = iVar4 + -1;
          } while (bVar1);
        }
        else {
          iVar4 = 0x32;
        }
        ceres_24f8a8((undefined4 *)(auStack_20),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),
                     (undefined4)(0x88));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
        std____ostream_insert_char_std__char_traits_char(poVar2,"irq wake ",9);
        std__ostream__operator(poVar2,iVar4);
        ceres_24ff84((undefined4 *)(auStack_20));
      }
      else {
        FUN_00061784((uint)(1));
      }
      FUN_000e0474((undefined1)(0));
      FUN_00062168();
      FUN_0004be64((int)(800));
      FUN_000a401c();
    }
    break;
  case 10:
    *param_1 = '\x01';
    break;
  case 0xb:
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0x48));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"relocate hoslam...",0x12);
    ceres_24ff84((undefined4 *)(auStack_20));
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    FUN_00048dfc((int)(0x22));
    FUN_00048dfc((int)(0x24));
    FUN_0009b5e4((int)((int)param_1));
  }
  return;
}

