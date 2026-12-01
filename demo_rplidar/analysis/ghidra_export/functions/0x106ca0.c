
uint * FUN_00106ca0(uint *param_1,int param_2)

{
  string *psVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *local_78 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28 [4];
  
  iVar2 = *(int *)(param_2 + 0x11c);
  if (iVar2 != 0) goto LAB_00106d4e;
  FUN_0004d808((uint *)((uint *)local_78));
  FUN_0004bec4((uint *)((uint *)local_60));
  FUN_0002c208((int *)((int *)local_48),(char *)((char *)local_78),(uint *)((uint *)local_60));
  psVar1 = (string *)((string *)std____cxx11__string__append((char *)local_48));
  std____cxx11__string__string((string *)&local_30,psVar1);
  puVar4 = (undefined4 *)(*(undefined4 **)(param_2 + 0x118));
  if (local_30 == local_28) {
    std____cxx11__string___M_assign((string *)(param_2 + 0x118));
  }
  else {
    if (puVar4 == (undefined4 *)(param_2 + 0x120)) {
      *(undefined4 **)(param_2 + 0x118) = (undefined4 *)(local_30);
      *(undefined4 *)(param_2 + 0x11c) = local_2c;
      *(undefined4 *)(param_2 + 0x120) = local_28[0];
    }
    else {
      *(undefined4 **)(param_2 + 0x118) = (undefined4 *)(local_30);
      *(undefined4 *)(param_2 + 0x11c) = local_2c;
      uVar3 = *(undefined4 *)(param_2 + 0x120);
      *(undefined4 *)(param_2 + 0x120) = local_28[0];
      if (puVar4 != (undefined4 *)0x0) {
        local_30 = (undefined4 *)(puVar4);
        local_28[0] = uVar3;
        goto LAB_00106d16;
      }
    }
    local_30 = (undefined4 *)(local_28);
  }
LAB_00106d16:
  local_2c = 0;
  *(undefined1 *)local_30 = 0;
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  if (local_48[0] != auStack_40) {
    operator_delete(local_48[0]);
  }
  if (local_60[0] != auStack_58) {
    operator_delete(local_60[0]);
  }
  if (local_78[0] != auStack_70) {
    operator_delete(local_78[0]);
  }
  iVar2 = *(int *)(param_2 + 0x11c);
LAB_00106d4e:
  *param_1 = (uint)(param_1 + 2);
  FUN_00101944((uint *)(param_1),(undefined1 *)(*(undefined1 **)(param_2 + 0x118)),
               (int)((int)(*(undefined1 **)(param_2 + 0x118) + iVar2)));
  return (uint *)(param_1);
}

