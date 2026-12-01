
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0002b244(undefined4 *param_1,char *param_2)

{
  int iVar1;
  uint **ppuVar2;
  int iVar3;
  undefined4 ***pppuVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint ***pppuVar8;
  undefined4 ***pppuVar9;
  undefined4 local_294;
  undefined4 local_27c;
  undefined4 local_278;
  int local_274;
  undefined4 ***local_258;
  undefined4 local_254;
  uint **local_250 [4];
  undefined4 ***local_240;
  undefined4 local_23c;
  uint **local_238 [4];
  undefined4 ***local_228;
  undefined4 local_224;
  uint **local_220 [4];
  code *local_210;
  int local_20c;
  code *local_208;
  code *local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  uint local_1f8;
  undefined1 *local_1f4;
  uint local_1f0;
  undefined4 local_1ec;
  locale alStack_1e8 [4];
  undefined4 local_1e4;
  undefined1 *local_1e0;
  undefined4 local_1dc;
  undefined1 local_1d8 [16];
  code *local_1c8 [28];
  int local_158;
  undefined1 local_154;
  undefined1 local_153;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  code *local_140 [2];
  code *local_138 [3];
  uint auStack_12c [4];
  locale alStack_11c [28];
  __basic_file_char a_Stack_100 [80];
  code *local_b0 [5];
  int local_9c;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  std__ios_base__ios_base((ios_base *)local_b0);
  uVar7 = hypot;
  pcVar5 = (undefined1 *)(append);
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = (undefined1 *)(pwrite);
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_140[0] = (undefined1 *)(append);
  *(undefined4 *)((int)local_140 + *(int *)(append + -0xc)) = hypot;
  local_140[1] = (undefined1 *)((code *)0x0);
  std__ios__init((streambuf *)((int)local_140 + *(int *)(pcVar5 + -0xc)));
  local_140[0] = (undefined1 *)(std__operator);
  local_b0[0] = (undefined1 *)(std__filebuf__operator);
  std__filebuf__filebuf((filebuf *)local_138);
  std__ios__init((streambuf *)local_b0);
  iVar1 = std__filebuf__open((filebuf *)local_138,*param_1,8);
  if (iVar1 == 0) {
    std__ios__clear((int)local_140 + *(int *)(local_140[0] + -0xc),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
  else {
    std__ios__clear((int)local_140 + *(int *)(local_140[0] + -0xc),0);
  }
  if (local_9c != 0) goto LAB_0002b54c;
  std__ios_base__ios_base((ios_base *)local_1c8);
  pcVar5 = (undefined1 *)(pthread_mutexattr_destroy);
  local_154 = 0;
  local_1c8[0] = (undefined1 *)(pwrite);
  local_158 = local_9c;
  local_153 = 0;
  local_150 = local_9c;
  local_14c = local_9c;
  local_148 = local_9c;
  local_144 = local_9c;
  local_210 = (undefined1 *)(pthread_mutexattr_destroy);
  local_27c = __throw_bad_alloc;
  *(undefined4 *)((int)&local_210 + *(int *)(pthread_mutexattr_destroy + -0xc)) =
       __throw_bad_alloc;
  local_20c = local_9c;
  std__ios__init((streambuf *)((int)&local_210 + *(int *)(pcVar5 + -0xc)));
  iVar1 = _M_insert_long_long;
  local_208 = (undefined1 *)((code *)_M_insert_long_long);
  local_294 = __throw_bad_function_call;
  iVar3 = *(int *)(_M_insert_long_long + -0xc);
  *(undefined4 *)((ostream *)&local_208 + iVar3) = __throw_bad_function_call;
  std__ios__init((streambuf *)((ostream *)&local_208 + iVar3));
  local_274 = clock;
  local_278 = strncmp;
  *(undefined4 *)((int)&local_210 + *(int *)(clock + -0xc)) = strncmp;
  local_210 = (undefined1 *)(sincosf);
  local_1c8[0] = (undefined1 *)(tcsetattr);
  local_208 = (undefined1 *)(std__streambuf__underflow);
  local_200 = 0;
  local_1fc = 0;
  local_204 = (undefined1 *)(link);
  local_1f8 = 0;
  local_1f4 = (undefined1 *)((undefined1 *)0x0);
  local_1f0 = 0;
  local_1ec = 0;
  std__locale__locale(alStack_1e8);
  local_1dc = 0;
  local_1d8[0] = 0;
  local_204 = (undefined1 *)(std__filebuf__xsgetn);
  local_1e4 = 0x18;
  local_1e0 = (undefined1 *)(local_1d8);
  std__ios__init((streambuf *)local_1c8);
  std__ostream__operator((ostream *)&local_208,(streambuf *)local_138);
  local_254 = 0;
  local_250[0] = (uint **)((uint **)((uint)local_250[0] & 0xffffff00));
  local_258 = (undefined4 ***)(local_250);
  if (local_1f0 == 0) {
    std____cxx11__string___M_assign((string *)&local_258);
  }
  else {
    if (local_1f8 < local_1f0) {
      pppuVar8 = (uint ***)((uint ***)&local_228);
      pppuVar9 = (undefined4 ***)(local_220);
      local_228 = (undefined4 ***)(pppuVar9);
      FUN_000274ec((uint *)((uint *)pppuVar8),(undefined1 *)(local_1f4),(int)(local_1f0));
      ppuVar2 = (uint **)(local_250[0]);
      pppuVar4 = (undefined4 ***)(local_258);
      if (local_228 == pppuVar9) {
        std____cxx11__string___M_assign((string *)&local_258);
        pppuVar4 = (undefined4 ***)(local_228);
      }
      else {
        if (local_258 != local_250) {
          local_258 = (undefined4 ***)(local_228);
          local_254 = local_224;
          local_250[0] = (uint **)(local_220[0]);
          if (pppuVar4 != (undefined4 ***)0x0) goto LAB_0002b486;
        }
        local_250[0] = (uint **)(local_220[0]);
        local_254 = local_224;
        local_258 = (undefined4 ***)(local_228);
        local_228 = (undefined4 ***)(pppuVar9);
        pppuVar4 = (undefined4 ***)(local_220);
        pppuVar9 = (undefined4 ***)(pppuVar4);
      }
    }
    else {
      pppuVar8 = (uint ***)((uint ***)&local_240);
      pppuVar9 = (undefined4 ***)(local_238);
      local_240 = (undefined4 ***)(pppuVar9);
      FUN_000274ec((uint *)((uint *)pppuVar8),(undefined1 *)(local_1f4),(int)(local_1f8));
      ppuVar2 = (uint **)(local_250[0]);
      pppuVar4 = (undefined4 ***)(local_258);
      if (local_240 == pppuVar9) {
        std____cxx11__string___M_assign((string *)&local_258);
        pppuVar4 = (undefined4 ***)(local_240);
      }
      else {
        if (local_258 != local_250) {
          local_258 = (undefined4 ***)(local_240);
          local_254 = local_23c;
          local_250[0] = (uint **)(local_238[0]);
          if (pppuVar4 != (undefined4 ***)0x0) {
LAB_0002b486:
            *pppuVar8 = (uint **)((uint **)pppuVar4);
            pppuVar8[2] = (uint **)(ppuVar2);
            goto LAB_0002b48e;
          }
        }
        local_250[0] = (uint **)(local_238[0]);
        local_254 = local_23c;
        local_258 = (undefined4 ***)(local_240);
        local_240 = (undefined4 ***)(pppuVar9);
        pppuVar4 = (undefined4 ***)(local_238);
        pppuVar9 = (undefined4 ***)(local_238);
      }
    }
LAB_0002b48e:
    pppuVar8[1] = (uint **)((uint **)0x0);
    *(undefined1 *)pppuVar4 = 0;
    if ((undefined4 ***)*pppuVar8 != pppuVar9) {
      operator_delete(*pppuVar8);
    }
    local_274 = clock;
    local_278 = strncmp;
    local_294 = __throw_bad_function_call;
    local_27c = __throw_bad_alloc;
    pcVar5 = (undefined1 *)(pthread_mutexattr_destroy);
    iVar1 = _M_insert_long_long;
  }
  local_204 = (undefined1 *)(std__filebuf__xsgetn);
  local_210 = (undefined1 *)(sincosf);
  local_208 = (undefined1 *)(std__streambuf__underflow);
  local_1c8[0] = (undefined1 *)(tcsetattr);
  if (local_1e0 != local_1d8) {
    operator_delete(local_1e0);
  }
  local_204 = (undefined1 *)(link);
  std__locale___locale(alStack_1e8);
  iVar3 = *(int *)(pcVar5 + -0xc);
  iVar6 = *(int *)(iVar1 + -0xc);
  *(undefined4 *)((int)&local_210 + *(int *)(local_274 + -0xc)) = local_278;
  *(undefined4 *)((ostream *)&local_208 + iVar6) = local_294;
  local_210 = (undefined1 *)(pcVar5);
  local_208 = (undefined1 *)((code *)iVar1);
  *(undefined4 *)((int)&local_210 + iVar3) = local_27c;
  local_20c = 0;
  local_1c8[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)local_1c8);
  std__ostream__write(param_2,(int)local_258);
  iVar1 = std__filebuf__close();
  if (iVar1 == 0) {
    std__ios__clear((int)local_140 + *(int *)(local_140[0] + -0xc),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
  if (local_258 != local_250) {
    operator_delete(local_258);
  }
  pcVar5 = (undefined1 *)(append);
  uVar7 = hypot;
LAB_0002b54c:
  local_140[0] = (undefined1 *)(std__operator);
  local_b0[0] = (undefined1 *)(std__filebuf__operator);
  local_138[0] = (undefined1 *)(std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_100);
  local_138[0] = (undefined1 *)(link);
  std__locale___locale(alStack_11c);
  local_140[0] = (undefined1 *)(pcVar5);
  *(undefined4 *)((int)local_140 + *(int *)(pcVar5 + -0xc)) = uVar7;
  local_140[1] = (undefined1 *)((code *)0x0);
  local_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)local_b0);
  return;
}

