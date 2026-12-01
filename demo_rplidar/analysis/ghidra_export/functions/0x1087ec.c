
void FUN_001087ec(int param_1)

{
  ostream *poVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1750));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"DynamicCleaning::reset()",0x18);
  ceres_24ff84((undefined4 *)(auStack_20));
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x8c));
  puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x90));
  bVar5 = puVar4 != puVar3;
  *(undefined4 **)(param_1 + 0x48) = (undefined4 *)(*(undefined4 **)(param_1 + 0x44));
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x44));
  if (bVar5) {
    puVar2 = (undefined4 *)(puVar4);
  }
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  while (bVar5) {
    if ((void *)*puVar2 != (void *)0x0) {
      operator_delete((void *)*puVar2);
    }
    puVar2 = (undefined4 *)(puVar2 + 3);
    bVar5 = puVar3 != puVar2;
  }
  *(undefined4 **)(param_1 + 0x90) = (undefined4 *)(puVar4);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  FUN_0002fc74((undefined4)(param_1 + 800),(void *)(*(void **)(param_1 + 0x328)));
  *(int *)(param_1 + 0x32c) = param_1 + 0x324;
  *(int *)(param_1 + 0x330) = param_1 + 0x324;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  FUN_0002fc74((undefined4)(param_1 + 0x338),(void *)(*(void **)(param_1 + 0x340)));
  *(int *)(param_1 + 0x344) = param_1 + 0x33c;
  *(int *)(param_1 + 0x348) = param_1 + 0x33c;
  *(undefined4 *)(param_1 + 0x340) = 0;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  FUN_0002fc74((undefined4)(param_1 + 0x350),(void *)(*(void **)(param_1 + 0x358)));
  *(int *)(param_1 + 0x35c) = param_1 + 0x354;
  *(int *)(param_1 + 0x360) = param_1 + 0x354;
  *(undefined4 *)(param_1 + 0x358) = 0;
  *(undefined4 *)(param_1 + 0x364) = 0;
  FUN_0002fc74((undefined4)(param_1 + 0x368),(void *)(*(void **)(param_1 + 0x370)));
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined4 *)(param_1 + 0x394) = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 900) = *(undefined4 *)(param_1 + 0x380);
  *(int *)(param_1 + 0x374) = param_1 + 0x36c;
  *(int *)(param_1 + 0x378) = param_1 + 0x36c;
  return;
}

