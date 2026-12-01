
undefined4 FUN_0004c770(string *param_1)

{
  char *pcVar1;
  size_t sVar2;
  ostream *poVar3;
  string *psVar4;
  size_t local_13c;
  string *local_138;
  size_t local_134;
  size_t local_130 [4];
  char local_120 [260];
  
  memset(local_120,0,0xff);
  pcVar1 = (char *)(getcwd(local_120,0xff));
  if (pcVar1 == (char *)0x0) {
    ceres_24f8a8((undefined4 *)(&local_138),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc")
                 ,(undefined4)(0x367));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_138)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"AmGetCwd:failed",0xf);
    ceres_24ff84((undefined4 *)(&local_138));
    return 0;
  }
  local_138 = (string *)((string *)local_130);
  sVar2 = strlen(local_120);
  local_13c = sVar2;
  if (sVar2 < 0x10) {
    psVar4 = (string *)((string *)local_130);
    if (sVar2 == 1) {
      local_130[0] = CONCAT31(local_130[0]._1_3_,local_120[0]);
    }
    else if (sVar2 != 0) {
      goto LAB_0004c80a;
    }
  }
  else {
    psVar4 = (string *)((string *)std____cxx11__string___M_create((uint *)&local_138,(uint)&local_13c));
    local_130[0] = local_13c;
    local_138 = (string *)(psVar4);
LAB_0004c80a:
    memcpy(psVar4,local_120,sVar2);
    psVar4 = (string *)(local_138);
  }
  psVar4[local_13c] = (string)0x0;
  psVar4 = (string *)(*(string **)param_1);
  if (local_138 == (string *)local_130) {
    local_134 = local_13c;
    std____cxx11__string___M_assign(param_1);
  }
  else {
    if (psVar4 == param_1 + 8) {
      *(string **)param_1 = (string *)(local_138);
      *(size_t *)(param_1 + 4) = local_13c;
      *(size_t *)(param_1 + 8) = local_130[0];
    }
    else {
      *(string **)param_1 = (string *)(local_138);
      *(size_t *)(param_1 + 4) = local_13c;
      sVar2 = *(size_t *)(param_1 + 8);
      *(size_t *)(param_1 + 8) = local_130[0];
      if (psVar4 != (string *)0x0) {
        local_138 = (string *)(psVar4);
        local_130[0] = sVar2;
        goto LAB_0004c7e0;
      }
    }
    local_138 = (string *)((string *)local_130);
  }
LAB_0004c7e0:
  local_134 = 0;
  *local_138 = (string)0x0;
  if (local_138 != (string *)local_130) {
    operator_delete(local_138);
  }
  return 1;
}

