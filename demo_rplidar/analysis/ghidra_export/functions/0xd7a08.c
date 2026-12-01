
void FUN_000d7a08(int *param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (0x3fffffffU -
      ((param_1[6] - param_1[7] >> 2) + ((param_1[9] - param_1[5] >> 2) + -1) * 0x80 +
      (param_1[4] - param_1[2] >> 2)) < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("deque::_M_new_elements_at_front");
  }
  uVar5 = param_2 + 0x7f >> 7;
  if ((uint)(param_1[5] - *param_1 >> 2) < uVar5) {
    FUN_000d6c00((int *)(param_1),(uint)(uVar5),(int)(1));
  }
  if (uVar5 == 0) {
    return;
  }
  iVar3 = -4;
  uVar2 = 1;
  do {
    iVar4 = param_1[5];
    pvVar1 = (void *)(operator_new(0x200));
    uVar2 = uVar2 + 1;
    *(void **)(iVar4 + iVar3) = (void *)(pvVar1);
    iVar3 = iVar3 + -4;
  } while (uVar2 <= uVar5);
  return;
}

