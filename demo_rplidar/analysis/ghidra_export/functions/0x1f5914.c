
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_001f5914(uint param_1)

{
  if (((int)param_1 < 0) || (7 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("rebound >= 0 && rebound < EH_SDK_MAX",
                  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/mini_eslam/sensor/rebound-arbiter.cpp"
                  ,0x3b,"am_boolean rebound_arbiter_is_rebound_enabled(Reflex)");
  }
  return ((int)(((*(uint *)&DAT_004d5e78) & 0xffffff) >> 0xc) >> (param_1 & 0xff) & 1U) != 0;
}

