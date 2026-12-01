
uint FUN_001a89bc(uint *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  ostream *poVar3;
  runtime_error *prVar4;
  void *__dest;
  void *pvVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  int local_11c;
  undefined1 *local_110 [2];
  undefined1 auStack_108 [16];
  uint *local_f8;
  int local_f4;
  ostream local_f0 [4];
  uint *local_ec;
  int local_e8;
  uint local_e4;
  
  puVar1 = (undefined4 *)((undefined4 *)param_1[0xc]);
  puVar8 = (uint *)(param_1 + 0xb);
  uVar10 = 0;
  iVar13 = (int)((int)puVar1 - param_1[0xb]) >> 2;
  if (param_3 != param_4) {
    while( true ) {
      if ((undefined4 *)param_1[0xd] == puVar1) {
        FUN_000fac28((int *)((int *)puVar8),(undefined4 *)(param_3));
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *param_3;
        }
        param_1[0xc] = (uint)(puVar1 + 1);
      }
      param_3 = (undefined4 *)(param_3 + 1);
      uVar10 = uVar10 + 1;
      if (param_4 == param_3) break;
      puVar1 = (undefined4 *)((undefined4 *)param_1[0xc]);
    }
  }
  puVar1 = (undefined4 *)((undefined4 *)param_1[9]);
  uVar2 = param_1[0xe];
  if (param_1[0xe] < uVar10) {
    uVar2 = uVar10;
  }
  uVar9 = ((int)((int)puVar1 - param_1[8]) >> 3) * -0x55555555;
  param_1[0xe] = uVar2;
  local_f4 = *param_2;
  local_f0[0] = *(ostream *)(param_2 + 1);
  local_f8 = (uint *)(param_1);
  local_ec = (uint *)(puVar8);
  local_e8 = iVar13;
  local_e4 = uVar10;
  if (puVar1 == (undefined4 *)param_1[10]) {
    FUN_001a88c0((undefined4 *)(param_1 + 8),(undefined4 *)(&local_f8));
    puVar1 = (undefined4 *)((undefined4 *)param_1[9]);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = local_f4;
      *(ostream *)(puVar1 + 2) = local_f0[0];
      puVar1[3] = puVar8;
      puVar1[4] = iVar13;
      puVar1[5] = uVar10;
    }
    puVar1 = (undefined4 *)(puVar1 + 6);
    param_1[9] = (uint)puVar1;
  }
  if (puVar1[-1] == 0) {
    return uVar9;
  }
  iVar13 = 0;
  uVar10 = *(uint *)(*(int *)puVar1[-3] + puVar1[-2] * 4);
  do {
    if (*param_1 <= uVar10) {
      std____cxx11__stringstream__stringstream((stringstream *)&local_f8,0x18);
      std____ostream_insert_char_std__char_traits_char(local_f0,"OpenGM Error: ",0xe);
      std____ostream_insert_char_std__char_traits_char
                (local_f0,"variable indices of a factor must smaller than gm.numberOfVariables()",
                 0x45);
      std__operator(local_f0,"\n");
      std____ostream_insert_char_std__char_traits_char(local_f0,"OpenGM check :  ",0x10);
      std____ostream_insert_char_std__char_traits_char(local_f0,"factor.variableIndex(i)",0x17);
      std____ostream_insert_char_std__char_traits_char(local_f0,"<",1);
      std____ostream_insert_char_std__char_traits_char(local_f0,"this->numberOfVariables()",0x19);
      std__operator(local_f0,"  failed:\n");
      std____ostream_insert_char_std__char_traits_char(local_f0,"factor.variableIndex(i) = ",0x1a)
      ;
      poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)local_f0));
      std__operator(poVar3,"\n");
      std____ostream_insert_char_std__char_traits_char
                (local_f0,"this->numberOfVariables() = ",0x1c);
      poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)local_f0));
      std__operator(poVar3,"\n");
      std____ostream_insert_char_std__char_traits_char(local_f0,"in file ",8);
      std____ostream_insert_char_std__char_traits_char
                (local_f0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/3rd/opengm-master/include/opengm/graphicalmodel/graphicalmodel.hxx"
                 ,0x7c);
      std____ostream_insert_char_std__char_traits_char(local_f0,", line ",7);
      poVar3 = (ostream *)((ostream *)std__ostream__operator(local_f0,0x2ab));
      std__operator(poVar3,"\n");
      prVar4 = (runtime_error *)((runtime_error *)__cxa_allocate_exception(8));
      std____cxx11__stringbuf__str();
      std__runtime_error__runtime_error(prVar4,(string *)local_110);
      if (local_110[0] != auStack_108) {
        operator_delete(local_110[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(prVar4,std__runtime_error__typeinfo,std__runtime_error___runtime_error);
    }
    uVar12 = param_1[5];
    iVar11 = uVar10 * 0x10;
    iVar14 = uVar12 + iVar11;
    puVar7 = (uint *)(*(uint **)(uVar12 + iVar11));
    puVar15 = (uint *)(*(uint **)(iVar14 + 4));
    uVar2 = (int)puVar15 - (int)puVar7 >> 2;
    puVar8 = (uint *)(puVar7);
    for (uVar10 = uVar2; 0 < (int)uVar10; uVar10 = (uVar10 - uVar6) - 1) {
      uVar6 = (int)uVar10 >> 1;
      if (uVar9 <= puVar8[uVar6]) {
        do {
          uVar10 = uVar6;
          if (uVar10 == 0) goto LAB_001a8ae0;
          uVar6 = (int)uVar10 >> 1;
        } while (uVar9 <= puVar8[uVar6]);
      }
      puVar8 = (uint *)(puVar8 + uVar6 + 1);
    }
LAB_001a8ae0:
    if (puVar15 == puVar8) {
      if (puVar8 == *(uint **)(iVar14 + 8)) {
LAB_001a8cc8:
        if (uVar2 == 0) {
          uVar10 = 1;
          local_11c = 4;
        }
        else {
          uVar10 = uVar2 * 2;
          if (CARRY4(uVar2,uVar2)) {
            uVar10 = 0x3fffffff;
            local_11c = -4;
          }
          else {
            if (0x3ffffffe < uVar10) {
              uVar10 = 0x3fffffff;
            }
            local_11c = uVar10 << 2;
          }
        }
        FUN_001a4478((uint)(uVar10));
        pvVar5 = (void *)(*(void **)(uVar12 + iVar11));
        if ((int)__dest + ((int)puVar8 - (int)puVar7) != 0) {
          *(uint *)((int)__dest + ((int)puVar8 - (int)puVar7)) = uVar9;
        }
        uVar10 = (int)puVar8 - (int)pvVar5;
        if (uVar10 >> 2 != 0) {
          memmove(__dest,pvVar5,uVar10);
        }
        pvVar5 = (void *)((void *)((int)__dest + uVar10 + 4));
        uVar10 = *(int *)(iVar14 + 4) - (int)puVar8;
        if (uVar10 >> 2 != 0) {
          pvVar5 = (void *)(memmove(pvVar5,puVar8,uVar10));
        }
        if (*(void **)(uVar12 + iVar11) != (void *)0x0) {
          operator_delete(*(void **)(uVar12 + iVar11));
        }
        *(void **)(uVar12 + iVar11) = (void *)(__dest);
        *(int *)(iVar14 + 8) = local_11c + (int)__dest;
        *(uint *)(iVar14 + 4) = (int)pvVar5 + uVar10;
        goto LAB_001a8b1e;
      }
      if (puVar8 != (uint *)0x0) {
        *puVar8 = uVar9;
      }
      uVar10 = param_1[9];
      *(uint **)(iVar14 + 4) = (uint *)(puVar8 + 1);
      if (*(uint *)(uVar10 - 4) <= iVar13 + 1U) {
        return uVar9;
      }
    }
    else {
      if (uVar9 < *puVar8) {
        if (puVar15 == *(uint **)(iVar14 + 8)) goto LAB_001a8cc8;
        uVar10 = (int)puVar15 + (-4 - (int)puVar8);
        *puVar15 = puVar15[-1];
        *(uint **)(iVar14 + 4) = (uint *)(puVar15 + 1);
        if (uVar10 >> 2 != 0) {
          memmove((void *)((int)puVar15 - uVar10),puVar8,uVar10);
        }
        *puVar8 = uVar9;
      }
LAB_001a8b1e:
      uVar10 = param_1[9];
      if (*(uint *)(uVar10 - 4) <= iVar13 + 1U) {
        return uVar9;
      }
    }
    iVar13 = iVar13 + 1;
    iVar11 = *(int *)(uVar10 - 8);
    if (iVar13 == 0) {
      uVar10 = *(uint *)(**(int **)(uVar10 - 0xc) + iVar11 * 4);
    }
    else {
      iVar14 = **(int **)(uVar10 - 0xc);
      uVar10 = *(uint *)(iVar14 + (iVar13 + iVar11) * 4);
      if (uVar10 <= *(uint *)(iVar14 + (iVar11 + -1 + iVar13) * 4)) {
        std____cxx11__stringstream__stringstream((stringstream *)&local_f8,0x18);
        std____ostream_insert_char_std__char_traits_char(local_f0,"OpenGM Error: ",0xe);
        std____ostream_insert_char_std__char_traits_char
                  (local_f0,"variable indices of a factor must be sorted",0x2b);
        std__operator(local_f0,"\n");
        std____ostream_insert_char_std__char_traits_char(local_f0,"OpenGM check :  ",0x10);
        std____ostream_insert_char_std__char_traits_char
                  (local_f0,"factor.variableIndex(i-1)",0x19);
        std____ostream_insert_char_std__char_traits_char(local_f0,"<",1);
        std____ostream_insert_char_std__char_traits_char(local_f0,"factor.variableIndex(i)",0x17);
        std__operator(local_f0,"  failed:\n");
        std____ostream_insert_char_std__char_traits_char
                  (local_f0,"factor.variableIndex(i-1) = ",0x1c);
        poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)local_f0));
        std__operator(poVar3,"\n");
        std____ostream_insert_char_std__char_traits_char
                  (local_f0,"factor.variableIndex(i) = ",0x1a);
        poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)local_f0));
        std__operator(poVar3,"\n");
        std____ostream_insert_char_std__char_traits_char(local_f0,"in file ",8);
        std____ostream_insert_char_std__char_traits_char
                  (local_f0,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/3rd/opengm-master/include/opengm/graphicalmodel/graphicalmodel.hxx"
                   ,0x7c);
        std____ostream_insert_char_std__char_traits_char(local_f0,", line ",7);
        poVar3 = (ostream *)((ostream *)std__ostream__operator(local_f0,0x2a8));
        std__operator(poVar3,"\n");
        prVar4 = (runtime_error *)((runtime_error *)__cxa_allocate_exception(8));
        std____cxx11__stringbuf__str();
        std__runtime_error__runtime_error(prVar4,(string *)local_110);
        if (local_110[0] != auStack_108) {
          operator_delete(local_110[0]);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(prVar4,std__runtime_error__typeinfo,std__runtime_error___runtime_error);
      }
    }
  } while( true );
}

