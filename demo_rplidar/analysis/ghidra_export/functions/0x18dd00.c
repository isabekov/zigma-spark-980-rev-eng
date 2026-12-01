
/* WARNING: Removing unreachable block (ram,0x0018df88) */
/* WARNING: Removing unreachable block (ram,0x0018df8e) */

undefined4 ***** FUN_0018dd00(char *param_1)

{
  bool bVar1;
  undefined4 *********pppppppppuVar2;
  undefined4 *********pppppppppuVar3;
  int iVar4;
  undefined4 *********pppppppppuVar5;
  _Rb_tree_node_base *p_Var6;
  undefined4 *********pppppppppuVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  undefined1 *__src;
  undefined4 *********local_64;
  undefined4 *********local_60;
  undefined4 *********local_5c;
  undefined4 *********local_58;
  undefined4 *********local_54 [4];
  undefined4 *********local_44;
  undefined4 *********local_40;
  undefined4 *********local_3c;
  undefined4 *********local_38 [5];
  
  local_5c = (undefined4 *********)(local_54);
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  pppppppppuVar3 = (undefined4 *********)((undefined4 *********)strlen(param_1));
  local_44 = (undefined4 *********)(pppppppppuVar3);
  if (pppppppppuVar3 < (undefined4 *********)0x10) {
    pppppppppuVar5 = (undefined4 *********)(local_54);
    if (pppppppppuVar3 == (undefined4 *********)0x1) {
      local_54[0] = (undefined4 *********)((undefined4 *********)CONCAT31(local_54[0]._1_3_,*param_1));
      goto LAB_0018dd38;
    }
    if (pppppppppuVar3 == (undefined4 *********)0x0) goto LAB_0018dd38;
  }
  else {
    pppppppppuVar5 =
         (undefined4 *********)((undefined4 *********)std____cxx11__string___M_create((uint *)&local_5c,(uint)&local_44));
    local_54[0] = (undefined4 *********)(local_44);
    local_5c = (undefined4 *********)(pppppppppuVar5);
  }
  memcpy(pppppppppuVar5,param_1,(size_t)pppppppppuVar3);
  pppppppppuVar5 = (undefined4 *********)(local_5c);
LAB_0018dd38:
  local_58 = (undefined4 *********)(local_44);
  *(undefined1 *)((int)pppppppppuVar5 + (int)local_44) = 0;
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cf914);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar4);
  }
  if ((*(_Rb_tree_node_base **)&DAT_004cf908) != (_Rb_tree_node_base *)&DAT_004cf900) {
    local_44 = (undefined4 *********)(*(undefined4 **********)((*(_Rb_tree_node_base **)&DAT_004cf908) + 0x10));
    __src = (undefined1 *)(*(undefined1 **)((*(_Rb_tree_node_base **)&DAT_004cf908) + 0x14));
    pppppppppuVar3 = (undefined4 *********)(*(undefined4 **********)((*(_Rb_tree_node_base **)&DAT_004cf908) + 0x18));
    if (__src != (undefined1 *)-(int)pppppppppuVar3 && __src == (undefined1 *)0x0) {
LAB_0018dd80:
      local_40 = (undefined4 *********)(local_38);
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    p_Var6 = (_Rb_tree_node_base *)((*(_Rb_tree_node_base **)&DAT_004cf908));
    local_64 = (undefined4 *********)(pppppppppuVar3);
    if ((undefined4 *********)0xf < pppppppppuVar3) goto LAB_0018df0c;
    do {
      if (local_64 == (undefined4 *********)0x1) {
        local_38[0] = (undefined4 *********)((undefined4 *********)CONCAT31(local_38[0]._1_3_,*__src));
        local_40 = (undefined4 *********)(local_38);
      }
      else {
        local_40 = (undefined4 *********)(local_38);
        if (local_64 != (undefined4 *********)0x0) {
          pppppppppuVar3 = (undefined4 *********)(local_64);
          goto LAB_0018df1c;
        }
      }
      while( true ) {
        pppppppppuVar2 = (undefined4 *********)(local_40);
        pppppppppuVar5 = (undefined4 *********)(local_58);
        pppppppppuVar3 = (undefined4 *********)(local_64);
        *(undefined1 *)((int)local_40 + (int)local_64) = 0;
        pppppppppuVar7 = (undefined4 *********)(local_64);
        if (local_58 <= local_64) {
          pppppppppuVar7 = (undefined4 *********)(local_58);
        }
        local_3c = (undefined4 *********)(local_64);
        if (((pppppppppuVar7 == (undefined4 *********)0x0) ||
            (iVar4 = memcmp(local_40,local_5c,(size_t)pppppppppuVar7), iVar4 == 0)) &&
           (pppppppppuVar7 = (undefined4 *********)(local_44), pppppppppuVar3 == pppppppppuVar5)) {
          if ((undefined4 **********)pppppppppuVar2 != local_38) {
            operator_delete(pppppppppuVar2);
          }
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cf914);
          if (pppppppppuVar7 == (undefined4 *********)0xffffffff) goto LAB_0018de78;
          goto LAB_0018de18;
        }
        if ((undefined4 **********)pppppppppuVar2 != local_38) {
          operator_delete(pppppppppuVar2);
        }
        p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var6));
        if (p_Var6 == (_Rb_tree_node_base *)&DAT_004cf900) goto LAB_0018dd88;
        local_44 = (undefined4 *********)(*(undefined4 **********)(p_Var6 + 0x10));
        __src = (undefined1 *)(*(undefined1 **)(p_Var6 + 0x14));
        pppppppppuVar3 = (undefined4 *********)(*(undefined4 **********)(p_Var6 + 0x18));
        if (__src != (undefined1 *)-(int)pppppppppuVar3 && __src == (undefined1 *)0x0)
        goto LAB_0018dd80;
        local_64 = (undefined4 *********)(pppppppppuVar3);
        if (pppppppppuVar3 < &DAT_00000010) break;
LAB_0018df0c:
        pppppppppuVar3 = (undefined4 *********)(local_64);
        local_40 = (undefined4 *********)(local_38);
        local_40 = (undefined4 *********)((undefined4 *********)
                   std____cxx11__string___M_create((uint *)&local_40,(uint)&local_64));
        local_38[0] = (undefined4 *********)(local_64);
LAB_0018df1c:
        memcpy(local_40,__src,(size_t)pppppppppuVar3);
      }
    } while( true );
  }
LAB_0018dd88:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cf914);
LAB_0018de78:
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cf914);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar4);
  }
  bVar1 = false;
  local_60 = (undefined4 *********)((undefined4 *********)0x3);
  pppppppppuVar3 = (undefined4 *********)((undefined4 *********)0x3);
joined_r0x0018ddb2:
  if ((*(_Rb_tree_node_base **)&DAT_004cf904) == (_Rb_tree_node_base *)0x0) {
    if (bVar1) {
      local_60 = (undefined4 *********)(pppppppppuVar3);
    }
    p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&DAT_004cf900);
  }
  else {
    p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&DAT_004cf900);
    p_Var8 = (_Rb_tree_node_base *)((*(_Rb_tree_node_base **)&DAT_004cf904));
    do {
      if (*(int *)(p_Var8 + 0x10) < (int)pppppppppuVar3) {
        p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 0xc));
      }
      else {
        p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 8));
        p_Var6 = (_Rb_tree_node_base *)(p_Var8);
      }
      p_Var8 = (_Rb_tree_node_base *)(p_Var9);
    } while (p_Var9 != (_Rb_tree_node_base *)0x0);
    if ((p_Var6 != (_Rb_tree_node_base *)&DAT_004cf900) &&
       (*(int *)(p_Var6 + 0x10) <= (int)pppppppppuVar3)) goto LAB_0018de48;
    if (bVar1) {
      local_60 = (undefined4 *********)(pppppppppuVar3);
    }
    p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&DAT_004cf900);
    p_Var8 = (_Rb_tree_node_base *)((*(_Rb_tree_node_base **)&DAT_004cf904));
    do {
      if (*(int *)(p_Var8 + 0x10) < (int)pppppppppuVar3) {
        p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 0xc));
      }
      else {
        p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 8));
        p_Var6 = (_Rb_tree_node_base *)(p_Var8);
      }
      p_Var8 = (_Rb_tree_node_base *)(p_Var9);
    } while (p_Var9 != (_Rb_tree_node_base *)0x0);
    if ((p_Var6 != (_Rb_tree_node_base *)&DAT_004cf900) &&
       (*(int *)(p_Var6 + 0x10) <= (int)pppppppppuVar3)) goto LAB_0018de02;
  }
  local_44 = (undefined4 *********)(&local_60);
  p_Var6 = (_Rb_tree_node_base *)(FUN_0018db94((int)(0x4cf8fc),(_Rb_tree_node_base *)(p_Var6),(undefined4 *)(&local_44)));
LAB_0018de02:
  std____cxx11__string___M_assign((string *)(p_Var6 + 0x14));
  pppppppppuVar7 = (undefined4 *********)(local_60);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cf914);
LAB_0018de18:
  if ((undefined4 **********)local_5c != local_54) {
    operator_delete(local_5c);
  }
  return (undefined4 *****)(pppppppppuVar7);
LAB_0018de48:
  bVar1 = true;
  pppppppppuVar3 = (undefined4 *********)((undefined4 *********)((int)pppppppppuVar3 + 1));
  goto joined_r0x0018ddb2;
}

