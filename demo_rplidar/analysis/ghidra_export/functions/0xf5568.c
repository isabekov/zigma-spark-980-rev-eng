
uint OccupancyGridData_vf02(int param_1,int *param_2)

{
  byte bVar1;
  ssize_t sVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  local_44 = *(undefined4 *)(param_1 + 0x18);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar8 = 0;
    do {
      sVar2 = write(param_2[1],(void *)((int)local_2c + iVar8 + -0x18),4 - iVar8);
      iVar8 = iVar8 + sVar2;
      if (sVar2 < 0) {
        p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x10));
        *(undefined1 *)(param_2 + 2) = 0;
        if (p_Var9 != (_Rb_tree_node_base *)(param_1 + 8)) goto LAB_000f55b4;
        goto LAB_000f57cc;
      }
    } while (iVar8 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_44);
  }
  p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x10));
  if (p_Var9 == (_Rb_tree_node_base *)(param_1 + 8)) {
LAB_000f57cc:
    pcVar6 = (undefined1 *)(*(code **)*param_2);
    if (pcVar6 == (code *)&LAB_000f4148_1) {
      bVar1 = *(byte *)(param_2 + 2);
      goto LAB_000f5710;
    }
  }
  else {
LAB_000f55b4:
    do {
      puVar5 = (undefined4 *)((undefined4 *)*param_2);
      if ((code *)*puVar5 == (code *)&LAB_000f4148_1) {
        uVar3 = (uint)*(byte *)(param_2 + 2);
      }
      else {
        uVar3 = (*(code *)*puVar5)(param_2);
        puVar5 = (undefined4 *)((undefined4 *)*param_2);
      }
      if (uVar3 == 0) goto LAB_000f5704;
      local_40 = *(undefined4 *)(p_Var9 + 0x10);
      if ((code *)puVar5[3] == FUN_000f4ccc + 1) {
        iVar8 = 0;
        do {
          sVar2 = write(param_2[1],(void *)((int)&local_40 + iVar8),4 - iVar8);
          iVar8 = iVar8 + sVar2;
          if (sVar2 < 0) {
            *(undefined1 *)(param_2 + 2) = 0;
            break;
          }
        } while (iVar8 < 4);
      }
      else {
        (*(code *)puVar5[3])(param_2,&local_40);
      }
      local_3c = *(undefined4 *)(p_Var9 + 0x14);
      if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
        iVar8 = 0;
        do {
          sVar2 = write(param_2[1],(void *)((int)local_2c + iVar8 + -0x10),4 - iVar8);
          iVar8 = iVar8 + sVar2;
          if (sVar2 < 0) {
            *(undefined1 *)(param_2 + 2) = 0;
            break;
          }
        } while (iVar8 < 4);
      }
      else {
        (**(code **)(*param_2 + 0xc))(param_2,&local_3c);
      }
      p_Var10 = (_Rb_tree_node_base *)(p_Var9 + 0x1c);
      do {
        p_Var11 = (_Rb_tree_node_base *)(p_Var10 + 4);
        local_38 = *(undefined4 *)p_Var10;
        if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
          iVar8 = 0;
          do {
            sVar2 = write(param_2[1],(void *)((int)&local_38 + iVar8),4 - iVar8);
            iVar8 = iVar8 + sVar2;
            if (sVar2 < 0) {
              *(undefined1 *)(param_2 + 2) = 0;
              break;
            }
          } while (iVar8 < 4);
        }
        else {
          (**(code **)(*param_2 + 0xc))(param_2,&local_38);
        }
        p_Var10 = (_Rb_tree_node_base *)(p_Var11);
      } while (p_Var9 + 0x24 != p_Var11);
      local_34 = *(undefined4 *)(p_Var9 + 0x24);
      if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
        iVar8 = 0;
        do {
          sVar2 = write(param_2[1],(void *)((int)local_2c + iVar8 + -8),4 - iVar8);
          iVar8 = iVar8 + sVar2;
          if (sVar2 < 0) {
            *(undefined1 *)(param_2 + 2) = 0;
            break;
          }
        } while (iVar8 < 4);
      }
      else {
        (**(code **)(*param_2 + 0xc))(param_2,&local_34);
      }
      local_30 = *(undefined4 *)(p_Var9 + 0x28);
      if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
        iVar8 = 0;
        do {
          sVar2 = write(param_2[1],(void *)((int)local_2c + iVar8 + -4),4 - iVar8);
          iVar8 = iVar8 + sVar2;
          if (sVar2 < 0) {
            *(undefined1 *)(param_2 + 2) = 0;
            break;
          }
        } while (iVar8 < 4);
      }
      else {
        (**(code **)(*param_2 + 0xc))(param_2,&local_30);
      }
      local_2c[0] = *(int *)(p_Var9 + 0x30) - *(int *)(p_Var9 + 0x2c);
      if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
        iVar8 = 0;
        do {
          sVar2 = write(param_2[1],(void *)((int)local_2c + iVar8),4 - iVar8);
          iVar8 = iVar8 + sVar2;
          if (sVar2 < 0) {
            iVar8 = *(int *)(p_Var9 + 0x2c);
            *(undefined1 *)(param_2 + 2) = 0;
            if (iVar8 == *(int *)(p_Var9 + 0x30)) goto LAB_000f56f4;
            goto LAB_000f5734;
          }
        } while (iVar8 < 4);
      }
      else {
        (**(code **)(*param_2 + 0xc))(param_2,local_2c);
      }
      if (*(int *)(p_Var9 + 0x2c) != *(int *)(p_Var9 + 0x30)) {
LAB_000f5734:
        uVar3 = 0;
        pcVar6 = (undefined1 *)(*(code **)*param_2);
        if (pcVar6 != (code *)&LAB_000f4148_1) goto LAB_000f5766;
        do {
          uVar7 = (uint)*(byte *)(param_2 + 2);
          while( true ) {
            if (uVar7 == 0) goto LAB_000f56f4;
            puVar4 = (undefined1 *)((undefined1 *)(*(int *)(p_Var9 + 0x2c) + uVar3));
            uVar3 = uVar3 + 1;
            FUN_000f4124((int *)(param_2),(undefined1 *)(puVar4));
            if ((uint)(*(int *)(p_Var9 + 0x30) - *(int *)(p_Var9 + 0x2c)) <= uVar3)
            goto LAB_000f56f4;
            pcVar6 = (undefined1 *)(*(code **)*param_2);
            if (pcVar6 == (code *)&LAB_000f4148_1) break;
LAB_000f5766:
            uVar7 = (*pcVar6)(param_2);
          }
        } while( true );
      }
LAB_000f56f4:
      p_Var9 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var9));
    } while (p_Var9 != (_Rb_tree_node_base *)(param_1 + 8));
    puVar5 = (undefined4 *)((undefined4 *)*param_2);
LAB_000f5704:
    pcVar6 = (undefined1 *)((code *)*puVar5);
    if (pcVar6 == (code *)&LAB_000f4148_1) {
      bVar1 = *(byte *)(param_2 + 2);
LAB_000f5710:
      return (uint)bVar1;
    }
  }
  uVar3 = (*pcVar6)(param_2);
  return uVar3;
}

