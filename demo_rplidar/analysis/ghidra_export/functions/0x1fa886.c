
void FUN_001fa886(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;
  int local_10;
  int *local_c;
  
  if (*(int *)(param_1 + 4) < 2) {
    return;
  }
  do {
    local_c = (int *)((int *)(param_1 + 8));
    while (*local_c != 0) {
      local_10 = *local_c;
      iVar1 = FUN_001fa9ac((undefined4)(param_1),(int)(local_10),(undefined1 *)(param_2));
      if (*(int *)(iVar1 + 0x18) == 0) {
        if ((int *)(param_1 + 8) == local_c) {
          *(int *)(param_1 + 0xc) = iVar1;
          *(undefined1 *)(param_1 + 0x18) = 0;
          return;
        }
        break;
      }
      local_14 = *(int *)(iVar1 + 0x18);
      iVar2 = FUN_001fa9ac((undefined4)(param_1),(int)(local_14),(undefined1 *)(param_2));
      uVar3 = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      while ((local_10 != 0 && (local_14 != 0))) {
        iVar1 = (*(code *)param_2)(local_10,local_14);
        if (iVar1 < 1) {
          *local_c = local_10;
          local_c = (int *)((int *)(local_10 + 0x18));
          local_10 = *(int *)(local_10 + 0x18);
        }
        else {
          *local_c = local_14;
          local_c = (int *)((int *)(local_14 + 0x18));
          local_14 = *(int *)(local_14 + 0x18);
        }
      }
      if (local_10 == 0) {
        *local_c = local_14;
        for (; *(int *)(local_14 + 0x18) != 0; local_14 = *(int *)(local_14 + 0x18)) {
        }
        *(undefined4 *)(local_14 + 0x18) = uVar3;
        local_c = (int *)((int *)(local_14 + 0x18));
      }
      else {
        *local_c = local_10;
        for (; *(int *)(local_10 + 0x18) != 0; local_10 = *(int *)(local_10 + 0x18)) {
        }
        *(undefined4 *)(local_10 + 0x18) = uVar3;
        local_c = (int *)((int *)(local_10 + 0x18));
      }
    }
  } while( true );
}

