
/* WARNING: Removing unreachable block (ram,0x00103082) */
/* WARNING: Removing unreachable block (ram,0x001030a0) */

int FUN_0010300c(int param_1,int param_2,float *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  piVar3 = (int *)((int *)**(undefined4 **)(param_1 + 0x9c));
  piVar4 = (int *)((int *)(*(undefined4 **)(param_1 + 0x9c))[1]);
  if (param_2 < ((int)piVar4 - (int)piVar3 >> 2) * -0x57403d5d) {
    if (piVar3[param_2 * 0x10b + 0xeb] < 0) {
      if (piVar3 != piVar4) {
        if (*(int *)(param_1 + 0x184) == 0) {
          do {
            if ((((*(byte *)(piVar3 + 0xef) & 1) == 0 && (char)piVar3[0xea] == '\0') &&
                (piVar3[0xeb] < 0)) &&
               (uVar2 = FUN_00100bb8((int)((int)(piVar3 + 2)),(int)(piVar3[1]),(float *)(param_3)), uVar2 != 0))
            goto LAB_00103122;
            piVar3 = (int *)(piVar3 + 0x10b);
          } while (piVar4 != piVar3);
        }
        else {
LAB_001030c8:
          do {
            if (-1 < (int)((uint)*(byte *)(piVar3 + 0xef) << 0x1e) && (char)piVar3[0xea] == '\0') {
              if (-1 < piVar3[0xeb]) {
                piVar3 = (int *)(piVar3 + 0x10b);
                if (piVar4 == piVar3) break;
                goto LAB_001030c8;
              }
              uVar2 = FUN_00100bb8((int)((int)(piVar3 + 2)),(int)(piVar3[1]),(float *)(param_3));
              if (uVar2 != 0) goto LAB_00103122;
            }
            piVar3 = (int *)(piVar3 + 0x10b);
          } while (piVar4 != piVar3);
        }
      }
      param_2 = -1;
    }
    else {
      uVar2 = FUN_00100bb8((int)((int)(piVar3 + param_2 * 0x10b + 2)),(int)(piVar3[param_2 * 0x10b + 1]),(float *)(param_3));
      if (uVar2 == 0) {
        param_2 = -1;
      }
    }
  }
  else {
    param_2 = -1;
  }
LAB_00103076:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return param_2;
LAB_00103122:
  param_2 = *piVar3;
  goto LAB_00103076;
}

