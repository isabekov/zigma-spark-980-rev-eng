
void FUN_000d7c24(int *param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (0x38e38e3U -
      ((param_1[4] - param_1[2] >> 3) * 0x38e38e39 +
      (param_1[6] - param_1[7] >> 3) * 0x38e38e39 + ((param_1[9] - param_1[5] >> 2) + -1) * 7) <
      param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("deque::_M_new_elements_at_back");
  }
  uVar4 = (param_2 + 6) / 7;
  if ((uint)(param_1[1] - (param_1[9] - *param_1 >> 2)) < uVar4 + 1) {
    FUN_000d68ec((int *)(param_1),(uint)(uVar4),(int)(0));
  }
  if (uVar4 == 0) {
    return;
  }
  uVar2 = 1;
  do {
    iVar3 = param_1[9];
    pvVar1 = (void *)(operator_new(0x1f8));
    *(void **)(iVar3 + uVar2 * 4) = (void *)(pvVar1);
    uVar2 = uVar2 + 1;
  } while (uVar2 <= uVar4);
  return;
}

