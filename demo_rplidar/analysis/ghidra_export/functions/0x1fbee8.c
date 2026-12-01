
/* WARNING: Type propagation algorithm not settling */

int * FUN_001fbee8(int *param_1,int *param_2)

{
  byte *pbVar1;
  ostream *poVar2;
  byte *__n;
  uint uVar3;
  void *__src;
  byte *pbVar4;
  void *pvVar5;
  undefined4 auStack_20 [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((4 < (uint)(param_2[1] - *param_2)) && (uVar3 = *(uint *)*param_2, 0 < (int)uVar3)) {
    FUN_0002fdbc((int *)(param_1),(uint)(uVar3));
    pbVar1 = (byte *)(cartographer_21b3d8((ushort *)((ushort *)(*param_2 + 4)),(undefined4 *)((undefined4 *)*param_1),
                                 (int)((param_2[1] - *param_2) + -4),(int)(uVar3)));
    if ((int)pbVar1 < 1) {
      ceres_24f8a8((undefined4 *)(auStack_20),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/amicro/compressed_utils.cc")
                   ,(undefined4)(0x20));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"decompress fail",0xf);
      ceres_24ff84((undefined4 *)(auStack_20));
      pvVar5 = (void *)((void *)*param_1);
      param_1[1] = (int)pvVar5;
      if ((void *)param_1[2] == pvVar5) {
        return (int *)(param_1);
      }
      pbVar1 = (byte *)((byte *)0x0);
      pbVar4 = (byte *)(pbVar1);
    }
    else {
      __src = (void *)((void *)*param_1);
      __n = (byte *)((byte *)(param_1[1] - (int)__src));
      if (__n < pbVar1) {
        FUN_0002fdbc((int *)(param_1),(uint)((int)pbVar1 - (int)__n));
        __src = (void *)((void *)*param_1);
        pbVar1 = (byte *)((byte *)(param_1[2] - (int)__src));
        __n = (byte *)((byte *)(param_1[1] - (int)__src));
      }
      else {
        if (pbVar1 < __n) {
          param_1[1] = (int)((int)__src + (int)pbVar1);
          __n = (byte *)(pbVar1);
        }
        pbVar1 = (byte *)((byte *)(param_1[2] - (int)__src));
      }
      if (pbVar1 == __n) {
        return (int *)(param_1);
      }
      pbVar1 = (byte *)((byte *)0x0);
      pvVar5 = (void *)(__src);
      if (__n != (byte *)0x0) {
        pbVar1 = (byte *)(operator_new((uint)__n));
        pvVar5 = (void *)((void *)*param_1);
      }
      pbVar4 = (byte *)(pbVar1 + (int)__n);
      if (__n != (byte *)0x0) {
        pbVar1 = (byte *)(memmove(pbVar1,__src,(size_t)__n));
      }
    }
    *param_1 = (int)pbVar1;
    param_1[1] = (int)pbVar4;
    param_1[2] = (int)pbVar4;
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
  }
  return (int *)(param_1);
}

