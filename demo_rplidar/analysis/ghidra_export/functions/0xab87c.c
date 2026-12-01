
int FUN_000ab87c(float param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  _Rb_tree_node_base *p_Var6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  float fVar12;
  int local_68;
  int local_64;
  undefined8 *local_60;
  undefined8 *local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined1 auStack_48 [4];
  _Rb_tree_node_base a_Stack_44 [4];
  void *local_40;
  _Rb_tree_node_base *local_3c;
  
  local_60 = (undefined8 *)((undefined8 *)0x0);
  local_5c = (undefined8 *)((undefined8 *)0x0);
  local_58 = 0;
  fVar12 = FUN_000a2ae0();
  iVar4 = FUN_000a99a0((undefined4)(fVar12 / 2000.0),(int)(param_2),(int *)((int *)&local_60));
  puVar3 = (undefined8 *)(local_5c);
  if (iVar4 != 0) {
    local_54 = (void *)((void *)0x0);
    local_50 = (undefined4 *)((undefined4 *)0x0);
    local_4c = (undefined4 *)((undefined4 *)0x0);
    if (local_60 != local_5c) {
      puVar10 = (undefined8 *)(local_60 + 1);
      puVar9 = (undefined8 *)(local_60);
      while( true ) {
        if (local_4c == local_50) {
          FUN_000a9cf0((undefined4 *)(&local_54),(undefined8 *)(puVar9),(undefined4 *)((undefined4 *)puVar10));
        }
        else {
          uVar11 = *(undefined4 *)((int)puVar10 + -4);
          uVar5 = *(undefined4 *)(puVar9 + 1);
          uVar7 = *(undefined4 *)((int)puVar9 + 0xc);
          if (local_50 != (undefined4 *)0x0) {
            *local_50 = *(undefined4 *)(puVar10 + -1);
            local_50[1] = uVar11;
            local_50[2] = uVar5;
            local_50[3] = uVar7;
          }
          local_50 = (undefined4 *)(local_50 + 4);
        }
        if (puVar3 == puVar9 + 2) break;
        puVar10 = (undefined8 *)(puVar10 + 2);
        puVar9 = (undefined8 *)(puVar9 + 2);
      }
    }
    FUN_000a5a58(param_1,(int)((int)auStack_48),(int *)((int *)&local_54));
    if (local_3c != a_Stack_44) {
      iVar8 = *(int *)(param_3 + 8);
      sVar1 = *(short *)(local_3c + 0x12);
      sVar2 = *(short *)(local_3c + 0x10);
      p_Var6 = (_Rb_tree_node_base *)(local_3c);
      while( true ) {
        local_68 = (int)sVar2;
        local_64 = (int)sVar1;
        if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_function_call();
        }
        (**(code **)(param_3 + 0xc))(param_3,&local_68,&local_64);
        p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var6));
        if (p_Var6 == a_Stack_44) break;
        iVar8 = *(int *)(param_3 + 8);
        sVar1 = *(short *)(p_Var6 + 0x12);
        sVar2 = *(short *)(p_Var6 + 0x10);
      }
    }
    FUN_0002fc74((undefined4)(auStack_48),(void *)(local_40));
    if (local_54 != (void *)0x0) {
      operator_delete(local_54);
    }
  }
  if (local_60 != (undefined8 *)0x0) {
    operator_delete(local_60);
  }
  return iVar4;
}

