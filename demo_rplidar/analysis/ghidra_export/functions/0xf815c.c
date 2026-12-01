
void FUN_000f815c(int *param_1,int *param_2)

{
  uint uVar1;
  ssize_t sVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_24;
  
  if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
    iVar5 = 0;
    do {
      sVar2 = read(param_1[1],(void *)((int)&local_24 + iVar5),4 - iVar5);
      if (sVar2 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
      iVar5 = iVar5 + sVar2;
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,&local_24);
  }
  if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
    uVar3 = (uint)*(byte *)(param_1 + 2);
  }
  else {
    uVar3 = (**(code **)*param_1)(param_1);
  }
  uVar1 = local_24;
  if (uVar3 != 0) {
    uVar3 = param_2[1];
    if (local_24 != param_2[1]) {
      if ((void *)*param_2 != (void *)0x0) {
        operator_delete_f71457((void *)*param_2);
      }
      param_2[1] = uVar1;
      if (0xfffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pvVar4 = (void *)(operator_new_26d738(uVar1 << 3));
      *param_2 = (int)pvVar4;
      uVar3 = local_24;
    }
    if (0 < (int)uVar3) {
      iVar5 = 0;
      do {
        while( true ) {
          iVar7 = *param_2 + iVar5 * 8;
          if (*(code **)(*param_1 + 8) != FUN_000f4d6c + 1) break;
          iVar6 = 0;
          do {
            sVar2 = read(param_1[1],(void *)(iVar7 + iVar6),8 - iVar6);
            if (sVar2 < 1) {
              *(undefined1 *)(param_1 + 2) = 0;
              break;
            }
            iVar6 = iVar6 + sVar2;
          } while (iVar6 < 8);
          iVar5 = iVar5 + 1;
          if ((int)local_24 <= iVar5) {
            return;
          }
        }
        (**(code **)(*param_1 + 8))(param_1,iVar7);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)local_24);
    }
  }
  return;
}

