
uint * FUN_0018fa90(uint *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  uint *local_54;
  undefined4 *local_50;
  uint *local_4c;
  uint *local_44;
  uint *local_40;
  uint local_30;
  uint local_2c [2];
  
  puVar3 = (uint *)(param_1 + 2);
  uVar8 = param_2[1];
  *param_1 = (uint)puVar3;
  puVar12 = (undefined1 *)((undefined1 *)*param_2);
  if (puVar12 != (undefined1 *)-uVar8 && puVar12 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2c[0] = uVar8;
  if (uVar8 < 0x10) {
    if (uVar8 == 1) {
      *(undefined1 *)(param_1 + 2) = *puVar12;
      goto LAB_0018fad8;
    }
    if (uVar8 == 0) goto LAB_0018fad8;
  }
  else {
    puVar3 = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)local_2c));
    *param_1 = (uint)puVar3;
    param_1[2] = local_2c[0];
  }
  memcpy(puVar3,puVar12,uVar8);
  puVar3 = (uint *)((uint *)*param_1);
LAB_0018fad8:
  param_1[1] = local_2c[0];
  *(undefined1 *)((int)puVar3 + local_2c[0]) = 0;
  iVar9 = param_2[7];
  iVar4 = param_2[6];
  param_1[6] = 0;
  param_1[7] = 0;
  uVar10 = iVar9 - iVar4;
  param_1[8] = 0;
  uVar8 = ((int)uVar10 >> 2) * -0x45d1745d;
  if (uVar8 == 0) {
    local_40 = (uint *)((uint *)0x0);
  }
  else {
    if (0x5d1745d < uVar8) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_40 = (uint *)(operator_new(uVar10));
  }
  param_1[6] = (uint)local_40;
  param_1[7] = (uint)local_40;
  param_1[8] = uVar10 + (int)local_40;
  local_50 = (undefined4 *)((undefined4 *)param_2[6]);
  puVar5 = (undefined4 *)((undefined4 *)param_2[7]);
  if (local_50 != puVar5) {
    local_54 = (uint *)(local_40 + 2);
    local_4c = (uint *)(local_40);
    do {
      if (local_4c != (uint *)0x0) {
        uVar8 = local_50[1];
        local_54[-2] = (uint)local_54;
        puVar12 = (undefined1 *)((undefined1 *)*local_50);
        if (puVar12 != (undefined1 *)-uVar8 && puVar12 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
          std____throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_30 = uVar8;
        if (uVar8 < 0x10) {
          puVar3 = (uint *)(local_54);
          if (uVar8 == 1) {
            *(undefined1 *)local_54 = *puVar12;
          }
          else if (uVar8 != 0) {
            goto LAB_0018fd3e;
          }
        }
        else {
          puVar3 = (uint *)((uint *)std____cxx11__string___M_create(local_4c,(uint)&local_30));
          local_54[-2] = (uint)puVar3;
          *local_54 = local_30;
LAB_0018fd3e:
          memcpy(puVar3,puVar12,uVar8);
          puVar3 = (uint *)((uint *)local_54[-2]);
        }
        local_54[-1] = local_30;
        *(undefined1 *)((int)puVar3 + local_30) = 0;
        iVar4 = local_50[6];
        iVar9 = local_50[7];
        local_54[4] = 0;
        local_54[5] = 0;
        uVar10 = iVar9 - iVar4;
        local_54[6] = 0;
        uVar8 = ((int)uVar10 >> 2) * -0x45d1745d;
        if (uVar8 == 0) {
          local_44 = (uint *)((uint *)0x0);
        }
        else {
          if (0x5d1745d < uVar8) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_44 = (uint *)(operator_new(uVar10));
        }
        local_54[4] = (uint)local_44;
        local_54[6] = uVar10 + (int)local_44;
        local_54[5] = (uint)local_44;
        puVar7 = (undefined4 *)((undefined4 *)local_50[6]);
        puVar6 = (undefined4 *)((undefined4 *)local_50[7]);
        if (puVar7 != puVar6) {
          puVar3 = (uint *)(local_44 + 2);
          do {
            if (local_44 != (uint *)0x0) {
              uVar8 = puVar7[1];
              puVar3[-2] = (uint)puVar3;
              puVar12 = (undefined1 *)((undefined1 *)*puVar7);
              if (puVar12 != (undefined1 *)-uVar8 && puVar12 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                std____throw_logic_error("basic_string::_M_construct null not valid");
              }
              local_2c[0] = uVar8;
              if (uVar8 < 0x10) {
                puVar2 = (uint *)(puVar3);
                if (uVar8 == 1) {
                  *(undefined1 *)puVar3 = *puVar12;
                }
                else if (uVar8 != 0) {
                  goto LAB_0018fd10;
                }
              }
              else {
                puVar2 = (uint *)((uint *)std____cxx11__string___M_create(local_44,(uint)local_2c));
                puVar3[-2] = (uint)puVar2;
                *puVar3 = local_2c[0];
LAB_0018fd10:
                memcpy(puVar2,puVar12,uVar8);
                puVar2 = (uint *)((uint *)puVar3[-2]);
              }
              puVar3[-1] = local_2c[0];
              *(undefined1 *)((int)puVar2 + local_2c[0]) = 0;
              iVar4 = puVar7[6];
              iVar9 = puVar7[7];
              puVar3[4] = 0;
              puVar3[5] = 0;
              uVar10 = iVar9 - iVar4;
              puVar3[6] = 0;
              uVar8 = ((int)uVar10 >> 2) * -0x45d1745d;
              puVar2 = (uint *)((uint *)0x0);
              if (uVar8 != 0) {
                if (0x5d1745d < uVar8) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                puVar2 = (uint *)(operator_new(uVar10));
              }
              puVar3[4] = (uint)puVar2;
              puVar3[6] = uVar10 + (int)puVar2;
              puVar3[5] = (uint)puVar2;
              puVar13 = (undefined4 *)((undefined4 *)puVar7[7]);
              for (puVar11 = (undefined4 *)((undefined4 *)puVar7[6]); puVar11 != puVar13; puVar11 = (undefined4 *)(puVar11 + 0xb)) {
                if (puVar2 != (uint *)0x0) {
                  FUN_0018fa90((uint *)(puVar2),(undefined4 *)(puVar11));
                  puVar2[10] = puVar11[10];
                }
                puVar2 = (uint *)(puVar2 + 0xb);
              }
              uVar1 = *(undefined1 *)(puVar7 + 9);
              uVar8 = puVar7[10];
              puVar3[5] = (uint)puVar2;
              *(undefined1 *)(puVar3 + 7) = uVar1;
              puVar3[8] = uVar8;
            }
            puVar7 = (undefined4 *)(puVar7 + 0xb);
            local_44 = (uint *)(local_44 + 0xb);
            puVar3 = (uint *)(puVar3 + 0xb);
          } while (puVar6 != puVar7);
        }
        uVar1 = *(undefined1 *)(local_50 + 9);
        uVar8 = local_50[10];
        local_54[5] = (uint)local_44;
        *(undefined1 *)(local_54 + 7) = uVar1;
        local_54[8] = uVar8;
      }
      local_40 = (uint *)(local_4c + 0xb);
      local_50 = (undefined4 *)(local_50 + 0xb);
      local_54 = (uint *)(local_54 + 0xb);
      local_4c = (uint *)(local_40);
    } while (puVar5 != local_50);
  }
  uVar1 = *(undefined1 *)(param_2 + 9);
  param_1[7] = (uint)local_40;
  *(undefined1 *)(param_1 + 9) = uVar1;
  return (uint *)(param_1);
}

