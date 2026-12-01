
/* WARNING: Removing unreachable block (ram,0x00109c0e) */
/* WARNING: Removing unreachable block (ram,0x00109c64) */

void FUN_00109bdc(char *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  int local_28;
  int local_24;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  if (*param_1 != '\0') {
    FUN_00109ac4((int)((int)param_1));
    p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x1c));
    if (p_Var4 != (_Rb_tree_node_base *)(param_1 + 0x14)) {
      iVar3 = *(int *)(param_2 + 8);
      sVar1 = *(short *)(p_Var4 + 0x12);
      sVar2 = *(short *)(p_Var4 + 0x10);
      while( true ) {
        local_28 = (int)sVar2;
        local_24 = (int)sVar1;
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_function_call();
        }
        (**(code **)(param_2 + 0xc))(param_2,&local_28,&local_24);
        p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var4));
        if ((_Rb_tree_node_base *)(param_1 + 0x14) == p_Var4) break;
        iVar3 = *(int *)(param_2 + 8);
        sVar1 = *(short *)(p_Var4 + 0x12);
        sVar2 = *(short *)(p_Var4 + 0x10);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

