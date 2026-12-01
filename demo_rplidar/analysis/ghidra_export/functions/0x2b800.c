
void FUN_0002b800(undefined4 *param_1,int *param_2,int *param_3,int *param_4,byte *param_5)

{
  undefined1 **ppuVar1;
  undefined1 *puVar2;
  ostream *poVar3;
  undefined1 **ppuVar4;
  byte bVar5;
  undefined1 **ppuVar6;
  int *piVar7;
  int va1;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 auStack_a8 [2];
  undefined1 *local_a0;
  int iStack_9c;
  undefined1 auStack_98 [16];
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [16];
  undefined1 *puStack_28;
  
  iVar9 = *param_2;
  piVar7 = (int *)((int *)*param_3);
  va1 = *param_4;
  bVar5 = *param_5;
  local_a0 = (undefined1 *)(auStack_98);
  FUN_000274ec((uint *)((uint *)&local_a0),(undefined1 *)("VIRTUAL_WALL_CLEAR"),(int)(0x3cd822));
  local_88[0] = (undefined1 *)(auStack_80);
  FUN_000274ec((uint *)((uint *)local_88),(undefined1 *)("VIRTUAL_WALL_ADD_LINES"),(int)(0x3cd83a));
  local_70[0] = (undefined1 *)(auStack_68);
  FUN_000274ec((uint *)((uint *)local_70),(undefined1 *)("VIRTUAL_WALL_ADD_QUADS"),(int)(0x3cd852));
  local_58[0] = (undefined1 *)(auStack_50);
  FUN_000274ec((uint *)((uint *)local_58),(undefined1 *)("VIRTUAL_WALL_CLEAR_MAP_LIMIT"),(int)(0x3cd870));
  local_40[0] = (undefined1 *)(auStack_38);
  FUN_000274ec((uint *)((uint *)local_40),(undefined1 *)("VIRTUAL_WALL_SET_MAP_LIMIT"),(int)(0x3cd88e));
  if (iVar9 == 0) {
    iVar10 = -1;
    va1 = 1;
    iVar8 = 0;
  }
  else if (iVar9 == 1) {
    iVar10 = 4;
    iVar8 = 5;
  }
  else if (iVar9 == 2) {
    iVar10 = 8;
    iVar8 = 9;
  }
  else if (iVar9 == 4) {
    iVar10 = 1;
    iVar8 = 2;
  }
  else {
    iVar10 = -1;
    iVar8 = 0;
  }
  if (*(int *)*param_1 == 0) {
    bVar5 = bVar5 | 1;
  }
  if (bVar5 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_a8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x14f8));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_a8)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"set_callback_cmd:",0x11);
    poVar3 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                       (poVar3,(&local_a0)[iVar9 * 6],*(int *)(auStack_98 + iVar9 * 0x18 + -4)));
    std____ostream_insert_char_std__char_traits_char(poVar3," count:",7);
    std__ostream__operator(poVar3,va1);
    ceres_24ff84((undefined4 *)(auStack_a8));
    printf("set_callback_cmd:%d %d",iVar9,va1);
    FUN_0002b760((int)(iVar9),(undefined4)(piVar7),(int)(iVar8 * va1),(int)(*(int *)*param_1));
  }
  puVar2 = (undefined1 *)(FUN_000ee444());
  if (puVar2 != (undefined1 *)0x0) {
    if (iVar9 == 1) {
      puVar2 = (undefined1 *)(FUN_000ee444());
      FUN_000ee8a0((int)((int)puVar2),(undefined4)(6),(uint)(0),(int *)((int *)0x0),(int)(0));
      if (0 < va1) {
        piVar7 = (int *)(piVar7 + 1);
        iVar9 = 0;
        do {
          puVar2 = (undefined1 *)(FUN_000ee444());
          FUN_000ee8a0((int)((int)puVar2),(undefined4)(8),(uint)(0),(int *)(piVar7),(int)(iVar10));
          iVar9 = iVar9 + 1;
          piVar7 = (int *)(piVar7 + iVar8);
        } while (va1 != iVar9);
      }
    }
    else if (iVar9 == 2) {
      puVar2 = (undefined1 *)(FUN_000ee444());
      FUN_000ee8a0((int)((int)puVar2),(undefined4)(7),(uint)(0),(int *)((int *)0x0),(int)(0));
      if (0 < va1) {
        iVar9 = 0;
        do {
          puVar2 = (undefined1 *)(FUN_000ee444());
          FUN_000ee8a0((int)((int)puVar2),(undefined4)(9),(uint)(0),(int *)(piVar7),(int)(iVar8));
          iVar9 = iVar9 + 1;
          piVar7 = (int *)(piVar7 + iVar8);
        } while (va1 != iVar9);
      }
    }
    else if (iVar9 == 0) {
      puVar2 = (undefined1 *)(FUN_000ee444());
      FUN_000ee8a0((int)((int)puVar2),(undefined4)(5),(uint)(0),(int *)((int *)0x0),(int)(0));
    }
  }
  ppuVar6 = (undefined1 **)(&puStack_28);
  do {
    ppuVar1 = (undefined1 **)(ppuVar6 + -6);
    ppuVar4 = (undefined1 **)(ppuVar6 + -4);
    ppuVar6 = (undefined1 **)(ppuVar6 + -6);
    if ((undefined1 **)*ppuVar1 != ppuVar4) {
      operator_delete(*ppuVar1);
    }
  } while (ppuVar6 != &local_a0);
  return;
}

