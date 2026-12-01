/* REVIEW(float-cast): pcode has 1 int->float and 0 float->int reinterpret casts; rewrote 3 and 0 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_00097248(uint param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 char param_7)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  bool bVar9;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  longlong lVar12;
  float fVar13;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  void *local_50;
  uint *local_4c;
  uint *local_48;
  void *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar4 = ~param_5 >> 0x1f;
  if ((int)param_3 <= (int)param_5) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    return 1;
  }
  uVar6 = ~param_6 >> 0x1f;
  if ((int)param_4 <= (int)param_6) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    return uVar4;
  }
  if (*(char *)(param_6 * param_3 + param_2 + param_5) == param_7) {
    return 0;
  }
  local_58 = 0;
  local_54 = 0;
  local_44 = (void *)((void *)0x0);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  FUN_000377cc((uint *)((uint *)&local_44),(uint *)((uint *)0x0),(uint)(0),(uint)(param_4 * param_3),(byte)(0));
  local_50 = (void *)((void *)0x0);
  local_64 = param_6;
  local_4c = (uint *)((uint *)0x0);
  local_48 = (uint *)((uint *)0x0);
  local_68 = param_5;
  FUN_0004f1b8((int *)((int *)&local_50),(undefined4 *)(&local_68));
  if (local_4c == local_48) {
    FUN_0004f1b8((int *)((int *)&local_50),(undefined4 *)(&local_64));
  }
  else {
    if (local_4c != (uint *)0x0) {
      *local_4c = local_64;
    }
    local_4c = (uint *)(local_4c + 1);
  }
  lVar12 = (ulonglong)param_1 << 0x20;
LAB_000972f6:
  uVar3 = (int)local_4c - (int)local_50;
  uVar4 = local_5c;
  puVar2 = (uint *)(local_4c);
  do {
    local_5c = uVar4;
    if (uVar3 < 8) {
      uVar6 = 0;
      local_4c = (uint *)(puVar2);
joined_r0x000975e2:
      if (local_50 != (void *)0x0) {
        operator_delete(local_50);
      }
      if (local_44 == (void *)0x0) {
        return uVar6;
      }
      operator_delete(local_44);
      return uVar6;
    }
    uVar7 = puVar2[-1];
    local_4c = (uint *)(puVar2 + -2);
    uVar5 = *local_4c;
    iVar1 = uVar7 * param_3;
    uVar3 = iVar1 + uVar5;
    *(uint *)((int)local_44 + (uVar3 >> 5) * 4) =
         *(uint *)((int)local_44 + (uVar3 >> 5) * 4) | 1 << (uVar3 & 0x1f);
    if (*(char *)(param_2 + uVar3) != param_7) {
      fVar11 = BITCAST(float, VCVT_S32_TO_F32((uVar5 - param_5) * (uVar5 - param_5) +
                                          (uVar7 - param_6) * (uVar7 - param_6),
                                          (byte)(in_fpscr >> 0x16) & 3));
      in_fpscr = in_fpscr & 0xfffffff;
      if (BITCAST(float, lVar12) < fVar11) {
        fVar13 = BITCAST(float, ((ulonglong)lVar12 >> 0x20));
        if (fVar13 * fVar13 < fVar11) goto joined_r0x000975e2;
        lVar12 = CONCAT44(fVar13,fVar11);
      }
    }
    bVar9 = (int)uVar5 < 0;
    bVar10 = uVar5 == 0;
    if (!bVar9) {
      bVar10 = param_3 == uVar5;
    }
    pvVar8 = (void *)(local_50);
    if (!bVar10 && (!bVar9 && (int)uVar5 <= (int)param_3)) {
      pvVar8 = (void *)((void *)0x1);
    }
    if (bVar10 || (bVar9 || (int)param_3 < (int)uVar5)) {
      pvVar8 = (void *)((void *)0x0);
    }
    if (bVar10 || (bVar9 || (int)param_3 < (int)uVar5)) {
      uVar4 = uVar5 + 1;
      bVar10 = uVar5 == 0xffffffff;
      if (-1 < (int)uVar4) {
        bVar10 = param_3 == uVar4;
      }
      if (!bVar10 && (-1 < (int)uVar4 && (int)uVar4 <= (int)param_3)) goto LAB_000973e4;
    }
    else {
      local_5c = uVar7 - 1;
      bVar10 = local_5c == 0;
      if (-1 < (int)local_5c) {
        bVar10 = param_4 == local_5c;
      }
      if (!bVar10 && (-1 < (int)local_5c && (int)local_5c <= (int)param_4)) {
        uVar3 = (iVar1 - param_3) + uVar5;
        if (((1 << (uVar3 & 0x1f) & *(uint *)((int)local_44 + (uVar3 >> 5) * 4)) == 0) &&
           (*(char *)(param_2 + uVar3) != param_7)) {
          if (local_4c == local_48) {
            local_60 = uVar5;
            FUN_0004f1b8((int *)((int *)&local_50),(undefined4 *)(&local_60));
            if (local_48 != local_4c) {
              if (local_4c != (uint *)0x0) goto LAB_000973d6;
              goto LAB_000973d8;
            }
          }
          else {
            local_4c = (uint *)(puVar2 + -1);
            puVar2[-2] = uVar5;
            local_60 = uVar5;
            if (local_48 != local_4c) {
LAB_000973d6:
              *local_4c = local_5c;
LAB_000973d8:
              local_4c = (uint *)(local_4c + 1);
              uVar4 = local_5c;
              goto joined_r0x000973e0;
            }
          }
          FUN_0004f1b8((int *)((int *)&local_50),(undefined4 *)(&local_5c));
          uVar4 = local_5c;
        }
      }
joined_r0x000973e0:
      local_5c = uVar4;
      if ((int)(uVar5 + 1) < (int)param_3) {
LAB_000973e4:
        uVar4 = uVar5 + 1;
        bVar10 = uVar7 == 0;
        if (-1 < (int)uVar7) {
          bVar10 = param_4 == uVar7;
        }
        if (((!bVar10 && (-1 < (int)uVar7 && (int)uVar7 <= (int)param_4)) &&
            (uVar3 = iVar1 + uVar4,
            (1 << (uVar3 & 0x1f) & *(uint *)((int)local_44 + (uVar3 >> 5) * 4)) == 0)) &&
           (*(char *)(param_2 + uVar3) != param_7)) {
          local_60 = uVar4;
          if (local_4c == local_48) {
            local_5c = uVar7;
            FUN_0004f1b8((int *)((int *)&local_50),(undefined4 *)(&local_60));
          }
          else {
            if (local_4c != (uint *)0x0) {
              *local_4c = uVar4;
            }
            local_4c = (uint *)(local_4c + 1);
            local_5c = uVar7;
          }
          if (local_4c == local_48) {
            FUN_0004f1b8((int *)((int *)&local_50),(undefined4 *)(&local_5c));
          }
          else {
            if (local_4c != (uint *)0x0) {
              *local_4c = local_5c;
            }
            local_4c = (uint *)(local_4c + 1);
          }
        }
        if (pvVar8 == (void *)0x0) goto LAB_00097496;
      }
      uVar4 = uVar7 + 1;
      bVar10 = uVar4 == 0;
      if (-1 < (int)uVar4) {
        bVar10 = param_4 == uVar4;
      }
      if (((!bVar10 && (-1 < (int)uVar4 && (int)uVar4 <= (int)param_4)) &&
          (uVar3 = param_3 + iVar1 + uVar5,
          (1 << (uVar3 & 0x1f) & *(uint *)((int)local_44 + (uVar3 >> 5) * 4)) == 0)) &&
         (*(char *)(param_2 + uVar3) != param_7)) {
        local_5c = uVar4;
        if (local_48 == local_4c) {
          local_60 = uVar5;
          FUN_0004f1b8((int *)((int *)&local_50),(undefined4 *)(&local_60));
        }
        else {
          if (local_4c != (uint *)0x0) {
            *local_4c = uVar5;
          }
          local_4c = (uint *)(local_4c + 1);
          local_60 = uVar5;
        }
        if (local_48 == local_4c) {
          FUN_0004f1b8((int *)((int *)&local_50),(undefined4 *)(&local_5c));
        }
        else {
          if (local_4c != (uint *)0x0) {
            *local_4c = local_5c;
          }
          local_4c = (uint *)(local_4c + 1);
        }
      }
    }
LAB_00097496:
    uVar5 = uVar5 - 1;
    bVar10 = uVar5 == 0;
    if ((int)uVar5 >= 0) {
      bVar10 = param_3 == uVar5;
    }
    if (bVar10 || ((int)uVar5 < 0 || (int)param_3 < (int)uVar5)) goto LAB_000972f6;
    bVar10 = uVar7 == 0;
    if ((int)uVar7 >= 0) {
      bVar10 = param_4 == uVar7;
    }
    if (((bVar10 || ((int)uVar7 < 0 || (int)param_4 < (int)uVar7)) ||
        (uVar4 = iVar1 + uVar5,
        (1 << (uVar4 & 0x1f) & *(uint *)((int)local_44 + (uVar4 >> 5) * 4)) != 0)) ||
       (*(char *)(param_2 + uVar4) == param_7)) goto LAB_000972f6;
    local_60 = uVar5;
    if (local_4c == local_48) {
      local_5c = uVar7;
      FUN_0004f1b8((int *)((int *)&local_50),(undefined4 *)(&local_60));
    }
    else {
      if (local_4c != (uint *)0x0) {
        *local_4c = uVar5;
      }
      local_4c = (uint *)(local_4c + 1);
      local_5c = uVar7;
    }
    if (local_48 == local_4c) break;
    if (local_4c != (uint *)0x0) {
      *local_4c = local_5c;
    }
    puVar2 = (uint *)(local_4c + 1);
    uVar3 = (int)puVar2 - (int)local_50;
    uVar4 = local_5c;
  } while( true );
  FUN_0004f1b8((int *)((int *)&local_50),(undefined4 *)(&local_5c));
  goto LAB_000972f6;
}

