
void FUN_001e6ba8(short *param_1)

{
  float fVar1;
  
  if (param_1 == (short *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tmd",
                  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/mini_eslam/control/turn-motion.c"
                  ,0x11,"turn_motion_init");
  }
  *(undefined1 *)(param_1 + 1) = 0;
  fVar1 = BITCAST(float, FUN_000a2aa0());
  fVar1 = 41000.0 / (fVar1 / 2.0);
  *param_1 = (ushort)(0.0 < fVar1) * (short)(int)fVar1;
  return;
}

