
/* WARNING: Removing unreachable block (ram,0x000ed66a) */

void FUN_000ed5ec(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  else {
    uVar2 = param_2[1];
    *(undefined4 *)(param_1 + 0x50) = *param_2;
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    uVar2 = param_2[3];
    *(undefined4 *)(param_1 + 0x58) = param_2[2];
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
    uVar2 = param_2[5];
    *(undefined4 *)(param_1 + 0x60) = param_2[4];
    *(undefined4 *)(param_1 + 100) = uVar2;
    uVar2 = param_2[9];
    *(undefined4 *)(param_1 + 0x70) = param_2[8];
    *(undefined4 *)(param_1 + 0x74) = uVar2;
    uVar2 = param_2[0xb];
    *(undefined4 *)(param_1 + 0x78) = param_2[10];
    *(undefined4 *)(param_1 + 0x7c) = uVar2;
    uVar2 = param_2[0xd];
    *(undefined4 *)(param_1 + 0x80) = param_2[0xc];
    *(undefined4 *)(param_1 + 0x84) = uVar2;
    uVar2 = param_2[0xf];
    *(undefined4 *)(param_1 + 0x88) = param_2[0xe];
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
  return;
}

