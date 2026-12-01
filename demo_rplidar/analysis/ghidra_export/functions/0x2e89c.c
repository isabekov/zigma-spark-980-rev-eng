
ostream * FUN_0002e89c(ostream *param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  time_put *ptVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  ostream *poVar6;
  int iVar7;
  sentry local_40 [4];
  int *local_3c;
  int local_38;
  undefined4 local_34;
  locale alStack_30 [4];
  char local_2c;
  
  std__ostream__sentry__sentry(local_40,param_1);
  if (local_40[0] != (sentry)0x0) {
    sVar1 = strlen(param_3);
    std__locale__locale(alStack_30,(locale *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x6c));
    ptVar2 = (time_put *)(std::
             std__use_facet_std__time_put_char_std__ostreambuf_iterator_char_std__char_traits_char
                       (alStack_30));
    std__locale___locale(alStack_30);
    poVar6 = (ostream *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
    local_38 = *(int *)(poVar6 + 0x78);
    local_34 = CONCAT31(local_34._1_3_,local_38 == 0);
    if (poVar6[0x75] == (ostream)0x0) {
      piVar4 = (int *)(*(int **)(poVar6 + 0x7c));
      if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_cast();
      }
      if ((char)piVar4[7] == '\0') {
        std__ctype_char____M_widen_init();
        if (*(code **)(*piVar4 + 0x18) == (code *)&LAB_000260ac_1) {
          uVar5 = 0x20;
        }
        else {
          uVar5 = (**(code **)(*piVar4 + 0x18))(piVar4,0x20);
        }
      }
      else {
        uVar5 = (uint)*(byte *)((int)piVar4 + 0x3d);
      }
      poVar6[0x74] = SUB41(uVar5,0);
      poVar6[0x75] = (ostream)0x1;
    }
    else {
      uVar5 = (uint)(byte)poVar6[0x74];
    }
    std__time_put_char_std__ostreambuf_iterator_char_std__char_traits_char_____put
              (alStack_30,ptVar2,local_38,local_34,poVar6,uVar5,param_2,param_3,param_3 + sVar1);
    if (local_2c != '\0') {
      std__ios__clear(param_1 + *(int *)(*(int *)param_1 + -0xc),
                      *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x14) | 1);
    }
  }
  piVar4 = (int *)(local_3c);
  iVar7 = *(int *)(*local_3c + -0xc);
  if ((((*(int *)((int)local_3c + iVar7 + 0xc) << 0x12 < 0) &&
       (iVar3 = std__uncaught_exception(), iVar3 == 0)) &&
      (piVar4 = (int *)(*(int **)((int)piVar4 + iVar7 + 0x78)), piVar4 != (int *)0x0)) &&
     (iVar7 = (**(code **)(*piVar4 + 0x18))(), iVar7 == -1)) {
    iVar7 = (int)local_3c + *(int *)(*local_3c + -0xc);
    std__ios__clear(iVar7,*(uint *)(iVar7 + 0x14) | 1);
    return (ostream *)(param_1);
  }
  return (ostream *)(param_1);
}

