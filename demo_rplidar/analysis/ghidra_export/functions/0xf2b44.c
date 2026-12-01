
int FUN_000f2b44(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  _List_node_base *p_Var5;
  ostream *poVar6;
  int iVar7;
  pthread_mutex_t *ppVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  bool bVar12;
  undefined4 auStack_38 [2];
  code *local_30;
  undefined4 local_2c;
  
  iVar2 = DAT_004a5d3c;
  if (DAT_004a5d3c == 0) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
      return 0;
    }
  }
  else {
    if (*(int *)(DAT_004a5d3c + 0xf4) == 1) {
      if (param_2 == 0) {
        ppVar8 = (pthread_mutex_t *)((pthread_mutex_t *)(DAT_004a5d3c + 8));
        FUN_000f38a0((pthread_mutex_t *)(ppVar8));
        if ((-1 < *(int *)(iVar2 + 0xd4)) && (*(int *)(iVar2 + 0xd4) < *(int *)(iVar2 + 0xd0))) {
          do {
            FUN_000f38d8((pthread_mutex_t *)(ppVar8));
            FUN_000f3830((int)(iVar2 + 0x28));
            FUN_000f38a0((pthread_mutex_t *)(ppVar8));
          } while (*(int *)(iVar2 + 0xd4) < *(int *)(iVar2 + 0xd0));
        }
        p_Var5 = (_List_node_base *)(operator_new(0xc));
        *(int **)(p_Var5 + 8) = (int *)(param_1);
        std____detail___List_node_base___M_hook(p_Var5);
        *(int *)(iVar2 + 0xd0) = *(int *)(iVar2 + 0xd0) + 1;
        FUN_000f3854((int)(iVar2 + 0x78));
        FUN_000f38d8((pthread_mutex_t *)(ppVar8));
        return 1;
      }
      uVar3 = FUN_0004c884();
      iVar4 = FUN_0004bc04();
      iVar7 = DAT_004a5d3c;
      bVar12 = SBORROW4(uVar3,1);
      iVar2 = uVar3 - 1;
      bVar11 = uVar3 != 1;
      if (bVar11) {
        bVar12 = SBORROW4(iVar4,0x45);
        iVar2 = iVar4 + -0x45;
      }
      if ((bVar11 && iVar4 != 0x45) && iVar2 < 0 == bVar12) {
        uVar3 = 1;
      }
      if ((!bVar11 || iVar4 == 0x45) || iVar2 < 0 != bVar12) {
        uVar3 = 0;
      }
      iVar2 = *(int *)(DAT_004a5d3c + 0xd0);
      if (iVar2 < 0x29) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 & 1;
      }
      if (uVar3 != 0) {
        ppVar8 = (pthread_mutex_t *)((pthread_mutex_t *)(DAT_004a5d3c + 8));
        FUN_000f38a0((pthread_mutex_t *)(ppVar8));
        puVar1 = (undefined4 *)((undefined4 *)(iVar7 + 200));
        puVar9 = (undefined4 *)((undefined4 *)*puVar1);
        if (puVar9 != puVar1) {
          do {
            if ((int *)puVar9[2] != (int *)0x0) {
              (**(code **)(*(int *)puVar9[2] + 4))();
            }
            puVar9 = (undefined4 *)((undefined4 *)*puVar9);
          } while (puVar1 != puVar9);
          puVar9 = (undefined4 *)(*(undefined4 **)(iVar7 + 200));
          while (puVar1 != puVar9) {
            puVar10 = (undefined4 *)((undefined4 *)*puVar9);
            operator_delete(puVar9);
            puVar9 = (undefined4 *)(puVar10);
          }
        }
        *(undefined4 **)(iVar7 + 200) = (undefined4 *)(puVar1);
        *(undefined4 *)(iVar7 + 0xd0) = 0;
        *(undefined4 **)(iVar7 + 0xcc) = (undefined4 *)(puVar1);
        FUN_000f38d8((pthread_mutex_t *)(ppVar8));
        iVar7 = FUN_0004bc04();
        ceres_24f8a8((undefined4 *)(&local_30),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/adebug/comm/communication.cpp")
                     ,(undefined4)(0x150));
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar6,"clear adebug object buffer, size=",0x21);
        poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,iVar2));
        std____ostream_insert_char_std__char_traits_char(poVar6,", rss=",6);
        poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,iVar4));
        std____ostream_insert_char_std__char_traits_char(poVar6,"->",2);
        std__ostream__operator(poVar6,iVar7);
        ceres_24ff84((undefined4 *)(&local_30));
      }
      iVar2 = DAT_004a5d48 + 1;
      DAT_004a5d44 = DAT_004a5d44 + 1;
      if (100 < iVar2) {
        iVar2 = DAT_004a5d48 + -99;
      }
      DAT_004a5d48 = iVar2;
      if (iVar2 == 1) {
        local_2c = 0;
        local_30 = (undefined1 *)(FUN_002501f4 + 1);
        ceres_24f7da((undefined4 *)(auStack_38),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/adebug/comm/communication.cpp")
                     ,(undefined4)(0x153),(undefined4)(0),(undefined4)(DAT_004a5d44),(undefined4)(FUN_002501f4 + 1),(undefined4)(0));
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar6,"adebug object buffer, size=",0x1b);
        poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar6));
        std____ostream_insert_char_std__char_traits_char(poVar6,"rss=",4);
        iVar2 = FUN_0004bc04();
        std__ostream__operator(poVar6,iVar2);
        ceres_24ff84((undefined4 *)(auStack_38));
      }
      iVar2 = DAT_004a5d3c;
      ppVar8 = (pthread_mutex_t *)((pthread_mutex_t *)(DAT_004a5d3c + 8));
      FUN_000f38a0((pthread_mutex_t *)(ppVar8));
      if ((*(int *)(iVar2 + 0xd4) < 0) || (*(int *)(iVar2 + 0xd4) != *(int *)(iVar2 + 0xd0))) {
        p_Var5 = (_List_node_base *)(operator_new(0xc));
        *(int **)(p_Var5 + 8) = (int *)(param_1);
        std____detail___List_node_base___M_hook(p_Var5);
        *(int *)(iVar2 + 0xd0) = *(int *)(iVar2 + 0xd0) + 1;
        FUN_000f3854((int)(iVar2 + 0x78));
        FUN_000f38d8((pthread_mutex_t *)(ppVar8));
        return param_2;
      }
      FUN_000f38d8((pthread_mutex_t *)(ppVar8));
      iVar2 = *(int *)(DAT_004a5d3c + 0xe8);
    }
    else {
      iVar2 = *(int *)(DAT_004a5d3c + 0xe8);
    }
    *(int *)(DAT_004a5d3c + 0xe8) = iVar2 + 1;
    FUN_000f30cc();
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))(param_1);
    }
  }
  return 0;
}

