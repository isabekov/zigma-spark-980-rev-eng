
/* WARNING: Removing unreachable block (ram,0x00112dd4) */
/* WARNING: Removing unreachable block (ram,0x00112dda) */
/* WARNING: Removing unreachable block (ram,0x00112e40) */

undefined4 FUN_00112c8c(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  undefined4 local_e4;
  int local_e0;
  int local_dc;
  void *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  int *local_cc [2];
  code *local_c4;
  code *local_c0;
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 *local_8c [2];
  undefined1 auStack_84 [16];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_48;
  float local_44;
  int local_40;
  int local_3c;
  
  uVar2 = std____cxx11__string__rfind((char)param_2,0x2e);
  if ((uint)param_2[1] < uVar2) {
    uVar2 = param_2[1];
  }
  local_bc[0] = (undefined1 *)(auStack_b4);
  FUN_00101944((uint *)((uint *)local_bc),(undefined1 *)((undefined1 *)*param_2),(int)((int)((undefined1 *)*param_2 + uVar2)));
  FUN_00069ad0((uint *)((uint *)local_a4),(undefined4 *)(local_bc),(char *)(".dyn"));
  FUN_0011234c((int)((int)param_1),(undefined4 *)(local_a4));
  if (local_a4[0] != auStack_9c) {
    operator_delete(local_a4[0]);
  }
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_d8 = (void *)((void *)0x0);
  local_d4 = 0;
  local_d0 = 0;
  FUN_00069ad0((uint *)((uint *)local_8c),(undefined4 *)(local_bc),(char *)(".dseg"));
  FUN_0014fc18((undefined4 *)(local_8c),(undefined4 *)(&local_74),(int *)((int *)&local_d8));
  if (local_8c[0] != auStack_84) {
    operator_delete(local_8c[0]);
  }
  local_e4 = 0;
  local_c4 = (undefined1 *)((code *)0x0);
  fVar7 = BITCAST(float, VCVT_S32_TO_F32(local_3c + -1,(byte)(in_fpscr >> 0x16) & 3));
  local_cc[0] = (int *)(operator_new(0x14));
  local_cc[0][4] = (int)(fVar7 - local_44);
  local_cc[0][1] = local_40;
  local_cc[0][2] = local_3c;
  local_cc[0][3] = (int)local_48;
  *local_cc[0] = (int)&local_e4;
  local_c0 = (undefined1 *)(FUN_00100ca4 + 1);
  local_c4 = (undefined1 *)(FUN_0010132c + 1);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  if ((*param_1 != '\0') && (iVar3 = *(int *)(param_1 + 0x398), 0 < iVar3)) {
    iVar4 = *(int *)(param_1 + 0x394);
    iVar6 = 0;
    iVar5 = 0;
    do {
      if (0 < iVar4) {
        iVar3 = 0;
        do {
          if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x380) + iVar5) << 0x1f) < 0) {
            local_e0 = *(int *)(param_1 + 0x390) + iVar6;
            local_dc = *(int *)(param_1 + 0x38c) + iVar3;
            if (local_c4 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_function_call();
            }
            (*local_c0)(local_cc,&local_dc,&local_e0);
            iVar4 = *(int *)(param_1 + 0x394);
          }
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar3 < iVar4);
        iVar3 = *(int *)(param_1 + 0x398);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  if (local_c4 != (code *)0x0) {
    (*local_c4)(local_cc,local_cc,3);
  }
  uVar1 = local_e4;
  if (local_d8 != (void *)0x0) {
    operator_delete(local_d8);
  }
  FUN_0002aa44((undefined4 *)(&local_74));
  if (local_bc[0] != auStack_b4) {
    operator_delete(local_bc[0]);
  }
  return uVar1;
}

