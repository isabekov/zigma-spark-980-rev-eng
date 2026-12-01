
void * FUN_000b0d58(void *param_1,undefined4 param_2,void *param_3,int *param_4,undefined4 param_5,
                   char param_6)

{
  float *__s;
  ostream *poVar1;
  string *psVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  memcpy(param_1,param_3,0x1c28);
  if (param_6 != '\0') {
    ceres_24f8a8((undefined4 *)((undefined4 *)local_40),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x197e));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_40)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"merge history ranges, size=",0x1b);
    std__ostream___M_insert_unsigned_long((ulong)poVar1);
    ceres_24ff84((undefined4 *)((undefined4 *)local_40));
    FUN_0004d808((uint *)((uint *)local_88));
    FUN_0004bec4((uint *)((uint *)local_70));
    FUN_0002c208((int *)((int *)local_58),(char *)((char *)local_88),(uint *)((uint *)local_70));
    psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_58));
    std____cxx11__string__string((string *)local_40,psVar2);
    FUN_000aec84((undefined4)(param_2),(undefined4 *)((undefined4 *)local_40),(int)((int)param_3),(int *)(param_4));
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    if (local_88[0] != auStack_80) {
      operator_delete(local_88[0]);
    }
  }
  iVar5 = param_4[1];
  if (*param_4 != iVar5) {
    __s = (float *)((float *)((int)param_1 + 0x24));
    memset(__s,0,0x5a0);
    pfVar4 = (float *)((float *)(iVar5 + -0x1c04));
    pfVar3 = (float *)((float *)((int)param_3 + 0x24));
    do {
      fVar8 = *pfVar3;
      pfVar3 = (float *)(pfVar3 + 1);
      if (0.0 < fVar8) {
        fVar6 = *__s;
        fVar7 = *pfVar4;
        fVar8 = fVar8 + fVar6;
        if (fVar7 <= 0.0) {
          fVar6 = 1.0;
        }
        *__s = fVar8;
        if (0.0 < fVar7) {
          fVar6 = 2.0;
          goto LAB_000b0dce;
        }
LAB_000b0dd6:
        *__s = fVar8 / fVar6;
      }
      else {
        fVar7 = *pfVar4;
        if (0.0 < fVar7) {
          fVar8 = *__s;
          fVar6 = 1.0;
LAB_000b0dce:
          fVar8 = fVar8 + fVar7;
          *__s = fVar8;
          goto LAB_000b0dd6;
        }
      }
      __s = (float *)(__s + 1);
      pfVar4 = (float *)(pfVar4 + 1);
    } while (__s != (float *)((int)param_1 + 0x5c4));
  }
  return (void *)(param_1);
}

