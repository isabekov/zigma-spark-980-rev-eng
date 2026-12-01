
/* WARNING: Removing unreachable block (ram,0x0005fd34) */
/* WARNING: Removing unreachable block (ram,0x0005fd40) */

void FUN_0005fb94(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  logic_error *this_;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  code *local_68 [2];
  undefined4 local_60;
  int *local_5c;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = *(int *)(param_1 + 0xc);
  piVar5 = (int *)(*(int **)(param_1 + 0x10));
  if ((iVar4 != 0) &&
     (((piVar5 == (int *)0x0 || (piVar5[1] != 1)) &&
      (iVar6 = *(int *)(iVar4 + 0x14), *(undefined4 *)(iVar4 + 0x14) = 0, iVar6 != 0)))) {
    piVar5 = (int *)((int *)std__future_category());
    (**(code **)(*piVar5 + 0x10))(local_58,piVar5,4);
    puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_replace((uint)local_58,0,(char *)0x0,0x3d2d18));
    puVar7 = (undefined4 *)(puVar2 + 2);
    local_40 = (undefined4 *)((undefined4 *)*puVar2);
    if (local_40 == puVar7) {
      local_38 = *puVar7;
      uStack_34 = puVar2[3];
      uStack_30 = puVar2[4];
      uStack_2c = puVar2[5];
      local_40 = (undefined4 *)(&local_38);
    }
    else {
      local_38 = puVar2[2];
    }
    local_3c = puVar2[1];
    *puVar2 = puVar7;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    std__logic_error__logic_error((logic_error *)local_68,(string *)&local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    local_60 = 4;
    local_68[0] = (undefined1 *)(sigemptyset);
    local_5c = (int *)(piVar5);
    this_ = (logic_error *)((logic_error *)__cxa_allocate_exception(0x10));
    std__logic_error__logic_error(this_,(logic_error *)local_68);
    *(code **)this_ = (undefined1 *)(sigemptyset);
    *(undefined4 *)(this_ + 8) = local_60;
    *(int **)(this_ + 0xc) = (int *)(local_5c);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this_,&std__future_error__typeinfo,std__future_error___future_error);
  }
  if (piVar5 != (int *)0x0) {
    piVar3 = (int *)(piVar5 + 1);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*piVar5 + 8))(piVar5);
      DataMemoryBarrier(0x1b);
      piVar3 = (int *)(piVar5 + 2);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*piVar5 + 0xc))(piVar5);
      }
    }
  }
  return;
}

