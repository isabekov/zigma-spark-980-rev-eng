
void CommVSLAM_vf32(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  void *local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  void *local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined1 *local_1a0;
  int local_19c;
  undefined1 auStack_198 [16];
  undefined4 *local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  void *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  void *local_164;
  undefined4 local_160;
  undefined4 local_15c;
  void *local_158;
  undefined4 local_154;
  undefined4 local_150;
  int aiStack_12c [66];
  
  local_170 = (void *)((void *)0x0);
  local_16c = 0;
  local_168 = 0;
  local_164 = (void *)((void *)0x0);
  local_160 = 0;
  local_15c = 0;
  local_158 = (void *)((void *)0x0);
  local_154 = 0;
  local_150 = 0;
  local_1c4 = (void *)((void *)0x0);
  local_1c0 = 0;
  local_1bc = 0;
  local_1b8 = (void *)((void *)0x0);
  local_1b4 = 0;
  local_1b0 = 0;
  local_1ac = (void *)((void *)0x0);
  local_1a8 = 0;
  local_1a4 = 0;
  FUN_0004d808((uint *)((uint *)&local_1a0));
  if (0x7fffffffU - local_19c < 9) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_1a0,0x3d2b64));
  puVar2 = (undefined4 *)(puVar1 + 2);
  local_188 = (undefined4 *)((undefined4 *)*puVar1);
  if (local_188 == puVar2) {
    local_180 = *puVar2;
    uStack_17c = puVar1[3];
    uStack_178 = puVar1[4];
    uStack_174 = puVar1[5];
    local_188 = (undefined4 *)(&local_180);
  }
  else {
    local_180 = puVar1[2];
  }
  local_184 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  *puVar1 = puVar2;
  FUN_0014ff98((undefined4 *)(&local_188),(undefined4 *)(&local_170),(undefined4 *)(&local_1ac),(int)((int)aiStack_12c),(undefined4 *)(&local_1c4));
  if (local_188 != &local_180) {
    operator_delete(local_188);
  }
  if (local_1a0 != auStack_198) {
    operator_delete(local_1a0);
  }
  FUN_0007ff28((undefined4)(param_1),(int *)((int *)&local_170),(int *)((int *)&local_1ac),(int *)(aiStack_12c),(int *)((int *)&local_1c4),
               (int *)((int *)&local_1b8));
  if (local_1ac != (void *)0x0) {
    operator_delete(local_1ac);
  }
  if (local_1b8 != (void *)0x0) {
    operator_delete(local_1b8);
  }
  if (local_1c4 != (void *)0x0) {
    operator_delete(local_1c4);
  }
  if (local_158 != (void *)0x0) {
    operator_delete(local_158);
  }
  if (local_164 != (void *)0x0) {
    operator_delete(local_164);
  }
  if (local_170 != (void *)0x0) {
    operator_delete(local_170);
  }
  return;
}

