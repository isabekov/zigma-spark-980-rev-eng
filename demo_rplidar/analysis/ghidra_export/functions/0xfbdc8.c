
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000fbdc8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint __n;
  float fVar5;
  int local_1b4;
  int local_198;
  int local_194;
  int local_190;
  void *local_18c;
  int *local_188;
  int *local_184;
  void *local_180;
  int *local_17c;
  int *local_178;
  void *local_174;
  void *local_170;
  int local_16c;
  void *local_168;
  undefined4 local_164;
  void *local_160;
  uint local_15c;
  void *local_158;
  undefined4 auStack_154 [76];
  
  iVar1 = *(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c);
  uVar2 = iVar1 >> 2;
  if (2 < uVar2) {
    local_168 = (void *)((void *)0x0);
    uVar4 = (uVar2 + 0x1f >> 5) * 4;
    local_164 = 0;
    local_160 = (void *)((void *)0x0);
    local_15c = 0;
    local_158 = (void *)((void *)0x0);
    local_18c = (void *)((void *)0x0);
    local_188 = (int *)((int *)0x0);
    local_184 = (int *)((int *)0x0);
    local_168 = (void *)(operator_new(uVar4));
    uVar3 = uVar2 & ~(iVar1 >> 0x1f);
    if (iVar1 < 0) {
      uVar3 = uVar2 + 0x1f;
    }
    local_15c = uVar2 & 0x1f;
    if (-1 < (int)-uVar2) {
      local_15c = -(-uVar2 & 0x1f);
    }
    local_160 = (void *)((void *)((int)local_168 + ((int)uVar3 >> 5) * 4));
    local_158 = (void *)((void *)((int)local_168 + uVar4));
    if ((int)local_15c < 0) {
      local_15c = local_15c + 0x20;
      local_160 = (void *)((void *)((int)local_160 + -4));
    }
    local_164 = 0;
    if (local_168 != local_158) {
      memset(local_168,0,uVar4);
    }
    iVar1 = *(int *)(param_1 + 0x7c);
    uVar2 = *(int *)(param_1 + 0x80) - iVar1 >> 2;
    if (uVar2 != 0) {
      uVar3 = 0;
      local_1b4 = -8;
      uVar4 = 0xffffffff;
      do {
        local_198 = *(int *)(iVar1 + uVar3 * 4);
        if (uVar3 == 0) {
          local_194 = *(int *)(iVar1 + 4);
          local_190 = *(int *)(iVar1 + 8);
        }
        else if (uVar3 == uVar2 - 1) {
          local_194 = *(int *)(iVar1 + uVar4 * 4);
          local_190 = *(int *)(iVar1 + local_1b4);
        }
        else {
          if ((uVar3 < 2) ||
             ((1 << (uVar4 & 0x1f) & *(uint *)((int)local_168 + (uVar4 >> 5) * 4)) == 0)) {
            local_194 = *(int *)(iVar1 + uVar4 * 4);
          }
          else {
            local_194 = *(int *)(iVar1 + local_1b4);
          }
          local_190 = *(int *)(iVar1 + local_1b4 + 0xc);
        }
        iVar1 = *(int *)(param_1 + 0x30);
        fVar5 = *(float *)(iVar1 + local_198 * 4);
        if ((ABS(fVar5 - *(float *)(iVar1 + local_194 * 4)) <= *(float *)(param_1 + 0x74)) ||
           (ABS(fVar5 - *(float *)(iVar1 + local_190 * 4)) <= *(float *)(param_1 + 0x74))) {
LAB_000fc03a:
          if (local_188 == local_184) {
            FUN_000fac28((int *)((int *)&local_18c),(undefined4 *)(&local_198));
          }
          else {
            if (local_188 != (int *)0x0) {
              *local_188 = local_198;
            }
            local_188 = (int *)(local_188 + 1);
          }
        }
        else {
          local_180 = (void *)((void *)0x0);
          local_17c = (int *)((int *)0x0);
          local_178 = (int *)((int *)0x0);
          FUN_000fac28((int *)((int *)&local_180),(undefined4 *)(&local_194));
          if (local_17c == local_178) {
            FUN_000fac28((int *)((int *)&local_180),(undefined4 *)(&local_190));
          }
          else {
            if (local_17c != (int *)0x0) {
              *local_17c = local_190;
            }
            local_17c = (int *)(local_17c + 1);
          }
          local_174 = (void *)((void *)0x0);
          uVar2 = (int)local_17c - (int)local_180;
          local_170 = (void *)((void *)0x0);
          local_16c = 0;
          if ((int)uVar2 >> 2 == 0) {
            iVar1 = 0;
            local_170 = (void *)((void *)0x0);
            __n = uVar2;
          }
          else {
            if (0x3fffffff < (uint)((int)uVar2 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            local_170 = (void *)(operator_new(uVar2));
            __n = (int)local_17c - (int)local_180;
            iVar1 = (int)__n >> 2;
          }
          local_16c = uVar2 + (int)local_170;
          local_174 = (void *)(local_170);
          if (iVar1 != 0) {
            local_170 = (void *)(memmove(local_170,local_180,__n));
          }
          local_170 = (void *)((void *)(__n + (int)local_170));
          FUN_000ff664((undefined4 *)(auStack_154),(int *)((int *)param_1),(int *)((int *)(param_1 + 0x30)),
                       (undefined4 *)((undefined4 *)(param_1 + 0x54)),(int *)((int *)&local_174));
          if (local_174 != (void *)0x0) {
            operator_delete(local_174);
          }
          FUN_000ffd78((undefined4 *)(auStack_154));
          fVar5 = FUN_000ffbd0((int)((int)auStack_154),(int)(local_198));
          if (fVar5 <= *(float *)(param_1 + 0x70)) {
            FUN_000ffaf8((undefined4 *)(auStack_154));
            if (local_180 != (void *)0x0) {
              operator_delete(local_180);
            }
            goto LAB_000fc03a;
          }
          *(uint *)((int)local_168 + (uVar3 >> 5) * 4) =
               *(uint *)((int)local_168 + (uVar3 >> 5) * 4) | 1 << (uVar3 & 0x1f);
          FUN_000ffaf8((undefined4 *)(auStack_154));
          if (local_180 != (void *)0x0) {
            operator_delete(local_180);
          }
        }
        iVar1 = *(int *)(param_1 + 0x7c);
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + 1;
        uVar2 = *(int *)(param_1 + 0x80) - iVar1 >> 2;
        local_1b4 = local_1b4 + 4;
      } while (uVar3 < uVar2);
    }
    FUN_000fbb90((int *)((int *)(param_1 + 0x7c)),(int *)((int *)&local_18c));
    if (local_168 != (void *)0x0) {
      operator_delete(local_168);
    }
    if (local_18c != (void *)0x0) {
      operator_delete(local_18c);
      return;
    }
  }
  return;
}

