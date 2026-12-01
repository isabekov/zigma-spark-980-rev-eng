
void FUN_00096fc4(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int local_80;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  void *local_50;
  void *local_4c;
  void *local_48;
  uint *local_44;
  uint *local_40;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  
  local_50 = (void *)((void *)((param_5 | param_4) >> 0x1f));
  if ((int)param_3 <= (int)param_5) {
    local_50 = (void *)((void *)0x1);
  }
  if ((int)param_2 <= (int)param_4) {
    local_50 = (void *)((void *)0x1);
  }
  if (local_50 == (void *)0x0) {
    local_4c = (void *)(local_50);
    local_3c = (void *)(local_50);
    local_38 = (void *)(local_50);
    local_34 = (void *)(local_50);
    local_30 = (void *)(local_50);
    local_2c = (void *)(local_50);
    FUN_000377cc((uint *)((uint *)&local_3c),(uint *)((uint *)0x0),(uint)(0),(uint)(param_3 * param_2),(byte)(0));
    local_48 = (void *)((void *)0x0);
    local_44 = (uint *)((uint *)0x0);
    uVar7 = param_5 - param_8;
    local_40 = (uint *)((uint *)0x0);
    if ((int)uVar7 <= (int)(param_8 + param_5)) {
      local_80 = param_2 * uVar7;
      do {
        if ((int)(param_4 - param_8) <= (int)(param_8 + param_4)) {
          uVar4 = ~uVar7 >> 0x1f;
          if ((int)param_3 <= (int)uVar7) {
            uVar4 = 0;
          }
          uVar6 = param_4 - param_8;
          do {
            if ((int)((uVar6 - param_4) * (uVar6 - param_4) + (uVar7 - param_5) * (uVar7 - param_5))
                <= param_8 * param_8) {
              bVar8 = uVar6 == 0;
              if (-1 < (int)uVar6) {
                bVar8 = param_2 == uVar6;
              }
              if (((!bVar8 && (-1 < (int)uVar6 && (int)uVar6 <= (int)param_2)) && (uVar4 != 0)) &&
                 (uVar3 = local_80 + uVar6,
                 (1 << (uVar3 & 0x1f) & *(uint *)((int)local_3c + (uVar3 >> 5) * 4)) == 0)) {
                if (*(int *)(param_6 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_function_call();
                }
                iVar1 = (**(code **)(param_6 + 0xc))(param_6,uVar3 + param_1);
                if (iVar1 != 0) {
                  local_60 = uVar6;
                  local_5c = uVar7;
                  if (local_44 == local_40) {
                    FUN_0004f1b8((int *)((int *)&local_48),(undefined4 *)(&local_60));
                  }
                  else {
                    if (local_44 != (uint *)0x0) {
                      *local_44 = uVar6;
                    }
                    local_44 = (uint *)(local_44 + 1);
                  }
                  if (local_44 == local_40) {
                    FUN_0004f1b8((int *)((int *)&local_48),(undefined4 *)(&local_5c));
                  }
                  else {
                    if (local_44 != (uint *)0x0) {
                      *local_44 = local_5c;
                    }
                    local_44 = (uint *)(local_44 + 1);
                  }
                }
              }
            }
            uVar6 = uVar6 + 1;
          } while ((int)uVar6 <= (int)(param_8 + param_4));
        }
        uVar7 = uVar7 + 1;
        local_80 = local_80 + param_2;
      } while ((int)uVar7 <= (int)(param_8 + param_5));
      uVar7 = (int)local_44 - (int)local_48;
      while (7 < uVar7) {
        uVar7 = local_44[-1];
        local_44 = (uint *)(local_44 + -2);
        uVar6 = *local_44;
        uVar4 = uVar7 * param_2 + uVar6;
        if (*(int *)(param_7 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_function_call();
        }
        (**(code **)(param_7 + 0xc))(param_7,param_1 + uVar4);
        iVar1 = 0;
        *(uint *)((int)local_3c + (uVar4 >> 5) * 4) =
             1 << (uVar4 & 0x1f) | *(uint *)((int)local_3c + (uVar4 >> 5) * 4);
        do {
          uVar4 = (&DAT_003d3540)[iVar1] + uVar6;
          bVar8 = uVar4 == 0;
          if (-1 < (int)uVar4) {
            bVar8 = param_2 == uVar4;
          }
          if (!bVar8 && (-1 < (int)uVar4 && (int)uVar4 <= (int)param_2)) {
            uVar3 = (&DAT_003d3570)[iVar1] + uVar7;
            bVar8 = uVar3 == 0;
            if (-1 < (int)uVar3) {
              bVar8 = param_3 == uVar3;
            }
            if ((!bVar8 && (-1 < (int)uVar3 && (int)uVar3 <= (int)param_3)) &&
               (uVar5 = uVar3 * param_2 + uVar4,
               (1 << (uVar5 & 0x1f) & *(uint *)((int)local_3c + (uVar5 >> 5) * 4)) == 0)) {
              if (*(int *)(param_6 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_function_call();
              }
              iVar2 = (**(code **)(param_6 + 0xc))(param_6,param_1 + uVar5);
              if (iVar2 != 0) {
                local_58 = uVar4;
                local_54 = uVar3;
                if (local_44 == local_40) {
                  FUN_0004f1b8((int *)((int *)&local_48),(undefined4 *)(&local_58));
                }
                else {
                  if (local_44 != (uint *)0x0) {
                    *local_44 = uVar4;
                  }
                  local_44 = (uint *)(local_44 + 1);
                }
                if (local_44 == local_40) {
                  FUN_0004f1b8((int *)((int *)&local_48),(undefined4 *)(&local_54));
                }
                else {
                  if (local_44 != (uint *)0x0) {
                    *local_44 = local_54;
                  }
                  local_44 = (uint *)(local_44 + 1);
                }
              }
            }
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 != 4);
        uVar7 = (int)local_44 - (int)local_48;
      }
      if (local_48 != (void *)0x0) {
        operator_delete(local_48);
      }
    }
    if (local_3c != (void *)0x0) {
      operator_delete(local_3c);
    }
  }
  return;
}

