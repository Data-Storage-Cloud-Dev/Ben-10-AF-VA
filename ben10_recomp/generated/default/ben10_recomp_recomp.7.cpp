#include "ben10_recomp_funcs.7.h"

DEFINE_REX_FUNC(sub_82120178) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821201d0
	if (ctx.cr6.eq) goto loc_821201D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// twllei r31,0
	if (ctx.r31.s32 == 0 || ctx.r31.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r10,r11,r31
	ctx.r10.u64 = static_cast<u32>(ctx.r31.u32 ? ctx.r11.u32 / ctx.r31.u32 : 0);
	// cmplwi cr6,r10,4
	ctx.cr6.Compare<u32>(ctx.r10.u32, 4, ctx.xer);
	// bge cr6,0x821201d0
	if (!ctx.cr6.lt) goto loc_821201D0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,2592
	ctx.r9.s64 = ctx.r11.s64 + 2592;
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r9,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// bl 0x82120018
	ctx.lr = 0x821201C4;
	sub_82120018(ctx, base);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r7,r8,2560
	ctx.r7.s64 = ctx.r8.s64 + 2560;
	// stw r7,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
loc_821201D0:
	// rlwinm r3,r31,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82197b50
	ctx.lr = 0x821201D8;
	sub_82197B50(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82129750) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821276c0
	ctx.lr = 0x8212976C;
	sub_821276C0(ctx, base);
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821297b4
	if (ctx.cr6.eq) goto loc_821297B4;
loc_82129778:
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,259
	ctx.r11.s64 = ctx.r11.s64 + 259;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r31
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x8212979C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// addi r7,r11,255
	ctx.r7.s64 = ctx.r11.s64 + 255;
	// clrlwi r5,r7,24
	ctx.r5.u64 = ctx.r7.u32 & 0xFF;
	// stb r7,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r7.u8);
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x82129778
	if (!ctx.cr6.eq) goto loc_82129778;
loc_821297B4:
	// lwz r3,1036(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1036);
	// bl 0x821d1d00
	ctx.lr = 0x821297BC;
	sub_821D1D00(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r30,-32128
	ctx.r30.s64 = -2105540608;
	// stw r11,1036(r31)
	REX_STORE_U32(ctx.r31.u32 + 1036, ctx.r11.u32);
	// lwz r3,-19464(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + -19464);
	// bl 0x821d8d08
	ctx.lr = 0x821297D0;
	sub_821D8D08(ctx, base);
	// lis r31,-32128
	ctx.r31.s64 = -2105540608;
	// lwz r3,-19460(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19460);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-19464(r30)
	REX_STORE_U32(ctx.r30.u32 + -19464, ctx.r11.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821297f4
	if (ctx.cr6.eq) goto loc_821297F4;
	// bl 0x82226d08
	ctx.lr = 0x821297EC;
	sub_82226D08(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-19460(r31)
	REX_STORE_U32(ctx.r31.u32 + -19460, ctx.r11.u32);
loc_821297F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8212FF90) {
	REX_FUNC_PROLOGUE();
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x822243d0
	REX_MUSTTAIL return sub_822243D0(ctx, base);
}

DEFINE_REX_FUNC(sub_821302C8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x821302D0;
	__savegprlr_28(ctx, base);
	// stfd f29,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.f29.u64);
	// stfd f30,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x8212de10
	ctx.lr = 0x82130300;
	sub_8212DE10(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfs f30,68(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stfs f29,72(r31)
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f31,76(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// addi r8,r9,7760
	ctx.r8.s64 = ctx.r9.s64 + 7760;
	// stw r29,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r29.u32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// stw r28,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r28.u32);
	// lfs f0,6848(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6848);
	ctx.f0.f64 = f64(temp.f32);
	// stw r8,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// stfs f0,80(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stw r10,120(r31)
	REX_STORE_U32(ctx.r31.u32 + 120, ctx.r10.u32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// li r5,-1
	ctx.r5.s64 = -1;
	// lfs f13,2884(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2884);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,2652(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// lbz r11,12(r29)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r29.u32 + 12);
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// stb r3,12(r29)
	REX_STORE_U8(ctx.r29.u32 + 12, ctx.r3.u8);
	// stfs f13,108(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 108, temp.u32);
	// stw r5,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r5.u32);
	// stfs f0,96(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// stfs f0,100(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f0,104(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// stw r10,112(r31)
	REX_STORE_U32(ctx.r31.u32 + 112, ctx.r10.u32);
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lfs f0,40(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,84(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// lfs f13,44(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,88(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// lfs f12,48(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,92(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f29,-64(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82138F90) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x82138F98;
	__savegprlr_27(ctx, base);
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82405324
	ctx.lr = 0x82138FA0;
	__savefpr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32127
	ctx.r31.s64 = -2105475072;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,-3928(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + -3928);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82138aa8
	ctx.lr = 0x82138FB8;
	sub_82138AA8(ctx, base);
	// lis r10,-32128
	ctx.r10.s64 = -2105540608;
	// lwz r11,-3928(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + -3928);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// lwz r10,-19496(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -19496);
	// lfs f28,12(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f28.f64 = f64(temp.f32);
	// lfs f30,4280(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4280);
	ctx.f30.f64 = f64(temp.f32);
	// lfs f29,20(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f29.f64 = f64(temp.f32);
	// lfs f27,28(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f27.f64 = f64(temp.f32);
	// lwz r31,224(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 224);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821390ac
	if (ctx.cr6.eq) goto loc_821390AC;
loc_82138FF0:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lbz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82139058
	if (!ctx.cr6.eq) goto loc_82139058;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r9,176(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 176);
	// and r8,r9,r28
	ctx.r8.u64 = ctx.r9.u64 & ctx.r28.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82139058
	if (ctx.cr6.eq) goto loc_82139058;
	// lfs f0,24(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f28
	ctx.cr6.Compare(ctx.f0.f64, ctx.f28.f64);
	// ble cr6,0x82139058
	if (!ctx.cr6.gt) goto loc_82139058;
	// lfs f31,20(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f31.f64 = f64(temp.f32);
	// fcmpu cr6,f31,f29
	ctx.cr6.Compare(ctx.f31.f64, ctx.f29.f64);
	// ble cr6,0x82139058
	if (!ctx.cr6.gt) goto loc_82139058;
	// bl 0x82226b20
	ctx.lr = 0x82139034;
	sub_82226B20(ctx, base);
	// addi r11,r3,5
	ctx.r11.s64 = ctx.r3.s64 + 5;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r10,r31
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f27
	ctx.cr6.Compare(ctx.f0.f64, ctx.f27.f64);
	// ble cr6,0x82139058
	if (!ctx.cr6.gt) goto loc_82139058;
	// fcmpu cr6,f30,f31
	ctx.cr6.Compare(ctx.f30.f64, ctx.f31.f64);
	// bge cr6,0x82139058
	if (!ctx.cr6.lt) goto loc_82139058;
	// fmr f30,f31
	ctx.f30.f64 = ctx.f31.f64;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_82139058:
	// lwz r31,44(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82138ff0
	if (!ctx.cr6.eq) goto loc_82138FF0;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x821390ac
	if (ctx.cr6.eq) goto loc_821390AC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82224c88
	ctx.lr = 0x82139074;
	sub_82224C88(ctx, base);
	// cmpwi cr6,r30,-1
	ctx.cr6.Compare<i32>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821390cc
	if (ctx.cr6.eq) goto loc_821390CC;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-3784
	ctx.r11.s64 = ctx.r11.s64 + -3784;
	// li r9,4
	ctx.r9.s64 = 4;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r9,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// stw r3,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r3.u32);
	// sth r27,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r27.u16);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82405370
	ctx.lr = 0x821390A8;
	__restfpr_27(ctx, base);
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
loc_821390AC:
	// cmpwi cr6,r30,-1
	ctx.cr6.Compare<i32>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821390cc
	if (ctx.cr6.eq) goto loc_821390CC;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-3784
	ctx.r11.s64 = ctx.r11.s64 + -3784;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r27,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r27.u16);
	// sth r27,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r27.u16);
loc_821390CC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82405370
	ctx.lr = 0x821390D8;
	__restfpr_27(ctx, base);
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821415C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x821415C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r28,8(r10)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x821415F0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r8,-32133
	ctx.r8.s64 = -2105868288;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r6,r8,10920
	ctx.r6.s64 = ctx.r8.s64 + 10920;
	// li r5,21
	ctx.r5.s64 = 21;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// bl 0x821a2760
	ctx.lr = 0x82141614;
	sub_821A2760(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82144BD8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x82144BE0;
	__savegprlr_23(ctx, base);
	// stfd f30,-96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -96, ctx.f30.u64);
	// stfd f31,-88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r23,r8
	ctx.r23.u64 = ctx.r8.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// lfs f30,0(r6)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f30.f64 = f64(temp.f32);
	// rlwinm r10,r11,0,31,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r24,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r24.u32);
	// rotlwi r8,r10,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r10.u32);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// clrlwi r7,r8,31
	ctx.r7.u64 = ctx.r8.u32 & 0x1;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// addi r30,r3,24
	ctx.r30.s64 = ctx.r3.s64 + 24;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x82144d38
	if (ctx.cr6.eq) goto loc_82144D38;
	// lwz r11,28(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82144c50
	if (!ctx.cr6.eq) goto loc_82144C50;
	// lwz r11,124(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 124);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82144d38
	if (ctx.cr6.eq) goto loc_82144D38;
loc_82144C50:
	// lfs f0,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// li r8,1
	ctx.r8.s64 = 1;
	// lfs f13,0(r28)
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// li r7,5
	ctx.r7.s64 = 5;
	// lfs f12,0(r26)
	temp.u32 = REX_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// lfs f11,4(r28)
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// fmadds f10,f13,f0,f12
	ctx.f10.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f0.f64, ctx.f12.f64)));
	// lfs f9,4(r26)
	temp.u32 = REX_LOAD_U32(ctx.r26.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// li r5,41
	ctx.r5.s64 = 41;
	// lfs f8,8(r28)
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f8.f64 = f64(temp.f32);
	// fmadds f7,f11,f0,f9
	ctx.f7.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f0.f64, ctx.f9.f64)));
	// lfs f6,8(r26)
	temp.u32 = REX_LOAD_U32(ctx.r26.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// fmadds f5,f8,f0,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f0.f64, ctx.f6.f64)));
	// stfs f10,88(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f7,92(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stfs f5,96(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x8217c308
	ctx.lr = 0x82144CA0;
	sub_8217C308(ctx, base);
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x82144d38
	if (!ctx.cr6.gt) goto loc_82144D38;
	// lwz r8,76(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
loc_82144CB4:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// or r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r10,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplw cr6,r10,r8
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82144cd8
	if (ctx.cr6.eq) goto loc_82144CD8;
	// lwz r7,0(r23)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// cmplw cr6,r10,r7
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x82144cec
	if (!ctx.cr6.eq) goto loc_82144CEC;
loc_82144CD8:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// cmpw cr6,r9,r3
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x82144cb4
	if (ctx.cr6.lt) goto loc_82144CB4;
	// b 0x82144d38
	goto loc_82144D38;
loc_82144CEC:
	// mulli r10,r9,28
	ctx.r10.s64 = static_cast<i64>(ctx.r9.u64 * static_cast<u64>(28));
	// lfs f0,0(r29)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addi r8,r1,120
	ctx.r8.s64 = ctx.r1.s64 + 120;
	// addi r11,r1,124
	ctx.r11.s64 = ctx.r1.s64 + 124;
	// addi r7,r1,116
	ctx.r7.s64 = ctx.r1.s64 + 116;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfsx f13,r10,r8
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f12,0(r29)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// lwzx r27,r10,r7
	ctx.r27.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f11,36(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f10,40(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f9,44(r31)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// ori r5,r6,2
	ctx.r5.u64 = ctx.r6.u64 | 2;
	// stw r5,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r5.u32);
loc_82144D38:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82144f10
	if (ctx.cr6.eq) goto loc_82144F10;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x82144e68
	if (ctx.cr6.eq) goto loc_82144E68;
	// lwz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// cmplw cr6,r27,r11
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82144f14
	if (ctx.cr6.eq) goto loc_82144F14;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// ori r10,r11,4
	ctx.r10.u64 = ctx.r11.u64 | 4;
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// lwz r9,64(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// cmplw cr6,r27,r9
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82144d9c
	if (ctx.cr6.eq) goto loc_82144D9C;
	// lwz r4,152(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 152);
	// stw r27,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r27.u32);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x82144d9c
	if (ctx.cr6.eq) goto loc_82144D9C;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82144d9c
	if (ctx.cr6.eq) goto loc_82144D9C;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821d5610
	ctx.lr = 0x82144D9C;
	sub_821D5610(ctx, base);
loc_82144D9C:
	// lfs f0,144(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = f64(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,44
	ctx.r8.s64 = 44;
	// lwz r7,156(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r6,72(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// fmuls f1,f0,f31
	ctx.f1.f64 = f64(f32(ctx.f0.f64 * ctx.f31.f64));
	// bl 0x82175ce0
	ctx.lr = 0x82144DC0;
	sub_82175CE0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82144dec
	if (ctx.cr6.eq) goto loc_82144DEC;
	// cmpwi cr6,r3,2
	ctx.cr6.Compare<i32>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x82144f14
	if (!ctx.cr6.eq) goto loc_82144F14;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r23)
	REX_STORE_U32(ctx.r23.u32 + 0, ctx.r11.u32);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lfd f30,-96(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
loc_82144DEC:
	// lfs f0,32(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f0.f64 = f64(temp.f32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lfs f13,0(r28)
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// lfs f12,0(r26)
	temp.u32 = REX_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lfs f11,4(r28)
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// fmadds f10,f13,f0,f12
	ctx.f10.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f0.f64, ctx.f12.f64)));
	// lfs f9,4(r26)
	temp.u32 = REX_LOAD_U32(ctx.r26.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lfs f8,8(r28)
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f8.f64 = f64(temp.f32);
	// fmadds f7,f11,f0,f9
	ctx.f7.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f0.f64, ctx.f9.f64)));
	// lfs f6,8(r26)
	temp.u32 = REX_LOAD_U32(ctx.r26.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f5,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f5.f64 = f64(temp.f32);
	// fmadds f4,f8,f0,f6
	ctx.f4.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f0.f64, ctx.f6.f64)));
	// fsubs f3,f30,f5
	ctx.f3.f64 = f64(f32(ctx.f30.f64 - ctx.f5.f64));
	// stfs f10,88(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f7,92(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stfs f4,96(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f3,84(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x82144bd8
	ctx.lr = 0x82144E48;
	sub_82144BD8(ctx, base);
	// lfs f2,0(r29)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f1.f64 = f64(temp.f32);
	// fadds f0,f2,f1
	ctx.f0.f64 = f64(f32(ctx.f2.f64 + ctx.f1.f64));
	// stfs f0,0(r29)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lfd f30,-96(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
loc_82144E68:
	// mulli r11,r9,28
	ctx.r11.s64 = static_cast<i64>(ctx.r9.u64 * static_cast<u64>(28));
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// lwzx r3,r11,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x821d40d8
	ctx.lr = 0x82144E78;
	sub_821D40D8(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82144f10
	if (ctx.cr6.eq) goto loc_82144F10;
	// lwz r30,12(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lis r4,-3391
	ctx.r4.s64 = -222232576;
	// ori r4,r4,35386
	ctx.r4.u64 = ctx.r4.u64 | 35386;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d54e0
	ctx.lr = 0x82144E94;
	sub_821D54E0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82144ebc
	if (ctx.cr6.eq) goto loc_82144EBC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r5,-29052
	ctx.r5.s64 = -1903951872;
	// lis r4,-2969
	ctx.r4.s64 = -194576384;
	// ori r5,r5,52809
	ctx.r5.u64 = ctx.r5.u64 | 52809;
	// ori r4,r4,27086
	ctx.r4.u64 = ctx.r4.u64 | 27086;
	// lfs f1,2668(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x821e0bd8
	ctx.lr = 0x82144EB8;
	sub_821E0BD8(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
loc_82144EBC:
	// lis r4,6250
	ctx.r4.s64 = 409600000;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r4,r4,47544
	ctx.r4.u64 = ctx.r4.u64 | 47544;
	// bl 0x821d54e0
	ctx.lr = 0x82144ECC;
	sub_821D54E0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82144f10
	if (ctx.cr6.eq) goto loc_82144F10;
	// lwz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82144eec
	if (ctx.cr6.eq) goto loc_82144EEC;
	// lwz r30,1116(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 1116);
	// b 0x82144ef0
	goto loc_82144EF0;
loc_82144EEC:
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_82144EF0:
	// lfs f30,144(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f30.f64 = f64(temp.f32);
	// lwz r3,156(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// bl 0x8213c718
	ctx.lr = 0x82144EFC;
	sub_8213C718(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmuls f1,f30,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = f64(f32(ctx.f30.f64 * ctx.f31.f64));
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x8213c900
	ctx.lr = 0x82144F10;
	sub_8213C900(ctx, base);
loc_82144F10:
	// stw r24,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r24.u32);
loc_82144F14:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lfd f30,-96(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82165498) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,11
	ctx.cr6.Compare<i32>(ctx.r11.s32, 11, ctx.xer);
	// bne cr6,0x821654dc
	if (!ctx.cr6.eq) goto loc_821654DC;
	// lbz r4,1444(r3)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r3.u32 + 1444);
	// bl 0x821545c8
	ctx.lr = 0x821654C8;
	sub_821545C8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_821654DC:
	// cmpwi cr6,r11,22
	ctx.cr6.Compare<i32>(ctx.r11.s32, 22, ctx.xer);
	// beq cr6,0x82165500
	if (ctx.cr6.eq) goto loc_82165500;
	// lbz r4,1436(r3)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r3.u32 + 1436);
	// bl 0x821545c8
	ctx.lr = 0x821654EC;
	sub_821545C8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82165500:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82156390
	ctx.lr = 0x82165508;
	sub_82156390(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82154778
	ctx.lr = 0x82165518;
	sub_82154778(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x821734f8
	ctx.lr = 0x82165524;
	sub_821734F8(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x821821d8
	ctx.lr = 0x8216552C;
	sub_821821D8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821691C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,436(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 436);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82169200
	if (ctx.cr6.eq) goto loc_82169200;
	// lwz r10,652(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 652);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821691ec
	if (ctx.cr6.eq) goto loc_821691EC;
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x821691f4
	goto loc_821691F4;
loc_821691EC:
	// lbz r10,878(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 878);
	// extsb r5,r10
	ctx.r5.s64 = ctx.r10.s8;
loc_821691F4:
	// addi r4,r3,208
	ctx.r4.s64 = ctx.r3.s64 + 208;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821ce4c8
	ctx.lr = 0x82169200;
	sub_821CE4C8(ctx, base);
loc_82169200:
	// lis r10,-32128
	ctx.r10.s64 = -2105540608;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,-12592(r10)
	REX_STORE_U32(ctx.r10.u32 + -12592, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8216A5D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,11
	ctx.cr6.Compare<i32>(ctx.r11.s32, 11, ctx.xer);
	// beq cr6,0x8216a610
	if (ctx.cr6.eq) goto loc_8216A610;
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f13,288(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 288);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,2652(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8216a610
	if (!ctx.cr6.gt) goto loc_8216A610;
	// cmpwi cr6,r11,23
	ctx.cr6.Compare<i32>(ctx.r11.s32, 23, ctx.xer);
	// beq cr6,0x8216a608
	if (ctx.cr6.eq) goto loc_8216A608;
	// lwz r11,1040(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1040);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x8216a610
	if (!ctx.cr6.eq) goto loc_8216A610;
loc_8216A608:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8216A610:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8216B480) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r3,27120
	ctx.r3.s64 = 1777336320;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// ori r3,r3,48231
	ctx.r3.u64 = ctx.r3.u64 | 48231;
	// bl 0x82225348
	ctx.lr = 0x8216B4A8;
	sub_82225348(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8216b4e0
	if (ctx.cr6.eq) goto loc_8216B4E0;
	// cmpwi cr6,r31,2
	ctx.cr6.Compare<i32>(ctx.r31.s32, 2, ctx.xer);
	// beq cr6,0x8216b4c4
	if (ctx.cr6.eq) goto loc_8216B4C4;
	// lis r4,4523
	ctx.r4.s64 = 296419328;
	// ori r4,r4,65189
	ctx.r4.u64 = ctx.r4.u64 | 65189;
	// b 0x8216b4dc
	goto loc_8216B4DC;
loc_8216B4C4:
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r11,-3928(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -3928);
	// lhz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,6
	ctx.cr6.Compare<u32>(ctx.r10.u32, 6, ctx.xer);
	// bne cr6,0x8216b4e0
	if (!ctx.cr6.eq) goto loc_8216B4E0;
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
loc_8216B4DC:
	// bl 0x821698b0
	ctx.lr = 0x8216B4E0;
	sub_821698B0(ctx, base);
loc_8216B4E0:
	// cmpwi cr6,r30,-1
	ctx.cr6.Compare<i32>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x8216b504
	if (ctx.cr6.eq) goto loc_8216B504;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-3784
	ctx.r11.s64 = ctx.r11.s64 + -3784;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r9,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
loc_8216B504:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8216EF78) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,1336(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1336);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8216efb8
	if (ctx.cr6.eq) goto loc_8216EFB8;
	// lis r4,-18090
	ctx.r4.s64 = -1185546240;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,5814
	ctx.r4.u64 = ctx.r4.u64 | 5814;
	// bl 0x821d5610
	ctx.lr = 0x8216EFA8;
	sub_821D5610(ctx, base);
	// lwz r3,1336(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1336);
	// bl 0x821d7e70
	ctx.lr = 0x8216EFB0;
	sub_821D7E70(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1336(r31)
	REX_STORE_U32(ctx.r31.u32 + 1336, ctx.r11.u32);
loc_8216EFB8:
	// li r12,1
	ctx.r12.s64 = 1;
	// ld r11,408(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 408);
	// rldicr r12,r12,39,63
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 39) & 0xFFFFFFFFFFFFFFFF;
	// and r10,r11,r12
	ctx.r10.u64 = ctx.r11.u64 & ctx.r12.u64;
	// cmpldi cr6,r10,0
	ctx.cr6.Compare<u64>(ctx.r10.u64, 0, ctx.xer);
	// beq cr6,0x8216efe0
	if (ctx.cr6.eq) goto loc_8216EFE0;
	// lis r11,-32233
	ctx.r11.s64 = -2112421888;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-4472
	ctx.r4.s64 = ctx.r11.s64 + -4472;
	// bl 0x821d68c0
	ctx.lr = 0x8216EFE0;
	sub_821D68C0(ctx, base);
loc_8216EFE0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821747C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x821747C8;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f12,1396(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 1396);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f0,1076(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 1076);
	ctx.f0.f64 = f64(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f13,1288(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 1288);
	ctx.f13.f64 = f64(temp.f32);
	// fadds f11,f0,f12
	ctx.f11.f64 = f64(f32(ctx.f0.f64 + ctx.f12.f64));
	// stfs f11,1396(r3)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 1396, temp.u32);
	// li r27,0
	ctx.r27.s64 = 0;
	// lfs f31,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f31.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f31
	ctx.cr6.Compare(ctx.f13.f64, ctx.f31.f64);
	// ble cr6,0x82174804
	if (!ctx.cr6.gt) goto loc_82174804;
	// fsubs f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// stfs f0,1288(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 1288, temp.u32);
loc_82174804:
	// lfs f0,56(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,1236(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1236);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82174818
	if (!ctx.cr6.lt) goto loc_82174818;
	// stfs f0,1236(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 1236, temp.u32);
loc_82174818:
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r11,1376(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1376);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,88(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// beq cr6,0x82174840
	if (ctx.cr6.eq) goto loc_82174840;
	// li r4,0
	ctx.r4.s64 = 0;
	// bctrl 
	ctx.lr = 0x8217483C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x82174868
	goto loc_82174868;
loc_82174840:
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// bctrl 
	ctx.lr = 0x82174848;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lfs f0,1288(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1288);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x82174868
	if (ctx.cr6.gt) goto loc_82174868;
	// lis r12,-3
	ctx.r12.s64 = -196608;
	// ld r11,408(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 408);
	// ori r12,r12,65535
	ctx.r12.u64 = ctx.r12.u64 | 65535;
	// and r10,r11,r12
	ctx.r10.u64 = ctx.r11.u64 & ctx.r12.u64;
	// std r10,408(r31)
	REX_STORE_U64(ctx.r31.u32 + 408, ctx.r10.u64);
loc_82174868:
	// lbz r11,1409(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 1409);
	// stfs f31,92(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821749d0
	if (ctx.cr6.eq) goto loc_821749D0;
	// lbz r11,1408(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 1408);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821749d0
	if (!ctx.cr6.eq) goto loc_821749D0;
	// lfs f0,1288(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1288);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x821749d0
	if (ctx.cr6.gt) goto loc_821749D0;
	// lfs f13,1400(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1400);
	ctx.f13.f64 = f64(temp.f32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,1396(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1396);
	ctx.f0.f64 = f64(temp.f32);
	// fdivs f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 / ctx.f13.f64));
	// addi r11,r11,-32764
	ctx.r11.s64 = ctx.r11.s64 + -32764;
	// lfs f13,-4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x821749d0
	if (!ctx.cr6.gt) goto loc_821749D0;
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x821749d0
	if (!ctx.cr6.lt) goto loc_821749D0;
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// stfs f31,80(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f0,56(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,128(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 128);
	ctx.f13.f64 = f64(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f12,64(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 64);
	ctx.f12.f64 = f64(temp.f32);
	// fsubs f11,f12,f0
	ctx.f11.f64 = f64(f32(ctx.f12.f64 - ctx.f0.f64));
	// fadds f10,f11,f13
	ctx.f10.f64 = f64(f32(ctx.f11.f64 + ctx.f13.f64));
	// stfs f10,84(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f8,96(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 96);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f0,6556(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 6556);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,27592(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 27592);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f9,64(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 64);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f6,f9,f0
	ctx.f6.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// fsubs f7,f13,f8
	ctx.f7.f64 = f64(f32(ctx.f13.f64 - ctx.f8.f64));
	// fdivs f5,f6,f7
	ctx.f5.f64 = f64(f32(ctx.f6.f64 / ctx.f7.f64));
	// stfs f5,1400(r31)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r31.u32 + 1400, temp.u32);
	// lfs f4,60(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 60);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f3,96(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 96);
	ctx.f3.f64 = f64(temp.f32);
	// fsubs f2,f13,f3
	ctx.f2.f64 = f64(f32(ctx.f13.f64 - ctx.f3.f64));
	// fmuls f1,f2,f0
	ctx.f1.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f13,f4,f4
	ctx.f13.f64 = f64(f32(ctx.f4.f64 * ctx.f4.f64));
	// fmr f0,f5
	ctx.f0.f64 = ctx.f5.f64;
	// fdivs f12,f13,f1
	ctx.f12.f64 = f64(f32(ctx.f13.f64 / ctx.f1.f64));
	// fdivs f11,f12,f2
	ctx.f11.f64 = f64(f32(ctx.f12.f64 / ctx.f2.f64));
	// fsqrts f10,f11
	ctx.f10.f64 = f64(f32(sqrt(ctx.f11.f64)));
	// fadds f9,f10,f5
	ctx.f9.f64 = f64(f32(ctx.f10.f64 + ctx.f5.f64));
	// stfs f9,1400(r31)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r31.u32 + 1400, temp.u32);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,72(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 72);
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x82174950;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stfs f31,1396(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 1396, temp.u32);
	// stb r28,1408(r31)
	REX_STORE_U8(ctx.r31.u32 + 1408, ctx.r28.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f1,1400(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1400);
	ctx.f1.f64 = f64(temp.f32);
	// li r4,18
	ctx.r4.s64 = 18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// bl 0x8216a698
	ctx.lr = 0x82174974;
	sub_8216A698(ctx, base);
	// li r12,1
	ctx.r12.s64 = 1;
	// ld r6,408(r31)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r31.u32 + 408);
	// addi r30,r31,756
	ctx.r30.s64 = ctx.r31.s64 + 756;
	// rldicr r12,r12,55,63
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 55) & 0xFFFFFFFFFFFFFFFF;
	// li r29,5
	ctx.r29.s64 = 5;
	// or r5,r6,r12
	ctx.r5.u64 = ctx.r6.u64 | ctx.r12.u64;
	// std r5,408(r31)
	REX_STORE_U64(ctx.r31.u32 + 408, ctx.r5.u64);
loc_82174990:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821749ac
	if (ctx.cr6.eq) goto loc_821749AC;
	// lis r4,24207
	ctx.r4.s64 = 1586429952;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,63691
	ctx.r4.u64 = ctx.r4.u64 | 63691;
	// bl 0x821d5610
	ctx.lr = 0x821749AC;
	sub_821D5610(ctx, base);
loc_821749AC:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82174990
	if (!ctx.cr0.eq) goto loc_82174990;
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r4,136(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 136);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x821749d0
	if (ctx.cr6.eq) goto loc_821749D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169240
	ctx.lr = 0x821749D0;
	sub_82169240(ctx, base);
loc_821749D0:
	// lwz r11,1332(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1332);
	// cmpwi cr6,r11,13
	ctx.cr6.Compare<i32>(ctx.r11.s32, 13, ctx.xer);
	// bne cr6,0x82174a14
	if (!ctx.cr6.eq) goto loc_82174A14;
	// lfs f0,1432(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1432);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x82174a14
	if (!ctx.cr6.gt) goto loc_82174A14;
	// lfs f13,1076(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1076);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// stfs f12,1432(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 1432, temp.u32);
	// fcmpu cr6,f12,f31
	ctx.cr6.Compare(ctx.f12.f64, ctx.f31.f64);
	// bgt cr6,0x82174a14
	if (ctx.cr6.gt) goto loc_82174A14;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,1400(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1400);
	ctx.f1.f64 = f64(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8216a698
	ctx.lr = 0x82174A14;
	sub_8216A698(ctx, base);
loc_82174A14:
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x82174a38
	if (ctx.cr6.eq) goto loc_82174A38;
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f0,44(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,1404(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 1404, temp.u32);
	// stb r11,1410(r31)
	REX_STORE_U8(ctx.r31.u32 + 1410, ctx.r11.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-56(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
loc_82174A38:
	// lbz r11,1410(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 1410);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x82174abc
	if (ctx.cr6.lt) goto loc_82174ABC;
	// bne cr6,0x82174ad8
	if (!ctx.cr6.eq) goto loc_82174AD8;
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,108(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 108);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82174A5C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r30,6
	ctx.r30.s64 = 6;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82174a78
	if (ctx.cr6.eq) goto loc_82174A78;
	// lwz r11,1924(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1924);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82174a78
	if (!ctx.cr6.eq) goto loc_82174A78;
	// stw r30,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
loc_82174A78:
	// lfs f0,1396(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1396);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,1400(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1400);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x82174ad8
	if (ctx.cr6.lt) goto loc_82174AD8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8216a2b0
	ctx.lr = 0x82174A90;
	sub_8216A2B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82174aac
	if (ctx.cr6.eq) goto loc_82174AAC;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-56(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
loc_82174AAC:
	// stw r30,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-56(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
loc_82174ABC:
	// lfs f0,44(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,1404(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1404);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,1404(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 1404, temp.u32);
	// fcmpu cr6,f12,f31
	ctx.cr6.Compare(ctx.f12.f64, ctx.f31.f64);
	// bge cr6,0x82174ad8
	if (!ctx.cr6.lt) goto loc_82174AD8;
	// stb r28,1410(r31)
	REX_STORE_U8(ctx.r31.u32 + 1410, ctx.r28.u8);
loc_82174AD8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-56(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8218C820) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lwz r11,-13708(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -13708);
	// lwz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 72);
	// lwz r11,36(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x8218c84c
	if (ctx.cr6.eq) goto loc_8218C84C;
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x8218c84c
	if (ctx.cr6.eq) goto loc_8218C84C;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bnelr cr6
	if (!ctx.cr6.eq) return;
loc_8218C84C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8218DC00) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lwz r11,-13708(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -13708);
	// lwz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 72);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwz r8,3628(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 3628);
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x8218dc4c
	if (!ctx.cr6.eq) goto loc_8218DC4C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b1d20
	ctx.lr = 0x8218DC30;
	sub_821B1D20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b1dc8
	ctx.lr = 0x8218DC38;
	sub_821B1DC8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b1cb0
	ctx.lr = 0x8218DC40;
	sub_821B1CB0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b1d58
	ctx.lr = 0x8218DC48;
	sub_821B1D58(ctx, base);
	// bl 0x8218c8d0
	ctx.lr = 0x8218DC4C;
	sub_8218C8D0(ctx, base);
loc_8218DC4C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821904A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x821904B0;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x824052f0
	ctx.lr = 0x821904B8;
	__savefpr_14(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x823d8488
	ctx.lr = 0x821904C8;
	sub_823D8488(ctx, base);
	// clrlwi r26,r3,24
	ctx.r26.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x821904dc
	if (ctx.cr6.eq) goto loc_821904DC;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x823d41e8
	ctx.lr = 0x821904DC;
	sub_823D41E8(ctx, base);
loc_821904DC:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x823d41e8
	ctx.lr = 0x821904E4;
	sub_823D41E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823d41a8
	ctx.lr = 0x821904EC;
	sub_823D41A8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823d4348
	ctx.lr = 0x821904F4;
	sub_823D4348(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x823d32d8
	ctx.lr = 0x82190500;
	sub_823D32D8(ctx, base);
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x823d4348
	ctx.lr = 0x82190508;
	sub_823D4348(ctx, base);
	// li r3,9
	ctx.r3.s64 = 9;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x823d3128
	ctx.lr = 0x82190514;
	sub_823D3128(ctx, base);
	// bl 0x821db158
	ctx.lr = 0x82190518;
	sub_821DB158(ctx, base);
	// bl 0x821db3f0
	ctx.lr = 0x8219051C;
	sub_821DB3F0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x821db158
	ctx.lr = 0x82190524;
	sub_821DB158(ctx, base);
	// bl 0x821db400
	ctx.lr = 0x82190528;
	sub_821DB400(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f0,76(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 76);
	ctx.f0.f64 = f64(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f13,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// fmadds f31,f0,f10,f13
	ctx.f31.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f10.f64, ctx.f13.f64)));
	// lfs f8,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f8.f64 = f64(temp.f32);
	// fmadds f30,f9,f0,f12
	ctx.f30.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f0.f64, ctx.f12.f64)));
	// fmadds f29,f8,f0,f11
	ctx.f29.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f0.f64, ctx.f11.f64)));
	// bl 0x82159448
	ctx.lr = 0x8219055C;
	sub_82159448(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f7,0(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f0,2952(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2952);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f6,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// fmadds f19,f7,f0,f31
	ctx.f19.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f0.f64, ctx.f31.f64)));
	// lfs f5,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f5.f64 = f64(temp.f32);
	// fmadds f18,f6,f0,f29
	ctx.f18.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f0.f64, ctx.f29.f64)));
	// stfs f19,104(r1)
	temp.f32 = f32(ctx.f19.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmadds f30,f5,f0,f30
	ctx.f30.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f0.f64, ctx.f30.f64)));
	// stfs f18,112(r1)
	temp.f32 = f32(ctx.f18.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x82159448
	ctx.lr = 0x82190590;
	sub_82159448(ctx, base);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f4,4(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f3,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f3.f64 = f64(temp.f32);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// lfs f2,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f2.f64 = f64(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f0,4276(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4276);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f25,f4,f0
	ctx.f25.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f24,f3,f0
	ctx.f24.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// lfs f13,6600(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 6600);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f23,f2,f0
	ctx.f23.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// lfs f0,-22548(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -22548);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f1,f25,f25
	ctx.f1.f64 = f64(f32(ctx.f25.f64 * ctx.f25.f64));
	// fmadds f12,f24,f24,f1
	ctx.f12.f64 = f64(f32(std::fma(ctx.f24.f64, ctx.f24.f64, ctx.f1.f64)));
	// fmadds f11,f23,f23,f12
	ctx.f11.f64 = f64(f32(std::fma(ctx.f23.f64, ctx.f23.f64, ctx.f12.f64)));
	// fmadds f31,f11,f0,f13
	ctx.f31.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f0.f64, ctx.f13.f64)));
	// bl 0x823dc590
	ctx.lr = 0x821905D4;
	sub_823DC590(ctx, base);
	// fmr f3,f18
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = ctx.f18.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f19
	ctx.f1.f64 = ctx.f19.f64;
	// bl 0x823dbd30
	ctx.lr = 0x821905E4;
	sub_823DBD30(ctx, base);
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lfs f10,8(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f10.f64 = f64(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f4,132(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f4.f64 = f64(temp.f32);
	// addi r29,r11,-13432
	ctx.r29.s64 = ctx.r11.s64 + -13432;
	// lfs f9,52(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f9.f64 = f64(temp.f32);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lfs f0,-13432(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -13432);
	ctx.f0.f64 = f64(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lfs f30,2652(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 2652);
	ctx.f30.f64 = f64(temp.f32);
	// fmuls f22,f10,f0
	ctx.f22.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fmr f28,f30
	ctx.f28.f64 = ctx.f30.f64;
	// lfs f0,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f29,2668(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 2668);
	ctx.f29.f64 = f64(temp.f32);
	// fmuls f21,f10,f0
	ctx.f21.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// lfs f13,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// fdivs f8,f29,f9
	ctx.f8.f64 = f64(f32(ctx.f29.f64 / ctx.f9.f64));
	// stfs f8,80(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f20,f10,f13
	ctx.f20.f64 = f64(f32(ctx.f10.f64 * ctx.f13.f64));
	// bl 0x823d39f8
	ctx.lr = 0x8219063C;
	sub_823D39F8(ctx, base);
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x823d30c8
	ctx.lr = 0x82190644;
	sub_823D30C8(ctx, base);
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x82190808
	if (!ctx.cr6.gt) goto loc_82190808;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r27,1
	ctx.r27.s64 = 1;
loc_8219065C:
	// lfs f0,128(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 128);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r11,108(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// lfs f13,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f0,f0,f28
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f28.f64));
	// fadds f28,f13,f28
	ctx.f28.f64 = f64(f32(ctx.f13.f64 + ctx.f28.f64));
	// stfs f28,84(r1)
	temp.f32 = f32(ctx.f28.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8219068c
	if (!ctx.cr6.eq) goto loc_8219068C;
	// fcmpu cr6,f0,f30
	ctx.cr6.Compare(ctx.f0.f64, ctx.f30.f64);
	// bge cr6,0x8219068c
	if (!ctx.cr6.lt) goto loc_8219068C;
	// lfs f13,140(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f13.f64 = f64(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
loc_8219068C:
	// fcmpu cr6,f0,f30
	ctx.cr6.Compare(ctx.f0.f64, ctx.f30.f64);
	// blt cr6,0x821907f4
	if (ctx.cr6.lt) goto loc_821907F4;
	// lfs f13,140(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x821907f4
	if (ctx.cr6.gt) goto loc_821907F4;
	// lwz r11,88(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// lfs f13,68(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// add r7,r11,r30
	ctx.r7.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r6,r7,16
	ctx.r6.s64 = ctx.r7.s64 + 16;
	// lfsx f11,r11,r30
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,16(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 16);
	ctx.f10.f64 = f64(temp.f32);
	// lwz r11,12(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// lfs f9,20(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 20);
	ctx.f9.f64 = f64(temp.f32);
	// fadds f8,f10,f23
	ctx.f8.f64 = f64(f32(ctx.f10.f64 + ctx.f23.f64));
	// lfs f7,24(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 24);
	ctx.f7.f64 = f64(temp.f32);
	// fadds f6,f9,f25
	ctx.f6.f64 = f64(f32(ctx.f9.f64 + ctx.f25.f64));
	// fadds f5,f7,f24
	ctx.f5.f64 = f64(f32(ctx.f7.f64 + ctx.f24.f64));
	// lfs f4,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f3,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f3.f64 = f64(temp.f32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// fmuls f2,f8,f12
	ctx.f2.f64 = f64(f32(ctx.f8.f64 * ctx.f12.f64));
	// fmuls f1,f6,f12
	ctx.f1.f64 = f64(f32(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f0,f5,f12
	ctx.f0.f64 = f64(f32(ctx.f5.f64 * ctx.f12.f64));
	// fadds f28,f2,f11
	ctx.f28.f64 = f64(f32(ctx.f2.f64 + ctx.f11.f64));
	// fadds f26,f1,f4
	ctx.f26.f64 = f64(f32(ctx.f1.f64 + ctx.f4.f64));
	// fadds f27,f0,f3
	ctx.f27.f64 = f64(f32(ctx.f0.f64 + ctx.f3.f64));
	// bne cr6,0x8219072c
	if (!ctx.cr6.eq) goto loc_8219072C;
	// lfs f0,32(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f26,f0
	ctx.cr6.Compare(ctx.f26.f64, ctx.f0.f64);
	// bge cr6,0x8219072c
	if (!ctx.cr6.lt) goto loc_8219072C;
	// fadds f13,f28,f19
	ctx.f13.f64 = f64(f32(ctx.f28.f64 + ctx.f19.f64));
	// stfs f13,88(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fadds f12,f27,f18
	ctx.f12.f64 = f64(f32(ctx.f27.f64 + ctx.f18.f64));
	// stfs f12,96(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f0,92(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82190440
	ctx.lr = 0x82190728;
	sub_82190440(ctx, base);
	// stw r27,12(r7)
	REX_STORE_U32(ctx.r7.u32 + 12, ctx.r27.u32);
loc_8219072C:
	// lfs f0,0(r6)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lfs f13,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// fadds f12,f0,f23
	ctx.f12.f64 = f64(f32(ctx.f0.f64 + ctx.f23.f64));
	// lfs f11,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f11.f64 = f64(temp.f32);
	// fadds f10,f13,f25
	ctx.f10.f64 = f64(f32(ctx.f13.f64 + ctx.f25.f64));
	// fadds f9,f11,f24
	ctx.f9.f64 = f64(f32(ctx.f11.f64 + ctx.f24.f64));
	// lfs f8,12(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f8.f64 = f64(temp.f32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// fmuls f19,f12,f8
	ctx.f19.f64 = f64(f32(ctx.f12.f64 * ctx.f8.f64));
	// fmuls f18,f10,f8
	ctx.f18.f64 = f64(f32(ctx.f10.f64 * ctx.f8.f64));
	// fmuls f17,f9,f8
	ctx.f17.f64 = f64(f32(ctx.f9.f64 * ctx.f8.f64));
	// bl 0x823d8de8
	ctx.lr = 0x82190760;
	sub_823D8DE8(ctx, base);
	// fsubs f16,f27,f20
	ctx.fpscr.DisableFlushMode();
	ctx.f16.f64 = f64(f32(ctx.f27.f64 - ctx.f20.f64));
	// fsubs f15,f26,f21
	ctx.f15.f64 = f64(f32(ctx.f26.f64 - ctx.f21.f64));
	// fsubs f14,f28,f22
	ctx.f14.f64 = f64(f32(ctx.f28.f64 - ctx.f22.f64));
	// fadds f3,f16,f17
	ctx.f3.f64 = f64(f32(ctx.f16.f64 + ctx.f17.f64));
	// fadds f2,f15,f18
	ctx.f2.f64 = f64(f32(ctx.f15.f64 + ctx.f18.f64));
	// fadds f1,f14,f19
	ctx.f1.f64 = f64(f32(ctx.f14.f64 + ctx.f19.f64));
	// bl 0x823da578
	ctx.lr = 0x8219077C;
	sub_823DA578(ctx, base);
	// fmr f2,f29
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x823d8de8
	ctx.lr = 0x82190788;
	sub_823D8DE8(ctx, base);
	// fadds f7,f17,f20
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(f32(ctx.f17.f64 + ctx.f20.f64));
	// fadds f6,f18,f21
	ctx.f6.f64 = f64(f32(ctx.f18.f64 + ctx.f21.f64));
	// fadds f5,f19,f22
	ctx.f5.f64 = f64(f32(ctx.f19.f64 + ctx.f22.f64));
	// fadds f3,f7,f27
	ctx.f3.f64 = f64(f32(ctx.f7.f64 + ctx.f27.f64));
	// fadds f2,f6,f26
	ctx.f2.f64 = f64(f32(ctx.f6.f64 + ctx.f26.f64));
	// fadds f1,f5,f28
	ctx.f1.f64 = f64(f32(ctx.f5.f64 + ctx.f28.f64));
	// bl 0x823da578
	ctx.lr = 0x821907A4;
	sub_823DA578(ctx, base);
	// fmr f2,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x823d8de8
	ctx.lr = 0x821907B0;
	sub_823D8DE8(ctx, base);
	// fadds f4,f20,f27
	ctx.fpscr.DisableFlushMode();
	ctx.f4.f64 = f64(f32(ctx.f20.f64 + ctx.f27.f64));
	// fadds f2,f21,f26
	ctx.f2.f64 = f64(f32(ctx.f21.f64 + ctx.f26.f64));
	// fadds f1,f22,f28
	ctx.f1.f64 = f64(f32(ctx.f22.f64 + ctx.f28.f64));
	// fsubs f3,f4,f17
	ctx.f3.f64 = f64(f32(ctx.f4.f64 - ctx.f17.f64));
	// fsubs f2,f2,f18
	ctx.f2.f64 = f64(f32(ctx.f2.f64 - ctx.f18.f64));
	// fsubs f1,f1,f19
	ctx.f1.f64 = f64(f32(ctx.f1.f64 - ctx.f19.f64));
	// bl 0x823da578
	ctx.lr = 0x821907CC;
	sub_823DA578(ctx, base);
	// fmr f2,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x823d8de8
	ctx.lr = 0x821907D8;
	sub_823D8DE8(ctx, base);
	// fsubs f3,f16,f17
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = f64(f32(ctx.f16.f64 - ctx.f17.f64));
	// fsubs f2,f15,f18
	ctx.f2.f64 = f64(f32(ctx.f15.f64 - ctx.f18.f64));
	// fsubs f1,f14,f19
	ctx.f1.f64 = f64(f32(ctx.f14.f64 - ctx.f19.f64));
	// bl 0x823da578
	ctx.lr = 0x821907E8;
	sub_823DA578(ctx, base);
	// lfs f28,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f28.f64 = f64(temp.f32);
	// lfs f19,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f19.f64 = f64(temp.f32);
	// lfs f18,112(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f18.f64 = f64(temp.f32);
loc_821907F4:
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,32
	ctx.r30.s64 = ctx.r30.s64 + 32;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8219065c
	if (ctx.cr6.lt) goto loc_8219065C;
loc_82190808:
	// bl 0x823d4428
	ctx.lr = 0x8219080C;
	sub_823D4428(ctx, base);
	// bl 0x823dc568
	ctx.lr = 0x82190810;
	sub_823DC568(ctx, base);
	// lwz r11,96(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x821909b0
	if (!ctx.cr6.gt) goto loc_821909B0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,132(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = f64(temp.f32);
	// lfs f0,2884(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2884);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.Compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x821909b0
	if (!ctx.cr6.gt) goto loc_821909B0;
	// bl 0x823d2f70
	ctx.lr = 0x82190834;
	sub_823D2F70(ctx, base);
	// li r3,9
	ctx.r3.s64 = 9;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823d3128
	ctx.lr = 0x82190840;
	sub_823D3128(ctx, base);
	// bl 0x823dc590
	ctx.lr = 0x82190844;
	sub_823DC590(ctx, base);
	// lfs f12,24(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f0,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// li r3,13
	ctx.r3.s64 = 13;
	// lfs f13,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f24,f12,f0
	ctx.f24.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f27,f12,f13
	ctx.f27.f64 = f64(f32(ctx.f12.f64 * ctx.f13.f64));
	// lfs f11,28(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f0,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,16(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 16);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f23,f12,f0
	ctx.f23.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f26,f11,f13
	ctx.f26.f64 = f64(f32(ctx.f11.f64 * ctx.f13.f64));
	// lfs f0,20(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 20);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,24(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 24);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f28,f11,f0
	ctx.f28.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f25,f11,f13
	ctx.f25.f64 = f64(f32(ctx.f11.f64 * ctx.f13.f64));
	// bl 0x823d30c8
	ctx.lr = 0x82190884;
	sub_823D30C8(ctx, base);
	// lwz r11,96(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8219099c
	if (!ctx.cr6.gt) goto loc_8219099C;
	// fadds f22,f25,f23
	ctx.fpscr.DisableFlushMode();
	ctx.f22.f64 = f64(f32(ctx.f25.f64 + ctx.f23.f64));
	// li r29,0
	ctx.r29.s64 = 0;
	// fadds f21,f28,f27
	ctx.f21.f64 = f64(f32(ctx.f28.f64 + ctx.f27.f64));
	// fadds f20,f26,f24
	ctx.f20.f64 = f64(f32(ctx.f26.f64 + ctx.f24.f64));
loc_821908A4:
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// fmr f3,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lfs f0,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// fadds f13,f0,f28
	ctx.f13.f64 = f64(f32(ctx.f0.f64 + ctx.f28.f64));
	// lfs f19,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f19.f64 = f64(temp.f32);
	// lfs f18,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f18.f64 = f64(temp.f32);
	// fadds f17,f13,f27
	ctx.f17.f64 = f64(f32(ctx.f13.f64 + ctx.f27.f64));
	// bl 0x823d35a8
	ctx.lr = 0x821908D0;
	sub_823D35A8(ctx, base);
	// fmr f2,f29
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x823d8de8
	ctx.lr = 0x821908DC;
	sub_823D8DE8(ctx, base);
	// fsubs f16,f18,f23
	ctx.fpscr.DisableFlushMode();
	ctx.f16.f64 = f64(f32(ctx.f18.f64 - ctx.f23.f64));
	// fsubs f15,f17,f27
	ctx.f15.f64 = f64(f32(ctx.f17.f64 - ctx.f27.f64));
	// fsubs f14,f19,f24
	ctx.f14.f64 = f64(f32(ctx.f19.f64 - ctx.f24.f64));
	// fsubs f3,f16,f25
	ctx.f3.f64 = f64(f32(ctx.f16.f64 - ctx.f25.f64));
	// fsubs f2,f15,f28
	ctx.f2.f64 = f64(f32(ctx.f15.f64 - ctx.f28.f64));
	// fsubs f1,f14,f26
	ctx.f1.f64 = f64(f32(ctx.f14.f64 - ctx.f26.f64));
	// bl 0x823da578
	ctx.lr = 0x821908F8;
	sub_823DA578(ctx, base);
	// fmr f3,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823d35a8
	ctx.lr = 0x82190908;
	sub_823D35A8(ctx, base);
	// fmr f2,f29
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x823d8de8
	ctx.lr = 0x82190914;
	sub_823D8DE8(ctx, base);
	// fadds f12,f23,f18
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f23.f64 + ctx.f18.f64));
	// fadds f11,f27,f17
	ctx.f11.f64 = f64(f32(ctx.f27.f64 + ctx.f17.f64));
	// fadds f10,f24,f19
	ctx.f10.f64 = f64(f32(ctx.f24.f64 + ctx.f19.f64));
	// fsubs f3,f12,f25
	ctx.f3.f64 = f64(f32(ctx.f12.f64 - ctx.f25.f64));
	// fsubs f2,f11,f28
	ctx.f2.f64 = f64(f32(ctx.f11.f64 - ctx.f28.f64));
	// fsubs f1,f10,f26
	ctx.f1.f64 = f64(f32(ctx.f10.f64 - ctx.f26.f64));
	// bl 0x823da578
	ctx.lr = 0x82190930;
	sub_823DA578(ctx, base);
	// fmr f3,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823d35a8
	ctx.lr = 0x82190940;
	sub_823D35A8(ctx, base);
	// fmr f2,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x823d8de8
	ctx.lr = 0x8219094C;
	sub_823D8DE8(ctx, base);
	// fadds f3,f18,f22
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = f64(f32(ctx.f18.f64 + ctx.f22.f64));
	// fadds f2,f17,f21
	ctx.f2.f64 = f64(f32(ctx.f17.f64 + ctx.f21.f64));
	// fadds f1,f19,f20
	ctx.f1.f64 = f64(f32(ctx.f19.f64 + ctx.f20.f64));
	// bl 0x823da578
	ctx.lr = 0x8219095C;
	sub_823DA578(ctx, base);
	// fmr f3,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823d35a8
	ctx.lr = 0x8219096C;
	sub_823D35A8(ctx, base);
	// fmr f2,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x823d8de8
	ctx.lr = 0x82190978;
	sub_823D8DE8(ctx, base);
	// fadds f3,f25,f16
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = f64(f32(ctx.f25.f64 + ctx.f16.f64));
	// fadds f2,f28,f15
	ctx.f2.f64 = f64(f32(ctx.f28.f64 + ctx.f15.f64));
	// fadds f1,f26,f14
	ctx.f1.f64 = f64(f32(ctx.f26.f64 + ctx.f14.f64));
	// bl 0x823da578
	ctx.lr = 0x82190988;
	sub_823DA578(ctx, base);
	// lwz r11,96(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821908a4
	if (ctx.cr6.lt) goto loc_821908A4;
loc_8219099C:
	// bl 0x823d4428
	ctx.lr = 0x821909A0;
	sub_823D4428(ctx, base);
	// bl 0x823dc568
	ctx.lr = 0x821909A4;
	sub_823DC568(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,4280(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4280);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x823d2f70
	ctx.lr = 0x821909B0;
	sub_823D2F70(ctx, base);
loc_821909B0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823d41e8
	ctx.lr = 0x821909B8;
	sub_823D41E8(ctx, base);
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x823d41e8
	ctx.lr = 0x821909C0;
	sub_823D41E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823d41e8
	ctx.lr = 0x821909C8;
	sub_823D41E8(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x823d32d8
	ctx.lr = 0x821909D4;
	sub_823D32D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823d41a8
	ctx.lr = 0x821909DC;
	sub_823D41A8(ctx, base);
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x821909ec
	if (ctx.cr6.eq) goto loc_821909EC;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x823d4348
	ctx.lr = 0x821909EC;
	sub_823D4348(ctx, base);
loc_821909EC:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x8240533c
	ctx.lr = 0x821909F8;
	__restfpr_14(ctx, base);
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821B616C) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x824073a0
	ctx.lr = 0x821B6184;
	sub_824073A0(ctx, base);
}

DEFINE_REX_FUNC(sub_821B6DF0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x821B6DF8;
	__savegprlr_28(ctx, base);
	// stfd f29,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.f29.u64);
	// stfd f30,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// bl 0x821974a0
	ctx.lr = 0x821B6E2C;
	sub_821974A0(ctx, base);
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82197b50
	ctx.lr = 0x821B6E34;
	sub_82197B50(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b6e5c
	if (ctx.cr6.eq) goto loc_821B6E5C;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// fmr f3,f29
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8220de68
	ctx.lr = 0x821B6E58;
	sub_8220DE68(ctx, base);
	// b 0x821b6e60
	goto loc_821B6E60;
loc_821B6E5C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B6E60:
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// addi r3,r28,264
	ctx.r3.s64 = ctx.r28.s64 + 264;
	// bl 0x821b6b10
	ctx.lr = 0x821B6E70;
	sub_821B6B10(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821974a0
	ctx.lr = 0x821B6E78;
	sub_821974A0(ctx, base);
	// addi r1,r31,160
	ctx.r1.s64 = ctx.r31.s64 + 160;
	// lfd f29,-64(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821BAD88) {
	REX_FUNC_PROLOGUE();
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// b 0x8220ec90
	REX_MUSTTAIL return sub_8220EC90(ctx, base);
}

DEFINE_REX_FUNC(sub_821BC350) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x821BC358;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x821bc380
	if (ctx.cr6.eq) goto loc_821BC380;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8220e968
	ctx.lr = 0x821BC378;
	sub_8220E968(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82197500
	ctx.lr = 0x821BC380;
	sub_82197500(ctx, base);
loc_821BC380:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d8a90
	ctx.lr = 0x821BC38C;
	sub_821D8A90(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821C1158) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lwz r11,19388(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 19388);
	// lwz r10,6424(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 6424);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_821C1D38) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405038
	ctx.lr = 0x821C1D40;
	__savegprlr_24(ctx, base);
	// stfd f31,-80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-32128
	ctx.r28.s64 = -2105540608;
	// lwz r11,19388(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 19388);
	// lwz r10,164(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 164);
	// cmpwi cr6,r10,9
	ctx.cr6.Compare<i32>(ctx.r10.s32, 9, ctx.xer);
	// beq cr6,0x821c1db8
	if (ctx.cr6.eq) goto loc_821C1DB8;
	// cmpwi cr6,r10,2
	ctx.cr6.Compare<i32>(ctx.r10.s32, 2, ctx.xer);
	// beq cr6,0x821c1d94
	if (ctx.cr6.eq) goto loc_821C1D94;
	// cmpwi cr6,r10,4
	ctx.cr6.Compare<i32>(ctx.r10.s32, 4, ctx.xer);
	// beq cr6,0x821c1d94
	if (ctx.cr6.eq) goto loc_821C1D94;
	// lwz r10,6424(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 6424);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c1d84
	if (ctx.cr6.eq) goto loc_821C1D84;
	// lwz r10,6440(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 6440);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821c1d94
	if (ctx.cr6.eq) goto loc_821C1D94;
loc_821C1D84:
	// lbz r10,55(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 55);
	// rlwinm r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// b 0x821c1da4
	goto loc_821C1DA4;
loc_821C1D94:
	// lbz r10,51(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 51);
	// addic r9,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
loc_821C1DA4:
	// bne cr6,0x821c1db8
	if (!ctx.cr6.eq) goto loc_821C1DB8;
	// lwz r10,256(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 256);
	// li r24,0
	ctx.r24.s64 = 0;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821c1dbc
	if (ctx.cr6.eq) goto loc_821C1DBC;
loc_821C1DB8:
	// li r24,1
	ctx.r24.s64 = 1;
loc_821C1DBC:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r31,5288
	ctx.r31.s64 = 5288;
	// li r25,2472
	ctx.r25.s64 = 2472;
	// lfs f31,6592(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 6592);
	ctx.f31.f64 = f64(temp.f32);
loc_821C1DD0:
	// lwzx r10,r31,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x821c1e7c
	if (!ctx.cr6.gt) goto loc_821C1E7C;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
loc_821C1DE4:
	// lwzx r30,r29,r11
	ctx.r30.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821C1DFC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq cr6,0x821c1e4c
	if (ctx.cr6.eq) goto loc_821C1E4C;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821C1E1C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,19388(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 19388);
	// lwzx r10,r31,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// stwx r9,r31,r11
	REX_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r9.u32);
	// lwz r11,19388(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 19388);
	// lwzx r10,r31,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + ctx.r27.u64;
	// addi r8,r10,618
	ctx.r8.s64 = ctx.r10.s64 + 618;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r11
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// stwx r6,r29,r11
	REX_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r6.u32);
	// b 0x821c1e64
	goto loc_821C1E64;
loc_821C1E4C:
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821C1E64;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_821C1E64:
	// lwz r11,19388(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 19388);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// lwzx r10,r31,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpw cr6,r26,r10
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821c1de4
	if (ctx.cr6.lt) goto loc_821C1DE4;
loc_821C1E7C:
	// addi r25,r25,256
	ctx.r25.s64 = ctx.r25.s64 + 256;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r27,r27,64
	ctx.r27.s64 = ctx.r27.s64 + 64;
	// cmpwi cr6,r25,4520
	ctx.cr6.Compare<i32>(ctx.r25.s32, 4520, ctx.xer);
	// blt cr6,0x821c1dd0
	if (ctx.cr6.lt) goto loc_821C1DD0;
	// lhz r11,2470(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 2470);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// addi r10,r11,0
	ctx.r10.s64 = ctx.r11.s64 + 0;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r3,r9,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-80(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821CD9EC) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x82197500
	ctx.lr = 0x821CDA04;
	sub_82197500(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821CE670) {
	REX_FUNC_PROLOGUE();
	// lwz r11,504(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 504);
	// stw r4,540(r3)
	REX_STORE_U32(ctx.r3.u32 + 540, ctx.r4.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821ce68c
	if (ctx.cr6.eq) goto loc_821CE68C;
	// lwz r11,536(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 536);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
loc_821CE68C:
	// lwz r11,508(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 508);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821ce6a0
	if (ctx.cr6.eq) goto loc_821CE6A0;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
loc_821CE6A0:
	// b 0x821ce830
	REX_MUSTTAIL return sub_821CE830(ctx, base);
}

DEFINE_REX_FUNC(sub_821D0000) {
	REX_FUNC_PROLOGUE();
	// lwz r11,504(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 504);
	// stw r4,536(r3)
	REX_STORE_U32(ctx.r3.u32 + 536, ctx.r4.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821d0018
	if (ctx.cr6.eq) goto loc_821D0018;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
loc_821D0018:
	// lwz r11,508(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 508);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821d0030
	if (ctx.cr6.eq) goto loc_821D0030;
	// lwz r11,540(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 540);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
loc_821D0030:
	// b 0x821ce830
	REX_MUSTTAIL return sub_821CE830(ctx, base);
}

DEFINE_REX_FUNC(sub_821D1A58) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	// addi r9,r11,1140
	ctx.r9.s64 = ctx.r11.s64 + 1140;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// beq cr6,0x821d1a8c
	if (ctx.cr6.eq) goto loc_821D1A8C;
	// bl 0x82197500
	ctx.lr = 0x821D1A88;
	sub_82197500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_821D1A8C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821D3A38) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32128
	ctx.r31.s64 = -2105540608;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,19520(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 19520);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821D3A68;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r8,0(r13)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// lis r9,-32128
	ctx.r9.s64 = -2105540608;
	// li r7,4
	ctx.r7.s64 = 4;
	// lwz r4,19504(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 19504);
	// lwzx r3,r7,r8
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// bl 0x82238688
	ctx.lr = 0x821D3A80;
	sub_82238688(ctx, base);
	// lwz r3,19520(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 19520);
	// bl 0x82237df0
	ctx.lr = 0x821D3A88;
	sub_82237DF0(ctx, base);
	// bl 0x8223e428
	ctx.lr = 0x821D3A8C;
	sub_8223E428(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821D5B40) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,157(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 157);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// stb r9,157(r3)
	REX_STORE_U8(ctx.r3.u32 + 157, ctx.r9.u8);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821d5bb0
	if (!ctx.cr6.eq) goto loc_821D5BB0;
	// lwz r11,160(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 160);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821d5bb0
	if (ctx.cr6.eq) goto loc_821D5BB0;
	// bl 0x821d7a78
	ctx.lr = 0x821D5B80;
	sub_821D7A78(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821D5B98;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_821D5BB0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821D8C88) {
	REX_FUNC_PROLOGUE();
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x821d8cfc
	if (!ctx.cr6.gt) goto loc_821D8CFC;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
loc_821D8CA4:
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d8ce0
	if (ctx.cr6.eq) goto loc_821D8CE0;
loc_821D8CB4:
	// lwz r5,16(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r4,8(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// rlwinm r31,r9,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r9,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r9.u32);
	// stwx r11,r31,r4
	REX_STORE_U32(ctx.r31.u32 + ctx.r4.u32, ctx.r11.u32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// bne cr6,0x821d8cb4
	if (!ctx.cr6.eq) goto loc_821D8CB4;
loc_821D8CE0:
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// stwx r6,r11,r8
	REX_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r6.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r7,r10
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x821d8ca4
	if (ctx.cr6.lt) goto loc_821D8CA4;
loc_821D8CFC:
	// stw r6,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r6.u32);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821DBF18) {
	REX_FUNC_PROLOGUE();
	// addi r11,r5,1
	ctx.r11.s64 = ctx.r5.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r3
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// lwz r9,20(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// stw r9,20(r4)
	REX_STORE_U32(ctx.r4.u32 + 20, ctx.r9.u32);
	// lwzx r8,r11,r3
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// stw r8,16(r4)
	REX_STORE_U32(ctx.r4.u32 + 16, ctx.r8.u32);
	// lwzx r7,r11,r3
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// stw r4,20(r7)
	REX_STORE_U32(ctx.r7.u32 + 20, ctx.r4.u32);
	// lwz r11,20(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// stw r4,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r4.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821DDEE0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405038
	ctx.lr = 0x821DDEE8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,12464
	ctx.r30.s64 = ctx.r11.s64 + 12464;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r4,4608
	ctx.r4.s64 = 4608;
	// li r3,1032
	ctx.r3.s64 = 1032;
	// addi r5,r30,32
	ctx.r5.s64 = ctx.r30.s64 + 32;
	// bl 0x823dee70
	ctx.lr = 0x821DDF10;
	sub_823DEE70(ctx, base);
	// addi r5,r30,32
	ctx.r5.s64 = ctx.r30.s64 + 32;
	// li r4,4609
	ctx.r4.s64 = 4609;
	// li r3,1032
	ctx.r3.s64 = 1032;
	// bl 0x823dee70
	ctx.lr = 0x821DDF20;
	sub_823DEE70(ctx, base);
	// addi r5,r30,16
	ctx.r5.s64 = ctx.r30.s64 + 16;
	// li r4,4610
	ctx.r4.s64 = 4610;
	// li r3,1032
	ctx.r3.s64 = 1032;
	// bl 0x823dee70
	ctx.lr = 0x821DDF30;
	sub_823DEE70(ctx, base);
	// addi r5,r30,16
	ctx.r5.s64 = ctx.r30.s64 + 16;
	// li r4,5632
	ctx.r4.s64 = 5632;
	// li r3,1032
	ctx.r3.s64 = 1032;
	// bl 0x823dee70
	ctx.lr = 0x821DDF40;
	sub_823DEE70(ctx, base);
	// addi r5,r30,16
	ctx.r5.s64 = ctx.r30.s64 + 16;
	// li r4,5633
	ctx.r4.s64 = 5633;
	// li r3,1032
	ctx.r3.s64 = 1032;
	// bl 0x823dee70
	ctx.lr = 0x821DDF50;
	sub_823DEE70(ctx, base);
	// bl 0x821b9460
	ctx.lr = 0x821DDF54;
	sub_821B9460(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,2899
	ctx.r3.s64 = 2899;
	// bl 0x823ded50
	ctx.lr = 0x821DDF60;
	sub_823DED50(ctx, base);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x821ddfec
	if (!ctx.cr6.gt) goto loc_821DDFEC;
	// li r31,16384
	ctx.r31.s64 = 16384;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// subf r25,r27,r24
	ctx.r25.u64 = ctx.r24.u64 - ctx.r27.u64;
	// mr r26,r29
	ctx.r26.u64 = ctx.r29.u64;
loc_821DDF7C:
	// cmplwi cr6,r24,0
	ctx.cr6.Compare<u32>(ctx.r24.u32, 0, ctx.xer);
	// li r4,4611
	ctx.r4.s64 = 4611;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r5,r25,r28
	ctx.r5.u64 = ctx.r25.u64 + ctx.r28.u64;
	// bne cr6,0x821ddf94
	if (!ctx.cr6.eq) goto loc_821DDF94;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_821DDF94:
	// bl 0x823de938
	ctx.lr = 0x821DDF98;
	sub_823DE938(ctx, base);
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// li r4,4609
	ctx.r4.s64 = 4609;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bne cr6,0x821ddfb0
	if (!ctx.cr6.eq) goto loc_821DDFB0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_821DDFB0:
	// bl 0x823de938
	ctx.lr = 0x821DDFB4;
	sub_823DE938(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d4348
	ctx.lr = 0x821DDFBC;
	sub_823D4348(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,4610
	ctx.r4.s64 = 4610;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823de938
	ctx.lr = 0x821DDFCC;
	sub_823DE938(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,4608
	ctx.r4.s64 = 4608;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823de938
	ctx.lr = 0x821DDFDC;
	sub_823DE938(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// addi r28,r28,16
	ctx.r28.s64 = ctx.r28.s64 + 16;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x821ddf7c
	if (!ctx.cr0.eq) goto loc_821DDF7C;
loc_821DDFEC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,3377
	ctx.r3.s64 = 3377;
	// bl 0x823d7318
	ctx.lr = 0x821DDFF8;
	sub_823D7318(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r26,r11
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x821de01c
	if (!ctx.cr6.lt) goto loc_821DE01C;
loc_821DE004:
	// addi r3,r26,16384
	ctx.r3.s64 = ctx.r26.s64 + 16384;
	// bl 0x823d41e8
	ctx.lr = 0x821DE00C;
	sub_823D41E8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpw cr6,r26,r11
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821de004
	if (ctx.cr6.lt) goto loc_821DE004;
loc_821DE01C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821E64FC) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x821dbf08
	ctx.lr = 0x821E6514;
	sub_821DBF08(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821E739C) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x821dbf08
	ctx.lr = 0x821E73B4;
	sub_821DBF08(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821E8E20) {
	REX_FUNC_PROLOGUE();
	// b 0x821c2540
	REX_MUSTTAIL return sub_821C2540(ctx, base);
}

DEFINE_REX_FUNC(sub_821E90B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x821E90C0;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// addi r31,r1,-144
	ctx.r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stb r7,54(r3)
	REX_STORE_U8(ctx.r3.u32 + 54, ctx.r7.u8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,48
	ctx.r3.s64 = 48;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82197b50
	ctx.lr = 0x821E90EC;
	sub_82197B50(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821e911c
	if (ctx.cr6.eq) goto loc_821E911C;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// lfs f2,16(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 16);
	ctx.f2.f64 = f64(temp.f32);
	// addi r6,r30,28
	ctx.r6.s64 = ctx.r30.s64 + 28;
	// lfs f1,20(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 20);
	ctx.f1.f64 = f64(temp.f32);
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// bl 0x82221298
	ctx.lr = 0x821E9114;
	sub_82221298(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x821e9120
	goto loc_821E9120;
loc_821E911C:
	// li r28,0
	ctx.r28.s64 = 0;
loc_821E9120:
	// lbz r10,52(r30)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r30.u32 + 52);
	// li r11,0
	ctx.r11.s64 = 0;
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x821e916c
	if (!ctx.cr6.gt) goto loc_821E916C;
	// lbz r8,8(r28)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r28.u32 + 8);
	// addi r10,r30,32
	ctx.r10.s64 = ctx.r30.s64 + 32;
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
loc_821E9140:
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lbz r6,8(r7)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + 8);
	// extsb r5,r6
	ctx.r5.s64 = ctx.r6.s8;
	// cmpw cr6,r8,r5
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r5.s32, ctx.xer);
	// bgt cr6,0x821e9194
	if (ctx.cr6.gt) goto loc_821E9194;
	// lbz r7,52(r30)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r30.u32 + 52);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// extsb r6,r7
	ctx.r6.s64 = ctx.r7.s8;
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x821e9140
	if (ctx.cr6.lt) goto loc_821E9140;
loc_821E916C:
	// addi r11,r9,8
	ctx.r11.s64 = ctx.r9.s64 + 8;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r10,r30
	REX_STORE_U32(ctx.r10.u32 + ctx.r30.u32, ctx.r28.u32);
	// lbz r11,52(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 52);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// stb r8,52(r30)
	REX_STORE_U8(ctx.r30.u32 + 52, ctx.r8.u8);
loc_821E9184:
	// addi r1,r31,144
	ctx.r1.s64 = ctx.r31.s64 + 144;
	// lfd f30,-56(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_821E9194:
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
	// addi r8,r11,9
	ctx.r8.s64 = ctx.r11.s64 + 9;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r7,r11,r9
	ctx.r7.u64 = ctx.r9.u64 - ctx.r11.u64;
	// add r29,r10,r30
	ctx.r29.u64 = ctx.r10.u64 + ctx.r30.u64;
	// rlwinm r11,r8,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82405cc0
	ctx.lr = 0x821E91BC;
	sub_82405CC0(ctx, base);
	// stw r28,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r28.u32);
	// lbz r11,52(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 52);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// stb r5,52(r30)
	REX_STORE_U8(ctx.r30.u32 + 52, ctx.r5.u8);
	// b 0x821e9184
	goto loc_821E9184;
}

DEFINE_REX_FUNC(sub_821EEC98) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x821EECA0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,44(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r23,r7
	ctx.r23.u64 = ctx.r7.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x821eed68
	if (!ctx.cr6.gt) goto loc_821EED68;
	// addi r28,r3,48
	ctx.r28.s64 = ctx.r3.s64 + 48;
loc_821EECCC:
	// lwz r30,0(r28)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821EECE4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x821eed1c
	if (!ctx.cr6.gt) goto loc_821EED1C;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_821EECFC:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r29,r9
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x821eed54
	if (ctx.cr6.eq) goto loc_821EED54;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x821eecfc
	if (ctx.cr6.lt) goto loc_821EECFC;
loc_821EED1C:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,80(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821EED34;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmpw cr6,r11,r23
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r23.s32, ctx.xer);
	// bge cr6,0x821eed54
	if (!ctx.cr6.lt) goto loc_821EED54;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r11,r27
	REX_STORE_U32(ctx.r11.u32 + ctx.r27.u32, ctx.r29.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
loc_821EED54:
	// lwz r11,44(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 44);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r26,r11
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821eeccc
	if (ctx.cr6.lt) goto loc_821EECCC;
loc_821EED68:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821F5660) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r4,6763
	ctx.r4.s64 = 443219968;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// ori r4,r4,3933
	ctx.r4.u64 = ctx.r4.u64 | 3933;
	// bl 0x821d54e0
	ctx.lr = 0x821F5680;
	sub_821D54E0(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,-20148
	ctx.r3.s64 = ctx.r11.s64 + -20148;
	// bl 0x821d4c88
	ctx.lr = 0x821F5690;
	sub_821D4C88(ctx, base);
	// lwz r10,40(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// or r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 | ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r10,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r10.u32);
	// beq cr6,0x821f56d4
	if (ctx.cr6.eq) goto loc_821F56D4;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821d1868
	ctx.lr = 0x821F56B0;
	sub_821D1868(ctx, base);
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// stw r11,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// bl 0x821d1790
	ctx.lr = 0x821F56C0;
	sub_821D1790(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_821F56D4:
	// stw r10,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821F8690) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f30,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.f30.u64);
	// stfd f31,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f30,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// lwz r10,160(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 160);
	// rlwinm r9,r10,0,25,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821f86f0
	if (!ctx.cr6.eq) goto loc_821F86F0;
	// lwz r9,168(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// ori r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 64;
	// addi r4,r11,16
	ctx.r4.s64 = ctx.r11.s64 + 16;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// stw r10,160(r11)
	REX_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// beq cr6,0x821f86ec
	if (ctx.cr6.eq) goto loc_821F86EC;
	// addi r5,r9,80
	ctx.r5.s64 = ctx.r9.s64 + 80;
	// bl 0x8219fa28
	ctx.lr = 0x821F86E8;
	sub_8219FA28(ctx, base);
	// b 0x821f86f0
	goto loc_821F86F0;
loc_821F86EC:
	// bl 0x8219f508
	ctx.lr = 0x821F86F0;
	sub_8219F508(ctx, base);
loc_821F86F0:
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x821d57b0
	ctx.lr = 0x821F86F8;
	sub_821D57B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821f87a0
	if (ctx.cr6.eq) goto loc_821F87A0;
	// addi r5,r31,108
	ctx.r5.s64 = ctx.r31.s64 + 108;
	// addi r4,r31,120
	ctx.r4.s64 = ctx.r31.s64 + 120;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8219f8e8
	ctx.lr = 0x821F8710;
	sub_8219F8E8(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// addi r5,r11,80
	ctx.r5.s64 = ctx.r11.s64 + 80;
	// bl 0x8219fa28
	ctx.lr = 0x821F8724;
	sub_8219FA28(ctx, base);
	// lhz r11,26(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 26);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821f87a0
	if (ctx.cr6.eq) goto loc_821F87A0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,92(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,88(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f13.f64 = f64(temp.f32);
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// lfs f12,96(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f12.f64 = f64(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stfs f13,88(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stfs f12,96(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f31,6608(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6608);
	ctx.f31.f64 = f64(temp.f32);
	// li r5,20
	ctx.r5.s64 = 20;
	// fsubs f11,f0,f31
	ctx.f11.f64 = f64(f32(ctx.f0.f64 - ctx.f31.f64));
	// stfs f11,92(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x821d30a0
	ctx.lr = 0x821F8770;
	sub_821D30A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821f8784
	if (!ctx.cr6.eq) goto loc_821F8784;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,2668(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f13.f64 = f64(temp.f32);
	// b 0x821f8788
	goto loc_821F8788;
loc_821F8784:
	// lfs f13,80(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = f64(temp.f32);
loc_821F8788:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f12,92(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f0,7380(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 7380);
	ctx.f0.f64 = f64(temp.f32);
	// fmadds f11,f13,f31,f0
	ctx.f11.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f31.f64, ctx.f0.f64)));
	// fsubs f10,f12,f11
	ctx.f10.f64 = f64(f32(ctx.f12.f64 - ctx.f11.f64));
	// stfs f10,104(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 104, temp.u32);
loc_821F87A0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f2,32(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f2.f64 = f64(temp.f32);
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// lfs f1,28(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f1.f64 = f64(temp.f32);
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// lfs f3,2952(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2952);
	ctx.f3.f64 = f64(temp.f32);
	// bl 0x821998b8
	ctx.lr = 0x821F87BC;
	sub_821998B8(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-32(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82202D88) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lwz r10,160(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 160);
	// rlwinm r9,r10,0,25,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82202de4
	if (!ctx.cr6.eq) goto loc_82202DE4;
	// lwz r9,168(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// ori r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 64;
	// addi r4,r11,16
	ctx.r4.s64 = ctx.r11.s64 + 16;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// stw r10,160(r11)
	REX_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// beq cr6,0x82202de0
	if (ctx.cr6.eq) goto loc_82202DE0;
	// addi r5,r9,80
	ctx.r5.s64 = ctx.r9.s64 + 80;
	// bl 0x8219fa28
	ctx.lr = 0x82202DDC;
	sub_8219FA28(ctx, base);
	// b 0x82202de4
	goto loc_82202DE4;
loc_82202DE0:
	// bl 0x8219f508
	ctx.lr = 0x82202DE4;
	sub_8219F508(ctx, base);
loc_82202DE4:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82202e60
	if (ctx.cr6.eq) goto loc_82202E60;
	// lfs f0,28(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f0.f64 = f64(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fsubs f13,f0,f31
	ctx.f13.f64 = f64(f32(ctx.f0.f64 - ctx.f31.f64));
	// stfs f13,28(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f0,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82202e60
	if (ctx.cr6.gt) goto loc_82202E60;
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lwz r5,52(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r8,r9,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r4,r8,r10
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// bl 0x821d5610
	ctx.lr = 0x82202E2C;
	sub_821D5610(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// divwu r5,r7,r6
	ctx.r5.u64 = static_cast<u32>(ctx.r6.u32 ? ctx.r7.u32 / ctx.r6.u32 : 0);
	// twllei r6,0
	if (ctx.r6.s32 == 0 || ctx.r6.u32 < 0u) ppc_trap(ctx, base, 0);
	// mullw r4,r5,r6
	ctx.r4.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r6.s32);
	// subf r3,r4,r7
	ctx.r3.u64 = ctx.r7.u64 - ctx.r4.u64;
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r3,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfs f0,4(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,28(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 28, temp.u32);
loc_82202E60:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8220BE38) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8220BE40;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,156
	ctx.r3.s64 = 156;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// bl 0x821976f0
	ctx.lr = 0x8220BE5C;
	sub_821976F0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8220bec4
	if (ctx.cr6.eq) goto loc_8220BEC4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// addi r30,r3,20
	ctx.r30.s64 = ctx.r3.s64 + 20;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r5,127
	ctx.r5.s64 = 127;
	// sth r11,12(r3)
	REX_STORE_U16(ctx.r3.u32 + 12, ctx.r11.u16);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// sth r10,14(r31)
	REX_STORE_U16(ctx.r31.u32 + 14, ctx.r10.u16);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r10,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// bl 0x824067f0
	ctx.lr = 0x8220BE9C;
	sub_824067F0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821a1cd0
	ctx.lr = 0x8220BEA8;
	sub_821A1CD0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r29,124
	ctx.r3.s64 = ctx.r29.s64 + 124;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r28,152(r31)
	REX_STORE_U32(ctx.r31.u32 + 152, ctx.r28.u32);
	// stw r10,148(r31)
	REX_STORE_U32(ctx.r31.u32 + 148, ctx.r10.u32);
	// bl 0x821a7500
	ctx.lr = 0x8220BEC4;
	sub_821A7500(ctx, base);
loc_8220BEC4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8220FE60) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f13,0(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// lwz r11,104(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// fadds f11,f12,f13
	ctx.f11.f64 = f64(f32(ctx.f12.f64 + ctx.f13.f64));
	// lfs f10,44(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,28(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f9.f64 = f64(temp.f32);
	// fadds f8,f13,f10
	ctx.f8.f64 = f64(f32(ctx.f13.f64 + ctx.f10.f64));
	// fmuls f7,f9,f1
	ctx.f7.f64 = f64(f32(ctx.f9.f64 * ctx.f1.f64));
	// lfs f6,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f0,2952(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f0.f64 = f64(temp.f32);
	// fadds f5,f12,f13
	ctx.f5.f64 = f64(f32(ctx.f12.f64 + ctx.f13.f64));
	// fmuls f4,f12,f0
	ctx.f4.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// lfs f3,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f3.f64 = f64(temp.f32);
	// fadds f1,f13,f10
	ctx.f1.f64 = f64(f32(ctx.f13.f64 + ctx.f10.f64));
	// stfs f6,76(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// fadds f13,f3,f6
	ctx.f13.f64 = f64(f32(ctx.f3.f64 + ctx.f6.f64));
	// stfs f6,80(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 80, temp.u32);
	// stfs f13,84(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 84, temp.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stfs f13,88(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 88, temp.u32);
	// fadds f12,f11,f10
	ctx.f12.f64 = f64(f32(ctx.f11.f64 + ctx.f10.f64));
	// fadds f11,f8,f7
	ctx.f11.f64 = f64(f32(ctx.f8.f64 + ctx.f7.f64));
	// fadds f10,f5,f10
	ctx.f10.f64 = f64(f32(ctx.f5.f64 + ctx.f10.f64));
	// fadds f9,f1,f7
	ctx.f9.f64 = f64(f32(ctx.f1.f64 + ctx.f7.f64));
	// fadds f8,f12,f7
	ctx.f8.f64 = f64(f32(ctx.f12.f64 + ctx.f7.f64));
	// fsubs f6,f11,f4
	ctx.f6.f64 = f64(f32(ctx.f11.f64 - ctx.f4.f64));
	// stfs f6,60(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// fadds f3,f10,f7
	ctx.f3.f64 = f64(f32(ctx.f10.f64 + ctx.f7.f64));
	// stfs f6,92(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 92, temp.u32);
	// fsubs f13,f9,f4
	ctx.f13.f64 = f64(f32(ctx.f9.f64 - ctx.f4.f64));
	// stfs f13,68(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// fsubs f1,f8,f4
	ctx.f1.f64 = f64(f32(ctx.f8.f64 - ctx.f4.f64));
	// stfs f1,72(r3)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// stfs f1,100(r3)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 100, temp.u32);
	// fmr f5,f6
	ctx.f5.f64 = ctx.f6.f64;
	// fsubs f12,f3,f4
	ctx.f12.f64 = f64(f32(ctx.f3.f64 - ctx.f4.f64));
	// stfs f12,64(r3)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// fadds f11,f6,f1
	ctx.f11.f64 = f64(f32(ctx.f6.f64 + ctx.f1.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// stfs f10,96(r3)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r3.u32 + 96, temp.u32);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lfs f13,36(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,32(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x8220ff24
	if (ctx.cr6.gt) goto loc_8220FF24;
	// lfs f12,40(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f12.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x8220ff60
	if (!ctx.cr6.lt) goto loc_8220FF60;
loc_8220FF24:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f11,52(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f12,2652(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f12.f64 = f64(temp.f32);
	// fcmpu cr6,f11,f12
	ctx.cr6.Compare(ctx.f11.f64, ctx.f12.f64);
	// ble cr6,0x8220ff60
	if (!ctx.cr6.gt) goto loc_8220FF60;
	// lfs f12,112(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 112);
	ctx.f12.f64 = f64(temp.f32);
	// fmadds f0,f12,f2,f0
	ctx.f0.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f2.f64, ctx.f0.f64)));
	// stfs f0,32(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x8220ff58
	if (ctx.cr6.lt) goto loc_8220FF58;
	// lfs f12,40(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f12.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// blelr cr6
	if (!ctx.cr6.gt) return;
loc_8220FF58:
	// stfs f13,32(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// blr 
	return;
loc_8220FF60:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lfs f0,36(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,32(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// blelr cr6
	if (!ctx.cr6.gt) return;
	// lfs f12,116(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 116);
	ctx.f12.f64 = f64(temp.f32);
	// fmadds f11,f12,f2,f13
	ctx.f11.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f2.f64, ctx.f13.f64)));
	// stfs f11,32(r3)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// fcmpu cr6,f11,f0
	ctx.cr6.Compare(ctx.f11.f64, ctx.f0.f64);
	// bgelr cr6
	if (!ctx.cr6.lt) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// stfs f0,32(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stw r11,120(r3)
	REX_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8221A598) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r3,20441
	ctx.r3.s64 = 1339621376;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// ori r3,r3,15990
	ctx.r3.u64 = ctx.r3.u64 | 15990;
	// bl 0x82225348
	ctx.lr = 0x8221A5B8;
	sub_82225348(ctx, base);
	// lfs f0,84(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// beq cr6,0x8221a5e8
	if (ctx.cr6.eq) goto loc_8221A5E8;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-3784
	ctx.r11.s64 = ctx.r11.s64 + -3784;
	// li r9,2
	ctx.r9.s64 = 2;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// stfs f0,4(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// sth r9,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r8,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
loc_8221A5E8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8221D770) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r4,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// stb r5,4(r3)
	REX_STORE_U8(ctx.r3.u32 + 4, ctx.r5.u8);
	// addi r10,r3,5
	ctx.r10.s64 = ctx.r3.s64 + 5;
	// stb r11,5(r3)
	REX_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// stb r11,6(r3)
	REX_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// stb r11,7(r3)
	REX_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8221E8D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x8221E8D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r10,4(r31)
	REX_STORE_U16(ctx.r31.u32 + 4, ctx.r10.u16);
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8221e95c
	if (!ctx.cr6.eq) goto loc_8221E95C;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8221e958
	if (!ctx.cr6.eq) goto loc_8221E958;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821d8fe8
	ctx.lr = 0x8221E91C;
	sub_821D8FE8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8221e958
	if (ctx.cr6.eq) goto loc_8221E958;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821ba6a0
	ctx.lr = 0x8221E934;
	sub_821BA6A0(ctx, base);
	// stw r3,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8221e958
	if (!ctx.cr6.eq) goto loc_8221E958;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8221E958;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8221E958:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_8221E95C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82221EF8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r3,-24659
	ctx.r3.s64 = -1616052224;
	// ori r3,r3,21972
	ctx.r3.u64 = ctx.r3.u64 | 21972;
	// bl 0x82225348
	ctx.lr = 0x82221F10;
	sub_82225348(ctx, base);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lfs f0,20(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r11,-3928(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -3928);
	// lfs f13,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f13.f64 = f64(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// stfs f12,20(r3)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82223E30) {
	REX_FUNC_PROLOGUE();
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,-4008(r10)
	REX_STORE_U32(ctx.r10.u32 + -4008, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822243B0) {
	REX_FUNC_PROLOGUE();
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82227e40
	REX_MUSTTAIL return sub_82227E40(ctx, base);
}

DEFINE_REX_FUNC(sub_82224488) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82224490;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822244d8
	if (!ctx.cr6.gt) goto loc_822244D8;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
	// lis r6,-32127
	ctx.r6.s64 = -2105475072;
loc_822244B8:
	// ldu r8,8(r9)
	ea = 8 + ctx.r9.u32;
	ctx.r8.u64 = REX_LOAD_U64(ea);
	ctx.r9.u32 = ea;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r7,-3928(r6)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + -3928);
	// stdx r8,r11,r7
	REX_STORE_U64(ctx.r11.u32 + ctx.r7.u32, ctx.r8.u64);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmpw cr6,r10,r8
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822244b8
	if (ctx.cr6.lt) goto loc_822244B8;
loc_822244D8:
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// bl 0x82227d58
	ctx.lr = 0x822244EC;
	sub_82227D58(ctx, base);
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// bl 0x82226d08
	ctx.lr = 0x822244F4;
	sub_82226D08(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// stw r29,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r29.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82224544
	if (!ctx.cr6.gt) goto loc_82224544;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
loc_82224508:
	// lhz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,5
	ctx.cr6.Compare<i32>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x82224528
	if (ctx.cr6.eq) goto loc_82224528;
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x82224528
	if (ctx.cr6.eq) goto loc_82224528;
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x82224530
	if (!ctx.cr6.eq) goto loc_82224530;
loc_82224528:
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82226d08
	ctx.lr = 0x82224530;
	sub_82226D08(ctx, base);
loc_82224530:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82224508
	if (ctx.cr6.lt) goto loc_82224508;
loc_82224544:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82228AA0) {
	REX_FUNC_PROLOGUE();
	// lwz r11,40(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// cmplw cr6,r11,r4
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r4.u32, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82228ad8
	if (ctx.cr6.eq) goto loc_82228AD8;
	// lbz r11,44(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 44);
	// lwz r10,52(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// stb r11,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// lwz r9,40(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// lwz r8,52(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// stw r8,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r8.u32);
	// lwz r7,40(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// lwz r6,48(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// stw r6,16(r7)
	REX_STORE_U32(ctx.r7.u32 + 16, ctx.r6.u32);
loc_82228AD8:
	// stw r4,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, ctx.r4.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,16(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// stw r10,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r10.u32);
	// lwz r9,8(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// rotlwi r8,r9,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, ctx.r9.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// lwz r7,0(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// stw r7,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r7.u32);
	// lbz r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// stb r6,44(r3)
	REX_STORE_U8(ctx.r3.u32 + 44, ctx.r6.u8);
	// stw r11,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8222C6C8) {
	REX_FUNC_PROLOGUE();
	// lbz r3,13(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8222CD00) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8222CD08;
	__savegprlr_28(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r30,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222cdb8
	if (ctx.cr6.eq) goto loc_8222CDB8;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222cdb8
	if (!ctx.cr6.eq) goto loc_8222CDB8;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82197b50
	ctx.lr = 0x8222CD38;
	sub_82197B50(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222cd84
	if (ctx.cr6.eq) goto loc_8222CD84;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r30,3
	ctx.r30.s64 = 3;
	// bl 0x822291e0
	ctx.lr = 0x8222CD54;
	sub_822291E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82229088
	ctx.lr = 0x8222CD60;
	sub_82229088(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-14348
	ctx.r9.s64 = ctx.r11.s64 + -14348;
	// stw r10,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// bl 0x82404b70
	ctx.lr = 0x8222CD78;
	sub_82404B70(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// std r3,8(r31)
	REX_STORE_U64(ctx.r31.u32 + 8, ctx.r3.u64);
	// b 0x8222cd88
	goto loc_8222CD88;
loc_8222CD84:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8222CD88:
	// rlwinm r10,r30,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x2;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8222cda4
	if (ctx.cr6.eq) goto loc_8222CDA4;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// rlwinm r30,r30,0,31,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// bl 0x82229120
	ctx.lr = 0x8222CDA4;
	sub_82229120(ctx, base);
loc_8222CDA4:
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222cdb8
	if (ctx.cr6.eq) goto loc_8222CDB8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82120508
	ctx.lr = 0x8222CDB8;
	sub_82120508(ctx, base);
loc_8222CDB8:
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82230E88) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r10,r11,-13368
	ctx.r10.s64 = ctx.r11.s64 + -13368;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// beq cr6,0x82230ed0
	if (ctx.cr6.eq) goto loc_82230ED0;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82230ED0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82230ED0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	// addi r9,r11,-14200
	ctx.r9.s64 = ctx.r11.s64 + -14200;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82230ef4
	if (ctx.cr6.eq) goto loc_82230EF4;
	// bl 0x82197500
	ctx.lr = 0x82230EF0;
	sub_82197500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82230EF4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82236400) {
	REX_FUNC_PROLOGUE();
	// extsb r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	// cmpwi cr6,r11,65
	ctx.cr6.Compare<i32>(ctx.r11.s32, 65, ctx.xer);
	// bltlr cr6
	if (ctx.cr6.lt) return;
	// cmpwi cr6,r11,90
	ctx.cr6.Compare<i32>(ctx.r11.s32, 90, ctx.xer);
	// bgtlr cr6
	if (ctx.cr6.gt) return;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82236E80) {
	REX_FUNC_PROLOGUE();
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// addic. r9,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// stb r11,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// blelr 
	if (!ctx.cr0.gt) return;
	// extsb r8,r5
	ctx.r8.s64 = ctx.r5.s8;
	// li r9,1
	ctx.r9.s64 = 1;
loc_82236E9C:
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lbzx r5,r10,r11
	ctx.r5.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// extsb r5,r5
	ctx.r5.s64 = ctx.r5.s8;
	// cmpw cr6,r5,r8
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x82236ec0
	if (!ctx.cr6.eq) goto loc_82236EC0;
	// stbx r6,r10,r11
	REX_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r6.u8);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// stb r9,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, ctx.r9.u8);
	// beqlr cr6
	if (ctx.cr6.eq) return;
loc_82236EC0:
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82236e9c
	if (ctx.cr6.lt) goto loc_82236E9C;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82239050) {
	REX_FUNC_PROLOGUE();
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_82239300) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r4,0(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82239334;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8223B1C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82243830
	ctx.lr = 0x8223B1E8;
	sub_82243830(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223b158
	ctx.lr = 0x8223B1F8;
	sub_8223B158(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8223D0B8) {
	REX_FUNC_PROLOGUE();
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8223cb48
	REX_MUSTTAIL return sub_8223CB48(ctx, base);
}

DEFINE_REX_FUNC(sub_8223E030) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lbz r11,152(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 152);
	// stb r11,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8223E5E8) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// lwz r10,-9920(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + -9920);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_8223E8E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x8223E8E8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,3468(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 3468);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// bne cr6,0x8223e90c
	if (!ctx.cr6.eq) goto loc_8223E90C;
	// lwz r28,3464(r4)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r4.u32 + 3464);
loc_8223E90C:
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x8223e928
	if (!ctx.cr6.eq) goto loc_8223E928;
loc_8223E914:
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stb r11,0(r26)
	REX_STORE_U8(ctx.r26.u32 + 0, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
loc_8223E928:
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// bne cr6,0x8223e934
	if (!ctx.cr6.eq) goto loc_8223E934;
	// li r27,4096
	ctx.r27.s64 = 4096;
loc_8223E934:
	// lwz r10,3448(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 3448);
	// lwz r9,3444(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 3444);
	// lwz r11,3436(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3436);
	// mullw r10,r10,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r9.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r8,r11,r27
	ctx.r8.u64 = ctx.r11.u64 + ctx.r27.u64;
	// cmplw cr6,r8,r28
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r28.u32, ctx.xer);
	// blt cr6,0x8223e914
	if (ctx.cr6.lt) goto loc_8223E914;
	// addi r29,r31,2608
	ctx.r29.s64 = ctx.r31.s64 + 2608;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82241f90
	ctx.lr = 0x8223E960;
	sub_82241F90(ctx, base);
	// li r10,16
	ctx.r10.s64 = 16;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r31,2716
	ctx.r11.s64 = ctx.r31.s64 + 2716;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_8223E970:
	// lwz r10,-64(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + -64);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8223e988
	if (ctx.cr6.eq) goto loc_8223E988;
loc_8223E97C:
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8223e97c
	if (!ctx.cr6.eq) goto loc_8223E97C;
loc_8223E988:
	// lwz r9,652(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 652);
	// lwzu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// mullw r10,r9,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r10.s32);
	// add r30,r10,r30
	ctx.r30.u64 = ctx.r10.u64 + ctx.r30.u64;
	// bdnz 0x8223e970
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8223E970;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8274c524
	ctx.lr = 0x8223E9A4;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// lwz r11,3436(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3436);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// subfc r10,r28,r11
	ctx.xer.ca = ctx.r11.u32 >= ctx.r28.u32;
	ctx.r10.u64 = ctx.r11.u64 - ctx.r28.u64;
	// subfe r8,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r9.u64 + ctx.r9.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// clrlwi r7,r8,31
	ctx.r7.u64 = ctx.r8.u32 & 0x1;
	// stb r7,0(r26)
	REX_STORE_U8(ctx.r26.u32 + 0, ctx.r7.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82244AC8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r6,27
	ctx.r6.s64 = 27;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// li r4,64
	ctx.r4.s64 = 64;
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x82244B0C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r30,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r10,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82246C80) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 12);
	// li r11,-1
	ctx.r11.s64 = -1;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r9,30
	ctx.cr6.Compare<u32>(ctx.r9.u32, 30, ctx.xer);
	// bgt cr6,0x82246dd4
	if (ctx.cr6.gt) goto loc_82246DD4;
	// lis r12,-32220
	ctx.r12.s64 = -2111569920;
	// rlwinm r0,r9,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,27836
	ctx.r12.s64 = ctx.r12.s64 + 27836;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_82246D38;
	case 1:
		goto loc_82246D38;
	case 2:
		goto loc_82246D38;
	case 3:
		goto loc_82246D38;
	case 4:
		goto loc_82246D38;
	case 5:
		goto loc_82246D38;
	case 6:
		goto loc_82246D38;
	case 7:
		goto loc_82246D38;
	case 8:
		goto loc_82246D38;
	case 9:
		goto loc_82246D38;
	case 10:
		goto loc_82246D38;
	case 11:
		goto loc_82246D38;
	case 12:
		goto loc_82246D38;
	case 13:
		goto loc_82246D38;
	case 14:
		goto loc_82246D38;
	case 15:
		goto loc_82246D38;
	case 16:
		goto loc_82246D38;
	case 17:
		goto loc_82246D38;
	case 18:
		goto loc_82246DD4;
	case 19:
		goto loc_82246D38;
	case 20:
		goto loc_82246D38;
	case 21:
		goto loc_82246D38;
	case 22:
		goto loc_82246DD4;
	case 23:
		goto loc_82246D74;
	case 24:
		goto loc_82246DB4;
	case 25:
		goto loc_82246D38;
	case 26:
		goto loc_82246D38;
	case 27:
		goto loc_82246D38;
	case 28:
		goto loc_82246D38;
	case 29:
		goto loc_82246D38;
	case 30:
		goto loc_82246D74;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82246D38:
	// lhz r11,14(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 14);
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82246d4c
	if (!ctx.cr6.eq) goto loc_82246D4C;
	// li r9,1
	ctx.r9.s64 = 1;
loc_82246D4C:
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r8,-32131
	ctx.r8.s64 = -2105737216;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r8,-9472
	ctx.r11.s64 = ctx.r8.s64 + -9472;
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lhzx r4,r6,r5
	ctx.r4.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r5.u32);
	// extsh r3,r4
	ctx.r3.s64 = ctx.r4.s16;
	// mullw r11,r3,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// b 0x82246dd4
	goto loc_82246DD4;
loc_82246D74:
	// lhz r11,14(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 14);
	// extsh r8,r11
	ctx.r8.s64 = ctx.r11.s16;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82246d88
	if (!ctx.cr6.eq) goto loc_82246D88;
	// li r8,1
	ctx.r8.s64 = 1;
loc_82246D88:
	// lbz r11,13(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// rotlwi r9,r11,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// addi r10,r10,-9472
	ctx.r10.s64 = ctx.r10.s64 + -9472;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r7,r10,8
	ctx.r7.s64 = ctx.r10.s64 + 8;
	// rlwinm r6,r9,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lhzx r5,r6,r7
	ctx.r5.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r7.u32);
	// extsh r4,r5
	ctx.r4.s64 = ctx.r5.s16;
	// mullw r11,r4,r8
	ctx.r11.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r8.s32);
	// b 0x82246dd4
	goto loc_82246DD4;
loc_82246DB4:
	// lhz r11,14(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 14);
	// extsh r31,r11
	ctx.r31.s64 = ctx.r11.s16;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x82246dc8
	if (!ctx.cr6.eq) goto loc_82246DC8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82246DC8:
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82245f10
	ctx.lr = 0x82246DD0;
	sub_82245F10(ctx, base);
	// mullw r11,r3,r31
	ctx.r11.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r31.s32);
loc_82246DD4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822544E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r3,60
	ctx.r3.s64 = ctx.r3.s64 + 60;
	// addi r10,r11,924
	ctx.r10.s64 = ctx.r11.s64 + 924;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// bl 0x825f5780
	ctx.lr = 0x82254508;
	sub_825F5780(ctx, base);
	// addi r3,r31,44
	ctx.r3.s64 = ctx.r31.s64 + 44;
	// bl 0x825f5780
	ctx.lr = 0x82254510;
	sub_825F5780(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x822540a0
	ctx.lr = 0x82254518;
	sub_822540A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82254930
	ctx.lr = 0x82254520;
	sub_82254930(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822559B0) {
	REX_FUNC_PROLOGUE();
	// lwz r9,388(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 388);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x822559e0
	if (!ctx.cr6.gt) goto loc_822559E0;
	// lwz r10,384(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 384);
loc_822559C4:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r4
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x822559e4
	if (ctx.cr6.eq) goto loc_822559E4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822559c4
	if (ctx.cr6.lt) goto loc_822559C4;
loc_822559E0:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_822559E4:
	// lwz r10,384(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 384);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r8,0
	ctx.r8.s64 = 0;
	// stwx r8,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r8.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822586C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405038
	ctx.lr = 0x822586D0;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r24,0
	ctx.r24.s64 = 0;
	// lis r11,-32768
	ctx.r11.s64 = -2147483648;
	// stw r24,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r24.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r24,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// stw r11,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r3,84(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,80(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 80);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8225870C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,84(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 84);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,116(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 116);
	// addi r5,r11,48
	ctx.r5.s64 = ctx.r11.s64 + 48;
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// lwz r7,84(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 84);
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x8225872C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r11,r28,752
	ctx.r11.s64 = ctx.r28.s64 + 752;
	// lvx128 v13,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r28,768
	ctx.r10.s64 = ctx.r28.s64 + 768;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp v12,v0,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v12,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v11,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v10,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp v9,v11,v10
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v10.f32)));
	// stvx128 v9,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r11,120(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 120);
	// lwz r10,144(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 144);
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// stw r6,144(r28)
	REX_STORE_U32(ctx.r28.u32 + 144, ctx.r6.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// bne cr6,0x82258774
	if (!ctx.cr6.eq) goto loc_82258774;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
loc_82258774:
	// lwz r3,96(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 96);
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x822dded8
	ctx.lr = 0x82258784;
	sub_822DDED8(ctx, base);
	// lwz r11,420(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 420);
	// li r27,6
	ctx.r27.s64 = 6;
	// addi r29,r11,20
	ctx.r29.s64 = ctx.r11.s64 + 20;
loc_82258790:
	// lwz r30,0(r29)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822587A8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x822587d0
	if (ctx.cr6.lt) goto loc_822587D0;
	// cmplwi cr6,r3,3
	ctx.cr6.Compare<u32>(ctx.r3.u32, 3, ctx.xer);
	// bge cr6,0x822587f8
	if (!ctx.cr6.lt) goto loc_822587F8;
	// addi r11,r30,208
	ctx.r11.s64 = ctx.r30.s64 + 208;
	// lvx128 v0,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stvx128 v12,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// b 0x822587f8
	goto loc_822587F8;
loc_822587D0:
	// addi r11,r30,160
	ctx.r11.s64 = ctx.r30.s64 + 160;
	// lvx128 v0,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// lvx128 v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stvx128 v12,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v11,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v10,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp v9,v11,v10
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v10.f32)));
	// stvx128 v9,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_822587F8:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x82258790
	if (!ctx.cr0.eq) goto loc_82258790;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// bne cr6,0x82258914
	if (!ctx.cr6.eq) goto loc_82258914;
	// lwz r29,32(r28)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r28.u32 + 32);
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// lwz r11,76(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82258844
	if (!ctx.cr6.gt) goto loc_82258844;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_82258824:
	// lwz r11,72(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 72);
	// lwzx r3,r30,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x8225ec88
	ctx.lr = 0x82258830;
	sub_8225EC88(ctx, base);
	// lwz r10,76(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r31,r10
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82258824
	if (ctx.cr6.lt) goto loc_82258824;
loc_82258844:
	// lwz r11,56(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 56);
	// addi r26,r28,52
	ctx.r26.s64 = ctx.r28.s64 + 52;
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822588ac
	if (!ctx.cr6.gt) goto loc_822588AC;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
loc_8225885C:
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// lwzx r29,r27,r11
	ctx.r29.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	// lwz r10,76(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82258898
	if (!ctx.cr6.gt) goto loc_82258898;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_82258878:
	// lwz r11,72(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 72);
	// lwzx r3,r30,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x8225ec88
	ctx.lr = 0x82258884;
	sub_8225EC88(ctx, base);
	// lwz r10,76(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r31,r10
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82258878
	if (ctx.cr6.lt) goto loc_82258878;
loc_82258898:
	// lwz r11,4(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmpw cr6,r25,r11
	ctx.cr6.Compare<i32>(ctx.r25.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8225885c
	if (ctx.cr6.lt) goto loc_8225885C;
loc_822588AC:
	// lwz r11,44(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 44);
	// addi r26,r28,40
	ctx.r26.s64 = ctx.r28.s64 + 40;
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82258914
	if (!ctx.cr6.gt) goto loc_82258914;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
loc_822588C4:
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// lwzx r29,r27,r11
	ctx.r29.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	// lwz r10,76(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82258900
	if (!ctx.cr6.gt) goto loc_82258900;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_822588E0:
	// lwz r11,72(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 72);
	// lwzx r3,r30,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x8225ec88
	ctx.lr = 0x822588EC;
	sub_8225EC88(ctx, base);
	// lwz r10,76(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r31,r10
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x822588e0
	if (ctx.cr6.lt) goto loc_822588E0;
loc_82258900:
	// lwz r11,4(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmpw cr6,r25,r11
	ctx.cr6.Compare<i32>(ctx.r25.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822588c4
	if (ctx.cr6.lt) goto loc_822588C4;
loc_82258914:
	// lwz r11,144(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 144);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,144(r28)
	REX_STORE_U32(ctx.r28.u32 + 144, ctx.r11.u32);
	// bne 0x8225896c
	if (!ctx.cr0.eq) goto loc_8225896C;
	// lbz r11,152(r28)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r28.u32 + 152);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8225896c
	if (!ctx.cr6.eq) goto loc_8225896C;
	// lwz r11,136(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 136);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82258948
	if (ctx.cr6.eq) goto loc_82258948;
	// stw r24,136(r28)
	REX_STORE_U32(ctx.r28.u32 + 136, ctx.r24.u32);
	// lwz r3,132(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 132);
	// bl 0x82265098
	ctx.lr = 0x82258948;
	sub_82265098(ctx, base);
loc_82258948:
	// lwz r11,160(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x8225896c
	if (!ctx.cr6.eq) goto loc_8225896C;
	// lwz r11,140(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 140);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8225896c
	if (ctx.cr6.eq) goto loc_8225896C;
	// stw r24,140(r28)
	REX_STORE_U32(ctx.r28.u32 + 140, ctx.r24.u32);
	// lwz r3,132(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 132);
	// bl 0x82264f58
	ctx.lr = 0x8225896C;
	sub_82264F58(ctx, base);
loc_8225896C:
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82258998
	if (!ctx.cr6.eq) goto loc_82258998;
	// lwz r10,0(r13)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,4
	ctx.r9.s64 = 4;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r3,r9,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// bl 0x82238190
	ctx.lr = 0x82258998;
	sub_82238190(ctx, base);
loc_82258998:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82271440) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,144(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 144);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// lwz r4,200(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 200);
	// lwz r5,200(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 200);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82271490
	if (ctx.cr6.eq) goto loc_82271490;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stw r10,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r9,80(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// bl 0x82254fb0
	ctx.lr = 0x82271480;
	sub_82254FB0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82271490:
	// bl 0x8226fb78
	ctx.lr = 0x82271494;
	sub_8226FB78(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82275BB0) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82275BF0) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82275BF8) {
	REX_FUNC_PROLOGUE();
	// lwz r10,76(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,72(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// li r8,-1
	ctx.r8.s64 = -1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lhz r7,164(r4)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r4.u32 + 164);
	// li r6,1
	ctx.r6.s64 = 1;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rotlwi r7,r7,2
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 2);
	// addi r10,r3,72
	ctx.r10.s64 = ctx.r3.s64 + 72;
	// lwz r5,-4(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + -4);
	// stwx r5,r7,r11
	REX_STORE_U32(ctx.r7.u32 + ctx.r11.u32, ctx.r5.u32);
	// lwz r11,72(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// lhz r10,164(r4)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r4.u32 + 164);
	// rotlwi r7,r10,2
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// lwzx r5,r7,r11
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// sth r10,164(r5)
	REX_STORE_U16(ctx.r5.u32 + 164, ctx.r10.u16);
	// lwz r11,76(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r11.u32);
	// stw r9,200(r4)
	REX_STORE_U32(ctx.r4.u32 + 200, ctx.r9.u32);
	// sth r8,164(r4)
	REX_STORE_U16(ctx.r4.u32 + 164, ctx.r8.u16);
	// lbz r10,37(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 37);
	// rlwimi r10,r6,6,0,25
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 6) & 0xFFFFFFC0) | (ctx.r10.u64 & 0xFFFFFFFF0000003F);
	// stb r10,37(r3)
	REX_STORE_U8(ctx.r3.u32 + 37, ctx.r10.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82277C30) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// stw r6,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r6.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r8,r9,6640
	ctx.r8.s64 = ctx.r9.s64 + 6640;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// sth r10,6(r3)
	REX_STORE_U16(ctx.r3.u32 + 6, ctx.r10.u16);
	// li r6,-32768
	ctx.r6.s64 = -32768;
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r7,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, ctx.r7.u8);
	// stb r10,29(r3)
	REX_STORE_U8(ctx.r3.u32 + 29, ctx.r10.u8);
	// stb r11,30(r3)
	REX_STORE_U8(ctx.r3.u32 + 30, ctx.r11.u8);
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// sth r11,36(r3)
	REX_STORE_U16(ctx.r3.u32 + 36, ctx.r11.u16);
	// sth r6,38(r3)
	REX_STORE_U16(ctx.r3.u32 + 38, ctx.r6.u16);
	// stw r11,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// stw r11,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// stw r11,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r4,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r4.u32);
	// stw r5,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r5.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// bl 0x82239bd0
	ctx.lr = 0x82277C9C;
	sub_82239BD0(ctx, base);
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x82239c68
	ctx.lr = 0x82277CA4;
	sub_82239C68(ctx, base);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82277cb4
	if (ctx.cr6.eq) goto loc_82277CB4;
	// bl 0x82239c68
	ctx.lr = 0x82277CB4;
	sub_82239C68(ctx, base);
loc_82277CB4:
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82239c68
	ctx.lr = 0x82277CBC;
	sub_82239C68(ctx, base);
	// bl 0x82239c30
	ctx.lr = 0x82277CC0;
	sub_82239C30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8227D640) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x8227D648;
	__savegprlr_14(ctx, base);
	// stfd f31,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8192);
	// ld r12,-12288(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -12288);
	// stwu r1,-13136(r1)
	ea = -13136 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,13164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 13164, ctx.r4.u32);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// mr r16,r5
	ctx.r16.u64 = ctx.r5.u64;
	// addi r4,r3,112
	ctx.r4.s64 = ctx.r3.s64 + 112;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// li r5,112
	ctx.r5.s64 = 112;
	// bl 0x82405cc0
	ctx.lr = 0x8227D678;
	sub_82405CC0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// ld r9,48(r16)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r16.u32 + 48);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// ld r8,56(r16)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r16.u32 + 56);
	// addi r7,r1,512
	ctx.r7.s64 = ctx.r1.s64 + 512;
	// lbz r5,0(r16)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r16.u32 + 0);
	// addi r4,r6,9348
	ctx.r4.s64 = ctx.r6.s64 + 9348;
	// lfs f31,6548(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6548);
	ctx.f31.f64 = f64(temp.f32);
	// li r26,0
	ctx.r26.s64 = 0;
	// lfs f0,2652(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// li r3,16
	ctx.r3.s64 = 16;
	// li r11,1
	ctx.r11.s64 = 1;
	// stfs f31,12880(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 12880, temp.u32);
	// li r10,256
	ctx.r10.s64 = 256;
	// stfs f0,12912(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 12912, temp.u32);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// stfs f0,12916(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 12916, temp.u32);
	// addi r31,r16,48
	ctx.r31.s64 = ctx.r16.s64 + 48;
	// sth r11,118(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 118, ctx.r11.u16);
	// stw r4,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r4.u32);
	// cmplwi cr6,r5,13
	ctx.cr6.Compare<u32>(ctx.r5.u32, 13, ctx.xer);
	// stw r3,160(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, ctx.r3.u32);
	// stw r26,164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, ctx.r26.u32);
	// stw r10,168(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// stw r26,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r26.u32);
	// std r9,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r9.u64);
	// stw r26,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r26.u32);
	// std r8,8(r7)
	REX_STORE_U64(ctx.r7.u32 + 8, ctx.r8.u64);
	// stw r26,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r26.u32);
	// stw r26,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r26.u32);
	// stw r26,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r26.u32);
	// stw r26,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r26.u32);
	// stw r6,548(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 548, ctx.r6.u32);
	// bne cr6,0x8227daf0
	if (!ctx.cr6.eq) goto loc_8227DAF0;
	// lwz r15,0(r13)
	ctx.r15.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r14,20
	ctx.r14.s64 = 20;
	// lwz r18,20(r16)
	ctx.r18.u64 = REX_LOAD_U32(ctx.r16.u32 + 20);
	// lwzx r10,r14,r15
	ctx.r10.u64 = REX_LOAD_U32(ctx.r14.u32 + ctx.r15.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x8227d740
	if (!ctx.cr6.lt) goto loc_8227D740;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,4740
	ctx.r8.s64 = ctx.r9.s64 + 4740;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_8227D740:
	// lwz r11,64(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 64);
	// addi r24,r18,88
	ctx.r24.s64 = ctx.r18.s64 + 88;
	// lwz r7,92(r18)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r18.u32 + 92);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lhz r10,40(r16)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r16.u32 + 40);
	// lwz r6,96(r18)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r18.u32 + 96);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// addi r22,r10,-1
	ctx.r22.s64 = ctx.r10.s64 + -1;
	// cmpw cr6,r8,r6
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r6.s32, ctx.xer);
	// lwzx r31,r9,r7
	ctx.r31.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// bne cr6,0x8227d774
	if (!ctx.cr6.eq) goto loc_8227D774;
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// b 0x8227d778
	goto loc_8227D778;
loc_8227D774:
	// li r11,512
	ctx.r11.s64 = 512;
loc_8227D778:
	// addi r21,r31,128
	ctx.r21.s64 = ctx.r31.s64 + 128;
	// add r25,r11,r31
	ctx.r25.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r21,128
	ctx.r11.s64 = ctx.r21.s64 + 128;
	// cmplw cr6,r21,r25
	ctx.cr6.Compare<u32>(ctx.r21.u32, ctx.r25.u32, ctx.xer);
	// blt cr6,0x8227d798
	if (ctx.cr6.lt) goto loc_8227D798;
	// mr r21,r26
	ctx.r21.u64 = ctx.r26.u64;
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// b 0x8227d7a4
	goto loc_8227D7A4;
loc_8227D798:
	// subfc r10,r25,r11
	ctx.xer.ca = ctx.r11.u32 >= ctx.r25.u32;
	ctx.r10.u64 = ctx.r11.u64 - ctx.r25.u64;
	// subfe r6,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r6.u64 = ~ctx.r7.u64 + ctx.r7.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r27,r6,r11
	ctx.r27.u64 = ctx.r6.u64 & ctx.r11.u64;
loc_8227D7A4:
	// mr r20,r8
	ctx.r20.u64 = ctx.r8.u64;
	// mr r23,r9
	ctx.r23.u64 = ctx.r9.u64;
	// li r19,208
	ctx.r19.s64 = 208;
loc_8227D7B0:
	// lbz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 12);
	// addi r9,r1,560
	ctx.r9.s64 = ctx.r1.s64 + 560;
	// lwz r11,432(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 432);
	// addi r5,r1,544
	ctx.r5.s64 = ctx.r1.s64 + 544;
	// extsb r8,r10
	ctx.r8.s64 = ctx.r10.s8;
	// lwz r30,16(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r29,20(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// rlwinm r10,r8,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r28,224(r17)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r17.u32 + 224);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,7200
	ctx.r11.s64 = ctx.r11.s64 + 7200;
	// stw r11,528(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 528, ctx.r11.u32);
	// lwz r7,16(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// stfs f31,12880(r1)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 12880, temp.u32);
	// stw r7,448(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 448, ctx.r7.u32);
	// stw r9,544(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 544, ctx.r9.u32);
	// stw r26,12960(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 12960, ctx.r26.u32);
	// lwz r6,8(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82292bb0
	ctx.lr = 0x8227D804;
	sub_82292BB0(ctx, base);
	// lwz r5,544(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 544);
	// addi r6,r1,560
	ctx.r6.s64 = ctx.r1.s64 + 560;
	// cmplw cr6,r5,r6
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r6.u32, ctx.xer);
	// beq cr6,0x8227d838
	if (ctx.cr6.eq) goto loc_8227D838;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r7,r1,544
	ctx.r7.s64 = ctx.r1.s64 + 544;
	// addi r6,r1,432
	ctx.r6.s64 = ctx.r1.s64 + 432;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8227D838;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8227D838:
	// lfs f0,12880(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 12880);
	ctx.f0.f64 = f64(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x8227d84c
	if (!ctx.cr6.eq) goto loc_8227D84C;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_8227D84C:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8227d87c
	if (ctx.cr6.eq) goto loc_8227D87C;
	// addi r30,r28,256
	ctx.r30.s64 = ctx.r28.s64 + 256;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82241f90
	ctx.lr = 0x8227D864;
	sub_82241F90(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82293fc8
	ctx.lr = 0x8227D874;
	sub_82293FC8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8274c524
	ctx.lr = 0x8227D87C;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8227D87C:
	// lwz r11,136(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8227d890
	if (!ctx.cr6.eq) goto loc_8227D890;
	// stw r26,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r26.u32);
	// b 0x8227d900
	goto loc_8227D900;
loc_8227D890:
	// lwz r11,164(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// addi r9,r1,160
	ctx.r9.s64 = ctx.r1.s64 + 160;
	// lwz r10,160(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	// ble cr6,0x8227d8d8
	if (!ctx.cr6.gt) goto loc_8227D8D8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r26,88(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 88, ctx.r26.u8);
	// lwz r10,144(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	// lwz r8,140(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// add r6,r11,r9
	ctx.r6.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r7,88(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// stw r10,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, ctx.r10.u32);
	// stw r8,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r8.u32);
	// stwx r7,r11,r9
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r7.u32);
	// lwz r5,164(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// stw r26,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r26.u32);
	// addi r4,r5,16
	ctx.r4.s64 = ctx.r5.s64 + 16;
	// stw r4,164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, ctx.r4.u32);
	// b 0x8227d900
	goto loc_8227D900;
loc_8227D8D8:
	// lwz r7,140(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r8,80(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 80, ctx.r8.u8);
	// stw r7,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// ld r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// stdx r5,r6,r9
	REX_STORE_U64(ctx.r6.u32 + ctx.r9.u32, ctx.r5.u64);
	// lwz r4,164(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// addi r3,r4,16
	ctx.r3.s64 = ctx.r4.s64 + 16;
	// stw r3,164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
loc_8227D900:
	// mr r31,r21
	ctx.r31.u64 = ctx.r21.u64;
	// stw r26,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r26.u32);
	// mr r21,r27
	ctx.r21.u64 = ctx.r27.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8227d9a0
	if (ctx.cr6.eq) goto loc_8227D9A0;
	// addi r27,r27,128
	ctx.r27.s64 = ctx.r27.s64 + 128;
	// cmplw cr6,r27,r25
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r25.u32, ctx.xer);
	// blt cr6,0x8227d980
	if (ctx.cr6.lt) goto loc_8227D980;
	// addic. r22,r22,-1
	ctx.xer.ca = ctx.r22.u32 > 0;
	ctx.r22.s64 = ctx.r22.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// blt 0x8227da2c
	if (ctx.cr0.lt) goto loc_8227DA2C;
	// lwz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// cmpwi cr6,r22,0
	ctx.cr6.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// add r11,r23,r11
	ctx.r11.u64 = ctx.r23.u64 + ctx.r11.u64;
	// lwz r27,0(r11)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// ble cr6,0x8227d964
	if (!ctx.cr6.gt) goto loc_8227D964;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// dcbt r0,r11
	// li r10,128
	ctx.r10.s64 = 128;
	// dcbt r10,r11
	// li r9,256
	ctx.r9.s64 = 256;
	// dcbt r9,r11
	// li r8,384
	ctx.r8.s64 = 384;
	// dcbt r8,r11
loc_8227D964:
	// lwz r11,8(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// cmpw cr6,r20,r11
	ctx.cr6.Compare<i32>(ctx.r20.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8227d978
	if (!ctx.cr6.eq) goto loc_8227D978;
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// b 0x8227d97c
	goto loc_8227D97C;
loc_8227D978:
	// li r11,512
	ctx.r11.s64 = 512;
loc_8227D97C:
	// add r25,r27,r11
	ctx.r25.u64 = ctx.r27.u64 + ctx.r11.u64;
loc_8227D980:
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// dcbt r0,r11
	// lwz r10,16(r27)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + 16);
	// dcbt r0,r10
	// dcbt r10,r19
	// lwz r9,20(r27)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r27.u32 + 20);
	// dcbt r0,r9
	// dcbt r9,r19
loc_8227D9A0:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8227d7b0
	if (!ctx.cr6.eq) goto loc_8227D7B0;
	// lwz r10,32(r16)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r16.u32 + 32);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8227da34
	if (!ctx.cr6.eq) goto loc_8227DA34;
	// lwz r11,132(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r10,128(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// or r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 | ctx.r10.u64;
	// lwz r7,120(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// or r6,r8,r9
	ctx.r6.u64 = ctx.r8.u64 | ctx.r9.u64;
	// or r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 | ctx.r7.u64;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x8227d9e4
	if (!ctx.cr6.eq) goto loc_8227D9E4;
	// lwz r11,164(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227dad0
	if (ctx.cr6.eq) goto loc_8227DAD0;
loc_8227D9E4:
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// lwz r3,0(r17)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r17.u32 + 0);
	// bl 0x82255020
	ctx.lr = 0x8227D9F0;
	sub_82255020(ctx, base);
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// addi r3,r18,8
	ctx.r3.s64 = ctx.r18.s64 + 8;
	// bl 0x82276648
	ctx.lr = 0x8227D9FC;
	sub_82276648(ctx, base);
	// lwz r5,164(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8227da1c
	if (ctx.cr6.eq) goto loc_8227DA1C;
	// lwz r10,160(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	// addi r11,r1,160
	ctx.r11.s64 = ctx.r1.s64 + 160;
	// lwz r3,0(r17)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r17.u32 + 0);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82288bc8
	ctx.lr = 0x8227DA1C;
	sub_82288BC8(ctx, base);
loc_8227DA1C:
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// lwz r3,0(r17)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r17.u32 + 0);
	// bl 0x82255050
	ctx.lr = 0x8227DA28;
	sub_82255050(ctx, base);
	// b 0x8227dad0
	goto loc_8227DAD0;
loc_8227DA2C:
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// b 0x8227d9a0
	goto loc_8227D9A0;
loc_8227DA34:
	// lhz r11,36(r16)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r16.u32 + 36);
	// addi r9,r1,120
	ctx.r9.s64 = ctx.r1.s64 + 120;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// addi r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 + 3;
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r6,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// stw r7,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// lwz r5,4(r9)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// stw r5,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
	// lwz r4,8(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// stw r4,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r4.u32);
	// lwz r3,12(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// stw r3,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r3.u32);
	// lwz r10,164(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8227dad0
	if (ctx.cr6.eq) goto loc_8227DAD0;
	// lwz r6,16(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// addi r9,r11,16
	ctx.r9.s64 = ctx.r11.s64 + 16;
	// lwz r7,160(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// srawi. r10,r10,4
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// ble 0x8227dacc
	if (!ctx.cr0.gt) goto loc_8227DACC;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// addi r10,r8,-4
	ctx.r10.s64 = ctx.r8.s64 + -4;
loc_8227DAA8:
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// lwz r7,8(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r7,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r7.u32);
	// lwz r6,12(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r6,12(r9)
	REX_STORE_U32(ctx.r9.u32 + 12, ctx.r6.u32);
	// lwzu r8,16(r10)
	ea = 16 + ctx.r10.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r8,16(r9)
	ea = 16 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8227daa8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8227DAA8;
loc_8227DACC:
	// stw r5,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r5.u32);
loc_8227DAD0:
	// lwzx r10,r14,r15
	ctx.r10.u64 = REX_LOAD_U32(ctx.r14.u32 + ctx.r15.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x8227ddb0
	if (!ctx.cr6.lt) goto loc_8227DDB0;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,9416
	ctx.r8.s64 = ctx.r9.s64 + 9416;
	// b 0x8227dd9c
	goto loc_8227DD9C;
loc_8227DAF0:
	// lwz r27,0(r13)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r25,20
	ctx.r25.s64 = 20;
	// lwzx r10,r25,r27
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + ctx.r27.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x8227db28
	if (!ctx.cr6.lt) goto loc_8227DB28;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,9396
	ctx.r8.s64 = ctx.r9.s64 + 9396;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_8227DB28:
	// lhz r11,42(r16)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r16.u32 + 42);
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// lhz r10,36(r16)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r16.u32 + 36);
	// lhz r9,40(r16)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r16.u32 + 40);
	// mullw r11,r11,r10
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8227dce0
	if (ctx.cr6.eq) goto loc_8227DCE0;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_8227DB48:
	// lwz r11,44(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 44);
	// lbz r10,64(r16)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r16.u32 + 64);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// lwzx r31,r29,r11
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// lwz r11,432(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 432);
	// beq cr6,0x8227db84
	if (ctx.cr6.eq) goto loc_8227DB84;
	// addi r10,r11,7648
	ctx.r10.s64 = ctx.r11.s64 + 7648;
	// stw r10,528(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 528, ctx.r10.u32);
	// lbz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r31.u32 + 12);
	// extsb r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	// rlwinm r10,r8,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 6) & 0xFFFFFFC0;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r6,7216(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 7216);
	// stw r6,448(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 448, ctx.r6.u32);
	// b 0x8227dba4
	goto loc_8227DBA4;
loc_8227DB84:
	// lbz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 12);
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// rlwinm r10,r9,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,7200
	ctx.r11.s64 = ctx.r11.s64 + 7200;
	// stw r11,528(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 528, ctx.r11.u32);
	// lwz r8,16(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// stw r8,448(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 448, ctx.r8.u32);
loc_8227DBA4:
	// addi r11,r1,560
	ctx.r11.s64 = ctx.r1.s64 + 560;
	// stfs f31,12880(r1)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 12880, temp.u32);
	// stw r26,12960(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 12960, ctx.r26.u32);
	// addi r5,r1,544
	ctx.r5.s64 = ctx.r1.s64 + 544;
	// stw r11,544(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 544, ctx.r11.u32);
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82292bb0
	ctx.lr = 0x8227DBC8;
	sub_82292BB0(ctx, base);
	// lwz r9,544(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 544);
	// addi r10,r1,560
	ctx.r10.s64 = ctx.r1.s64 + 560;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8227dbfc
	if (ctx.cr6.eq) goto loc_8227DBFC;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r7,r1,544
	ctx.r7.s64 = ctx.r1.s64 + 544;
	// addi r6,r1,432
	ctx.r6.s64 = ctx.r1.s64 + 432;
	// lwz r5,20(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8227DBFC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8227DBFC:
	// lfs f0,12880(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 12880);
	ctx.f0.f64 = f64(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x8227dc10
	if (!ctx.cr6.eq) goto loc_8227DC10;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_8227DC10:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8227dc44
	if (ctx.cr6.eq) goto loc_8227DC44;
	// lwz r11,224(r17)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r17.u32 + 224);
	// addi r30,r11,256
	ctx.r30.s64 = ctx.r11.s64 + 256;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82241f90
	ctx.lr = 0x8227DC2C;
	sub_82241F90(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// lwz r3,224(r17)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r17.u32 + 224);
	// bl 0x82293fc8
	ctx.lr = 0x8227DC3C;
	sub_82293FC8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8274c524
	ctx.lr = 0x8227DC44;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8227DC44:
	// lwz r11,136(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8227dc58
	if (!ctx.cr6.eq) goto loc_8227DC58;
	// stw r26,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r26.u32);
	// b 0x8227dcc8
	goto loc_8227DCC8;
loc_8227DC58:
	// ble cr6,0x8227dc94
	if (!ctx.cr6.gt) goto loc_8227DC94;
	// lwz r11,164(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// addi r9,r1,160
	ctx.r9.s64 = ctx.r1.s64 + 160;
	// lwz r10,160(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	// lwz r7,144(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r8,140(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// stb r26,88(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 88, ctx.r26.u8);
	// add r6,r11,r9
	ctx.r6.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// stwx r5,r11,r9
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r5.u32);
	// stw r8,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r8.u32);
	// stw r7,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, ctx.r7.u32);
	// stw r26,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r26.u32);
	// b 0x8227dcbc
	goto loc_8227DCBC;
loc_8227DC94:
	// lwz r9,140(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r10,164(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// stb r8,80(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 80, ctx.r8.u8);
	// lwz r11,160(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	// stw r9,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// ld r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// stdx r5,r6,r7
	REX_STORE_U64(ctx.r6.u32 + ctx.r7.u32, ctx.r5.u64);
loc_8227DCBC:
	// lwz r4,164(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// addi r3,r4,16
	ctx.r3.s64 = ctx.r4.s64 + 16;
	// stw r3,164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
loc_8227DCC8:
	// lhz r11,40(r16)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r16.u32 + 40);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// stw r26,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r26.u32);
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8227db48
	if (ctx.cr6.lt) goto loc_8227DB48;
loc_8227DCE0:
	// lhz r11,36(r16)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r16.u32 + 36);
	// addi r10,r1,120
	ctx.r10.s64 = ctx.r1.s64 + 120;
	// lwz r9,32(r16)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r16.u32 + 32);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// addi r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 + 3;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r6,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// stw r7,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// lwz r5,4(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r5,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
	// lwz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r4,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r4.u32);
	// lwz r3,12(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r3,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r3.u32);
	// lwz r10,164(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8227dd80
	if (ctx.cr6.eq) goto loc_8227DD80;
	// lwz r8,16(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// addi r9,r11,16
	ctx.r9.s64 = ctx.r11.s64 + 16;
	// lwz r7,160(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// srawi. r10,r10,4
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// ble 0x8227dd7c
	if (!ctx.cr0.gt) goto loc_8227DD7C;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// addi r10,r7,-4
	ctx.r10.s64 = ctx.r7.s64 + -4;
loc_8227DD58:
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// lwz r7,8(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r7,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r7.u32);
	// lwz r6,12(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r6,12(r9)
	REX_STORE_U32(ctx.r9.u32 + 12, ctx.r6.u32);
	// lwzu r8,16(r10)
	ea = 16 + ctx.r10.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r8,16(r9)
	ea = 16 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8227dd58
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8227DD58;
loc_8227DD7C:
	// stw r5,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r5.u32);
loc_8227DD80:
	// lwzx r10,r25,r27
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + ctx.r27.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x8227ddb0
	if (!ctx.cr6.lt) goto loc_8227DDB0;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,9376
	ctx.r8.s64 = ctx.r9.s64 + 9376;
loc_8227DD9C:
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_8227DDB0:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,13164(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 13164);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// bl 0x8223cb48
	ctx.lr = 0x8227DDC4;
	sub_8223CB48(ctx, base);
	// addi r1,r1,13136
	ctx.r1.s64 = ctx.r1.s64 + 13136;
	// lfd f31,-160(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822B7340) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B7388) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,15929
	ctx.r11.s64 = 1043922944;
	// fsubs f13,f2,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(f32(ctx.f2.f64 - ctx.f1.f64));
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// ori r9,r11,45459
	ctx.r9.u64 = ctx.r11.u64 | 45459;
	// mullw r8,r3,r9
	ctx.r8.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// lfs f0,-3448(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -3448);
	ctx.f0.f64 = f64(temp.f32);
	// subfic r7,r8,12345
	ctx.xer.ca = ctx.r8.u32 <= 12345;
	ctx.r7.u64 = static_cast<u64>(12345) - ctx.r8.u64;
	// clrlwi r4,r7,1
	ctx.r4.u64 = ctx.r7.u32 & 0x7FFFFFFF;
	// std r4,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r4.u64);
	// lfd f12,-16(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f12
	ctx.f11.f64 = f64(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = f64(f32(ctx.f11.f64));
	// fmuls f9,f10,f0
	ctx.f9.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fadds f8,f9,f1
	ctx.f8.f64 = f64(f32(ctx.f9.f64 + ctx.f1.f64));
	// fadds f7,f9,f1
	ctx.f7.f64 = f64(f32(ctx.f9.f64 + ctx.f1.f64));
	// fadds f6,f9,f1
	ctx.f6.f64 = f64(f32(ctx.f9.f64 + ctx.f1.f64));
	// fmuls f5,f8,f13
	ctx.f5.f64 = f64(f32(ctx.f8.f64 * ctx.f13.f64));
	// stfs f5,0(r6)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// fmuls f4,f7,f13
	ctx.f4.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// stfs f4,4(r6)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// fmuls f3,f6,f13
	ctx.f3.f64 = f64(f32(ctx.f6.f64 * ctx.f13.f64));
	// stfs f3,8(r6)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B9698) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x822B96A0;
	__savegprlr_26(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lvx128 v13,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r8,r11,20816
	ctx.r8.s64 = ctx.r11.s64 + 20816;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r7,56(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 56);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// lvx128 v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// vxor v12,v13,v0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// stvx128 v12,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bctrl 
	ctx.lr = 0x822B96E8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r29,r31,16
	ctx.r29.s64 = ctx.r31.s64 + 16;
	// addi r28,r31,32
	ctx.r28.s64 = ctx.r31.s64 + 32;
	// lvx128 v11,r0,r26
	ea = (ctx.r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v7,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// vmsum3fp128 v5,v7,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v5.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v11.f32), 0xEF));
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r6,-4816
	ctx.r10.s64 = ctx.r6.s64 + -4816;
	// lwz r9,0(r27)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// lvx128 v10,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lvx128 v9,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v8,v10,v11
	simde_mm_store_ps(ctx.v8.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32), 0xEF));
	// vmsum3fp128 v6,v9,v11
	simde_mm_store_ps(ctx.v6.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v11.f32), 0xEF));
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r8,56(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 56);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// vmrghw v4,v8,v0
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), simde_mm_load_si128((simde__m128i*)ctx.v8.u32)));
	// vmrghw v3,v5,v6
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v6.u32), simde_mm_load_si128((simde__m128i*)ctx.v5.u32)));
	// vmrghw v2,v3,v4
	simde_mm_store_si128((simde__m128i*)ctx.v2.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v4.u32), simde_mm_load_si128((simde__m128i*)ctx.v3.u32)));
	// stvx128 v2,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bctrl 
	ctx.lr = 0x822B9748;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// lvx128 v31,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r6,48
	ctx.r6.s64 = 48;
	// lvx128 v12,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// lvx128 v9,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lvx128 v13,r0,r26
	ea = (ctx.r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r30,44
	ctx.r11.s64 = ctx.r30.s64 + 44;
	// lvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v1,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// lvx128 v30,r31,r6
	ea = (ctx.r31.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v10,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xAA));
	// lvx128 v7,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v8,v0,2
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x55));
	// vmulfp128 v11,v31,v1
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v31.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vmaddfp v12,v12,v10,v11
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v12,v9,v8,v12
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v8.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// vaddfp v29,v12,v30
	simde_mm_store_ps(ctx.v29.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v30.f32)));
	// vsubfp v28,v7,v29
	simde_mm_store_ps(ctx.v28.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v29.f32)));
	// vmsum3fp128 v27,v28,v13
	simde_mm_store_ps(ctx.v27.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v28.f32), simde_mm_load_ps(ctx.v13.f32), 0xEF));
	// stvewx v27,r0,r4
	ea = (ctx.r4.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v27.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,80(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,44(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 44);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x822b97c8
	if (!ctx.cr6.gt) goto loc_822B97C8;
	// li r10,32
	ctx.r10.s64 = 32;
	// stvx128 v7,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r9,16
	ctx.r9.s64 = 16;
	// stvx128 v13,r30,r10
	ea = (ctx.r30.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r30,r9
	ea = (ctx.r30.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f0,0(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
loc_822B97C8:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822C4900) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-8
	ctx.r3.s64 = ctx.r3.s64 + -8;
	// b 0x822c4920
	REX_MUSTTAIL return sub_822C4920(ctx, base);
}

DEFINE_REX_FUNC(sub_822C4918) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-20
	ctx.r3.s64 = ctx.r3.s64 + -20;
	// b 0x822c4920
	REX_MUSTTAIL return sub_822C4920(ctx, base);
}

DEFINE_REX_FUNC(sub_822C49A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// lvx128 v0,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v13,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_setzero_si128());
	// stvx128 v13,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C4A58) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stfs f1,16(r3)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r9,r10,22124
	ctx.r9.s64 = ctx.r10.s64 + 22124;
	// li r8,0
	ctx.r8.s64 = 0;
	// sth r11,6(r3)
	REX_STORE_U16(ctx.r3.u32 + 6, ctx.r11.u16);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r8,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C5600) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C5648) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	// addi r9,r11,22248
	ctx.r9.s64 = ctx.r11.s64 + 22248;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// beq cr6,0x822c567c
	if (ctx.cr6.eq) goto loc_822C567C;
	// bl 0x82197500
	ctx.lr = 0x822C5678;
	sub_82197500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_822C567C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C5E18) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405030
	ctx.lr = 0x822C5E20;
	__savegprlr_22(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,20
	ctx.r10.s64 = 20;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822c5e70
	if (!ctx.cr6.lt) goto loc_822C5E70;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,22452
	ctx.r8.s64 = ctx.r9.s64 + 22452;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 + 12;
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// stw r5,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
loc_822C5E70:
	// addi r29,r25,48
	ctx.r29.s64 = ctx.r25.s64 + 48;
	// addi r30,r25,32
	ctx.r30.s64 = ctx.r25.s64 + 32;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822c5c98
	ctx.lr = 0x822C5E88;
	sub_822C5C98(ctx, base);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// lvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,100
	ctx.r10.s64 = ctx.r1.s64 + 100;
	// addi r26,r25,16
	ctx.r26.s64 = ctx.r25.s64 + 16;
	// lvx128 v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v12,v0,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmsum3fp128 v11,v12,v12
	simde_mm_store_ps(ctx.v11.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v12.f32), 0xEF));
	// stvewx v11,r0,r10
	ea = (ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v11.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,100(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,16(r25)
	temp.u32 = REX_LOAD_U32(ctx.r25.u32 + 16);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x822c61c0
	if (ctx.cr6.lt) goto loc_822C61C0;
	// addi r27,r3,16
	ctx.r27.s64 = ctx.r3.s64 + 16;
	// lvx128 v13,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// vsubfp v4,v12,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v4.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)));
	// addi r23,r1,112
	ctx.r23.s64 = ctx.r1.s64 + 112;
	// addi r22,r1,128
	ctx.r22.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// lvx128 v11,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// vsubfp v3,v11,v0
	simde_mm_store_ps(ctx.v3.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stw r5,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// addi r9,r1,104
	ctx.r9.s64 = ctx.r1.s64 + 104;
	// lfs f0,6548(r11)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6548);
	ctx.f0.f64 = f64(temp.f32);
	// addi r8,r1,108
	ctx.r8.s64 = ctx.r1.s64 + 108;
	// stfs f0,100(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stvx128 v4,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v3,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x822c5b80
	ctx.lr = 0x822C5F18;
	sub_822C5B80(ctx, base);
	// lfs f0,0(r26)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f12,f0,f0
	ctx.f12.f64 = f64(f32(ctx.f0.f64 * ctx.f0.f64));
	// lfs f13,100(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f12
	ctx.cr6.Compare(ctx.f13.f64, ctx.f12.f64);
	// bgt cr6,0x822c61c0
	if (ctx.cr6.gt) goto loc_822C61C0;
	// vmsum3fp128 v12,v4,v4
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v4.f32), 0xEF));
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r10,r1,100
	ctx.r10.s64 = ctx.r1.s64 + 100;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r8,r11,-4704
	ctx.r8.s64 = ctx.r11.s64 + -4704;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// stvewx v12,r0,r10
	ea = (ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v12.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f12,100(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f0,16160(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 16160);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f12,f0
	ctx.cr6.Compare(ctx.f12.f64, ctx.f0.f64);
	// lfs f12,2652(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2652);
	ctx.f12.f64 = f64(temp.f32);
	// lvx128 v13,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// ble cr6,0x822c5fa8
	if (!ctx.cr6.gt) goto loc_822C5FA8;
	// vrsqrtefp v0,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v12.f32))));
	// vspltisw v8,0
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_set1_epi32(int(0x0)));
	// vmulfp128 v9,v12,v13
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)));
	// addi r11,r1,100
	ctx.r11.s64 = ctx.r1.s64 + 100;
	// vcmpeqfp v6,v8,v12
	simde_mm_store_ps(ctx.v6.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmulfp128 v10,v0,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v7,v9,v10,v13
	simde_mm_store_ps(ctx.v7.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v7,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v10,v9,v11,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v10,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v11,v0,v8,v6
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8))));
	// vspltw v0,v11,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0xFF));
	// vmulfp128 v12,v0,v12
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmulfp128 v0,v4,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stvewx v12,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v12.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f10,100(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = f64(temp.f32);
	// b 0x822c5fb0
	goto loc_822C5FB0;
loc_822C5FA8:
	// fmr f10,f12
	ctx.f10.f64 = ctx.f12.f64;
	// vxor v0,v4,v4
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_setzero_si128());
loc_822C5FB0:
	// vmsum3fp128 v11,v3,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r10,r1,100
	ctx.r10.s64 = ctx.r1.s64 + 100;
	// addi r9,r11,-4816
	ctx.r9.s64 = ctx.r11.s64 + -4816;
	// lvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v12,v12,v11
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v12,v0,v12,v3
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v3.f32)));
	// vmsum3fp128 v10,v12,v12
	simde_mm_store_ps(ctx.v10.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v12.f32), 0xEF));
	// stvewx v10,r0,r10
	ea = (ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v10.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,100(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// beq cr6,0x822c5ffc
	if (ctx.cr6.eq) goto loc_822C5FFC;
	// lfs f11,0(r26)
	temp.u32 = REX_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// fmsubs f9,f11,f11,f13
	ctx.f9.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f11.f64, -ctx.f13.f64)));
	// lfs f8,108(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f8.f64 = f64(temp.f32);
	// fdivs f7,f9,f0
	ctx.f7.f64 = f64(f32(ctx.f9.f64 / ctx.f0.f64));
	// fsqrts f6,f7
	ctx.f6.f64 = f64(f32(sqrt(ctx.f7.f64)));
	// fsubs f0,f8,f6
	ctx.f0.f64 = f64(f32(ctx.f8.f64 - ctx.f6.f64));
	// b 0x822c6004
	goto loc_822C6004;
loc_822C5FFC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,4280(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4280);
	ctx.f0.f64 = f64(temp.f32);
loc_822C6004:
	// lfs f13,16(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f13.f64 = f64(temp.f32);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// stfs f0,100(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x822c61c0
	if (!ctx.cr6.lt) goto loc_822C61C0;
	// lvx128 v11,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,108
	ctx.r9.s64 = ctx.r1.s64 + 108;
	// vmsum3fp128 v12,v11,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// fcmpu cr6,f0,f12
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// addi r8,r10,-4800
	ctx.r8.s64 = ctx.r10.s64 + -4800;
	// stvewx v12,r0,r9
	ea = (ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v12.u32[3 - ((ea & 0xF) >> 2)]);
	// lvx128 v7,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvlx v9,0,r7
	temp.u32 = ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v8,v9,0
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0xFF));
	// vspltw v9,v8,0
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0xFF));
	// lvx128 v10,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v6,v10,v9
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v6.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vmulfp128 v8,v6,v12
	simde_mm_store_ps(ctx.v8.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v8,v9,v7,v8
	simde_mm_store_ps(ctx.v8.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v8.f32)));
	// vmsum3fp128 v5,v8,v0
	simde_mm_store_ps(ctx.v5.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// stvewx v5,r0,r6
	ea = (ctx.r6.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v5.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f11,108(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f13,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f13,f13,f11
	ctx.f13.f64 = f64(f32(ctx.f13.f64 - ctx.f11.f64));
	// blt cr6,0x822c6158
	if (ctx.cr6.lt) goto loc_822C6158;
	// fcmpu cr6,f13,f12
	ctx.cr6.Compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x822c6158
	if (!ctx.cr6.gt) goto loc_822C6158;
	// fcmpu cr6,f13,f10
	ctx.cr6.Compare(ctx.f13.f64, ctx.f10.f64);
	// bge cr6,0x822c6158
	if (!ctx.cr6.lt) goto loc_822C6158;
	// addi r10,r1,108
	ctx.r10.s64 = ctx.r1.s64 + 108;
	// fdivs f13,f13,f10
	ctx.f13.f64 = f64(f32(ctx.f13.f64 / ctx.f10.f64));
	// stfs f13,108(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// vspltisw v7,0
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_set1_epi32(int(0x0)));
	// lvx128 v9,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r9,2
	ctx.r9.s64 = 2;
	// stfs f0,0(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// stw r9,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// lvlx v6,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v5,v6,0
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v6.u32), 0xFF));
	// vspltw v0,v5,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v5.u32), 0xFF));
	// vor v12,v7,v7
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v7.u8));
	// addi r7,r11,8
	ctx.r7.s64 = ctx.r11.s64 + 8;
	// li r6,1
	ctx.r6.s64 = 1;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// vsubfp v4,v10,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v4.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stb r6,0(r24)
	REX_STORE_U8(ctx.r24.u32 + 0, ctx.r6.u8);
	// vmulfp128 v11,v4,v11
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v0,v0,v9,v11
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v11.f32)));
	// vsubfp v3,v8,v0
	simde_mm_store_ps(ctx.v3.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmsum3fp128 v2,v3,v3
	simde_mm_store_ps(ctx.v2.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v3.f32), 0xEF));
	// vrsqrtefp v0,v2
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v2.f32))));
	// vmulfp128 v9,v2,v13
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vcmpeqfp v8,v7,v2
	simde_mm_store_ps(ctx.v8.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v2.f32)));
	// vmulfp128 v10,v0,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v7,v9,v10,v13
	simde_mm_store_ps(ctx.v7.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v7,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v13,v9,v11,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v0,v12,v8
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8))));
	// vspltw v1,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v31,v3,v1
	simde_mm_store_ps(ctx.v31.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v1.f32)));
	// stvx128 v31,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stwx r8,r5,r31
	REX_STORE_U32(ctx.r5.u32 + ctx.r31.u32, ctx.r8.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r4
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x822c62a8
	if (!ctx.cr6.lt) goto loc_822C62A8;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,-4672
	ctx.r8.s64 = ctx.r9.s64 + -4672;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 + 12;
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stw r5,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82405080
	__restgprlr_22(ctx, base);
	return;
loc_822C6158:
	// vmsum3fp128 v0,v12,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// addi r11,r1,108
	ctx.r11.s64 = ctx.r1.s64 + 108;
	// fcmpu cr6,f0,f12
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// addi r10,r1,108
	ctx.r10.s64 = ctx.r1.s64 + 108;
	// stvewx v0,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,108(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f11,f0,f11
	ctx.f11.f64 = f64(f32(ctx.f0.f64 - ctx.f11.f64));
	// fdivs f10,f11,f10
	ctx.f10.f64 = f64(f32(ctx.f11.f64 / ctx.f10.f64));
	// stfs f10,108(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lvlx v9,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v8,v9,0
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0xFF));
	// vspltw v0,v8,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0xFF));
	// lvx128 v13,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v6,v10,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v6.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v11,v6,v11
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v0,v0,v13,v11
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v11.f32)));
	// vsubfp v0,v12,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)));
	// bge cr6,0x822c61cc
	if (!ctx.cr6.lt) goto loc_822C61CC;
	// vmsum3fp128 v0,v0,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// addi r11,r1,108
	ctx.r11.s64 = ctx.r1.s64 + 108;
	// stvewx v0,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f10,108(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f0,0(r26)
	temp.u32 = REX_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f11,f0,f0
	ctx.f11.f64 = f64(f32(ctx.f0.f64 * ctx.f0.f64));
	// fcmpu cr6,f10,f11
	ctx.cr6.Compare(ctx.f10.f64, ctx.f11.f64);
	// ble cr6,0x822c61cc
	if (!ctx.cr6.gt) goto loc_822C61CC;
loc_822C61C0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r24)
	REX_STORE_U8(ctx.r24.u32 + 0, ctx.r11.u8);
	// b 0x822c6278
	goto loc_822C6278;
loc_822C61CC:
	// li r29,0
	ctx.r29.s64 = 0;
	// fcmpu cr6,f13,f12
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f13.f64, ctx.f12.f64);
	// stw r29,208(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 208, ctx.r29.u32);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// stw r29,212(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 212, ctx.r29.u32);
	// ble cr6,0x822c61e8
	if (!ctx.cr6.gt) goto loc_822C61E8;
	// li r30,1
	ctx.r30.s64 = 1;
loc_822C61E8:
	// addi r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 2;
	// lfs f1,0(r26)
	temp.u32 = REX_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f1.f64 = f64(temp.f32);
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lvx128 v0,r9,r25
	ea = (ctx.r9.u32 + ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v13,v12,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vsubfp v12,v7,v0
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v12,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x822c4e40
	ctx.lr = 0x822C6220;
	sub_822C4E40(ctx, base);
	// lbz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x822c6274
	if (ctx.cr6.eq) goto loc_822C6274;
	// stw r30,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stb r10,0(r24)
	REX_STORE_U8(ctx.r24.u32 + 0, ctx.r10.u8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822c62a8
	if (!ctx.cr6.lt) goto loc_822C62A8;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,-4672
	ctx.r8.s64 = ctx.r9.s64 + -4672;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 + 12;
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stw r5,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82405080
	__restgprlr_22(ctx, base);
	return;
loc_822C6274:
	// stb r29,0(r24)
	REX_STORE_U8(ctx.r24.u32 + 0, ctx.r29.u8);
loc_822C6278:
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822c62a8
	if (!ctx.cr6.lt) goto loc_822C62A8;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,-4672
	ctx.r8.s64 = ctx.r9.s64 + -4672;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_822C62A8:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82405080
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822E6750) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822E6840) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405024
	ctx.lr = 0x822E6848;
	__savegprlr_19(ctx, base);
	// stwu r1,-1280(r1)
	ea = -1280 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r25,0(r13)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r24,20
	ctx.r24.s64 = 20;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwzx r10,r24,r25
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + ctx.r25.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822e688c
	if (!ctx.cr6.lt) goto loc_822E688C;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,28996
	ctx.r8.s64 = ctx.r9.s64 + 28996;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_822E688C:
	// lwz r11,32(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 32);
	// lwz r10,36(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r6,56(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 56);
	// lwz r4,40(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// cmpwi cr6,r6,8
	ctx.cr6.Compare<i32>(ctx.r6.s32, 8, ctx.xer);
	// stw r11,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r10,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// bge cr6,0x822e68f8
	if (!ctx.cr6.lt) goto loc_822E68F8;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// lwz r8,64(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 64);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lwz r6,60(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 60);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,44(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// bl 0x825fbef8
	ctx.lr = 0x822E68C8;
	sub_825FBEF8(ctx, base);
	// lwz r11,48(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 48);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e6ba4
	if (ctx.cr6.eq) goto loc_822E6BA4;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r9,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r8,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r7,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r7.u32);
	// b 0x822e6ba4
	goto loc_822E6BA4;
loc_822E68F8:
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r5,60(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 60);
	// li r10,224
	ctx.r10.s64 = 224;
	// lwz r8,52(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 52);
	// addi r9,r11,256
	ctx.r9.s64 = ctx.r11.s64 + 256;
	// addi r28,r1,752
	ctx.r28.s64 = ctx.r1.s64 + 752;
	// addi r27,r1,832
	ctx.r27.s64 = ctx.r1.s64 + 832;
	// addi r7,r1,592
	ctx.r7.s64 = ctx.r1.s64 + 592;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lvx128 v0,r9,r10
	ea = (ctx.r9.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r29,-1
	ctx.r29.s64 = -1;
	// stvx128 v0,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// li r31,0
	ctx.r31.s64 = 0;
	// stvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// stvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r28,r1,120
	ctx.r28.s64 = ctx.r1.s64 + 120;
	// sth r31,100(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 100, ctx.r31.u16);
	// addi r27,r1,128
	ctx.r27.s64 = ctx.r1.s64 + 128;
	// sth r31,98(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 98, ctx.r31.u16);
	// addi r23,r1,136
	ctx.r23.s64 = ctx.r1.s64 + 136;
	// sth r31,96(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 96, ctx.r31.u16);
	// sth r11,108(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 108, ctx.r11.u16);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// sth r11,106(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 106, ctx.r11.u16);
	// addi r7,r1,528
	ctx.r7.s64 = ctx.r1.s64 + 528;
	// sth r11,104(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 104, ctx.r11.u16);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r29,536(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 536, ctx.r29.u32);
	// stw r29,616(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 616, ctx.r29.u32);
	// stw r29,696(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 696, ctx.r29.u32);
	// stw r29,776(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 776, ctx.r29.u32);
	// stw r10,528(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 528, ctx.r10.u32);
	// stw r28,608(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 608, ctx.r28.u32);
	// stw r27,688(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 688, ctx.r27.u32);
	// stw r23,768(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 768, ctx.r23.u32);
	// bl 0x82608808
	ctx.lr = 0x822E6998;
	sub_82608808(ctx, base);
	// li r8,4
	ctx.r8.s64 = 4;
	// lwz r6,64(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 64);
	// li r7,5
	ctx.r7.s64 = 5;
	// li r9,3
	ctx.r9.s64 = 3;
	// sth r29,150(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 150, ctx.r29.u16);
	// li r10,96
	ctx.r10.s64 = 96;
	// stb r7,144(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 144, ctx.r7.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r7,240(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 240, ctx.r7.u8);
	// srawi r5,r6,2
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r6.s32 >> 2;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// stb r7,336(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 336, ctx.r7.u8);
	// stb r7,432(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 432, ctx.r7.u8);
	// addze r6,r5
	temp.s64 = ctx.r5.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r5.u32;
	ctx.r6.s64 = temp.s64;
	// stw r31,160(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, ctx.r31.u32);
	// li r7,8
	ctx.r7.s64 = 8;
	// stb r9,145(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 145, ctx.r9.u8);
	// sth r10,148(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 148, ctx.r10.u16);
	// stw r31,168(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, ctx.r31.u32);
	// stb r11,146(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 146, ctx.r11.u8);
	// stw r31,164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, ctx.r31.u32);
	// stw r31,224(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 224, ctx.r31.u32);
	// stb r9,241(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 241, ctx.r9.u8);
	// sth r10,244(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 244, ctx.r10.u16);
	// sth r29,246(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 246, ctx.r29.u16);
	// stw r31,256(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 256, ctx.r31.u32);
	// stw r31,264(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 264, ctx.r31.u32);
	// lwz r8,52(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 52);
	// stb r11,242(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 242, ctx.r11.u8);
	// stw r31,260(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 260, ctx.r31.u32);
	// stw r31,320(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 320, ctx.r31.u32);
	// stb r9,337(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 337, ctx.r9.u8);
	// sth r10,340(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 340, ctx.r10.u16);
	// sth r29,342(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 342, ctx.r29.u16);
	// stw r31,352(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 352, ctx.r31.u32);
	// stw r31,360(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 360, ctx.r31.u32);
	// stb r11,338(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 338, ctx.r11.u8);
	// stw r31,356(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 356, ctx.r31.u32);
	// stw r31,416(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 416, ctx.r31.u32);
	// stb r9,433(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 433, ctx.r9.u8);
	// stw r31,448(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 448, ctx.r31.u32);
	// sth r10,436(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 436, ctx.r10.u16);
	// addi r9,r1,536
	ctx.r9.s64 = ctx.r1.s64 + 536;
	// sth r29,438(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 438, ctx.r29.u16);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stb r11,434(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 434, ctx.r11.u8);
	// clrlwi r29,r6,31
	ctx.r29.u64 = ctx.r6.u32 & 0x1;
	// stw r31,456(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 456, ctx.r31.u32);
	// addi r11,r1,188
	ctx.r11.s64 = ctx.r1.s64 + 188;
	// stw r31,452(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 452, ctx.r31.u32);
	// li r27,24
	ctx.r27.s64 = 24;
	// stw r31,512(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 512, ctx.r31.u32);
	// li r28,20
	ctx.r28.s64 = 20;
loc_822E6A6C:
	// lwz r5,20(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// lvx128 v0,r9,r27
	ea = (ctx.r9.u32 + ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r4,-8(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + -8);
	// lwz r3,-4(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + -4);
	// lwz r23,0(r9)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r22,4(r9)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r21,8(r9)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r20,16(r30)
	ctx.r20.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r19,44(r30)
	ctx.r19.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// stw r5,-24(r11)
	REX_STORE_U32(ctx.r11.u32 + -24, ctx.r5.u32);
	// lwz r5,0(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// stw r5,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r5.u32);
	// lwz r5,48(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 48);
	// lwz r4,4(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// stvx128 v0,r11,r28
	ea = (ctx.r11.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r3,-4(r11)
	REX_STORE_U32(ctx.r11.u32 + -4, ctx.r3.u32);
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// stw r4,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r4.u32);
	// add r3,r10,r5
	ctx.r3.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r23,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r23.u32);
	// stw r22,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r22.u32);
	// stw r21,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r21.u32);
	// stw r20,-28(r11)
	REX_STORE_U32(ctx.r11.u32 + -28, ctx.r20.u32);
	// stw r19,-8(r11)
	REX_STORE_U32(ctx.r11.u32 + -8, ctx.r19.u32);
	// bne cr6,0x822e6ad4
	if (!ctx.cr6.eq) goto loc_822E6AD4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_822E6AD4:
	// stw r3,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r3.u32);
	// rlwinm r4,r7,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r5,40(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// add r3,r29,r6
	ctx.r3.u64 = ctx.r29.u64 + ctx.r6.u64;
	// addi r9,r9,80
	ctx.r9.s64 = ctx.r9.s64 + 80;
	// add r5,r4,r5
	ctx.r5.u64 = ctx.r4.u64 + ctx.r5.u64;
	// stw r5,-12(r11)
	REX_STORE_U32(ctx.r11.u32 + -12, ctx.r5.u32);
	// lwzx r5,r8,r10
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// add r4,r3,r5
	ctx.r4.u64 = ctx.r3.u64 + ctx.r5.u64;
	// stwx r4,r8,r10
	REX_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r4.u32);
	// lwz r8,52(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 52);
	// lwzx r5,r8,r10
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r6,44(r11)
	REX_STORE_U32(ctx.r11.u32 + 44, ctx.r6.u32);
	// addi r11,r11,96
	ctx.r11.s64 = ctx.r11.s64 + 96;
	// add r7,r5,r7
	ctx.r7.u64 = ctx.r5.u64 + ctx.r7.u64;
	// bdnz 0x822e6a6c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822E6A6C;
	// rlwinm r11,r6,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,64(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 64);
	// lwz r9,20(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// li r8,4
	ctx.r8.s64 = 4;
	// add r7,r6,r11
	ctx.r7.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r4,r1,848
	ctx.r4.s64 = ctx.r1.s64 + 848;
	// subf r6,r7,r10
	ctx.r6.u64 = ctx.r10.u64 - ctx.r7.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r6,520(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 520, ctx.r6.u32);
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// bl 0x8223bdc0
	ctx.lr = 0x822E6B44;
	sub_8223BDC0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8223c730
	ctx.lr = 0x822E6B5C;
	sub_8223C730(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8223c730
	ctx.lr = 0x822E6B70;
	sub_8223C730(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8223c730
	ctx.lr = 0x822E6B84;
	sub_8223C730(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,432
	ctx.r5.s64 = ctx.r1.s64 + 432;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8223c730
	ctx.lr = 0x822E6B98;
	sub_8223C730(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8223bdf0
	ctx.lr = 0x822E6BA4;
	sub_8223BDF0(ctx, base);
loc_822E6BA4:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8223cb48
	ctx.lr = 0x822E6BB8;
	sub_8223CB48(ctx, base);
	// lwzx r10,r24,r25
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + ctx.r25.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822e6be8
	if (!ctx.cr6.lt) goto loc_822E6BE8;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,-4672
	ctx.r8.s64 = ctx.r9.s64 + -4672;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_822E6BE8:
	// addi r1,r1,1280
	ctx.r1.s64 = ctx.r1.s64 + 1280;
	// b 0x82405074
	__restgprlr_19(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82300B70) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// std r30,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// cmplwi cr6,r5,1
	ctx.cr6.Compare<u32>(ctx.r5.u32, 1, ctx.xer);
	// beq cr6,0x82300b90
	if (ctx.cr6.eq) goto loc_82300B90;
	// cmplwi cr6,r5,2
	ctx.cr6.Compare<u32>(ctx.r5.u32, 2, ctx.xer);
	// beq cr6,0x82300b90
	if (ctx.cr6.eq) goto loc_82300B90;
	// cmplwi cr6,r5,4
	ctx.cr6.Compare<u32>(ctx.r5.u32, 4, ctx.xer);
	// bne cr6,0x82300ba8
	if (!ctx.cr6.eq) goto loc_82300BA8;
loc_82300B90:
	// cmplwi cr6,r7,1
	ctx.cr6.Compare<u32>(ctx.r7.u32, 1, ctx.xer);
	// beq cr6,0x82300bb8
	if (ctx.cr6.eq) goto loc_82300BB8;
	// cmplwi cr6,r7,2
	ctx.cr6.Compare<u32>(ctx.r7.u32, 2, ctx.xer);
	// beq cr6,0x82300bb8
	if (ctx.cr6.eq) goto loc_82300BB8;
	// cmplwi cr6,r7,4
	ctx.cr6.Compare<u32>(ctx.r7.u32, 4, ctx.xer);
	// beq cr6,0x82300bb8
	if (ctx.cr6.eq) goto loc_82300BB8;
loc_82300BA8:
	// li r3,25
	ctx.r3.s64 = 25;
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82300BB8:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r31,14
	ctx.r31.s64 = 14;
	// li r8,28
	ctx.r8.s64 = 28;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// lfs f0,20600(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 20600);
	ctx.f0.f64 = f64(temp.f32);
	// beq cr6,0x82300d78
	if (ctx.cr6.eq) goto loc_82300D78;
	// cmplwi cr6,r5,2
	ctx.cr6.Compare<u32>(ctx.r5.u32, 2, ctx.xer);
	// bne cr6,0x82300be8
	if (!ctx.cr6.eq) goto loc_82300BE8;
	// lwz r11,48(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// b 0x82300d78
	goto loc_82300D78;
loc_82300BE8:
	// cmplwi cr6,r5,4
	ctx.cr6.Compare<u32>(ctx.r5.u32, 4, ctx.xer);
	// bne cr6,0x82300d48
	if (!ctx.cr6.eq) goto loc_82300D48;
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r9,68(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 68);
	// lwz r10,48(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// cmplwi cr6,r11,10
	ctx.cr6.Compare<u32>(ctx.r11.u32, 10, ctx.xer);
	// bgt cr6,0x82300d78
	if (ctx.cr6.gt) goto loc_82300D78;
	// lis r12,-32208
	ctx.r12.s64 = -2110783488;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,3100
	ctx.r12.s64 = ctx.r12.s64 + 3100;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82300C88;
	case 1:
		goto loc_82300C48;
	case 2:
		goto loc_82300C50;
	case 3:
		goto loc_82300C58;
	case 4:
		goto loc_82300C60;
	case 5:
		goto loc_82300C60;
	case 6:
		goto loc_82300C88;
	case 7:
		goto loc_82300C88;
	case 8:
		goto loc_82300C88;
	case 9:
		goto loc_82300C88;
	case 10:
		goto loc_82300C88;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82300C48:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82300c64
	goto loc_82300C64;
loc_82300C50:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82300c64
	goto loc_82300C64;
loc_82300C58:
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82300c64
	goto loc_82300C64;
loc_82300C60:
	// li r11,32
	ctx.r11.s64 = 32;
loc_82300C64:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// mulld r5,r11,r10
	ctx.r5.s64 = static_cast<i64>(ctx.r11.u64 * ctx.r10.u64);
	// rldicl r11,r5,61,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u64, 61) & 0x1FFFFFFFFFFFFFFF;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// b 0x82300d78
	goto loc_82300D78;
loc_82300C88:
	// lis r12,-32208
	ctx.r12.s64 = -2110783488;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,3232
	ctx.r12.s64 = ctx.r12.s64 + 3232;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82300D34;
	case 1:
		goto loc_82300D78;
	case 2:
		goto loc_82300D78;
	case 3:
		goto loc_82300D78;
	case 4:
		goto loc_82300D78;
	case 5:
		goto loc_82300D78;
	case 6:
		goto loc_82300CCC;
	case 7:
		goto loc_82300CEC;
	case 8:
		goto loc_82300D14;
	case 9:
		goto loc_82300D40;
	case 10:
		goto loc_82300D40;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82300CCC:
	// addi r11,r10,13
	ctx.r11.s64 = ctx.r10.s64 + 13;
	// divwu r10,r11,r31
	ctx.r10.u64 = static_cast<u32>(ctx.r31.u32 ? ctx.r11.u32 / ctx.r31.u32 : 0);
	// rlwinm r5,r10,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// rotlwi r11,r5,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// b 0x82300d78
	goto loc_82300D78;
loc_82300CEC:
	// addi r11,r10,63
	ctx.r11.s64 = ctx.r10.s64 + 63;
	// rlwinm r11,r11,26,6,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3FFFFFF;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rotlwi r11,r5,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// b 0x82300d78
	goto loc_82300D78;
loc_82300D14:
	// addi r11,r10,27
	ctx.r11.s64 = ctx.r10.s64 + 27;
	// divwu r10,r11,r8
	ctx.r10.u64 = static_cast<u32>(ctx.r8.u32 ? ctx.r11.u32 / ctx.r8.u32 : 0);
	// rlwinm r5,r10,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// rotlwi r11,r5,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// b 0x82300d78
	goto loc_82300D78;
loc_82300D34:
	// rotlwi r11,r30,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// stw r30,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r30.u32);
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
loc_82300D40:
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// b 0x82300d78
	goto loc_82300D78;
loc_82300D48:
	// cmplwi cr6,r5,1
	ctx.cr6.Compare<u32>(ctx.r5.u32, 1, ctx.xer);
	// bne cr6,0x82300d78
	if (!ctx.cr6.eq) goto loc_82300D78;
	// lwz r10,48(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lfs f13,76(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 76);
	ctx.f13.f64 = f64(temp.f32);
	// std r10,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.r10.u64);
	// lfd f12,-32(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f11,f12
	ctx.f11.f64 = f64(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = f64(f32(ctx.f11.f64));
	// fdivs f9,f10,f13
	ctx.f9.f64 = f64(f32(ctx.f10.f64 / ctx.f13.f64));
	// fmuls f8,f9,f0
	ctx.f8.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// fctidz f7,f8
	ctx.f7.s64 = std::isnan(ctx.f8.f64) ? i64(0x8000000000000000ULL) : (ctx.f8.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f8.f64));
	// stfiwx f7,0,r4
	REX_STORE_U32(ctx.r4.u32, ctx.f7.u32);
loc_82300D78:
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x82300f60
	if (ctx.cr6.eq) goto loc_82300F60;
	// lwz r10,48(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// cmplwi cr6,r7,2
	ctx.cr6.Compare<u32>(ctx.r7.u32, 2, ctx.xer);
	// lwz r11,52(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// beq cr6,0x82300f1c
	if (ctx.cr6.eq) goto loc_82300F1C;
	// cmplwi cr6,r7,4
	ctx.cr6.Compare<u32>(ctx.r7.u32, 4, ctx.xer);
	// bne cr6,0x82300f30
	if (!ctx.cr6.eq) goto loc_82300F30;
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r9,68(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 68);
	// cmplwi cr6,r11,10
	ctx.cr6.Compare<u32>(ctx.r11.u32, 10, ctx.xer);
	// bgt cr6,0x82300f60
	if (ctx.cr6.gt) goto loc_82300F60;
	// lis r12,-32208
	ctx.r12.s64 = -2110783488;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,3528
	ctx.r12.s64 = ctx.r12.s64 + 3528;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82300E40;
	case 1:
		goto loc_82300DF4;
	case 2:
		goto loc_82300DFC;
	case 3:
		goto loc_82300E04;
	case 4:
		goto loc_82300E0C;
	case 5:
		goto loc_82300E0C;
	case 6:
		goto loc_82300E40;
	case 7:
		goto loc_82300E40;
	case 8:
		goto loc_82300E40;
	case 9:
		goto loc_82300E40;
	case 10:
		goto loc_82300E40;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82300DF4:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82300e10
	goto loc_82300E10;
loc_82300DFC:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82300e10
	goto loc_82300E10;
loc_82300E04:
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82300e10
	goto loc_82300E10;
loc_82300E0C:
	// li r11,32
	ctx.r11.s64 = 32;
loc_82300E10:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// mulld r8,r11,r10
	ctx.r8.s64 = static_cast<i64>(ctx.r11.u64 * ctx.r10.u64);
	// rldicl r7,r8,61,3
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u64, 61) & 0x1FFFFFFFFFFFFFFF;
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// stw r7,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r7.u32);
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// stw r10,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82300E40:
	// lis r12,-32208
	ctx.r12.s64 = -2110783488;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,3672
	ctx.r12.s64 = ctx.r12.s64 + 3672;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82300F10;
	case 1:
		goto loc_82300F60;
	case 2:
		goto loc_82300F60;
	case 3:
		goto loc_82300F60;
	case 4:
		goto loc_82300F60;
	case 5:
		goto loc_82300F60;
	case 6:
		goto loc_82300E84;
	case 7:
		goto loc_82300EB0;
	case 8:
		goto loc_82300EE4;
	case 9:
		goto loc_82300F1C;
	case 10:
		goto loc_82300F1C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82300E84:
	// addi r11,r10,13
	ctx.r11.s64 = ctx.r10.s64 + 13;
	// li r3,0
	ctx.r3.s64 = 0;
	// divwu r10,r11,r31
	ctx.r10.u64 = static_cast<u32>(ctx.r31.u32 ? ctx.r11.u32 / ctx.r31.u32 : 0);
	// rlwinm r8,r10,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r8,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r8.u32);
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// stw r10,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82300EB0:
	// addi r11,r10,63
	ctx.r11.s64 = ctx.r10.s64 + 63;
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r11,r11,26,6,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3FFFFFF;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r8,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r8.u32);
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// stw r10,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82300EE4:
	// addi r11,r10,27
	ctx.r11.s64 = ctx.r10.s64 + 27;
	// li r3,0
	ctx.r3.s64 = 0;
	// divwu r10,r11,r8
	ctx.r10.u64 = static_cast<u32>(ctx.r8.u32 ? ctx.r11.u32 / ctx.r8.u32 : 0);
	// rlwinm r8,r10,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r8,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r8.u32);
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// stw r10,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82300F10:
	// rotlwi r11,r30,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// stw r30,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r30.u32);
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
loc_82300F1C:
	// stw r10,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82300F30:
	// cmplwi cr6,r7,1
	ctx.cr6.Compare<u32>(ctx.r7.u32, 1, ctx.xer);
	// bne cr6,0x82300f60
	if (!ctx.cr6.eq) goto loc_82300F60;
	// clrldi r11,r10,32
	ctx.r11.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lfs f13,76(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 76);
	ctx.f13.f64 = f64(temp.f32);
	// std r11,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.r11.u64);
	// lfd f12,-32(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f11,f12
	ctx.f11.f64 = f64(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = f64(f32(ctx.f11.f64));
	// fdivs f9,f10,f13
	ctx.f9.f64 = f64(f32(ctx.f10.f64 / ctx.f13.f64));
	// fmuls f8,f9,f0
	ctx.f8.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// fctidz f7,f8
	ctx.f7.s64 = std::isnan(ctx.f8.f64) ? i64(0x8000000000000000ULL) : (ctx.f8.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f8.f64));
	// stfiwx f7,0,r6
	REX_STORE_U32(ctx.r6.u32, ctx.f7.u32);
loc_82300F60:
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8231ECD8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r11,r3,-28
	ctx.r11.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x8231ece8
	if (!ctx.cr6.eq) goto loc_8231ECE8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8231ECE8:
	// cmplwi cr6,r4,1
	ctx.cr6.Compare<u32>(ctx.r4.u32, 1, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// blt cr6,0x8231ed00
	if (ctx.cr6.lt) goto loc_8231ED00;
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// stfs f1,308(r11)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r11.u32 + 308, temp.u32);
	// blr 
	return;
loc_8231ED00:
	// stfs f1,316(r11)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r11.u32 + 316, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823210B0) {
	REX_FUNC_PROLOGUE();
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r11,r3,-28
	ctx.r11.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x823210c4
	if (!ctx.cr6.eq) goto loc_823210C4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823210C4:
	// cmplwi cr6,r6,8
	ctx.cr6.Compare<u32>(ctx.r6.u32, 8, ctx.xer);
	// beq cr6,0x823210fc
	if (ctx.cr6.eq) goto loc_823210FC;
	// lwz r9,32(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// clrldi r8,r10,32
	ctx.r8.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lwz r7,268(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 268);
	// lwz r6,272(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 272);
	// mulld r5,r7,r8
	ctx.r5.s64 = static_cast<i64>(ctx.r7.u64 * ctx.r8.u64);
	// lwz r4,276(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 276);
	// divdu r3,r5,r6
	ctx.r3.u64 = ctx.r6.u64 ? ctx.r5.u64 / ctx.r6.u64 : 0;
	// tdllei r6,0
	if (ctx.r6.s64 == 0ll || ctx.r6.u64 < 0ull) ppc_trap(ctx, base, 0);
	// rotlwi r10,r3,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// twllei r4,0
	if (ctx.r4.s32 == 0 || ctx.r4.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r9,r10,r4
	ctx.r9.u64 = static_cast<u32>(ctx.r4.u32 ? ctx.r10.u32 / ctx.r4.u32 : 0);
	// mullw r10,r9,r4
	ctx.r10.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r4.s32);
loc_823210FC:
	// lwz r9,184(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 184);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,252(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 252);
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// b 0x82305950
	REX_MUSTTAIL return sub_82305950(ctx, base);
}

DEFINE_REX_FUNC(sub_82324968) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,272(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 272);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,44(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823249a0
	if (ctx.cr6.eq) goto loc_823249A0;
	// bl 0x824ed1a8
	ctx.lr = 0x82324994;
	sub_824ED1A8(ctx, base);
	// lwz r11,272(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// lwz r3,44(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// bl 0x824ed910
	ctx.lr = 0x823249A0;
	sub_824ED910(ctx, base);
loc_823249A0:
	// lwz r11,272(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,32(r11)
	REX_STORE_U32(ctx.r11.u32 + 32, ctx.r30.u32);
	// lwz r10,272(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// lwz r9,36(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823249d0
	if (ctx.cr6.eq) goto loc_823249D0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,40(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r3,36(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// bl 0x8241cd50
	ctx.lr = 0x823249D0;
	sub_8241CD50(ctx, base);
loc_823249D0:
	// lwz r11,272(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,56(r11)
	REX_STORE_U8(ctx.r11.u32 + 56, ctx.r10.u8);
	// lwz r9,272(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r8,60(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 60);
	// lwz r7,264(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 264);
	// cmpw cr6,r8,r7
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r7.s32, ctx.xer);
	// bne cr6,0x82324a14
	if (!ctx.cr6.eq) goto loc_82324A14;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r10,260(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 260);
	// lwz r9,64(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// cmpw cr6,r9,r10
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82324a14
	if (!ctx.cr6.eq) goto loc_82324A14;
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82324b58
	if (!ctx.cr6.eq) goto loc_82324B58;
loc_82324A14:
	// lwz r11,272(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// lwz r3,44(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82324a38
	if (ctx.cr6.eq) goto loc_82324A38;
	// bl 0x824ed7d8
	ctx.lr = 0x82324A28;
	sub_824ED7D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x82324a38
	if (!ctx.cr6.lt) goto loc_82324A38;
loc_82324A30:
	// li r3,59
	ctx.r3.s64 = 59;
	// b 0x82324bac
	goto loc_82324BAC;
loc_82324A38:
	// lwz r3,264(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 264);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x82324a84
	if (!ctx.cr6.gt) goto loc_82324A84;
	// addi r11,r1,77
	ctx.r11.s64 = ctx.r1.s64 + 77;
	// lwz r9,32(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// mtctr r3
	ctx.ctr.u64 = ctx.r3.u64;
	// li r7,1024
	ctx.r7.s64 = 1024;
	// li r8,4
	ctx.r8.s64 = 4;
loc_82324A58:
	// cmpwi cr6,r3,1
	ctx.cr6.Compare<i32>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x82324a68
	if (!ctx.cr6.eq) goto loc_82324A68;
	// lwz r10,260(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 260);
	// b 0x82324a6c
	goto loc_82324A6C;
loc_82324A68:
	// li r10,2
	ctx.r10.s64 = 2;
loc_82324A6C:
	// stw r7,7(r11)
	REX_STORE_U32(ctx.r11.u32 + 7, ctx.r7.u32);
	// stb r10,11(r11)
	REX_STORE_U8(ctx.r11.u32 + 11, ctx.r10.u8);
	// lwz r6,264(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 264);
	// stw r6,3(r11)
	REX_STORE_U32(ctx.r11.u32 + 3, ctx.r6.u32);
	// stbu r8,12(r11)
	ea = 12 + ctx.r11.u32;
	REX_STORE_U8(ea, ctx.r8.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82324a58
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82324A58;
loc_82324A84:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824ecee8
	ctx.lr = 0x82324A8C;
	sub_824ECEE8(ctx, base);
	// lwz r11,272(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// stw r3,52(r11)
	REX_STORE_U32(ctx.r11.u32 + 52, ctx.r3.u32);
	// lwz r11,260(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x82324ac4
	if (!ctx.cr6.eq) goto loc_82324AC4;
	// lwz r10,200(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 200);
	// rlwinm r9,r10,0,25,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82324ac0
	if (!ctx.cr6.eq) goto loc_82324AC0;
	// lwz r10,272(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// lwz r9,52(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 52);
	// cmpwi cr6,r9,4736
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4736, ctx.xer);
	// bgt cr6,0x82324af0
	if (ctx.cr6.gt) goto loc_82324AF0;
loc_82324AC0:
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
loc_82324AC4:
	// bgt cr6,0x82324ad8
	if (ctx.cr6.gt) goto loc_82324AD8;
	// lwz r11,200(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 200);
	// rlwinm r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82324af8
	if (ctx.cr6.eq) goto loc_82324AF8;
loc_82324AD8:
	// lwz r11,272(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,37888
	ctx.r9.u64 = ctx.r10.u64 | 37888;
	// lwz r8,52(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// cmpw cr6,r8,r9
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x82324af8
	if (!ctx.cr6.gt) goto loc_82324AF8;
loc_82324AF0:
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x82324bac
	goto loc_82324BAC;
loc_82324AF8:
	// lwz r11,272(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,264(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 264);
	// addi r6,r11,44
	ctx.r6.s64 = ctx.r11.s64 + 44;
	// lwz r8,52(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// lwz r7,48(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// bl 0x824ed9d8
	ctx.lr = 0x82324B18;
	sub_824ED9D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x82324b38
	if (!ctx.cr6.lt) goto loc_82324B38;
	// lis r11,-32761
	ctx.r11.s64 = -2147024896;
	// ori r10,r11,14
	ctx.r10.u64 = ctx.r11.u64 | 14;
	// cmpw cr6,r3,r10
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82324a30
	if (!ctx.cr6.eq) goto loc_82324A30;
	// li r3,44
	ctx.r3.s64 = 44;
	// b 0x82324bac
	goto loc_82324BAC;
loc_82324B38:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r10,272(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// lwz r9,264(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 264);
	// stw r9,60(r10)
	REX_STORE_U32(ctx.r10.u32 + 60, ctx.r9.u32);
	// lwz r7,32(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r8,272(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// lwz r6,260(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 260);
	// stw r6,64(r8)
	REX_STORE_U32(ctx.r8.u32 + 64, ctx.r6.u32);
loc_82324B58:
	// lwz r11,264(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 264);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82324b9c
	if (!ctx.cr6.gt) goto loc_82324B9C;
loc_82324B64:
	// lwz r11,272(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,44(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// bl 0x824ed6f0
	ctx.lr = 0x82324B74;
	sub_824ED6F0(ctx, base);
	// lwz r10,272(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,44(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 44);
	// bl 0x824ed7a0
	ctx.lr = 0x82324B8C;
	sub_824ED7A0(ctx, base);
	// lwz r9,264(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 264);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r9
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82324b64
	if (ctx.cr6.lt) goto loc_82324B64;
loc_82324B9C:
	// lwz r11,272(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// lwz r3,44(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// bl 0x824ed388
	ctx.lr = 0x82324BA8;
	sub_824ED388(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82324BAC:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823415A0) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x823415b0
	if (!ctx.cr6.eq) goto loc_823415B0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_823415B0:
	// b 0x82341218
	REX_MUSTTAIL return sub_82341218(ctx, base);
}

DEFINE_REX_FUNC(sub_82342180) {
	REX_FUNC_PROLOGUE();
	// lwz r11,336(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 336);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823421a4
	if (!ctx.cr6.eq) goto loc_823421A4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823421A4:
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r9,r11,24,16,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF00;
	// rlwimi r10,r11,16,0,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF0000) | (ctx.r10.u64 & 0xFFFFFFFF0000FFFF);
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// lbz r8,0(r5)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r5.u32 + 0);
	// rlwinm r7,r10,8,0,15
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFF0000;
	// or r6,r9,r8
	ctx.r6.u64 = ctx.r9.u64 | ctx.r8.u64;
	// or r4,r7,r6
	ctx.r4.u64 = ctx.r7.u64 | ctx.r6.u64;
	// stw r4,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r4.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82346E78) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r31,r3,-28
	ctx.r31.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82346e98
	if (!ctx.cr6.eq) goto loc_82346E98;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82346E98:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// stw r11,2740(r10)
	REX_STORE_U32(ctx.r10.u32 + 2740, ctx.r11.u32);
	// lwz r4,336(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82346ed0
	if (ctx.cr6.eq) goto loc_82346ED0;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r10,-24464
	ctx.r5.s64 = ctx.r10.s64 + -24464;
	// li r6,235
	ctx.r6.s64 = 235;
	// bl 0x822f75a8
	ctx.lr = 0x82346EC8;
	sub_822F75A8(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,336(r31)
	REX_STORE_U32(ctx.r31.u32 + 336, ctx.r9.u32);
loc_82346ED0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82348CC8) {
	REX_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// ble cr6,0x82348d00
	if (!ctx.cr6.gt) goto loc_82348D00;
	// subf r9,r3,r4
	ctx.r9.u64 = ctx.r4.u64 - ctx.r3.u64;
loc_82348CDC:
	// lbzx r7,r9,r11
	ctx.r7.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// lbz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// subf r4,r7,r6
	ctx.r4.u64 = ctx.r6.u64 - ctx.r7.u64;
	// extsb r10,r4
	ctx.r10.s64 = ctx.r4.s8;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82348d00
	if (!ctx.cr6.eq) goto loc_82348D00;
	// addic. r5,r5,-1
	ctx.xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bgt 0x82348cdc
	if (ctx.cr0.gt) goto loc_82348CDC;
loc_82348D00:
	// extsb r3,r10
	ctx.r3.s64 = ctx.r10.s8;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8234B2A0) {
	REX_FUNC_PROLOGUE();
	// stb r4,562(r3)
	REX_STORE_U8(ctx.r3.u32 + 562, ctx.r4.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8234B4D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// blt cr6,0x8234b52c
	if (ctx.cr6.lt) goto loc_8234B52C;
	// cmpwi cr6,r4,4
	ctx.cr6.Compare<i32>(ctx.r4.s32, 4, ctx.xer);
	// bge cr6,0x8234b52c
	if (!ctx.cr6.lt) goto loc_8234B52C;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// blt cr6,0x8234b524
	if (ctx.cr6.lt) goto loc_8234B524;
	// lwz r11,548(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 548);
	// lwz r10,284(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 284);
	// cmpw cr6,r5,r10
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x8234b524
	if (!ctx.cr6.lt) goto loc_8234B524;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8234b524
	if (ctx.cr6.eq) goto loc_8234B524;
	// mulli r11,r4,132
	ctx.r11.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(132));
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mulli r10,r5,84
	ctx.r10.s64 = static_cast<i64>(ctx.r5.u64 * static_cast<u64>(84));
	// lwz r11,24(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f0,80(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r6)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// blr 
	return;
loc_8234B524:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_8234B52C:
	// li r3,71
	ctx.r3.s64 = 71;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8234D570) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8234d5b8
	if (ctx.cr6.eq) goto loc_8234D5B8;
	// lbz r11,252(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 252);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8234d5e0
	if (!ctx.cr6.eq) goto loc_8234D5E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8234D5A8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8234d5e4
	if (!ctx.cr6.eq) goto loc_8234D5E4;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8234d5dc
	goto loc_8234D5DC;
loc_8234D5B8:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8234D5D0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8234d5e4
	if (!ctx.cr6.eq) goto loc_8234D5E4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234D5DC:
	// stb r11,252(r31)
	REX_STORE_U8(ctx.r31.u32 + 252, ctx.r11.u8);
loc_8234D5E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234D5E4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8234FED0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8234FED8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,20(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lis r29,-32131
	ctx.r29.s64 = -2105737216;
	// addi r30,r11,-23844
	ctx.r30.s64 = ctx.r11.s64 + -23844;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8234ff18
	if (ctx.cr6.eq) goto loc_8234FF18;
	// lwz r11,2740(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 2740);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,90
	ctx.r6.s64 = 90;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822f75a8
	ctx.lr = 0x8234FF14;
	sub_822F75A8(ctx, base);
	// stw r28,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r28.u32);
loc_8234FF18:
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8234ff40
	if (ctx.cr6.eq) goto loc_8234FF40;
	// lwz r11,2740(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 2740);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,98
	ctx.r6.s64 = 98;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822f75a8
	ctx.lr = 0x8234FF3C;
	sub_822F75A8(ctx, base);
	// stw r28,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r28.u32);
loc_8234FF40:
	// lwz r11,2740(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 2740);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,102
	ctx.r6.s64 = 102;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822f75a8
	ctx.lr = 0x8234FF5C;
	sub_822F75A8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82352DD0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82352DD8;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,132(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 132);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// li r3,0
	ctx.r3.s64 = 0;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82352e34
	if (!ctx.cr6.gt) goto loc_82352E34;
	// addi r30,r29,132
	ctx.r30.s64 = ctx.r29.s64 + 132;
loc_82352E08:
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// fmr f2,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,112(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 112);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82352E24;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,132(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 132);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r9
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82352e08
	if (ctx.cr6.lt) goto loc_82352E08;
loc_82352E34:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823556C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r3,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r3,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r3.u32);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// stw r30,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82304488
	ctx.lr = 0x823556F8;
	sub_82304488(ctx, base);
	// addi r11,r31,312
	ctx.r11.s64 = ctx.r31.s64 + 312;
	// addi r10,r31,332
	ctx.r10.s64 = ctx.r31.s64 + 332;
	// stw r30,320(r31)
	REX_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// stw r11,312(r31)
	REX_STORE_U32(ctx.r31.u32 + 312, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,316(r31)
	REX_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
	// stw r10,332(r31)
	REX_STORE_U32(ctx.r31.u32 + 332, ctx.r10.u32);
	// stw r10,336(r31)
	REX_STORE_U32(ctx.r31.u32 + 336, ctx.r10.u32);
	// stw r30,340(r31)
	REX_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// stw r30,324(r31)
	REX_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// stb r30,308(r31)
	REX_STORE_U8(ctx.r31.u32 + 308, ctx.r30.u8);
	// stb r30,329(r31)
	REX_STORE_U8(ctx.r31.u32 + 329, ctx.r30.u8);
	// stb r30,330(r31)
	REX_STORE_U8(ctx.r31.u32 + 330, ctx.r30.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82357860) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r10,-22908
	ctx.r5.s64 = ctx.r10.s64 + -22908;
	// lwz r11,2740(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 2740);
	// li r6,74
	ctx.r6.s64 = 74;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822f75a8
	ctx.lr = 0x82357890;
	sub_822F75A8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82359F18) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82359f28
	if (!ctx.cr6.eq) goto loc_82359F28;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82359F28:
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x82359f38
	if (!ctx.cr6.eq) goto loc_82359F38;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82359F38:
	// lhz r11,36(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 36);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,6
	ctx.cr6.Compare<i32>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x8235a028
	if (!ctx.cr6.eq) goto loc_8235A028;
	// cmpwi cr6,r5,3
	ctx.cr6.Compare<i32>(ctx.r5.s32, 3, ctx.xer);
	// bge cr6,0x8235a028
	if (!ctx.cr6.lt) goto loc_8235A028;
	// lwz r11,40(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// lfs f0,0(r4)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// cmpwi cr6,r5,1
	ctx.cr6.Compare<i32>(ctx.r5.s32, 1, ctx.xer);
	// stfs f0,0(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// bne cr6,0x82359fa4
	if (!ctx.cr6.eq) goto loc_82359FA4;
	// lwz r10,44(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// stfs f13,0(r10)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lwz r9,48(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lfs f12,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,0(r9)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lwz r8,52(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// lfs f11,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f11,0(r8)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lwz r7,56(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// lfs f10,16(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f10.f64 = f64(temp.f32);
	// stfs f10,0(r7)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// lwz r6,60(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// lfs f9,20(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f9,0(r6)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// b 0x8235a0b0
	goto loc_8235A0B0;
loc_82359FA4:
	// lwz r10,40(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// stfs f13,4(r10)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lwz r9,44(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// lfs f12,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,0(r9)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lwz r8,44(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// lfs f11,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f11,4(r8)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// lwz r7,48(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lfs f10,16(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f10.f64 = f64(temp.f32);
	// stfs f10,0(r7)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// lwz r6,48(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lfs f9,20(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f9,4(r6)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// lwz r5,52(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// lfs f8,24(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 24);
	ctx.f8.f64 = f64(temp.f32);
	// stfs f8,0(r5)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lwz r11,52(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// lfs f7,28(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 28);
	ctx.f7.f64 = f64(temp.f32);
	// stfs f7,4(r11)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lwz r10,56(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// lfs f6,32(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 32);
	ctx.f6.f64 = f64(temp.f32);
	// stfs f6,0(r10)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lwz r9,56(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// lfs f5,36(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 36);
	ctx.f5.f64 = f64(temp.f32);
	// stfs f5,4(r9)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// lwz r8,60(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// lfs f4,40(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 40);
	ctx.f4.f64 = f64(temp.f32);
	// stfs f4,0(r8)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lwz r7,60(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// lfs f3,44(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 44);
	ctx.f3.f64 = f64(temp.f32);
	// stfs f3,4(r7)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// b 0x8235a0b0
	goto loc_8235A0B0;
loc_8235A028:
	// li r7,0
	ctx.r7.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8235a0b0
	if (!ctx.cr6.gt) goto loc_8235A0B0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r3,40
	ctx.r8.s64 = ctx.r3.s64 + 40;
	// lfs f0,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
loc_8235A044:
	// lhz r10,38(r3)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r3.u32 + 38);
	// li r11,0
	ctx.r11.s64 = 0;
	// extsh r6,r10
	ctx.r6.s64 = ctx.r10.s16;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x8235a094
	if (!ctx.cr6.gt) goto loc_8235A094;
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
loc_8235A05C:
	// cmpw cr6,r11,r5
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r5.s32, ctx.xer);
	// bge cr6,0x8235a078
	if (!ctx.cr6.lt) goto loc_8235A078;
	// add r6,r9,r11
	ctx.r6.u64 = ctx.r9.u64 + ctx.r11.u64;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r6,r4
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r4.u32);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,0(r10)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// b 0x8235a07c
	goto loc_8235A07C;
loc_8235A078:
	// stfs f0,0(r10)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
loc_8235A07C:
	// lhz r6,38(r3)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r3.u32 + 38);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x8235a05c
	if (ctx.cr6.lt) goto loc_8235A05C;
loc_8235A094:
	// lhz r11,36(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 36);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// add r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 + ctx.r5.u64;
	// cmpw cr6,r7,r10
	ctx.cr6.Compare<i32>(ctx.r7.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8235a044
	if (ctx.cr6.lt) goto loc_8235A044;
loc_8235A0B0:
	// li r11,1
	ctx.r11.s64 = 1;
	// sth r11,122(r3)
	REX_STORE_U16(ctx.r3.u32 + 122, ctx.r11.u16);
	// b 0x82359608
	REX_MUSTTAIL return sub_82359608(ctx, base);
}

DEFINE_REX_FUNC(sub_82365C98) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x82365CA0;
	__savegprlr_14(ctx, base);
	// stfd f29,-176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -176, ctx.f29.u64);
	// stfd f30,-168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -168, ctx.f30.u64);
	// stfd f31,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrldi r11,r7,32
	ctx.r11.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// sth r10,590(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 590, ctx.r10.u16);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r4,540(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 540, ctx.r4.u32);
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// lfs f29,2668(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2668);
	ctx.f29.f64 = f64(temp.f32);
	// mr r14,r4
	ctx.r14.u64 = ctx.r4.u64;
	// stw r5,548(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 548, ctx.r5.u32);
	// mr r22,r5
	ctx.r22.u64 = ctx.r5.u64;
	// stw r7,564(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 564, ctx.r7.u32);
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r15,r7
	ctx.r15.u64 = ctx.r7.u64;
	// li r27,16
	ctx.r27.s64 = 16;
	// li r28,32
	ctx.r28.s64 = 32;
	// li r29,48
	ctx.r29.s64 = 48;
	// cmpwi cr6,r6,6
	ctx.cr6.Compare<i32>(ctx.r6.s32, 6, ctx.xer);
	// fdivs f31,f29,f12
	ctx.f31.f64 = f64(f32(ctx.f29.f64 / ctx.f12.f64));
	// bne cr6,0x82365da8
	if (!ctx.cr6.eq) goto loc_82365DA8;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r7,r10,-21888
	ctx.r7.s64 = ctx.r10.s64 + -21888;
	// addi r8,r11,-21904
	ctx.r8.s64 = ctx.r11.s64 + -21904;
	// addi r6,r9,-21920
	ctx.r6.s64 = ctx.r9.s64 + -21920;
	// rlwinm r10,r15,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 30) & 0x3FFFFFFF;
	// lvx128 v62,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// lvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v61,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// beq cr6,0x82365e40
	if (ctx.cr6.eq) goto loc_82365E40;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// addi r11,r4,32
	ctx.r11.s64 = ctx.r4.s64 + 32;
	// li r10,-32
	ctx.r10.s64 = -32;
	// li r9,-32
	ctx.r9.s64 = -32;
	// li r8,-16
	ctx.r8.s64 = -16;
	// li r7,-16
	ctx.r7.s64 = -16;
loc_82365D54:
	// lvx128 v60,r11,r10
	ea = (ctx.r11.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v59,r11,r8
	ea = (ctx.r11.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp128 v58,v60,v63
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v58.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v60.f32), simde_mm_load_ps(ctx.v63.f32)));
	// lvx128 v57,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp128 v56,v59,v62
	simde_mm_store_ps(ctx.v56.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v59.f32), simde_mm_load_ps(ctx.v62.f32)));
	// lvx128 v55,r11,r27
	ea = (ctx.r11.u32 + ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp128 v54,v57,v61
	simde_mm_store_ps(ctx.v54.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v57.f32), simde_mm_load_ps(ctx.v61.f32)));
	// lvx128 v53,r11,r28
	ea = (ctx.r11.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp128 v52,v55,v63
	simde_mm_store_ps(ctx.v52.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v55.f32), simde_mm_load_ps(ctx.v63.f32)));
	// lvx128 v51,r11,r29
	ea = (ctx.r11.u32 + ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v51.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp128 v50,v53,v62
	simde_mm_store_ps(ctx.v50.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v53.f32), simde_mm_load_ps(ctx.v62.f32)));
	// vaddfp128 v49,v51,v61
	simde_mm_store_ps(ctx.v49.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v51.f32), simde_mm_load_ps(ctx.v61.f32)));
	// stvx128 v58,r11,r9
	ea = (ctx.r11.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v58.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v56,r11,r7
	ea = (ctx.r11.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v54,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v54.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v52,r11,r27
	ea = (ctx.r11.u32 + ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v52.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v50,r11,r28
	ea = (ctx.r11.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v50.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v49,r11,r29
	ea = (ctx.r11.u32 + ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r11,96
	ctx.r11.s64 = ctx.r11.s64 + 96;
	// bdnz 0x82365d54
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82365D54;
	// b 0x82365e40
	goto loc_82365E40;
loc_82365DA8:
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// ble cr6,0x82365e40
	if (!ctx.cr6.gt) goto loc_82365E40;
	// rlwinm r11,r24,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r8,r14
	ctx.r8.u64 = ctx.r14.u64;
	// add r7,r11,r14
	ctx.r7.u64 = ctx.r11.u64 + ctx.r14.u64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// lfs f0,-21928(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -21928);
	ctx.f0.f64 = f64(temp.f32);
loc_82365DC8:
	// cmplwi cr6,r15,0
	ctx.cr6.Compare<u32>(ctx.r15.u32, 0, ctx.xer);
	// beq cr6,0x82365dfc
	if (ctx.cr6.eq) goto loc_82365DFC;
	// addi r11,r15,-1
	ctx.r11.s64 = ctx.r15.s64 + -1;
	// rlwinm r9,r24,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_82365DE8:
	// lfs f13,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// stfs f12,0(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// bdnz 0x82365de8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82365DE8;
loc_82365DFC:
	// cmplwi cr6,r15,1
	ctx.cr6.Compare<u32>(ctx.r15.u32, 1, ctx.xer);
	// ble cr6,0x82365e30
	if (!ctx.cr6.gt) goto loc_82365E30;
	// addi r11,r15,-2
	ctx.r11.s64 = ctx.r15.s64 + -2;
	// rlwinm r9,r24,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_82365E1C:
	// lfs f13,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// stfs f12,0(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bdnz 0x82365e1c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82365E1C;
loc_82365E30:
	// addic. r6,r6,-1
	ctx.xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// bne 0x82365dc8
	if (!ctx.cr0.eq) goto loc_82365DC8;
loc_82365E40:
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82364cd0
	ctx.lr = 0x82365E54;
	sub_82364CD0(ctx, base);
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r8,r31,1200
	ctx.r8.s64 = ctx.r31.s64 + 1200;
	// addi r11,r31,1128
	ctx.r11.s64 = ctx.r31.s64 + 1128;
	// li r16,0
	ctx.r16.s64 = 0;
	// li r17,1
	ctx.r17.s64 = 1;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_82365E6C:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,1220(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1220);
	// lwz r7,1216(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 1216);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r6,36(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// addi r5,r9,-1
	ctx.r5.s64 = ctx.r9.s64 + -1;
	// cmpw cr6,r10,r6
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// and r4,r5,r7
	ctx.r4.u64 = ctx.r5.u64 & ctx.r7.u64;
	// stw r4,96(r11)
	REX_STORE_U32(ctx.r11.u32 + 96, ctx.r4.u32);
	// bne cr6,0x82365e9c
	if (!ctx.cr6.eq) goto loc_82365E9C;
	// stb r16,0(r8)
	REX_STORE_U8(ctx.r8.u32 + 0, ctx.r16.u8);
	// b 0x82365ec4
	goto loc_82365EC4;
loc_82365E9C:
	// stb r17,0(r8)
	REX_STORE_U8(ctx.r8.u32 + 0, ctx.r17.u8);
	// lwz r7,1216(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 1216);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,1220(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1220);
	// lwz r9,36(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r5,r10,-1
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// stw r6,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r6.u32);
	// and r4,r5,r7
	ctx.r4.u64 = ctx.r5.u64 & ctx.r7.u64;
	// stw r4,132(r11)
	REX_STORE_U32(ctx.r11.u32 + 132, ctx.r4.u32);
loc_82365EC4:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bdnz 0x82365e6c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82365E6C;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r8,r31,916
	ctx.r8.s64 = ctx.r31.s64 + 916;
	// addi r11,r31,788
	ctx.r11.s64 = ctx.r31.s64 + 788;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_82365EE0:
	// lwz r9,168(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r7,64(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// add r6,r9,r10
	ctx.r6.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r5,136(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 136);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lwz r4,32(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// addi r3,r6,-1
	ctx.r3.s64 = ctx.r6.s64 + -1;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// and r7,r3,r5
	ctx.r7.u64 = ctx.r3.u64 & ctx.r5.u64;
	// and r6,r9,r5
	ctx.r6.u64 = ctx.r9.u64 & ctx.r5.u64;
	// stw r7,200(r11)
	REX_STORE_U32(ctx.r11.u32 + 200, ctx.r7.u32);
	// cmpw cr6,r10,r4
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r4.s32, ctx.xer);
	// stw r6,264(r11)
	REX_STORE_U32(ctx.r11.u32 + 264, ctx.r6.u32);
	// bne cr6,0x82365f24
	if (!ctx.cr6.eq) goto loc_82365F24;
	// stb r16,0(r8)
	REX_STORE_U8(ctx.r8.u32 + 0, ctx.r16.u8);
	// b 0x82365f4c
	goto loc_82365F4C;
loc_82365F24:
	// stb r17,0(r8)
	REX_STORE_U8(ctx.r8.u32 + 0, ctx.r17.u8);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r9,168(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r6,136(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 136);
	// addi r5,r10,-1
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// stw r7,32(r11)
	REX_STORE_U32(ctx.r11.u32 + 32, ctx.r7.u32);
	// and r4,r5,r6
	ctx.r4.u64 = ctx.r5.u64 & ctx.r6.u64;
	// stw r4,232(r11)
	REX_STORE_U32(ctx.r11.u32 + 232, ctx.r4.u32);
loc_82365F4C:
	// lfs f0,-280(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -280);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,-216(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -216);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f0,-248(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + -248, temp.u32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x82365f98
	if (ctx.cr6.eq) goto loc_82365F98;
	// lbz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82365f8c
	if (!ctx.cr6.eq) goto loc_82365F8C;
	// stb r17,0(r8)
	REX_STORE_U8(ctx.r8.u32 + 0, ctx.r17.u8);
	// lwz r9,168(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r7,136(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 136);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r6,r10,-1
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// and r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 & ctx.r7.u64;
	// stw r5,232(r11)
	REX_STORE_U32(ctx.r11.u32 + 232, ctx.r5.u32);
loc_82365F8C:
	// lfs f0,-216(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -216);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,-248(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -248);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,-216(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + -216, temp.u32);
loc_82365F98:
	// stfs f0,-184(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + -184, temp.u32);
	// lfs f0,-712(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -712);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,-576(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -576);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f12,f29,f0
	ctx.f12.f64 = f64(f32(ctx.f29.f64 - ctx.f0.f64));
	// stfs f0,-672(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + -672, temp.u32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// stfs f12,-640(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + -640, temp.u32);
	// bne cr6,0x82365fc0
	if (!ctx.cr6.eq) goto loc_82365FC0;
	// stb r16,-808(r8)
	REX_STORE_U8(ctx.r8.u32 + -808, ctx.r16.u8);
	// b 0x82365fd4
	goto loc_82365FD4;
loc_82365FC0:
	// stb r17,-808(r8)
	REX_STORE_U8(ctx.r8.u32 + -808, ctx.r17.u8);
	// lfs f0,-576(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -576);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,-672(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -672);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f0,-608(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + -608, temp.u32);
	// stfs f13,-576(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + -576, temp.u32);
loc_82365FD4:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bdnz 0x82365ee0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82365EE0;
	// lfs f0,660(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 660);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,676(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 676);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f0,668(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 668, temp.u32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bne cr6,0x82365ffc
	if (!ctx.cr6.eq) goto loc_82365FFC;
	// stb r16,664(r31)
	REX_STORE_U8(ctx.r31.u32 + 664, ctx.r16.u8);
	// b 0x82366008
	goto loc_82366008;
loc_82365FFC:
	// stfs f13,672(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 672, temp.u32);
	// stb r17,664(r31)
	REX_STORE_U8(ctx.r31.u32 + 664, ctx.r17.u8);
	// stfs f0,676(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 676, temp.u32);
loc_82366008:
	// lfs f0,656(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 656);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,692(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 692);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f0,684(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 684, temp.u32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bne cr6,0x82366024
	if (!ctx.cr6.eq) goto loc_82366024;
	// stb r16,680(r31)
	REX_STORE_U8(ctx.r31.u32 + 680, ctx.r16.u8);
	// b 0x82366030
	goto loc_82366030;
loc_82366024:
	// stfs f13,688(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 688, temp.u32);
	// stb r17,680(r31)
	REX_STORE_U8(ctx.r31.u32 + 680, ctx.r17.u8);
	// stfs f0,692(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 692, temp.u32);
loc_82366030:
	// lfs f0,16(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,32(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f0,24(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bne cr6,0x8236604c
	if (!ctx.cr6.eq) goto loc_8236604C;
	// stb r16,20(r31)
	REX_STORE_U8(ctx.r31.u32 + 20, ctx.r16.u8);
	// b 0x82366058
	goto loc_82366058;
loc_8236604C:
	// stfs f13,28(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stb r17,20(r31)
	REX_STORE_U8(ctx.r31.u32 + 20, ctx.r17.u8);
	// stfs f0,32(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 32, temp.u32);
loc_82366058:
	// lfs f0,636(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 636);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,652(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 652);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f0,644(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 644, temp.u32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bne cr6,0x82366074
	if (!ctx.cr6.eq) goto loc_82366074;
	// stb r16,640(r31)
	REX_STORE_U8(ctx.r31.u32 + 640, ctx.r16.u8);
	// b 0x82366080
	goto loc_82366080;
loc_82366074:
	// stfs f13,648(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 648, temp.u32);
	// stb r17,640(r31)
	REX_STORE_U8(ctx.r31.u32 + 640, ctx.r17.u8);
	// stfs f0,652(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 652, temp.u32);
loc_82366080:
	// lfs f0,696(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 696);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,712(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 712);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f0,704(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 704, temp.u32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bne cr6,0x8236609c
	if (!ctx.cr6.eq) goto loc_8236609C;
	// stb r16,700(r31)
	REX_STORE_U8(ctx.r31.u32 + 700, ctx.r16.u8);
	// b 0x823660a8
	goto loc_823660A8;
loc_8236609C:
	// stfs f13,708(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 708, temp.u32);
	// stb r17,700(r31)
	REX_STORE_U8(ctx.r31.u32 + 700, ctx.r17.u8);
	// stfs f0,712(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 712, temp.u32);
loc_823660A8:
	// mr r23,r16
	ctx.r23.u64 = ctx.r16.u64;
	// cmplwi cr6,r15,0
	ctx.cr6.Compare<u32>(ctx.r15.u32, 0, ctx.xer);
	// beq cr6,0x82366a84
	if (ctx.cr6.eq) goto loc_82366A84;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// rlwinm r6,r24,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r18,r31,108
	ctx.r18.s64 = ctx.r31.s64 + 108;
	// mr r21,r16
	ctx.r21.u64 = ctx.r16.u64;
	// li r19,64
	ctx.r19.s64 = 64;
	// lfs f8,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f8.f64 = f64(temp.f32);
	// li r20,80
	ctx.r20.s64 = 80;
	// b 0x823660e0
	goto loc_823660E0;
loc_823660D4:
	// li r27,16
	ctx.r27.s64 = 16;
	// li r28,32
	ctx.r28.s64 = 32;
	// li r29,48
	ctx.r29.s64 = 48;
loc_823660E0:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f0,24(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f0.f64 = f64(temp.f32);
	// lbz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 20);
	// subf r5,r23,r15
	ctx.r5.u64 = ctx.r15.u64 - ctx.r23.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// lfsx f13,r21,r11
	temp.u32 = REX_LOAD_U32(ctx.r21.u32 + ctx.r11.u32);
	ctx.f13.f64 = f64(temp.f32);
	// beq cr6,0x82366134
	if (ctx.cr6.eq) goto loc_82366134;
	// clrldi r10,r5,32
	ctx.r10.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// lfs f12,28(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f12.f64 = f64(temp.f32);
	// clrldi r11,r23,32
	ctx.r11.u64 = ctx.r23.u64 & 0xFFFFFFFF;
	// std r10,280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 280, ctx.r10.u64);
	// lfd f9,280(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 280);
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = f64(ctx.f11.s64);
	// fcfid f7,f9
	ctx.f7.f64 = f64(ctx.f9.s64);
	// frsp f6,f10
	ctx.f6.f64 = f64(f32(ctx.f10.f64));
	// frsp f5,f7
	ctx.f5.f64 = f64(f32(ctx.f7.f64));
	// fmuls f4,f6,f0
	ctx.f4.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fmadds f3,f12,f5,f4
	ctx.f3.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f5.f64, ctx.f4.f64)));
	// fmuls f0,f3,f31
	ctx.f0.f64 = f64(f32(ctx.f3.f64 * ctx.f31.f64));
loc_82366134:
	// lbz r11,640(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 640);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82366180
	if (ctx.cr6.eq) goto loc_82366180;
	// clrldi r10,r5,32
	ctx.r10.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// lfs f12,644(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 644);
	ctx.f12.f64 = f64(temp.f32);
	// clrldi r11,r23,32
	ctx.r11.u64 = ctx.r23.u64 & 0xFFFFFFFF;
	// lfs f11,648(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 648);
	ctx.f11.f64 = f64(temp.f32);
	// std r10,272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 272, ctx.r10.u64);
	// lfd f7,272(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 272);
	// std r11,256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 256, ctx.r11.u64);
	// lfd f10,256(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 256);
	// fcfid f9,f10
	ctx.f9.f64 = f64(ctx.f10.s64);
	// fcfid f6,f7
	ctx.f6.f64 = f64(ctx.f7.s64);
	// frsp f5,f9
	ctx.f5.f64 = f64(f32(ctx.f9.f64));
	// frsp f4,f6
	ctx.f4.f64 = f64(f32(ctx.f6.f64));
	// fmuls f3,f5,f12
	ctx.f3.f64 = f64(f32(ctx.f5.f64 * ctx.f12.f64));
	// fmadds f2,f11,f4,f3
	ctx.f2.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f4.f64, ctx.f3.f64)));
	// fmuls f11,f2,f31
	ctx.f11.f64 = f64(f32(ctx.f2.f64 * ctx.f31.f64));
	// b 0x82366184
	goto loc_82366184;
loc_82366180:
	// lfs f11,644(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 644);
	ctx.f11.f64 = f64(temp.f32);
loc_82366184:
	// lbz r11,700(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 700);
	// lfs f12,704(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 704);
	ctx.f12.f64 = f64(temp.f32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823661cc
	if (ctx.cr6.eq) goto loc_823661CC;
	// clrldi r11,r23,32
	ctx.r11.u64 = ctx.r23.u64 & 0xFFFFFFFF;
	// lfs f10,708(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 708);
	ctx.f10.f64 = f64(temp.f32);
	// clrldi r10,r5,32
	ctx.r10.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// std r11,288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 288, ctx.r11.u64);
	// std r10,304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 304, ctx.r10.u64);
	// lfd f9,288(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 288);
	// fcfid f7,f9
	ctx.f7.f64 = f64(ctx.f9.s64);
	// lfd f6,304(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 304);
	// fcfid f5,f6
	ctx.f5.f64 = f64(ctx.f6.s64);
	// frsp f4,f7
	ctx.f4.f64 = f64(f32(ctx.f7.f64));
	// frsp f3,f5
	ctx.f3.f64 = f64(f32(ctx.f5.f64));
	// fmuls f2,f4,f12
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// fmadds f1,f10,f3,f2
	ctx.f1.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f3.f64, ctx.f2.f64)));
	// fmuls f12,f1,f31
	ctx.f12.f64 = f64(f32(ctx.f1.f64 * ctx.f31.f64));
loc_823661CC:
	// fsubs f10,f29,f0
	ctx.f10.f64 = f64(f32(ctx.f29.f64 - ctx.f0.f64));
	// lfs f9,36(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f7,f0,f13
	ctx.f7.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// lfs f6,40(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f5,64(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f5.f64 = f64(temp.f32);
	// fcmpu cr6,f5,f8
	ctx.cr6.Compare(ctx.f5.f64, ctx.f8.f64);
	// fmuls f4,f10,f6
	ctx.f4.f64 = f64(f32(ctx.f10.f64 * ctx.f6.f64));
	// fmadds f3,f9,f10,f7
	ctx.f3.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f10.f64, ctx.f7.f64)));
	// stfs f3,36(r31)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// fmadds f0,f3,f0,f4
	ctx.f0.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f0.f64, ctx.f4.f64)));
	// stfs f0,40(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// beq cr6,0x8236623c
	if (ctx.cr6.eq) goto loc_8236623C;
	// lfs f13,68(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f10,44(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f10.f64 = f64(temp.f32);
	// fmadds f13,f10,f0,f13
	ctx.f13.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f13.f64)));
	// lfs f9,56(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f7,48(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,60(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f5,72(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 72);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f4,52(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f4.f64 = f64(temp.f32);
	// fmuls f3,f9,f13
	ctx.f3.f64 = f64(f32(ctx.f9.f64 * ctx.f13.f64));
	// fmuls f2,f6,f13
	ctx.f2.f64 = f64(f32(ctx.f6.f64 * ctx.f13.f64));
	// fmadds f1,f7,f0,f3
	ctx.f1.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f0.f64, ctx.f3.f64)));
	// fmadds f0,f4,f0,f2
	ctx.f0.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f0.f64, ctx.f2.f64)));
	// stfs f0,72(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// fadds f10,f1,f5
	ctx.f10.f64 = f64(f32(ctx.f1.f64 + ctx.f5.f64));
	// stfs f10,68(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// b 0x82366240
	goto loc_82366240;
loc_8236623C:
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
loc_82366240:
	// lwz r11,1220(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1220);
	// lwz r10,1216(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1216);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// lwz r8,1084(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1084);
	// and r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 & ctx.r10.u64;
	// rlwinm r4,r7,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r7,1220(r31)
	REX_STORE_U32(ctx.r31.u32 + 1220, ctx.r7.u32);
	// stfsx f13,r4,r8
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r4.u32 + ctx.r8.u32, temp.u32);
	// lwz r9,1216(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1216);
	// lbz r3,680(r31)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r31.u32 + 680);
	// lwz r11,1224(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1224);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r10,r11,r9
	ctx.r10.u64 = ctx.r11.u64 & ctx.r9.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r10,1224(r31)
	REX_STORE_U32(ctx.r31.u32 + 1224, ctx.r10.u32);
	// beq cr6,0x823662c0
	if (ctx.cr6.eq) goto loc_823662C0;
	// clrldi r8,r23,32
	ctx.r8.u64 = ctx.r23.u64 & 0xFFFFFFFF;
	// lfs f0,684(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 684);
	ctx.f0.f64 = f64(temp.f32);
	// clrldi r11,r5,32
	ctx.r11.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// lfs f13,688(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 688);
	ctx.f13.f64 = f64(temp.f32);
	// std r8,264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 264, ctx.r8.u64);
	// std r11,320(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 320, ctx.r11.u64);
	// lfd f9,264(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 264);
	// fcfid f7,f9
	ctx.f7.f64 = f64(ctx.f9.s64);
	// lfd f10,320(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 320);
	// fcfid f5,f10
	ctx.f5.f64 = f64(ctx.f10.s64);
	// frsp f6,f7
	ctx.f6.f64 = f64(f32(ctx.f7.f64));
	// frsp f3,f5
	ctx.f3.f64 = f64(f32(ctx.f5.f64));
	// fmuls f4,f6,f0
	ctx.f4.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fmadds f2,f13,f3,f4
	ctx.f2.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f3.f64, ctx.f4.f64)));
	// fmuls f13,f2,f31
	ctx.f13.f64 = f64(f32(ctx.f2.f64 * ctx.f31.f64));
	// b 0x823662c4
	goto loc_823662C4;
loc_823662C0:
	// lfs f13,684(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 684);
	ctx.f13.f64 = f64(temp.f32);
loc_823662C4:
	// lwz r11,1084(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1084);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lbz r8,1200(r31)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r31.u32 + 1200);
	// addi r4,r31,1200
	ctx.r4.s64 = ctx.r31.s64 + 1200;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// lfsx f0,r10,r11
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// beq cr6,0x82366334
	if (ctx.cr6.eq) goto loc_82366334;
	// clrldi r7,r5,32
	ctx.r7.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// lwz r10,1260(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1260);
	// clrldi r8,r23,32
	ctx.r8.u64 = ctx.r23.u64 & 0xFFFFFFFF;
	// std r7,296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 296, ctx.r7.u64);
	// addi r3,r10,-1
	ctx.r3.s64 = ctx.r10.s64 + -1;
	// std r8,216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 216, ctx.r8.u64);
	// lfd f10,216(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 216);
	// fcfid f9,f10
	ctx.f9.f64 = f64(ctx.f10.s64);
	// and r10,r3,r9
	ctx.r10.u64 = ctx.r3.u64 & ctx.r9.u64;
	// lfd f7,296(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 296);
	// frsp f3,f9
	ctx.f3.f64 = f64(f32(ctx.f9.f64));
	// fcfid f6,f7
	ctx.f6.f64 = f64(ctx.f7.s64);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,1260(r31)
	REX_STORE_U32(ctx.r31.u32 + 1260, ctx.r10.u32);
	// lfsx f5,r9,r11
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	ctx.f5.f64 = f64(temp.f32);
	// fmuls f4,f5,f13
	ctx.f4.f64 = f64(f32(ctx.f5.f64 * ctx.f13.f64));
	// fmuls f1,f3,f0
	ctx.f1.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// frsp f2,f6
	ctx.f2.f64 = f64(f32(ctx.f6.f64));
	// fmadds f0,f4,f2,f1
	ctx.f0.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f2.f64, ctx.f1.f64)));
	// fmuls f0,f0,f31
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f31.f64));
loc_82366334:
	// lwz r11,1436(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1436);
	// lwz r10,1428(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1428);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// lwz r11,1444(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1444);
	// lwz r8,1396(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1396);
	// and r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 & ctx.r10.u64;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// stw r3,1436(r31)
	REX_STORE_U32(ctx.r31.u32 + 1436, ctx.r3.u32);
	// and r11,r7,r10
	ctx.r11.u64 = ctx.r7.u64 & ctx.r10.u64;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,1444(r31)
	REX_STORE_U32(ctx.r31.u32 + 1444, ctx.r11.u32);
	// lfsx f10,r9,r8
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f13,716(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 716);
	ctx.f13.f64 = f64(temp.f32);
	// fnmsubs f9,f13,f0,f10
	ctx.f9.f64 = f64(f32(-std::fma(ctx.f13.f64, ctx.f0.f64, -ctx.f10.f64)));
	// fmadds f7,f13,f9,f0
	ctx.f7.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f9.f64, ctx.f0.f64)));
	// stfsx f7,r10,r8
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, temp.u32);
	// lwz r8,1432(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1432);
	// lwz r10,1440(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1440);
	// lwz r7,1400(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 1400);
	// lwz r11,1448(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1448);
	// addi r3,r11,-1
	ctx.r3.s64 = ctx.r11.s64 + -1;
	// and r11,r3,r8
	ctx.r11.u64 = ctx.r3.u64 & ctx.r8.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,1448(r31)
	REX_STORE_U32(ctx.r31.u32 + 1448, ctx.r11.u32);
	// and r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 & ctx.r8.u64;
	// stw r8,1440(r31)
	REX_STORE_U32(ctx.r31.u32 + 1440, ctx.r8.u32);
	// lfs f6,716(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 716);
	ctx.f6.f64 = f64(temp.f32);
	// rlwinm r3,r8,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f5,r9,r7
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	ctx.f5.f64 = f64(temp.f32);
	// fnmsubs f4,f6,f9,f5
	ctx.f4.f64 = f64(f32(-std::fma(ctx.f6.f64, ctx.f9.f64, -ctx.f5.f64)));
	// fmadds f3,f6,f4,f9
	ctx.f3.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f4.f64, ctx.f9.f64)));
	// stfsx f3,r3,r7
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r3.u32 + ctx.r7.u32, temp.u32);
	// lwz r10,1360(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1360);
	// stfs f4,144(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lwz r9,1296(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1296);
	// lwz r11,1364(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1364);
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// and r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 & ctx.r10.u64;
	// rlwinm r3,r7,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r7,1364(r31)
	REX_STORE_U32(ctx.r31.u32 + 1364, ctx.r7.u32);
	// stfsx f4,r3,r9
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r3.u32 + ctx.r9.u32, temp.u32);
	// lwz r11,1368(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1368);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lwz r10,1372(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1372);
	// stw r11,1368(r31)
	REX_STORE_U32(ctx.r31.u32 + 1368, ctx.r11.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lwz r9,1360(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1360);
	// and r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stw r8,1368(r31)
	REX_STORE_U32(ctx.r31.u32 + 1368, ctx.r8.u32);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,1296(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1296);
	// lwz r9,1376(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1376);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// lfsx f2,r7,r3
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	ctx.f2.f64 = f64(temp.f32);
	// stw r10,1372(r31)
	REX_STORE_U32(ctx.r31.u32 + 1372, ctx.r10.u32);
	// lwz r11,1360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1360);
	// stfs f2,148(r1)
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// and r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ctx.r10.u64;
	// lwz r8,1380(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// addi r11,r8,-1
	ctx.r11.s64 = ctx.r8.s64 + -1;
	// lwz r8,1384(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// stw r10,1372(r31)
	REX_STORE_U32(ctx.r31.u32 + 1372, ctx.r10.u32);
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,1296(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1296);
	// lfsx f1,r7,r3
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	ctx.f1.f64 = f64(temp.f32);
	// stw r9,1376(r31)
	REX_STORE_U32(ctx.r31.u32 + 1376, ctx.r9.u32);
	// lwz r10,1360(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1360);
	// stfs f1,152(r1)
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// and r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 & ctx.r9.u64;
	// stw r9,1376(r31)
	REX_STORE_U32(ctx.r31.u32 + 1376, ctx.r9.u32);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,1296(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1296);
	// lfsx f0,r7,r3
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	ctx.f0.f64 = f64(temp.f32);
	// stw r11,1380(r31)
	REX_STORE_U32(ctx.r31.u32 + 1380, ctx.r11.u32);
	// lwz r10,1360(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1360);
	// stfs f0,156(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r9,1380(r31)
	REX_STORE_U32(ctx.r31.u32 + 1380, ctx.r9.u32);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,1296(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1296);
	// addi r11,r8,-1
	ctx.r11.s64 = ctx.r8.s64 + -1;
	// lwz r10,1388(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1388);
	// lwz r9,1392(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1392);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// lfsx f13,r7,r3
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	ctx.f13.f64 = f64(temp.f32);
	// stw r11,1384(r31)
	REX_STORE_U32(ctx.r31.u32 + 1384, ctx.r11.u32);
	// stfs f13,160(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lwz r8,1360(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1360);
	// and r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 & ctx.r11.u64;
	// stw r7,1384(r31)
	REX_STORE_U32(ctx.r31.u32 + 1384, ctx.r7.u32);
	// rlwinm r3,r7,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,1296(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1296);
	// lfsx f10,r3,r11
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	ctx.f10.f64 = f64(temp.f32);
	// stw r10,1388(r31)
	REX_STORE_U32(ctx.r31.u32 + 1388, ctx.r10.u32);
	// lwz r8,1360(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1360);
	// stfs f10,164(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// and r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 & ctx.r10.u64;
	// stw r7,1388(r31)
	REX_STORE_U32(ctx.r31.u32 + 1388, ctx.r7.u32);
	// rlwinm r3,r7,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,1296(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1296);
	// lfsx f9,r3,r11
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	ctx.f9.f64 = f64(temp.f32);
	// stw r9,1392(r31)
	REX_STORE_U32(ctx.r31.u32 + 1392, ctx.r9.u32);
	// lwz r10,1360(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1360);
	// stfs f9,168(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// and r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 & ctx.r9.u64;
	// stw r9,1392(r31)
	REX_STORE_U32(ctx.r31.u32 + 1392, ctx.r9.u32);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,1296(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 1296);
	// lwz r3,720(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 720);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lfsx f7,r8,r7
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	ctx.f7.f64 = f64(temp.f32);
	// stfs f7,172(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// ble cr6,0x82366744
	if (!ctx.cr6.gt) goto loc_82366744;
	// subfic r3,r31,-1264
	ctx.xer.ca = ctx.r31.u32 <= 4294966032;
	ctx.r3.u64 = static_cast<u64>(-1264) - ctx.r31.u64;
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r11,r31,1264
	ctx.r11.s64 = ctx.r31.s64 + 1264;
	// subfic r30,r31,-108
	ctx.xer.ca = ctx.r31.u32 <= 4294967188;
	ctx.r30.u64 = static_cast<u64>(-108) - ctx.r31.u64;
loc_82366518:
	// lwz r10,-36(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + -36);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,-36(r11)
	REX_STORE_U32(ctx.r11.u32 + -36, ctx.r10.u32);
	// lwz r9,1216(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1216);
	// and r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 & ctx.r10.u64;
	// stw r8,-36(r11)
	REX_STORE_U32(ctx.r11.u32 + -36, ctx.r8.u32);
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lbz r8,0(r4)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// lwz r9,1084(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1084);
	// lfsx f0,r10,r9
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f0.f64 = f64(temp.f32);
	// beq cr6,0x823665a0
	if (ctx.cr6.eq) goto loc_823665A0;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// clrldi r8,r23,32
	ctx.r8.u64 = ctx.r23.u64 & 0xFFFFFFFF;
	// clrldi r9,r5,32
	ctx.r9.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// std r8,232(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 232, ctx.r8.u64);
	// std r9,192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 192, ctx.r9.u64);
	// lfd f9,192(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 192);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// fcfid f7,f9
	ctx.f7.f64 = f64(ctx.f9.s64);
	// lwz r9,1216(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1216);
	// lfd f13,232(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 232);
	// fcfid f10,f13
	ctx.f10.f64 = f64(ctx.f13.s64);
	// and r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 & ctx.r10.u64;
	// frsp f5,f7
	ctx.f5.f64 = f64(f32(ctx.f7.f64));
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,1084(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1084);
	// frsp f6,f10
	ctx.f6.f64 = f64(f32(ctx.f10.f64));
	// fmuls f4,f6,f0
	ctx.f4.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// lfsx f3,r10,r9
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f3.f64 = f64(temp.f32);
	// fmadds f2,f3,f5,f4
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f5.f64, ctx.f4.f64)));
	// fmuls f0,f2,f31
	ctx.f0.f64 = f64(f32(ctx.f2.f64 * ctx.f31.f64));
loc_823665A0:
	// lbz r10,664(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 664);
	// lfs f13,668(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 668);
	ctx.f13.f64 = f64(temp.f32);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823665e8
	if (ctx.cr6.eq) goto loc_823665E8;
	// clrldi r9,r5,32
	ctx.r9.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// lfs f10,672(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 672);
	ctx.f10.f64 = f64(temp.f32);
	// clrldi r10,r23,32
	ctx.r10.u64 = ctx.r23.u64 & 0xFFFFFFFF;
	// std r9,312(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 312, ctx.r9.u64);
	// lfd f6,312(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 312);
	// std r10,248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 248, ctx.r10.u64);
	// lfd f9,248(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 248);
	// fcfid f7,f9
	ctx.f7.f64 = f64(ctx.f9.s64);
	// fcfid f5,f6
	ctx.f5.f64 = f64(ctx.f6.s64);
	// frsp f4,f7
	ctx.f4.f64 = f64(f32(ctx.f7.f64));
	// frsp f3,f5
	ctx.f3.f64 = f64(f32(ctx.f5.f64));
	// fmuls f2,f4,f13
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f13.f64));
	// fmadds f1,f10,f3,f2
	ctx.f1.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f3.f64, ctx.f2.f64)));
	// fmuls f13,f1,f31
	ctx.f13.f64 = f64(f32(ctx.f1.f64 * ctx.f31.f64));
loc_823665E8:
	// lwz r10,-276(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + -276);
	// fmuls f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// lwz r9,-340(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + -340);
	// lfs f13,-724(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -724);
	ctx.f13.f64 = f64(temp.f32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// stw r10,-276(r11)
	REX_STORE_U32(ctx.r11.u32 + -276, ctx.r10.u32);
	// lbz r8,808(r7)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r7.u32 + 808);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8236667c
	if (ctx.cr6.eq) goto loc_8236667C;
	// clrldi r27,r23,32
	ctx.r27.u64 = ctx.r23.u64 & 0xFFFFFFFF;
	// lwz r8,-244(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + -244);
	// lwz r25,-540(r11)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r11.u32 + -540);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// std r27,200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 200, ctx.r27.u64);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// clrldi r26,r5,32
	ctx.r26.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// lfs f10,-660(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -660);
	ctx.f10.f64 = f64(temp.f32);
	// and r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	// std r26,208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 208, ctx.r26.u64);
	// lfd f6,208(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 208);
	// stw r9,-244(r11)
	REX_STORE_U32(ctx.r11.u32 + -244, ctx.r9.u32);
	// fcfid f5,f6
	ctx.f5.f64 = f64(ctx.f6.s64);
	// lfd f9,200(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 200);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// fcfid f7,f9
	ctx.f7.f64 = f64(ctx.f9.s64);
	// lfsx f4,r10,r25
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r25.u32);
	ctx.f4.f64 = f64(temp.f32);
	// fmuls f3,f4,f13
	ctx.f3.f64 = f64(f32(ctx.f4.f64 * ctx.f13.f64));
	// li r27,16
	ctx.r27.s64 = 16;
	// lfsx f2,r8,r25
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r25.u32);
	ctx.f2.f64 = f64(temp.f32);
	// fmuls f1,f2,f10
	ctx.f1.f64 = f64(f32(ctx.f2.f64 * ctx.f10.f64));
	// frsp f10,f5
	ctx.f10.f64 = f64(f32(ctx.f5.f64));
	// frsp f13,f7
	ctx.f13.f64 = f64(f32(ctx.f7.f64));
	// fmuls f9,f3,f13
	ctx.f9.f64 = f64(f32(ctx.f3.f64 * ctx.f13.f64));
	// fmadds f7,f1,f10,f9
	ctx.f7.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f10.f64, ctx.f9.f64)));
	// fmadds f0,f7,f31,f0
	ctx.f0.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f31.f64, ctx.f0.f64)));
	// b 0x8236668c
	goto loc_8236668C;
loc_8236667C:
	// lwz r9,-540(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + -540);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f10,r9,r8
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f10.f64 = f64(temp.f32);
	// fmadds f0,f10,f13,f0
	ctx.f0.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f13.f64, ctx.f0.f64)));
loc_8236668C:
	// lbz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r7.u32 + 0);
	// fmuls f0,f12,f0
	ctx.f0.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + ctx.r11.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823666f8
	if (ctx.cr6.eq) goto loc_823666F8;
	// clrldi r10,r23,32
	ctx.r10.u64 = ctx.r23.u64 & 0xFFFFFFFF;
	// lfs f13,-1148(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -1148);
	ctx.f13.f64 = f64(temp.f32);
	// clrldi r8,r5,32
	ctx.r8.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// lfs f10,-1084(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -1084);
	ctx.f10.f64 = f64(temp.f32);
	// std r10,224(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 224, ctx.r10.u64);
	// std r8,240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 240, ctx.r8.u64);
	// lwz r10,500(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 500);
	// lfsx f9,r9,r10
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f9.f64 = f64(temp.f32);
	// lfd f7,224(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 224);
	// fcfid f6,f7
	ctx.f6.f64 = f64(ctx.f7.s64);
	// lfd f5,240(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 240);
	// fcfid f4,f5
	ctx.f4.f64 = f64(ctx.f5.s64);
	// frsp f3,f6
	ctx.f3.f64 = f64(f32(ctx.f6.f64));
	// frsp f2,f4
	ctx.f2.f64 = f64(f32(ctx.f4.f64));
	// fmuls f1,f13,f3
	ctx.f1.f64 = f64(f32(ctx.f13.f64 * ctx.f3.f64));
	// fmadds f13,f10,f2,f1
	ctx.f13.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f2.f64, ctx.f1.f64)));
	// fmuls f10,f13,f31
	ctx.f10.f64 = f64(f32(ctx.f13.f64 * ctx.f31.f64));
	// fsubs f7,f29,f10
	ctx.f7.f64 = f64(f32(ctx.f29.f64 - ctx.f10.f64));
	// fmuls f6,f10,f0
	ctx.f6.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fmadds f5,f7,f9,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f9.f64, ctx.f6.f64)));
	// stfsx f5,r9,r10
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, temp.u32);
	// b 0x82366714
	goto loc_82366714;
loc_823666F8:
	// lwz r10,500(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 500);
	// lfs f13,-1116(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -1116);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f10,-1148(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -1148);
	ctx.f10.f64 = f64(temp.f32);
	// lfsx f9,r9,r10
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f7,f13,f9
	ctx.f7.f64 = f64(f32(ctx.f13.f64 * ctx.f9.f64));
	// fmadds f6,f10,f0,f7
	ctx.f6.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f7.f64)));
	// stfsx f6,r9,r10
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, temp.u32);
loc_82366714:
	// lwz r10,-308(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + -308);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// lwz r9,-340(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + -340);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// add r10,r7,r30
	ctx.r10.u64 = ctx.r7.u64 + ctx.r30.u64;
	// and r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	// stw r9,-308(r11)
	REX_STORE_U32(ctx.r11.u32 + -308, ctx.r9.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r8,720(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 720);
	// cmpw cr6,r10,r8
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x82366518
	if (ctx.cr6.lt) goto loc_82366518;
loc_82366744:
	// lwz r9,500(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 500);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// fneg f0,f11
	ctx.f0.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// stfs f11,96(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r11,504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 504);
	// stfs f11,104(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stfs f0,108(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// vpermwi128 v13,v0,78
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xB1));
	// stfs f0,100(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lvx128 v12,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f11,112(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,120(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// vmaddfp v0,v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v13,v0,177
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x4E));
	// stfs f11,188(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// stfs f11,176(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f11,180(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f11,184(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// lvx128 v9,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f11,116(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f0,124(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lvx128 v11,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v0,v11,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// lvx128 v13,r9,r27
	ea = (ctx.r9.u32 + ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v10,v13,78
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xB1));
	// stfs f0,128(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f0,132(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f0,136(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f0,140(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// vmaddfp v13,v12,v10,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v0,r11,r28
	ea = (ctx.r11.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v8,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v12,v13,177
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x4E));
	// stvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v13,v11,v12,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v12,v9,v13,v0
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// stvx128 v13,r11,r29
	ea = (ctx.r11.u32 + ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v0,v8,v0,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// mr r29,r16
	ctx.r29.u64 = ctx.r16.u64;
	// stvx128 v12,r11,r19
	ea = (ctx.r11.u32 + ctx.r19.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r11,r20
	ea = (ctx.r11.u32 + ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r3,504(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 504);
	// lwz r10,956(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 956);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,724(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 724);
	// lfs f13,68(r3)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 68);
	ctx.f13.f64 = f64(temp.f32);
	// stfsx f13,r9,r11
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + ctx.r11.u32, temp.u32);
	// lwz r5,504(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 504);
	// lfs f12,72(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 72);
	ctx.f12.f64 = f64(temp.f32);
	// lwz r4,728(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 728);
	// lwz r8,960(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 960);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f12,r7,r4
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + ctx.r4.u32, temp.u32);
	// lwz r3,504(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 504);
	// lwz r10,732(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 732);
	// lwz r11,964(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 964);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f11,76(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 76);
	ctx.f11.f64 = f64(temp.f32);
	// stfsx f11,r9,r10
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, temp.u32);
	// lwz r7,736(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 736);
	// lwz r8,504(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 504);
	// lwz r5,968(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 968);
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f10,80(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 80);
	ctx.f10.f64 = f64(temp.f32);
	// stfsx f10,r4,r7
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r4.u32 + ctx.r7.u32, temp.u32);
	// lwz r10,972(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 972);
	// lwz r3,504(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 504);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,740(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 740);
	// lfs f9,84(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 84);
	ctx.f9.f64 = f64(temp.f32);
	// stfsx f9,r9,r11
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r9.u32 + ctx.r11.u32, temp.u32);
	// lwz r8,976(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 976);
	// lwz r7,504(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 504);
	// rlwinm r4,r8,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r5,744(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 744);
	// lfs f7,88(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 88);
	ctx.f7.f64 = f64(temp.f32);
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// stfsx f7,r4,r5
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r4.u32 + ctx.r5.u32, temp.u32);
	// lwz r3,980(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 980);
	// lwz r11,504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 504);
	// lwz r10,748(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 748);
	// rlwinm r9,r3,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f6,92(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 92);
	ctx.f6.f64 = f64(temp.f32);
	// stfsx f6,r9,r10
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, temp.u32);
	// lwz r8,504(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 504);
	// lwz r7,984(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 984);
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,752(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 752);
	// lfs f5,64(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 64);
	ctx.f5.f64 = f64(temp.f32);
	// stfsx f5,r5,r4
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r5.u32 + ctx.r4.u32, temp.u32);
	// ble cr6,0x82366a70
	if (!ctx.cr6.gt) goto loc_82366A70;
	// lwz r10,548(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 548);
	// addi r28,r1,144
	ctx.r28.s64 = ctx.r1.s64 + 144;
	// lhz r25,590(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 590);
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
	// addi r3,r31,1052
	ctx.r3.s64 = ctx.r31.s64 + 1052;
	// subf r26,r10,r14
	ctx.r26.u64 = ctx.r14.u64 - ctx.r10.u64;
loc_823668E0:
	// slw r11,r17,r29
	ctx.r11.u64 = ctx.r29.u8 & 0x20 ? 0 : (ctx.r17.u32 << (ctx.r29.u8 & 0x3F));
	// and r10,r11,r25
	ctx.r10.u64 = ctx.r11.u64 & ctx.r25.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x823668fc
	if (!ctx.cr6.eq) goto loc_823668FC;
	// lfsx f0,r26,r27
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r26.u32 + ctx.r27.u32);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r27)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// b 0x82366a58
	goto loc_82366A58;
loc_823668FC:
	// li r11,8
	ctx.r11.s64 = 8;
	// fmr f0,f8
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f8.f64;
	// fmr f13,f8
	ctx.f13.f64 = ctx.f8.f64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// divw r4,r11,r24
	ctx.r4.u64 = static_cast<u32>((ctx.r24.s32 && !(ctx.r11.s32 == INT32_MIN && ctx.r24.s32 == -1)) ? ctx.r11.s32 / ctx.r24.s32 : 0);
	// fmr f12,f8
	ctx.f12.f64 = ctx.f8.f64;
	// twllei r24,0
	if (ctx.r24.s32 == 0 || ctx.r24.u32 < 0u) ppc_trap(ctx, base, 0);
	// fmr f11,f8
	ctx.f11.f64 = ctx.f8.f64;
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// fmr f9,f8
	ctx.f9.f64 = ctx.f8.f64;
	// cmpwi cr6,r4,2
	ctx.cr6.Compare<i32>(ctx.r4.s32, 2, ctx.xer);
	// fmr f10,f8
	ctx.f10.f64 = ctx.f8.f64;
	// blt cr6,0x823669d8
	if (ctx.cr6.lt) goto loc_823669D8;
	// addi r11,r4,-2
	ctx.r11.s64 = ctx.r4.s64 + -2;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r8,r3,-328
	ctx.r8.s64 = ctx.r3.s64 + -328;
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r9,r3,-128
	ctx.r9.s64 = ctx.r3.s64 + -128;
	// rlwinm r30,r7,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_82366954:
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lfs f7,0(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = f64(temp.f32);
	// lfsux f6,r10,r6
	ea = ctx.r10.u32 + ctx.r6.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f6.f64 = f64(temp.f32);
	ctx.r10.u32 = ea;
	// add r5,r5,r24
	ctx.r5.u64 = ctx.r5.u64 + ctx.r24.u64;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// fadds f0,f7,f0
	ctx.f0.f64 = f64(f32(ctx.f7.f64 + ctx.f0.f64));
	// fadds f13,f6,f13
	ctx.f13.f64 = f64(f32(ctx.f6.f64 + ctx.f13.f64));
	// add r5,r5,r24
	ctx.r5.u64 = ctx.r5.u64 + ctx.r24.u64;
	// stw r7,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// add r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 + ctx.r10.u64;
	// lwz r15,0(r9)
	ctx.r15.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// and r7,r7,r15
	ctx.r7.u64 = ctx.r7.u64 & ctx.r15.u64;
	// stw r7,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// rlwinm r15,r7,2,0,29
	ctx.r15.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r14,0(r8)
	ctx.r14.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwzux r7,r11,r6
	ea = ctx.r11.u32 + ctx.r6.u32;
	ctx.r7.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// lfsx f5,r15,r14
	temp.u32 = REX_LOAD_U32(ctx.r15.u32 + ctx.r14.u32);
	ctx.f5.f64 = f64(temp.f32);
	// stw r7,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// fadds f12,f5,f12
	ctx.f12.f64 = f64(f32(ctx.f5.f64 + ctx.f12.f64));
	// lwzux r15,r9,r6
	ea = ctx.r9.u32 + ctx.r6.u32;
	ctx.r15.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// and r7,r7,r15
	ctx.r7.u64 = ctx.r7.u64 & ctx.r15.u64;
	// add r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 + ctx.r9.u64;
	// stw r7,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// rlwinm r15,r7,2,0,29
	ctx.r15.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzux r7,r8,r6
	ea = ctx.r8.u32 + ctx.r6.u32;
	ctx.r7.u64 = REX_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r8,r6,r8
	ctx.r8.u64 = ctx.r6.u64 + ctx.r8.u64;
	// lfsx f4,r15,r7
	temp.u32 = REX_LOAD_U32(ctx.r15.u32 + ctx.r7.u32);
	ctx.f4.f64 = f64(temp.f32);
	// fadds f11,f4,f11
	ctx.f11.f64 = f64(f32(ctx.f4.f64 + ctx.f11.f64));
	// bdnz 0x82366954
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82366954;
	// lwz r14,540(r1)
	ctx.r14.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 540);
	// lwz r15,564(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 564);
loc_823669D8:
	// cmpw cr6,r30,r4
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r4.s32, ctx.xer);
	// bge cr6,0x82366a24
	if (!ctx.cr6.lt) goto loc_82366A24;
	// addi r11,r5,263
	ctx.r11.s64 = ctx.r5.s64 + 263;
	// addi r10,r5,231
	ctx.r10.s64 = ctx.r5.s64 + 231;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r5,181
	ctx.r8.s64 = ctx.r5.s64 + 181;
	// rlwinm r7,r5,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwzx r9,r9,r31
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// and r10,r9,r8
	ctx.r10.u64 = ctx.r9.u64 & ctx.r8.u64;
	// lwzx r9,r5,r31
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r31.u32);
	// lfsx f10,r7,r4
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	ctx.f10.f64 = f64(temp.f32);
	// stwx r10,r11,r31
	REX_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f9,r9,r8
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f9.f64 = f64(temp.f32);
loc_82366A24:
	// fadds f13,f10,f13
	ctx.f13.f64 = f64(f32(ctx.f10.f64 + ctx.f13.f64));
	// fadds f11,f9,f11
	ctx.f11.f64 = f64(f32(ctx.f9.f64 + ctx.f11.f64));
	// fcmpu cr6,f30,f8
	ctx.cr6.Compare(ctx.f30.f64, ctx.f8.f64);
	// fadds f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// fadds f13,f11,f12
	ctx.f13.f64 = f64(f32(ctx.f11.f64 + ctx.f12.f64));
	// bne cr6,0x82366a48
	if (!ctx.cr6.eq) goto loc_82366A48;
	// fadds f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,0(r27)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// b 0x82366a58
	goto loc_82366A58;
loc_82366A48:
	// lfsx f12,r26,r27
	temp.u32 = REX_LOAD_U32(ctx.r26.u32 + ctx.r27.u32);
	ctx.f12.f64 = f64(temp.f32);
	// fmadds f11,f12,f30,f0
	ctx.f11.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f30.f64, ctx.f0.f64)));
	// fadds f10,f11,f13
	ctx.f10.f64 = f64(f32(ctx.f11.f64 + ctx.f13.f64));
	// stfs f10,0(r27)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r27.u32 + 0, temp.u32);
loc_82366A58:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmpw cr6,r29,r24
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r24.s32, ctx.xer);
	// blt cr6,0x823668e0
	if (ctx.cr6.lt) goto loc_823668E0;
loc_82366A70:
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r21,r21,4
	ctx.r21.s64 = ctx.r21.s64 + 4;
	// add r22,r22,r6
	ctx.r22.u64 = ctx.r22.u64 + ctx.r6.u64;
	// cmplw cr6,r23,r15
	ctx.cr6.Compare<u32>(ctx.r23.u32, ctx.r15.u32, ctx.xer);
	// blt cr6,0x823660d4
	if (ctx.cr6.lt) goto loc_823660D4;
loc_82366A84:
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// lfd f29,-176(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -176);
	// lfd f30,-168(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823DE880) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stw r3,20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// lwz r11,20(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// mulli r10,r11,76
	ctx.r10.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(76));
	// lis r9,-32120
	ctx.r9.s64 = -2105016320;
	// addi r8,r9,-26432
	ctx.r8.s64 = ctx.r9.s64 + -26432;
	// add r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lfs f1,72(r7)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 72);
	ctx.f1.f64 = f64(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823DFFE8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// lwz r3,-25792(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -25792);
	// bl 0x821d8908
	ctx.lr = 0x823E0008;
	sub_821D8908(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823E12D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// stw r5,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// lwz r11,124(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// stw r11,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// addi r9,r10,1152
	ctx.r9.s64 = ctx.r10.s64 + 1152;
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// mulli r7,r8,24
	ctx.r7.s64 = static_cast<i64>(ctx.r8.u64 * static_cast<u64>(24));
	// add r6,r9,r7
	ctx.r6.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// clrlwi r4,r5,31
	ctx.r4.u64 = ctx.r5.u32 & 0x1;
	// rlwinm r3,r4,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,20(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 20);
	// rlwinm r10,r11,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// or r9,r10,r3
	ctx.r9.u64 = ctx.r10.u64 | ctx.r3.u64;
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// mulli r7,r8,24
	ctx.r7.s64 = static_cast<i64>(ctx.r8.u64 * static_cast<u64>(24));
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// addi r5,r6,1152
	ctx.r5.s64 = ctx.r6.s64 + 1152;
	// add r4,r5,r7
	ctx.r4.u64 = ctx.r5.u64 + ctx.r7.u64;
	// stw r9,20(r4)
	REX_STORE_U32(ctx.r4.u32 + 20, ctx.r9.u32);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x823e0d70
	ctx.lr = 0x823E1340;
	sub_823E0D70(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r3,3
	ctx.r3.s64 = 196608;
	// ori r3,r3,6688
	ctx.r3.u64 = ctx.r3.u64 | 6688;
	// bl 0x823e0d60
	ctx.lr = 0x823E1350;
	sub_823E0D60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x823e0e08
	ctx.lr = 0x823E1360;
	sub_823E0E08(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823E4758) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x823E4760;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,180(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// stw r4,188(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 188, ctx.r4.u32);
	// stw r5,196(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 196, ctx.r5.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lwz r31,196(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 196);
	// addi r30,r1,100
	ctx.r30.s64 = ctx.r1.s64 + 100;
	// addi r29,r1,96
	ctx.r29.s64 = ctx.r1.s64 + 96;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r28,r9,21872
	ctx.r28.s64 = ctx.r9.s64 + 21872;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r27,r8,21880
	ctx.r27.s64 = ctx.r8.s64 + 21880;
	// lwz r3,180(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	// bl 0x8240bcf0
	ctx.lr = 0x823E47A4;
	sub_8240BCF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,180(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// stw r31,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// bl 0x82448160
	ctx.lr = 0x823E47D0;
	sub_82448160(ctx, base);
	// stw r3,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r3.u32);
	// lwz r31,188(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 188);
	// lwz r6,96(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r4,12(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// bctrl 
	ctx.lr = 0x823E47F0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lis r3,-32120
	ctx.r3.s64 = -2105016320;
	// lwz r3,-22236(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + -22236);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x823e4b78
	ctx.lr = 0x823E4804;
	sub_823E4B78(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823E481C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823E92C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32193
	ctx.r11.s64 = -2109800448;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r4,r11,-28200
	ctx.r4.s64 = ctx.r11.s64 + -28200;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// lwz r5,8(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x823e7dc0
	ctx.lr = 0x823E92F4;
	sub_823E7DC0(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r8,r9,0,22,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x200;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x823e9310
	if (!ctx.cr6.eq) goto loc_823E9310;
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x823e7ec0
	ctx.lr = 0x823E9310;
	sub_823E7EC0(ctx, base);
loc_823E9310:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823EC738) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x823ec788
	if (ctx.cr6.eq) goto loc_823EC788;
	// bl 0x823ec340
	ctx.lr = 0x823EC75C;
	sub_823EC340(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x823ec778
	if (!ctx.cr6.eq) goto loc_823EC778;
	// li r3,142
	ctx.r3.s64 = 142;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823EC778:
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r6,12(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// b 0x823ec790
	goto loc_823EC790;
loc_823EC788:
	// lwz r11,104(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 104);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
loc_823EC790:
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x823ec7c0
	if (ctx.cr6.eq) goto loc_823EC7C0;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823ec7bc
	if (!ctx.cr6.eq) goto loc_823EC7BC;
	// stw r6,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823EC7BC:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
loc_823EC7C0:
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// lwz r3,104(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 104);
	// bl 0x823e7528
	ctx.lr = 0x823EC7CC;
	sub_823E7528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823F1208) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r31,776
	ctx.r4.s64 = ctx.r31.s64 + 776;
	// lwz r3,104(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// bl 0x823e8508
	ctx.lr = 0x823F1228;
	sub_823E8508(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,780(r31)
	REX_STORE_U32(ctx.r31.u32 + 780, ctx.r11.u32);
	// stw r11,784(r31)
	REX_STORE_U32(ctx.r31.u32 + 784, ctx.r11.u32);
	// stw r11,788(r31)
	REX_STORE_U32(ctx.r31.u32 + 788, ctx.r11.u32);
	// stw r11,792(r31)
	REX_STORE_U32(ctx.r31.u32 + 792, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823F3460) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x823F3468;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r3,12(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r26,8(r29)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// ble cr6,0x823f34d4
	if (!ctx.cr6.gt) goto loc_823F34D4;
loc_823F3494:
	// add r9,r26,r11
	ctx.r9.u64 = ctx.r26.u64 + ctx.r11.u64;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x823f34b8
	if (!ctx.cr6.lt) goto loc_823F34B8;
loc_823F34A0:
	// lbz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x823f34cc
	if (!ctx.cr6.eq) goto loc_823F34CC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x823f34a0
	if (ctx.cr6.lt) goto loc_823F34A0;
loc_823F34B8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmpw cr6,r31,r10
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x823f3494
	if (ctx.cr6.lt) goto loc_823F3494;
	// b 0x823f34d4
	goto loc_823F34D4;
loc_823F34CC:
	// cmpw cr6,r31,r10
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x823f34f0
	if (ctx.cr6.lt) goto loc_823F34F0;
loc_823F34D4:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r28,4(r29)
	REX_STORE_U32(ctx.r29.u32 + 4, ctx.r28.u32);
	// stw r28,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r28.u32);
	// stw r28,8(r29)
	REX_STORE_U32(ctx.r29.u32 + 8, ctx.r28.u32);
	// stb r11,18(r29)
	REX_STORE_U8(ctx.r29.u32 + 18, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
loc_823F34F0:
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// ble cr6,0x823f3540
	if (!ctx.cr6.gt) goto loc_823F3540;
	// mullw r11,r31,r26
	ctx.r11.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r26.s32);
	// subf r30,r31,r10
	ctx.r30.u64 = ctx.r10.u64 - ctx.r31.u64;
	// add r4,r11,r3
	ctx.r4.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mullw r5,r30,r26
	ctx.r5.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r26.s32);
	// bl 0x82406690
	ctx.lr = 0x823F350C;
	sub_82406690(ctx, base);
	// lbz r7,3(r27)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r27.u32 + 3);
	// lbz r6,6(r27)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r27.u32 + 6);
	// lbz r8,0(r27)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r27.u32 + 0);
	// subf r4,r31,r7
	ctx.r4.u64 = ctx.r7.u64 - ctx.r31.u64;
	// subf r3,r31,r6
	ctx.r3.u64 = ctx.r6.u64 - ctx.r31.u64;
	// subf r5,r31,r8
	ctx.r5.u64 = ctx.r8.u64 - ctx.r31.u64;
	// stb r4,3(r27)
	REX_STORE_U8(ctx.r27.u32 + 3, ctx.r4.u8);
	// stb r3,6(r27)
	REX_STORE_U8(ctx.r27.u32 + 6, ctx.r3.u8);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stb r5,0(r27)
	REX_STORE_U8(ctx.r27.u32 + 0, ctx.r5.u8);
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// subf r6,r31,r7
	ctx.r6.u64 = ctx.r7.u64 - ctx.r31.u64;
	// stw r6,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r6.u32);
loc_823F3540:
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// lwz r9,12(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mullw r11,r11,r26
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r26.s32);
	// add r8,r11,r9
	ctx.r8.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x823f35bc
	if (!ctx.cr6.gt) goto loc_823F35BC;
	// add r9,r26,r8
	ctx.r9.u64 = ctx.r26.u64 + ctx.r8.u64;
loc_823F3560:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x823f3584
	if (!ctx.cr6.lt) goto loc_823F3584;
loc_823F356C:
	// lbz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x823f3598
	if (!ctx.cr6.eq) goto loc_823F3598;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x823f356c
	if (ctx.cr6.lt) goto loc_823F356C;
loc_823F3584:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// subf r8,r26,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r26.u64;
	// subf r9,r26,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r26.u64;
	// cmpw cr6,r7,r10
	ctx.cr6.Compare<i32>(ctx.r7.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x823f3560
	if (ctx.cr6.lt) goto loc_823F3560;
loc_823F3598:
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// ble cr6,0x823f35bc
	if (!ctx.cr6.gt) goto loc_823F35BC;
	// lbz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r27.u32 + 0);
	// subf r10,r7,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r7.u64;
	// subf r9,r7,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r7.u64;
	// stb r9,0(r27)
	REX_STORE_U8(ctx.r27.u32 + 0, ctx.r9.u8);
	// lwz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// subf r5,r7,r6
	ctx.r5.u64 = ctx.r6.u64 - ctx.r7.u64;
	// stw r5,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r5.u32);
loc_823F35BC:
	// mullw r6,r26,r10
	ctx.r6.s64 = static_cast<i64>(ctx.r26.s32) * static_cast<i64>(ctx.r10.s32);
loc_823F35C0:
	// lwz r8,12(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// add r10,r6,r8
	ctx.r10.u64 = ctx.r6.u64 + ctx.r8.u64;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmplw cr6,r8,r10
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x823f35f0
	if (!ctx.cr6.lt) goto loc_823F35F0;
loc_823F35D4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// rlwinm r7,r9,0,0,24
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFF80;
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x823f368c
	if (!ctx.cr6.eq) goto loc_823F368C;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x823f35d4
	if (ctx.cr6.lt) goto loc_823F35D4;
loc_823F35F0:
	// add r7,r6,r8
	ctx.r7.u64 = ctx.r6.u64 + ctx.r8.u64;
	// cmplw cr6,r8,r7
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x823f3650
	if (!ctx.cr6.lt) goto loc_823F3650;
loc_823F35FC:
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// lbz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// cmpwi cr6,r10,8
	ctx.cr6.Compare<i32>(ctx.r10.s32, 8, ctx.xer);
	// rlwinm r9,r9,1,24,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFE;
	// ble cr6,0x823f3640
	if (!ctx.cr6.gt) goto loc_823F3640;
	// addi r10,r10,-9
	ctx.r10.s64 = ctx.r10.s64 + -9;
	// rlwinm r10,r10,29,3,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_823F3620:
	// lbz r5,1(r11)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rlwinm r4,r5,25,7,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0x1FFFFFF;
	// or r3,r4,r9
	ctx.r3.u64 = ctx.r4.u64 | ctx.r9.u64;
	// rlwinm r9,r5,1,24,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFE;
	// stb r3,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r3.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne 0x823f3620
	if (!ctx.cr0.eq) goto loc_823F3620;
loc_823F3640:
	// add r8,r26,r8
	ctx.r8.u64 = ctx.r26.u64 + ctx.r8.u64;
	// stb r9,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// cmplw cr6,r8,r7
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x823f35fc
	if (ctx.cr6.lt) goto loc_823F35FC;
loc_823F3650:
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r29)
	REX_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
	// lbz r11,1(r27)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r27.u32 + 1);
	// lbz r9,2(r27)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r27.u32 + 2);
	// lbz r10,5(r27)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r27.u32 + 5);
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
	// stb r7,5(r27)
	REX_STORE_U8(ctx.r27.u32 + 5, ctx.r7.u8);
	// addi r5,r11,255
	ctx.r5.s64 = ctx.r11.s64 + 255;
	// stb r8,2(r27)
	REX_STORE_U8(ctx.r27.u32 + 2, ctx.r8.u8);
	// stb r5,1(r27)
	REX_STORE_U8(ctx.r27.u32 + 1, ctx.r5.u8);
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bgt cr6,0x823f35c0
	if (ctx.cr6.gt) goto loc_823F35C0;
loc_823F368C:
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// li r7,128
	ctx.r7.s64 = 128;
loc_823F3694:
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lwz r9,12(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// srawi r11,r10,3
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 3;
	// clrlwi r8,r10,29
	ctx.r8.u64 = ctx.r10.u32 & 0x7;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// sraw r5,r7,r8
	temp.u32 = ctx.r8.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r7.s32 < 0) & (((ctx.r7.s32 >> temp.u32) << temp.u32) != ctx.r7.s32);
	if (ctx.r8.u8 & 0x20) ctx.xer.ca = ctx.r7.s32 < 0;
	ctx.r5.s64 = ctx.r7.s32 >> temp.u32;
	// add r9,r6,r11
	ctx.r9.u64 = ctx.r6.u64 + ctx.r11.u64;
	// clrlwi r8,r5,24
	ctx.r8.u64 = ctx.r5.u32 & 0xFF;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x823f36dc
	if (!ctx.cr6.lt) goto loc_823F36DC;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
loc_823F36C0:
	// lbz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// and r4,r5,r8
	ctx.r4.u64 = ctx.r5.u64 & ctx.r8.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x823f36f8
	if (!ctx.cr6.eq) goto loc_823F36F8;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x823f36c0
	if (ctx.cr6.lt) goto loc_823F36C0;
loc_823F36DC:
	// stw r10,4(r29)
	REX_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
	// lbz r11,1(r27)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r27.u32 + 1);
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,1(r27)
	REX_STORE_U8(ctx.r27.u32 + 1, ctx.r11.u8);
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x823f3694
	if (ctx.cr6.gt) goto loc_823F3694;
loc_823F36F8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82402DD0) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r11,-11440
	ctx.r11.s64 = ctx.r11.s64 + -11440;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82407340
	REX_MUSTTAIL return sub_82407340(ctx, base);
}

DEFINE_REX_FUNC(sub_824035A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82403400
	ctx.lr = 0x824035C8;
	sub_82403400(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,28688
	ctx.r11.s64 = ctx.r11.s64 + 28688;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x824034f0
	ctx.lr = 0x824035E4;
	sub_824034F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(__savegprlr_19) {
	REX_FUNC_PROLOGUE();
	// std r19,-112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -112, ctx.r19.u64);
	// std r20,-104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -104, ctx.r20.u64);
	// std r21,-96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -96, ctx.r21.u64);
	// std r22,-88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -88, ctx.r22.u64);
	// std r23,-80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -80, ctx.r23.u64);
	// std r24,-72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -72, ctx.r24.u64);
	// std r25,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.r25.u64);
	// std r26,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.r26.u64);
	// std r27,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.r27.u64);
	// std r28,-40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -40, ctx.r28.u64);
	// std r29,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.r29.u64);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(__savefpr_22) {
	REX_FUNC_PROLOGUE();
	// stfd f22,-80(r12)
	REX_STORE_U64(ctx.r12.u32 + -80, ctx.f22.u64);
	// stfd f23,-72(r12)
	REX_STORE_U64(ctx.r12.u32 + -72, ctx.f23.u64);
	// stfd f24,-64(r12)
	REX_STORE_U64(ctx.r12.u32 + -64, ctx.f24.u64);
	// stfd f25,-56(r12)
	REX_STORE_U64(ctx.r12.u32 + -56, ctx.f25.u64);
	// stfd f26,-48(r12)
	REX_STORE_U64(ctx.r12.u32 + -48, ctx.f26.u64);
	// stfd f27,-40(r12)
	REX_STORE_U64(ctx.r12.u32 + -40, ctx.f27.u64);
	// stfd f28,-32(r12)
	REX_STORE_U64(ctx.r12.u32 + -32, ctx.f28.u64);
	// stfd f29,-24(r12)
	REX_STORE_U64(ctx.r12.u32 + -24, ctx.f29.u64);
	// stfd f30,-16(r12)
	REX_STORE_U64(ctx.r12.u32 + -16, ctx.f30.u64);
	// stfd f31,-8(r12)
	REX_STORE_U64(ctx.r12.u32 + -8, ctx.f31.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82406C30) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r10,r1,-33
	ctx.r10.s64 = ctx.r1.s64 + -33;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_82406C44:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82406c44
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82406C44;
	// lbz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// li r6,1
	ctx.r6.s64 = 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82406c84
	if (ctx.cr0.eq) goto loc_82406C84;
loc_82406C5C:
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// lbzu r7,1(r8)
	ea = 1 + ctx.r8.u32;
	ctx.r7.u64 = REX_LOAD_U8(ea);
	ctx.r8.u32 = ea;
	// addi r10,r1,-32
	ctx.r10.s64 = ctx.r1.s64 + -32;
	// clrlwi r5,r11,29
	ctx.r5.u64 = ctx.r11.u32 & 0x7;
	// mr. r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// slw r7,r6,r5
	ctx.r7.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r5.u8 & 0x3F));
	// lbzx r5,r9,r10
	ctx.r5.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// or r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 | ctx.r5.u64;
	// stbx r7,r9,r10
	REX_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r7.u8);
	// bne 0x82406c5c
	if (!ctx.cr0.eq) goto loc_82406C5C;
loc_82406C84:
	// lbz r10,-32(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + -32);
	// addi r9,r1,-32
	ctx.r9.s64 = ctx.r1.s64 + -32;
	// lbz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// rlwinm r7,r8,29,3,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFF;
	// stb r10,-32(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + -32, ctx.r10.u8);
	// clrlwi r8,r8,29
	ctx.r8.u64 = ctx.r8.u32 & 0x7;
	// slw r10,r6,r8
	ctx.r10.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r8.u8 & 0x3F));
	// lbzx r9,r7,r9
	ctx.r9.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// and. r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82406cd8
	if (!ctx.cr0.eq) goto loc_82406CD8;
loc_82406CB4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r1,-32
	ctx.r10.s64 = ctx.r1.s64 + -32;
	// lbzx r9,r11,r3
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// rlwinm r8,r9,29,3,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFF;
	// clrlwi r9,r9,29
	ctx.r9.u64 = ctx.r9.u32 & 0x7;
	// slw r9,r6,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r9.u8 & 0x3F));
	// lbzx r10,r8,r10
	ctx.r10.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// and. r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82406cb4
	if (ctx.cr0.eq) goto loc_82406CB4;
loc_82406CD8:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(__savevmx_113) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r11,-240
	ctx.r11.s64 = -240;
	// stvx128 v113,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v113.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-224
	ctx.r11.s64 = -224;
	// stvx128 v114,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v114.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-208
	ctx.r11.s64 = -208;
	// stvx128 v115,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v115.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-192
	ctx.r11.s64 = -192;
	// stvx128 v116,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v116.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-176
	ctx.r11.s64 = -176;
	// stvx128 v117,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v117.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-160
	ctx.r11.s64 = -160;
	// stvx128 v118,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v118.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-144
	ctx.r11.s64 = -144;
	// stvx128 v119,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v119.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-128
	ctx.r11.s64 = -128;
	// stvx128 v120,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v120.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-112
	ctx.r11.s64 = -112;
	// stvx128 v121,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v121.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-96
	ctx.r11.s64 = -96;
	// stvx128 v122,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v122.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-80
	ctx.r11.s64 = -80;
	// stvx128 v123,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v123.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-64
	ctx.r11.s64 = -64;
	// stvx128 v124,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v124.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-48
	ctx.r11.s64 = -48;
	// stvx128 v125,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v125.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-32
	ctx.r11.s64 = -32;
	// stvx128 v126,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-16
	ctx.r11.s64 = -16;
	// stvx128 v127,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(__restvmx_98) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r11,-480
	ctx.r11.s64 = -480;
	// lvx128 v98,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v98.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-464
	ctx.r11.s64 = -464;
	// lvx128 v99,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v99.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-448
	ctx.r11.s64 = -448;
	// lvx128 v100,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v100.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-432
	ctx.r11.s64 = -432;
	// lvx128 v101,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v101.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-416
	ctx.r11.s64 = -416;
	// lvx128 v102,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v102.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-400
	ctx.r11.s64 = -400;
	// lvx128 v103,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v103.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-384
	ctx.r11.s64 = -384;
	// lvx128 v104,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v104.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-368
	ctx.r11.s64 = -368;
	// lvx128 v105,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v105.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-352
	ctx.r11.s64 = -352;
	// lvx128 v106,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v106.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-336
	ctx.r11.s64 = -336;
	// lvx128 v107,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v107.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-320
	ctx.r11.s64 = -320;
	// lvx128 v108,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v108.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-304
	ctx.r11.s64 = -304;
	// lvx128 v109,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v109.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-288
	ctx.r11.s64 = -288;
	// lvx128 v110,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v110.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-272
	ctx.r11.s64 = -272;
	// lvx128 v111,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v111.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-256
	ctx.r11.s64 = -256;
	// lvx128 v112,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v112.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-240
	ctx.r11.s64 = -240;
	// lvx128 v113,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v113.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-224
	ctx.r11.s64 = -224;
	// lvx128 v114,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v114.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-208
	ctx.r11.s64 = -208;
	// lvx128 v115,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v115.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-192
	ctx.r11.s64 = -192;
	// lvx128 v116,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v116.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-176
	ctx.r11.s64 = -176;
	// lvx128 v117,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v117.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-160
	ctx.r11.s64 = -160;
	// lvx128 v118,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v118.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-144
	ctx.r11.s64 = -144;
	// lvx128 v119,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v119.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-128
	ctx.r11.s64 = -128;
	// lvx128 v120,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v120.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-112
	ctx.r11.s64 = -112;
	// lvx128 v121,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v121.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-96
	ctx.r11.s64 = -96;
	// lvx128 v122,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v122.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-80
	ctx.r11.s64 = -80;
	// lvx128 v123,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v123.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-64
	ctx.r11.s64 = -64;
	// lvx128 v124,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v124.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-48
	ctx.r11.s64 = -48;
	// lvx128 v125,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-32
	ctx.r11.s64 = -32;
	// lvx128 v126,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-16
	ctx.r11.s64 = -16;
	// lvx128 v127,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8240B970) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8240b9b4
	if (!ctx.cr6.eq) goto loc_8240B9B4;
	// bl 0x8240baa0
	ctx.lr = 0x8240B98C;
	sub_8240BAA0(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8240cff8
	ctx.lr = 0x8240B9AC;
	sub_8240CFF8(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x8240b9c4
	goto loc_8240B9C4;
loc_8240B9B4:
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-20684(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -20684);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_8240B9C4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8240D390) {
	REX_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8240d258
	REX_MUSTTAIL return sub_8240D258(ctx, base);
}

DEFINE_REX_FUNC(sub_8240DF78) {
	REX_FUNC_PROLOGUE();
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// cmpwi cr6,r11,101
	ctx.cr6.Compare<i32>(ctx.r11.s32, 101, ctx.xer);
	// beq cr6,0x8240dfc4
	if (ctx.cr6.eq) goto loc_8240DFC4;
	// cmpwi cr6,r11,69
	ctx.cr6.Compare<i32>(ctx.r11.s32, 69, ctx.xer);
	// beq cr6,0x8240dfc4
	if (ctx.cr6.eq) goto loc_8240DFC4;
	// cmpwi cr6,r11,102
	ctx.cr6.Compare<i32>(ctx.r11.s32, 102, ctx.xer);
	// bne cr6,0x8240dfa4
	if (!ctx.cr6.eq) goto loc_8240DFA4;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x8240dd00
	REX_MUSTTAIL return sub_8240DD00(ctx, base);
loc_8240DFA4:
	// cmpwi cr6,r11,97
	ctx.cr6.Compare<i32>(ctx.r11.s32, 97, ctx.xer);
	// beq cr6,0x8240dfbc
	if (ctx.cr6.eq) goto loc_8240DFBC;
	// cmpwi cr6,r11,65
	ctx.cr6.Compare<i32>(ctx.r11.s32, 65, ctx.xer);
	// beq cr6,0x8240dfbc
	if (ctx.cr6.eq) goto loc_8240DFBC;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x8240dde0
	REX_MUSTTAIL return sub_8240DDE0(ctx, base);
loc_8240DFBC:
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x8240d718
	REX_MUSTTAIL return sub_8240D718(ctx, base);
loc_8240DFC4:
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x8240d610
	REX_MUSTTAIL return sub_8240D610(ctx, base);
}

DEFINE_REX_FUNC(sub_82411E80) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82411E88;
	__savegprlr_28(ctx, base);
	// addi r31,r1,-128
	ctx.r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// rlwinm. r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82411eac
	if (ctx.cr0.eq) goto loc_82411EAC;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// b 0x82411eb4
	goto loc_82411EB4;
loc_82411EAC:
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// add r28,r11,r4
	ctx.r28.u64 = ctx.r11.u64 + ctx.r4.u64;
loc_82411EB4:
	// nop 
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82411bf0
	ctx.lr = 0x82411ECC;
	sub_82411BF0(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.Compare<i32>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x82411f34
	if (ctx.cr6.eq) goto loc_82411F34;
	// cmpwi cr6,r3,2
	ctx.cr6.Compare<i32>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x82411f84
	if (!ctx.cr6.eq) goto loc_82411F84;
	// lwz r10,24(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
	// lwz r9,8(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// lwz r8,12(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// stw r4,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r4.u32);
	// blt cr6,0x82411f1c
	if (ctx.cr6.lt) goto loc_82411F1C;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// stw r4,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r4.u32);
loc_82411F1C:
	// lwz r11,24(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 24);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82411F30;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x82411f84
	goto loc_82411F84;
loc_82411F34:
	// lwz r10,24(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
	// lwz r9,8(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// lwz r8,12(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// stw r4,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r4.u32);
	// blt cr6,0x82411f74
	if (ctx.cr6.lt) goto loc_82411F74;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r11,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r4,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r4.u32);
loc_82411F74:
	// lwz r11,24(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 24);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82411F84;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82411F84:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// b 0x82411f98
	goto loc_82411F98;
loc_82411F98:
	// addi r1,r31,128
	ctx.r1.s64 = ctx.r31.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8241C270) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,997
	ctx.cr6.Compare<u32>(ctx.r11.u32, 997, ctx.xer);
	// bne cr6,0x8241c2dc
	if (!ctx.cr6.eq) goto loc_8241C2DC;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x8241c2b8
	if (ctx.cr6.eq) goto loc_8241C2B8;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8241c2b8
	if (ctx.cr6.eq) goto loc_8241C2B8;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x8241c6e0
	ctx.lr = 0x8241C2B4;
	sub_8241C6E0(ctx, base);
	// b 0x8241c2bc
	goto loc_8241C2BC;
loc_8241C2B8:
	// li r3,258
	ctx.r3.s64 = 258;
loc_8241C2BC:
	// cmplwi cr6,r3,258
	ctx.cr6.Compare<u32>(ctx.r3.u32, 258, ctx.xer);
	// bne cr6,0x8241c2cc
	if (!ctx.cr6.eq) goto loc_8241C2CC;
	// li r3,996
	ctx.r3.s64 = 996;
	// b 0x8241c2f0
	goto loc_8241C2F0;
loc_8241C2CC:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8241c2dc
	if (ctx.cr6.eq) goto loc_8241C2DC;
	// bl 0x8241c5e8
	ctx.lr = 0x8241C2D8;
	sub_8241C5E8(ctx, base);
	// b 0x8241c2f0
	goto loc_8241C2F0;
loc_8241C2DC:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8241c2ec
	if (ctx.cr6.eq) goto loc_8241C2EC;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_8241C2EC:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
loc_8241C2F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82421790) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// std r30,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// li r6,-32
	ctx.r6.s64 = -32;
	// li r7,-48
	ctx.r7.s64 = -48;
	// stvlx128 v64,r1,r6
	ea = ctx.r1.u32 + ctx.r6.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v64.u8));
	// stvlx128 v65,r1,r7
	ea = ctx.r1.u32 + ctx.r7.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v65.u8));
	// li r0,0
	ctx.r0.s64 = 0;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r7,32
	ctx.r7.s64 = 32;
	// li r8,48
	ctx.r8.s64 = 48;
	// li r9,64
	ctx.r9.s64 = 64;
	// li r10,80
	ctx.r10.s64 = 80;
	// li r11,96
	ctx.r11.s64 = 96;
	// li r12,112
	ctx.r12.s64 = 112;
	// li r31,512
	ctx.r31.s64 = 512;
	// dcbt r4,r0
	// lvx128 v65,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v65.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// lvsl v0,r0,r4
	temp.u32 = ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// cmplwi cr6,r5,1024
	ctx.cr6.Compare<u32>(ctx.r5.u32, 1024, ctx.xer);
	// blt cr6,0x82421c14
	if (ctx.cr6.lt) goto loc_82421C14;
	// li r0,128
	ctx.r0.s64 = 128;
	// dcbt r4,r0
	// li r0,256
	ctx.r0.s64 = 256;
	// dcbt r4,r0
	// li r0,384
	ctx.r0.s64 = 384;
	// dcbt r4,r0
	// li r0,512
	ctx.r0.s64 = 512;
	// dcbt r4,r0
	// li r0,640
	ctx.r0.s64 = 640;
	// dcbt r4,r0
	// li r0,768
	ctx.r0.s64 = 768;
	// dcbt r4,r0
	// li r0,896
	ctx.r0.s64 = 896;
	// dcbt r4,r0
loc_8242181C:
	// addi r0,r5,-1024
	ctx.r0.s64 = ctx.r5.s64 + -1024;
	// cmplwi cr6,r0,1024
	ctx.cr6.Compare<u32>(ctx.r0.u32, 1024, ctx.xer);
	// blt cr6,0x8242182c
	if (ctx.cr6.lt) goto loc_8242182C;
	// li r0,1024
	ctx.r0.s64 = 1024;
loc_8242182C:
	// lvx128 v1,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v2,r6,r4
	ea = (ctx.r6.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v3,r7,r4
	ea = (ctx.r7.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v4,r8,r4
	ea = (ctx.r8.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v5,r9,r4
	ea = (ctx.r9.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v6,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v7,r11,r4
	ea = (ctx.r11.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v8,r12,r4
	ea = (ctx.r12.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// dcbt r4,r0
	// dcbf r0,r4
	// addi r4,r4,128
	ctx.r4.s64 = ctx.r4.s64 + 128;
	// lvx128 v9,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v10,r6,r4
	ea = (ctx.r6.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v11,r7,r4
	ea = (ctx.r7.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r8,r4
	ea = (ctx.r8.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r9,r4
	ea = (ctx.r9.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v14,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v15,r11,r4
	ea = (ctx.r11.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v16,r12,r4
	ea = (ctx.r12.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// dcbt r4,r0
	// dcbf r0,r4
	// addi r4,r4,128
	ctx.r4.s64 = ctx.r4.s64 + 128;
	// lvx128 v17,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v18,r6,r4
	ea = (ctx.r6.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v19,r7,r4
	ea = (ctx.r7.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v19.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v20,r8,r4
	ea = (ctx.r8.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v20.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v21,r9,r4
	ea = (ctx.r9.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v21.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v22,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v23,r11,r4
	ea = (ctx.r11.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v24,r12,r4
	ea = (ctx.r12.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// dcbt r4,r0
	// dcbf r0,r4
	// addi r4,r4,128
	ctx.r4.s64 = ctx.r4.s64 + 128;
	// lvx128 v25,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v26,r6,r4
	ea = (ctx.r6.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v27,r7,r4
	ea = (ctx.r7.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v28,r8,r4
	ea = (ctx.r8.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v29,r9,r4
	ea = (ctx.r9.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v30,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v31,r11,r4
	ea = (ctx.r11.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v32,r12,r4
	ea = (ctx.r12.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v32.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// dcbt r4,r0
	// dcbf r0,r4
	// addi r4,r4,128
	ctx.r4.s64 = ctx.r4.s64 + 128;
	// xor r30,r30,r30
	ctx.r30.u64 = ctx.r30.u64 ^ ctx.r30.u64;
	// lvx128 v33,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v33.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v34,r6,r4
	ea = (ctx.r6.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v34.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v35,r7,r4
	ea = (ctx.r7.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v35.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v36,r8,r4
	ea = (ctx.r8.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v36.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v37,r9,r4
	ea = (ctx.r9.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v37.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v38,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v38.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v39,r11,r4
	ea = (ctx.r11.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v39.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v40,r12,r4
	ea = (ctx.r12.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v40.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// dcbzl r3,r30
	ea = (ctx.r3.u32 + ctx.r30.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// addi r30,r30,128
	ctx.r30.s64 = ctx.r30.s64 + 128;
	// dcbt r4,r0
	// dcbf r0,r4
	// addi r4,r4,128
	ctx.r4.s64 = ctx.r4.s64 + 128;
	// lvx128 v41,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v41.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v42,r6,r4
	ea = (ctx.r6.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v42.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v43,r7,r4
	ea = (ctx.r7.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v43.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v44,r8,r4
	ea = (ctx.r8.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v44.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v45,r9,r4
	ea = (ctx.r9.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v45.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v46,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v46.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v47,r11,r4
	ea = (ctx.r11.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v47.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v48,r12,r4
	ea = (ctx.r12.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// dcbzl r3,r30
	ea = (ctx.r3.u32 + ctx.r30.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// addi r30,r30,128
	ctx.r30.s64 = ctx.r30.s64 + 128;
	// dcbt r4,r0
	// dcbf r0,r4
	// addi r4,r4,128
	ctx.r4.s64 = ctx.r4.s64 + 128;
	// lvx128 v49,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v49.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v50,r6,r4
	ea = (ctx.r6.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v50.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v51,r7,r4
	ea = (ctx.r7.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v51.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v52,r8,r4
	ea = (ctx.r8.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v53,r9,r4
	ea = (ctx.r9.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v54,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v55,r11,r4
	ea = (ctx.r11.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v56,r12,r4
	ea = (ctx.r12.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// dcbzl r3,r30
	ea = (ctx.r3.u32 + ctx.r30.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// addi r30,r30,128
	ctx.r30.s64 = ctx.r30.s64 + 128;
	// dcbt r4,r0
	// dcbf r0,r4
	// addi r4,r4,128
	ctx.r4.s64 = ctx.r4.s64 + 128;
	// lvx128 v57,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v58,r6,r4
	ea = (ctx.r6.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v59,r7,r4
	ea = (ctx.r7.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v60,r8,r4
	ea = (ctx.r8.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v61,r9,r4
	ea = (ctx.r9.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v62,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v63,r11,r4
	ea = (ctx.r11.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v64,r12,r4
	ea = (ctx.r12.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v64.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// dcbzl r3,r30
	ea = (ctx.r3.u32 + ctx.r30.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// dcbt r4,r0
	// dcbf r0,r4
	// addi r4,r4,128
	ctx.r4.s64 = ctx.r4.s64 + 128;
	// vperm128 v65,v65,v1,v0
	simde_mm_store_si128((simde__m128i*)ctx.v65.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v65.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v1,v1,v2,v0
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v2,v2,v3,v0
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v3,v3,v4,v0
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v4,v4,v5,v0
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v5,v5,v6,v0
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v6,v6,v7,v0
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v7,v7,v8,v0
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvlx128 v65,r0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v65.u8));
	// stvlx128 v1,r6,r3
	ea = ctx.r6.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v1.u8));
	// stvlx128 v2,r7,r3
	ea = ctx.r7.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v2.u8));
	// stvlx128 v3,r8,r3
	ea = ctx.r8.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v3.u8));
	// stvlx128 v4,r9,r3
	ea = ctx.r9.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v4.u8));
	// stvlx128 v5,r10,r3
	ea = ctx.r10.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v5.u8));
	// stvlx128 v6,r11,r3
	ea = ctx.r11.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v6.u8));
	// stvlx128 v7,r12,r3
	ea = ctx.r12.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v7.u8));
	// dcbf r0,r3
	// dcbzl r3,r31
	ea = (ctx.r3.u32 + ctx.r31.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// vperm128 v8,v8,v9,v0
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v9,v9,v10,v0
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v10,v10,v11,v0
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v11,v11,v12,v0
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v12,v12,v13,v0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v13,v13,v14,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v14,v14,v15,v0
	simde_mm_store_si128((simde__m128i*)ctx.v14.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v15,v15,v16,v0
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvlx128 v8,r0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v8.u8));
	// stvlx128 v9,r6,r3
	ea = ctx.r6.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v9.u8));
	// stvlx128 v10,r7,r3
	ea = ctx.r7.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v10.u8));
	// stvlx128 v11,r8,r3
	ea = ctx.r8.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v11.u8));
	// stvlx128 v12,r9,r3
	ea = ctx.r9.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v12.u8));
	// stvlx128 v13,r10,r3
	ea = ctx.r10.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// stvlx128 v14,r11,r3
	ea = ctx.r11.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v14.u8));
	// stvlx128 v15,r12,r3
	ea = ctx.r12.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v15.u8));
	// dcbf r0,r3
	// dcbzl r3,r31
	ea = (ctx.r3.u32 + ctx.r31.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// vperm128 v16,v16,v17,v0
	simde_mm_store_si128((simde__m128i*)ctx.v16.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v17,v17,v18,v0
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v18,v18,v19,v0
	simde_mm_store_si128((simde__m128i*)ctx.v18.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v19,v19,v20,v0
	simde_mm_store_si128((simde__m128i*)ctx.v19.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v20,v20,v21,v0
	simde_mm_store_si128((simde__m128i*)ctx.v20.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v21,v21,v22,v0
	simde_mm_store_si128((simde__m128i*)ctx.v21.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v22,v22,v23,v0
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v23,v23,v24,v0
	simde_mm_store_si128((simde__m128i*)ctx.v23.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvlx128 v16,r0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v16.u8));
	// stvlx128 v17,r6,r3
	ea = ctx.r6.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v17.u8));
	// stvlx128 v18,r7,r3
	ea = ctx.r7.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v18.u8));
	// stvlx128 v19,r8,r3
	ea = ctx.r8.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v19.u8));
	// stvlx128 v20,r9,r3
	ea = ctx.r9.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v20.u8));
	// stvlx128 v21,r10,r3
	ea = ctx.r10.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v21.u8));
	// stvlx128 v22,r11,r3
	ea = ctx.r11.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v22.u8));
	// stvlx128 v23,r12,r3
	ea = ctx.r12.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v23.u8));
	// dcbf r0,r3
	// dcbzl r3,r31
	ea = (ctx.r3.u32 + ctx.r31.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// vperm128 v24,v24,v25,v0
	simde_mm_store_si128((simde__m128i*)ctx.v24.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v25,v25,v26,v0
	simde_mm_store_si128((simde__m128i*)ctx.v25.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v26,v26,v27,v0
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v27,v27,v28,v0
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v28,v28,v29,v0
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v29,v29,v30,v0
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v30,v30,v31,v0
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v31,v31,v32,v0
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v32.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvlx128 v24,r0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v24.u8));
	// stvlx128 v25,r6,r3
	ea = ctx.r6.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v25.u8));
	// stvlx128 v26,r7,r3
	ea = ctx.r7.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v26.u8));
	// stvlx128 v27,r8,r3
	ea = ctx.r8.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v27.u8));
	// stvlx128 v28,r9,r3
	ea = ctx.r9.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v28.u8));
	// stvlx128 v29,r10,r3
	ea = ctx.r10.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v29.u8));
	// stvlx128 v30,r11,r3
	ea = ctx.r11.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v30.u8));
	// stvlx128 v31,r12,r3
	ea = ctx.r12.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v31.u8));
	// dcbf r0,r3
	// dcbzl r3,r31
	ea = (ctx.r3.u32 + ctx.r31.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// vperm128 v32,v32,v33,v0
	simde_mm_store_si128((simde__m128i*)ctx.v32.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v32.u8), simde_mm_load_si128((simde__m128i*)ctx.v33.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v33,v33,v34,v0
	simde_mm_store_si128((simde__m128i*)ctx.v33.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v33.u8), simde_mm_load_si128((simde__m128i*)ctx.v34.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v34,v34,v35,v0
	simde_mm_store_si128((simde__m128i*)ctx.v34.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v34.u8), simde_mm_load_si128((simde__m128i*)ctx.v35.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v35,v35,v36,v0
	simde_mm_store_si128((simde__m128i*)ctx.v35.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v35.u8), simde_mm_load_si128((simde__m128i*)ctx.v36.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v36,v36,v37,v0
	simde_mm_store_si128((simde__m128i*)ctx.v36.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v36.u8), simde_mm_load_si128((simde__m128i*)ctx.v37.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v37,v37,v38,v0
	simde_mm_store_si128((simde__m128i*)ctx.v37.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v37.u8), simde_mm_load_si128((simde__m128i*)ctx.v38.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v38,v38,v39,v0
	simde_mm_store_si128((simde__m128i*)ctx.v38.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v38.u8), simde_mm_load_si128((simde__m128i*)ctx.v39.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v39,v39,v40,v0
	simde_mm_store_si128((simde__m128i*)ctx.v39.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v39.u8), simde_mm_load_si128((simde__m128i*)ctx.v40.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvlx128 v32,r0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v32.u8));
	// stvlx128 v33,r6,r3
	ea = ctx.r6.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v33.u8));
	// stvlx128 v34,r7,r3
	ea = ctx.r7.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v34.u8));
	// stvlx128 v35,r8,r3
	ea = ctx.r8.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v35.u8));
	// stvlx128 v36,r9,r3
	ea = ctx.r9.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v36.u8));
	// stvlx128 v37,r10,r3
	ea = ctx.r10.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v37.u8));
	// stvlx128 v38,r11,r3
	ea = ctx.r11.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v38.u8));
	// stvlx128 v39,r12,r3
	ea = ctx.r12.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v39.u8));
	// dcbf r0,r3
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// vperm128 v40,v40,v41,v0
	simde_mm_store_si128((simde__m128i*)ctx.v40.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v40.u8), simde_mm_load_si128((simde__m128i*)ctx.v41.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v41,v41,v42,v0
	simde_mm_store_si128((simde__m128i*)ctx.v41.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v41.u8), simde_mm_load_si128((simde__m128i*)ctx.v42.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v42,v42,v43,v0
	simde_mm_store_si128((simde__m128i*)ctx.v42.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v42.u8), simde_mm_load_si128((simde__m128i*)ctx.v43.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v43,v43,v44,v0
	simde_mm_store_si128((simde__m128i*)ctx.v43.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v43.u8), simde_mm_load_si128((simde__m128i*)ctx.v44.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v44,v44,v45,v0
	simde_mm_store_si128((simde__m128i*)ctx.v44.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v44.u8), simde_mm_load_si128((simde__m128i*)ctx.v45.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v45,v45,v46,v0
	simde_mm_store_si128((simde__m128i*)ctx.v45.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v45.u8), simde_mm_load_si128((simde__m128i*)ctx.v46.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v46,v46,v47,v0
	simde_mm_store_si128((simde__m128i*)ctx.v46.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v46.u8), simde_mm_load_si128((simde__m128i*)ctx.v47.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v47,v47,v48,v0
	simde_mm_store_si128((simde__m128i*)ctx.v47.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v47.u8), simde_mm_load_si128((simde__m128i*)ctx.v48.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvlx128 v40,r0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v40.u8));
	// stvlx128 v41,r6,r3
	ea = ctx.r6.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v41.u8));
	// stvlx128 v42,r7,r3
	ea = ctx.r7.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v42.u8));
	// stvlx128 v43,r8,r3
	ea = ctx.r8.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v43.u8));
	// stvlx128 v44,r9,r3
	ea = ctx.r9.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v44.u8));
	// stvlx128 v45,r10,r3
	ea = ctx.r10.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v45.u8));
	// stvlx128 v46,r11,r3
	ea = ctx.r11.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v46.u8));
	// stvlx128 v47,r12,r3
	ea = ctx.r12.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v47.u8));
	// dcbf r0,r3
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// vperm128 v48,v48,v49,v0
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v48.u8), simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v49,v49,v50,v0
	simde_mm_store_si128((simde__m128i*)ctx.v49.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v50,v50,v51,v0
	simde_mm_store_si128((simde__m128i*)ctx.v50.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v50.u8), simde_mm_load_si128((simde__m128i*)ctx.v51.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v51,v51,v52,v0
	simde_mm_store_si128((simde__m128i*)ctx.v51.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v51.u8), simde_mm_load_si128((simde__m128i*)ctx.v52.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v52,v52,v53,v0
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v52.u8), simde_mm_load_si128((simde__m128i*)ctx.v53.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v53,v53,v54,v0
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v53.u8), simde_mm_load_si128((simde__m128i*)ctx.v54.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v54,v54,v55,v0
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v54.u8), simde_mm_load_si128((simde__m128i*)ctx.v55.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v55,v55,v56,v0
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v55.u8), simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvlx128 v48,r0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v48.u8));
	// stvlx128 v49,r6,r3
	ea = ctx.r6.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v49.u8));
	// stvlx128 v50,r7,r3
	ea = ctx.r7.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v50.u8));
	// stvlx128 v51,r8,r3
	ea = ctx.r8.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v51.u8));
	// stvlx128 v52,r9,r3
	ea = ctx.r9.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v52.u8));
	// stvlx128 v53,r10,r3
	ea = ctx.r10.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v53.u8));
	// stvlx128 v54,r11,r3
	ea = ctx.r11.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v54.u8));
	// stvlx128 v55,r12,r3
	ea = ctx.r12.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v55.u8));
	// dcbf r0,r3
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// vperm128 v56,v56,v57,v0
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v57,v57,v58,v0
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)ctx.v58.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v58,v58,v59,v0
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v58.u8), simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v59,v59,v60,v0
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v60,v60,v61,v0
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v61,v61,v62,v0
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v62,v62,v63,v0
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v63,v63,v64,v0
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v64.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvlx128 v56,r0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v56.u8));
	// stvlx128 v57,r6,r3
	ea = ctx.r6.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v57.u8));
	// stvlx128 v58,r7,r3
	ea = ctx.r7.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v58.u8));
	// stvlx128 v59,r8,r3
	ea = ctx.r8.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v59.u8));
	// stvlx128 v60,r9,r3
	ea = ctx.r9.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v60.u8));
	// stvlx128 v61,r10,r3
	ea = ctx.r10.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v61.u8));
	// stvlx128 v62,r11,r3
	ea = ctx.r11.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v62.u8));
	// stvlx128 v63,r12,r3
	ea = ctx.r12.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v63.u8));
	// vor128 v65,v64,v64
	simde_mm_store_si128((simde__m128i*)ctx.v65.u8, simde_mm_load_si128((simde__m128i*)ctx.v64.u8));
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// addi r5,r5,-1024
	ctx.r5.s64 = ctx.r5.s64 + -1024;
	// cmplwi cr6,r5,1024
	ctx.cr6.Compare<u32>(ctx.r5.u32, 1024, ctx.xer);
	// bge cr6,0x8242181c
	if (!ctx.cr6.lt) goto loc_8242181C;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x82421c14
	if (!ctx.cr6.eq) goto loc_82421C14;
	// b 0x82421c94
	goto loc_82421C94;
loc_82421C14:
	// lvx128 v1,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v2,r6,r4
	ea = (ctx.r6.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v3,r7,r4
	ea = (ctx.r7.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v4,r8,r4
	ea = (ctx.r8.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v5,r9,r4
	ea = (ctx.r9.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v6,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v7,r11,r4
	ea = (ctx.r11.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v8,r12,r4
	ea = (ctx.r12.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// dcbf r0,r4
	// addi r4,r4,128
	ctx.r4.s64 = ctx.r4.s64 + 128;
	// vperm128 v65,v65,v1,v0
	simde_mm_store_si128((simde__m128i*)ctx.v65.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v65.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v1,v1,v2,v0
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v2,v2,v3,v0
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v3,v3,v4,v0
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v4,v4,v5,v0
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v5,v5,v6,v0
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v6,v6,v7,v0
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v7,v7,v8,v0
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvlx128 v65,r0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v65.u8));
	// stvlx128 v1,r6,r3
	ea = ctx.r6.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v1.u8));
	// stvlx128 v2,r7,r3
	ea = ctx.r7.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v2.u8));
	// stvlx128 v3,r8,r3
	ea = ctx.r8.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v3.u8));
	// stvlx128 v4,r9,r3
	ea = ctx.r9.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v4.u8));
	// stvlx128 v5,r10,r3
	ea = ctx.r10.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v5.u8));
	// stvlx128 v6,r11,r3
	ea = ctx.r11.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v6.u8));
	// stvlx128 v7,r12,r3
	ea = ctx.r12.u32 + ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v7.u8));
	// vor128 v65,v8,v8
	simde_mm_store_si128((simde__m128i*)ctx.v65.u8, simde_mm_load_si128((simde__m128i*)ctx.v8.u8));
	// dcbf r0,r3
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// addi r5,r5,-128
	ctx.r5.s64 = ctx.r5.s64 + -128;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bgt cr6,0x82421c14
	if (ctx.cr6.gt) goto loc_82421C14;
loc_82421C94:
	// li r6,-32
	ctx.r6.s64 = -32;
	// li r7,-48
	ctx.r7.s64 = -48;
	// lvx128 v64,r1,r6
	ea = (ctx.r1.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v64.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v65,r1,r7
	ea = (ctx.r1.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v65.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82486540) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// addi r4,r10,-12436
	ctx.r4.s64 = ctx.r10.s64 + -12436;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// bl 0x82481930
	ctx.lr = 0x82486568;
	sub_82481930(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82487078) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82481a00
	ctx.lr = 0x82487090;
	sub_82481A00(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824870ec
	if (ctx.cr0.lt) goto loc_824870EC;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r5,1816(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1816);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-11416
	ctx.r4.s64 = ctx.r11.s64 + -11416;
	// bl 0x82481930
	ctx.lr = 0x824870AC;
	sub_82481930(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824870ec
	if (ctx.cr0.lt) goto loc_824870EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82481a00
	ctx.lr = 0x824870BC;
	sub_82481A00(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824870ec
	if (ctx.cr0.lt) goto loc_824870EC;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-14328
	ctx.r4.s64 = ctx.r11.s64 + -14328;
	// bl 0x82481930
	ctx.lr = 0x824870D4;
	sub_82481930(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824870ec
	if (ctx.cr0.lt) goto loc_824870EC;
	// lwz r11,1544(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1544);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,1544(r31)
	REX_STORE_U32(ctx.r31.u32 + 1544, ctx.r11.u32);
loc_824870EC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8248B260) {
	REX_FUNC_PROLOGUE();
	// lwz r11,232(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 232);
	// and r3,r11,r4
	ctx.r3.u64 = ctx.r11.u64 & ctx.r4.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8248B4E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x8248B4E8;
	__savegprlr_14(ctx, base);
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// lwz r14,772(r1)
	ctx.r14.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 772);
	// clrlwi r20,r11,12
	ctx.r20.u64 = ctx.r11.u32 & 0xFFFFF;
	// stw r7,740(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 740, ctx.r7.u32);
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// stw r8,748(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 748, ctx.r8.u32);
	// mr r22,r5
	ctx.r22.u64 = ctx.r5.u64;
	// stw r31,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// mr r16,r6
	ctx.r16.u64 = ctx.r6.u64;
	// mr r19,r9
	ctx.r19.u64 = ctx.r9.u64;
	// mr r15,r10
	ctx.r15.u64 = ctx.r10.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplw cr6,r20,r10
	ctx.cr6.Compare<u32>(ctx.r20.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x8248b53c
	if (!ctx.cr6.gt) goto loc_8248B53C;
	// cmpwi cr6,r14,0
	ctx.cr6.Compare<i32>(ctx.r14.s32, 0, ctx.xer);
	// bne cr6,0x8248b53c
	if (!ctx.cr6.eq) goto loc_8248B53C;
loc_8248B534:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8248bab8
	goto loc_8248BAB8;
loc_8248B53C:
	// lwz r10,4(r22)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + 4);
	// rlwinm r11,r11,0,0,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8248b534
	if (!ctx.cr6.eq) goto loc_8248B534;
	// lwz r11,0(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r7,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8248b5b0
	if (!ctx.cr6.eq) goto loc_8248B5B0;
	// cmpwi cr6,r14,0
	ctx.cr6.Compare<i32>(ctx.r14.s32, 0, ctx.xer);
	// beq cr6,0x8248b570
	if (ctx.cr6.eq) goto loc_8248B570;
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r7,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
loc_8248B570:
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// subf r8,r8,r19
	ctx.r8.u64 = ctx.r19.u64 - ctx.r8.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_8248B588:
	// cmplw cr6,r9,r15
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r15.u32, ctx.xer);
	// bge cr6,0x8248b598
	if (!ctx.cr6.lt) goto loc_8248B598;
	// lwzx r10,r8,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// b 0x8248b59c
	goto loc_8248B59C;
loc_8248B598:
	// li r10,255
	ctx.r10.s64 = 255;
loc_8248B59C:
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8248b588
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8248B588;
	// addi r19,r1,112
	ctx.r19.s64 = ctx.r1.s64 + 112;
loc_8248B5B0:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// stw r10,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// beq cr6,0x8248ba50
	if (ctx.cr6.eq) goto loc_8248BA50;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r11,r11,-2352
	ctx.r11.s64 = ctx.r11.s64 + -2352;
	// stw r11,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
loc_8248B5CC:
	// lwz r11,28(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 28);
	// li r17,0
	ctx.r17.s64 = 0;
	// addic. r11,r11,1
	ctx.xer.ca = ctx.r11.u32 > 4294967294;
	ctx.r11.s64 = ctx.r11.s64 + 1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8248ba34
	if (ctx.cr0.eq) goto loc_8248BA34;
loc_8248B5DC:
	// lwz r11,740(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 740);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r31,0(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r5,r31,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82405cc0
	ctx.lr = 0x8248B5F4;
	sub_82405CC0(ctx, base);
	// li r5,160
	ctx.r5.s64 = 160;
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x824061f0
	ctx.lr = 0x8248B604;
	sub_824061F0(ctx, base);
	// li r5,160
	ctx.r5.s64 = 160;
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x824061f0
	ctx.lr = 0x8248B614;
	sub_824061F0(ctx, base);
	// lwz r11,8(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r31,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// li r24,0
	ctx.r24.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x8248b798
	if (!ctx.cr6.gt) goto loc_8248B798;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r25,0
	ctx.r25.s64 = 0;
	// rlwinm r23,r20,2,0,29
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 2) & 0xFFFFFFFC;
loc_8248B638:
	// cmplwi cr6,r17,0
	ctx.cr6.Compare<u32>(ctx.r17.u32, 0, ctx.xer);
	// subfic r10,r24,1
	ctx.xer.ca = ctx.r24.u32 <= 1;
	ctx.r10.u64 = static_cast<u64>(1) - ctx.r24.u64;
	// bne cr6,0x8248b648
	if (!ctx.cr6.eq) goto loc_8248B648;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
loc_8248B648:
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// bge cr6,0x8248b534
	if (!ctx.cr6.lt) goto loc_8248B534;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lwz r9,8(r18)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r18.u32 + 8);
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// lwz r8,20(r21)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r21.u32 + 20);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwzx r31,r10,r22
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r22.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r31,16
	ctx.cr6.Compare<u32>(ctx.r31.u32, 16, ctx.xer);
	// lwzx r27,r11,r8
	ctx.r27.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// bge cr6,0x8248b710
	if (!ctx.cr6.lt) goto loc_8248B710;
	// lwz r11,72(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 72);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x8248b790
	if (ctx.cr6.eq) goto loc_8248B790;
	// lwz r28,0(r22)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r30,24(r21)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r21.u32 + 24);
	// add r5,r9,r25
	ctx.r5.u64 = ctx.r9.u64 + ctx.r25.u64;
	// subf r11,r28,r31
	ctx.r11.u64 = ctx.r31.u64 - ctx.r28.u64;
	// mr r10,r14
	ctx.r10.u64 = ctx.r14.u64;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// add r29,r11,r22
	ctx.r29.u64 = ctx.r11.u64 + ctx.r22.u64;
	// lwzx r4,r7,r30
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r30.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lwz r9,24(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 24);
	// bl 0x8248b288
	ctx.lr = 0x8248B6CC;
	sub_8248B288(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8248b790
	if (!ctx.cr0.eq) goto loc_8248B790;
	// cmplw cr6,r31,r28
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r28.u32, ctx.xer);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// blt cr6,0x8248b780
	if (ctx.cr6.lt) goto loc_8248B780;
	// lwz r11,72(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 72);
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// stw r14,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r14.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r1,368
	ctx.r8.s64 = ctx.r1.s64 + 368;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwzx r4,r11,r30
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x8248b4e0
	ctx.lr = 0x8248B70C;
	sub_8248B4E0(ctx, base);
	// b 0x8248b75c
	goto loc_8248B75C;
loc_8248B710:
	// addi r11,r31,-16
	ctx.r11.s64 = ctx.r31.s64 + -16;
	// li r10,4
	ctx.r10.s64 = 4;
	// rlwinm r8,r11,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r1,208
	ctx.r11.s64 = ctx.r1.s64 + 208;
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_8248B72C:
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplw cr6,r10,r20
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r20.u32, ctx.xer);
	// bge cr6,0x8248b748
	if (!ctx.cr6.lt) goto loc_8248B748;
	// add r10,r26,r10
	ctx.r10.u64 = ctx.r26.u64 + ctx.r10.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// b 0x8248b74c
	goto loc_8248B74C;
loc_8248B748:
	// li r10,-1
	ctx.r10.s64 = -1;
loc_8248B74C:
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8248b72c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8248B72C;
loc_8248B75C:
	// cmpwi cr6,r3,1
	ctx.cr6.Compare<i32>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x8248b794
	if (ctx.cr6.eq) goto loc_8248B794;
	// lwz r11,8(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 8);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// add r26,r26,r20
	ctx.r26.u64 = ctx.r26.u64 + ctx.r20.u64;
	// add r25,r23,r25
	ctx.r25.u64 = ctx.r23.u64 + ctx.r25.u64;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8248b638
	if (ctx.cr6.lt) goto loc_8248B638;
	// b 0x8248b794
	goto loc_8248B794;
loc_8248B780:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r6,108(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b5d20
	ctx.lr = 0x8248B790;
	sub_824B5D20(ctx, base);
loc_8248B790:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8248B794:
	// lwz r31,96(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
loc_8248B798:
	// lwz r29,8(r22)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r22.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8248b85c
	if (ctx.cr6.eq) goto loc_8248B85C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8248B7AC:
	// cmplwi cr6,r17,0
	ctx.cr6.Compare<u32>(ctx.r17.u32, 0, ctx.xer);
	// subfic r11,r5,1
	ctx.xer.ca = ctx.r5.u32 <= 1;
	ctx.r11.u64 = static_cast<u64>(1) - ctx.r5.u64;
	// bne cr6,0x8248b7bc
	if (!ctx.cr6.eq) goto loc_8248B7BC;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
loc_8248B7BC:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r22
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r22.u32);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8248b84c
	if (ctx.cr6.lt) goto loc_8248B84C;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8248b84c
	if (ctx.cr6.eq) goto loc_8248B84C;
	// addi r30,r1,144
	ctx.r30.s64 = ctx.r1.s64 + 144;
	// mtctr r31
	ctx.ctr.u64 = ctx.r31.u64;
loc_8248B7E0:
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r20,0
	ctx.cr6.Compare<u32>(ctx.r20.u32, 0, ctx.xer);
	// beq cr6,0x8248b844
	if (ctx.cr6.eq) goto loc_8248B844;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r6,12(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
loc_8248B7F4:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8248b830
	if (ctx.cr6.eq) goto loc_8248B830;
	// add r10,r4,r9
	ctx.r10.u64 = ctx.r4.u64 + ctx.r9.u64;
	// lwz r28,8(r18)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r18.u32 + 8);
	// lwz r11,16(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 16);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r28
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r28.u32);
loc_8248B814:
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r28
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r28.u32, ctx.xer);
	// beq cr6,0x8248b840
	if (ctx.cr6.eq) goto loc_8248B840;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r8,r6
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x8248b814
	if (ctx.cr6.lt) goto loc_8248B814;
loc_8248B830:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplw cr6,r9,r20
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r20.u32, ctx.xer);
	// blt cr6,0x8248b7f4
	if (ctx.cr6.lt) goto loc_8248B7F4;
	// b 0x8248b844
	goto loc_8248B844;
loc_8248B840:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8248B844:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bdnz 0x8248b7e0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8248B7E0;
loc_8248B84C:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// add r4,r4,r20
	ctx.r4.u64 = ctx.r4.u64 + ctx.r20.u64;
	// cmplw cr6,r5,r29
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r29.u32, ctx.xer);
	// blt cr6,0x8248b7ac
	if (ctx.cr6.lt) goto loc_8248B7AC;
loc_8248B85C:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8248ba18
	if (!ctx.cr6.eq) goto loc_8248BA18;
	// lwz r11,100(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8248ba50
	if (!ctx.cr6.eq) goto loc_8248BA50;
	// lwz r11,0(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8248ba50
	if (!ctx.cr6.eq) goto loc_8248BA50;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8248b98c
	if (ctx.cr6.eq) goto loc_8248B98C;
	// addi r27,r1,144
	ctx.r27.s64 = ctx.r1.s64 + 144;
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
loc_8248B88C:
	// lwz r28,0(r27)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8248b980
	if (ctx.cr6.eq) goto loc_8248B980;
	// lwz r30,12(r21)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r21.u32 + 12);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
loc_8248B8A8:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8248b974
	if (ctx.cr6.eq) goto loc_8248B974;
	// lwz r5,24(r21)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r21.u32 + 24);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_8248B8B8:
	// lwz r9,0(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8248b968
	if (ctx.cr6.eq) goto loc_8248B968;
	// lwz r11,0(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8248b968
	if (ctx.cr6.eq) goto loc_8248B968;
	// lwz r11,4(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8248b920
	if (ctx.cr6.eq) goto loc_8248B920;
	// lwz r10,16(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 16);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// lwz r8,8(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// lwzx r10,r10,r6
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
loc_8248B8F0:
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8248b914
	if (ctx.cr6.eq) goto loc_8248B914;
	// lwz r25,20(r21)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r21.u32 + 20);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r25
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// lwz r11,56(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8248b918
	if (!ctx.cr6.eq) goto loc_8248B918;
loc_8248B914:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8248B918:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x8248b8f0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8248B8F0;
loc_8248B920:
	// subf r11,r9,r18
	ctx.r11.u64 = ctx.r18.u64 - ctx.r9.u64;
	// subfic r11,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8248b968
	if (ctx.cr6.eq) goto loc_8248B968;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// mtctr r31
	ctx.ctr.u64 = ctx.r31.u64;
loc_8248B940:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// subf r8,r9,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r9.u64;
	// subfic r8,r8,0
	ctx.xer.ca = ctx.r8.u32 <= 0;
	ctx.r8.u64 = static_cast<u64>(0) - ctx.r8.u64;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ctx.r11.u64;
	// bdnz 0x8248b940
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8248B940;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8248b968
	if (ctx.cr6.eq) goto loc_8248B968;
	// li r3,1
	ctx.r3.s64 = 1;
loc_8248B968:
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// bne 0x8248b8b8
	if (!ctx.cr0.eq) goto loc_8248B8B8;
loc_8248B974:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// bne 0x8248b8a8
	if (!ctx.cr0.eq) goto loc_8248B8A8;
loc_8248B980:
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// bne 0x8248b88c
	if (!ctx.cr0.eq) goto loc_8248B88C;
loc_8248B98C:
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// li r4,40
	ctx.r4.s64 = 40;
loc_8248B994:
	// lwz r8,0(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmpwi cr6,r8,-1
	ctx.cr6.Compare<i32>(ctx.r8.s32, -1, ctx.xer);
	// beq cr6,0x8248ba04
	if (ctx.cr6.eq) goto loc_8248BA04;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8248ba04
	if (ctx.cr6.eq) goto loc_8248BA04;
	// lwz r11,20(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 20);
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lwzx r6,r10,r11
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_8248B9BC:
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,12(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8248b9f8
	if (ctx.cr6.eq) goto loc_8248B9F8;
	// lwz r10,16(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_8248B9D4:
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r11
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8248b9ec
	if (ctx.cr6.eq) goto loc_8248B9EC;
	// lwz r30,56(r6)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r6.u32 + 56);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8248b9f0
	if (!ctx.cr6.eq) goto loc_8248B9F0;
loc_8248B9EC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8248B9F0:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x8248b9d4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8248B9D4;
loc_8248B9F8:
	// addic. r7,r7,-1
	ctx.xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x8248b9bc
	if (!ctx.cr0.eq) goto loc_8248B9BC;
loc_8248BA04:
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// bne 0x8248b994
	if (!ctx.cr0.eq) goto loc_8248B994;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8248ba50
	if (ctx.cr6.eq) goto loc_8248BA50;
loc_8248BA18:
	// lwz r11,28(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 28);
	// addi r17,r17,1
	ctx.r17.s64 = ctx.r17.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r17,r11
	ctx.cr6.Compare<u32>(ctx.r17.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8248b5dc
	if (ctx.cr6.lt) goto loc_8248B5DC;
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r7,104(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
loc_8248BA34:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8248ba50
	if (ctx.cr6.eq) goto loc_8248BA50;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// cmplw cr6,r10,r7
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x8248b5cc
	if (ctx.cr6.lt) goto loc_8248B5CC;
	// b 0x8248bab8
	goto loc_8248BAB8;
loc_8248BA50:
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82405cc0
	ctx.lr = 0x8248BA64;
	sub_82405CC0(ctx, base);
	// lwz r9,740(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 740);
	// stwx r18,r31,r16
	REX_STORE_U32(ctx.r31.u32 + ctx.r16.u32, ctx.r18.u32);
	// li r10,40
	ctx.r10.s64 = 40;
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,748(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 748);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_8248BA88:
	// addi r10,r1,208
	ctx.r10.s64 = ctx.r1.s64 + 208;
	// lwzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,-1
	ctx.cr6.Compare<i32>(ctx.r10.s32, -1, ctx.xer);
	// bne cr6,0x8248baa8
	if (!ctx.cr6.eq) goto loc_8248BAA8;
	// addi r10,r1,368
	ctx.r10.s64 = ctx.r1.s64 + 368;
	// lwzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,-1
	ctx.cr6.Compare<i32>(ctx.r10.s32, -1, ctx.xer);
	// beq cr6,0x8248baac
	if (ctx.cr6.eq) goto loc_8248BAAC;
loc_8248BAA8:
	// stwx r10,r11,r9
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u32);
loc_8248BAAC:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8248ba88
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8248BA88;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8248BAB8:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824C02E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x824c0458
	if (ctx.cr6.lt) goto loc_824C0458;
	// beq cr6,0x824c040c
	if (ctx.cr6.eq) goto loc_824C040C;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// blt cr6,0x824c03b8
	if (ctx.cr6.lt) goto loc_824C03B8;
	// beq cr6,0x824c0350
	if (ctx.cr6.eq) goto loc_824C0350;
	// cmplwi cr6,r11,5
	ctx.cr6.Compare<u32>(ctx.r11.u32, 5, ctx.xer);
	// blt cr6,0x824c0340
	if (ctx.cr6.lt) goto loc_824C0340;
	// bne cr6,0x824c0474
	if (!ctx.cr6.eq) goto loc_824C0474;
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x824c0330
	if (ctx.cr6.eq) goto loc_824C0330;
	// cmpwi cr6,r11,5
	ctx.cr6.Compare<i32>(ctx.r11.s32, 5, ctx.xer);
	// bne cr6,0x824c0474
	if (!ctx.cr6.eq) goto loc_824C0474;
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// stw r11,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// stw r11,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, ctx.r11.u32);
	// b 0x824c04b0
	goto loc_824C04B0;
loc_824C0330:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_824C0338:
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// b 0x824c04ac
	goto loc_824C04AC;
loc_824C0340:
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x824c0474
	if (!ctx.cr6.eq) goto loc_824C0474;
	// b 0x824c0338
	goto loc_824C0338;
loc_824C0350:
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x824c039c
	if (ctx.cr6.lt) goto loc_824C039C;
	// beq cr6,0x824c038c
	if (ctx.cr6.eq) goto loc_824C038C;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// blt cr6,0x824c0378
	if (ctx.cr6.lt) goto loc_824C0378;
	// bne cr6,0x824c0474
	if (!ctx.cr6.eq) goto loc_824C0474;
	// lfd f0,8(r5)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r5.u32 + 8);
loc_824C0370:
	// stfd f0,8(r4)
	REX_STORE_U64(ctx.r4.u32 + 8, ctx.f0.u64);
	// b 0x824c04b0
	goto loc_824C04B0;
loc_824C0378:
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// std r11,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
loc_824C0384:
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// b 0x824c0370
	goto loc_824C0370;
loc_824C038C:
	// lwa r11,8(r5)
	ctx.r11.s64 = i32(REX_LOAD_U32(ctx.r5.u32 + 8));
	// std r11,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// b 0x824c0384
	goto loc_824C0384;
loc_824C039C:
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// addic r10,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// b 0x824c0384
	goto loc_824C0384;
loc_824C03B8:
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x824c04a0
	if (ctx.cr6.lt) goto loc_824C04A0;
	// beq cr6,0x824c0338
	if (ctx.cr6.eq) goto loc_824C0338;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// blt cr6,0x824c0338
	if (ctx.cr6.lt) goto loc_824C0338;
	// bne cr6,0x824c0474
	if (!ctx.cr6.eq) goto loc_824C0474;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfd f0,8(r5)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r5.u32 + 8);
	// lfd f13,-14224(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + -14224);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// fcmpu cr6,f0,f13
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// lfd f13,24496(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 24496);
	// blt cr6,0x824c03f8
	if (ctx.cr6.lt) goto loc_824C03F8;
	// fadd f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 + ctx.f13.f64;
	// b 0x824c03fc
	goto loc_824C03FC;
loc_824C03F8:
	// fsub f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 - ctx.f13.f64;
loc_824C03FC:
	// fctidz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(0x8000000000000000ULL) : (ctx.f0.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
loc_824C0400:
	// li r11,8
	ctx.r11.s64 = 8;
	// stfiwx f0,r4,r11
	REX_STORE_U32(ctx.r4.u32 + ctx.r11.u32, ctx.f0.u32);
	// b 0x824c04b0
	goto loc_824C04B0;
loc_824C040C:
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x824c04a0
	if (ctx.cr6.lt) goto loc_824C04A0;
	// beq cr6,0x824c0338
	if (ctx.cr6.eq) goto loc_824C0338;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// blt cr6,0x824c0338
	if (ctx.cr6.lt) goto loc_824C0338;
	// bne cr6,0x824c0474
	if (!ctx.cr6.eq) goto loc_824C0474;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfd f0,8(r5)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r5.u32 + 8);
	// lfd f13,-14224(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + -14224);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// fcmpu cr6,f0,f13
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// lfd f13,24496(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 24496);
	// blt cr6,0x824c044c
	if (ctx.cr6.lt) goto loc_824C044C;
	// fadd f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 + ctx.f13.f64;
	// b 0x824c0450
	goto loc_824C0450;
loc_824C044C:
	// fsub f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 - ctx.f13.f64;
loc_824C0450:
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// b 0x824c0400
	goto loc_824C0400;
loc_824C0458:
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x824c04a0
	if (ctx.cr6.lt) goto loc_824C04A0;
	// beq cr6,0x824c04a0
	if (ctx.cr6.eq) goto loc_824C04A0;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// blt cr6,0x824c04a0
	if (ctx.cr6.lt) goto loc_824C04A0;
	// beq cr6,0x824c0480
	if (ctx.cr6.eq) goto loc_824C0480;
loc_824C0474:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// blr 
	return;
loc_824C0480:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfd f13,8(r5)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r5.u32 + 8);
	// lfd f0,-14224(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + -14224);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x824c04ac
	if (!ctx.cr6.eq) goto loc_824C04AC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824c04ac
	goto loc_824C04AC;
loc_824C04A0:
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// addic r10,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
loc_824C04AC:
	// stw r11,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r11.u32);
loc_824C04B0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824D2D78) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r3,508
	ctx.r3.s64 = ctx.r3.s64 + 508;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824061f0
	ctx.lr = 0x824D2DA4;
	sub_824061F0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r11,540(r31)
	REX_STORE_U32(ctx.r31.u32 + 540, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,544(r31)
	REX_STORE_U32(ctx.r31.u32 + 544, ctx.r11.u32);
	// bl 0x8249c328
	ctx.lr = 0x824D2DBC;
	sub_8249C328(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824D4A88) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x824D4A90;
	__savegprlr_14(ctx, base);
	// stfd f31,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,260(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// li r17,0
	ctx.r17.s64 = 0;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r14,r17
	ctx.r14.u64 = ctx.r17.u64;
	// stw r17,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r17.u32);
	// mr r15,r17
	ctx.r15.u64 = ctx.r17.u64;
	// stw r17,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r17.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm. r11,r11,0,0,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFF00000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824d4ac8
	if (!ctx.cr0.eq) goto loc_824D4AC8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824d5928
	goto loc_824D5928;
loc_824D4AC8:
	// lwz r10,260(r21)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// lis r7,20480
	ctx.r7.s64 = 1342177280;
	// lis r9,20512
	ctx.r9.s64 = 1344274432;
	// lis r8,28800
	ctx.r8.s64 = 1887436800;
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// clrlwi r16,r6,12
	ctx.r16.u64 = ctx.r6.u32 & 0xFFFFF;
	// rlwinm r6,r6,0,0,11
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFF00000;
	// divwu r18,r10,r16
	ctx.r18.u64 = static_cast<u32>(ctx.r16.u32 ? ctx.r10.u32 / ctx.r16.u32 : 0);
	// twllei r16,0
	if (ctx.r16.s32 == 0 || ctx.r16.u32 < 0u) ppc_trap(ctx, base, 0);
	// cmplw cr6,r6,r7
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x824d4b0c
	if (ctx.cr6.eq) goto loc_824D4B0C;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x824d4b0c
	if (ctx.cr6.eq) goto loc_824D4B0C;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// bne cr6,0x824d4b10
	if (!ctx.cr6.eq) goto loc_824D4B10;
loc_824D4B0C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_824D4B10:
	// lis r7,24656
	ctx.r7.s64 = 1615855616;
	// mr r28,r17
	ctx.r28.u64 = ctx.r17.u64;
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x824d58dc
	if (ctx.cr6.eq) goto loc_824D58DC;
	// lis r7,24736
	ctx.r7.s64 = 1621098496;
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x824d58dc
	if (ctx.cr6.eq) goto loc_824D58DC;
	// lis r7,24816
	ctx.r7.s64 = 1626341376;
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x824d58dc
	if (ctx.cr6.eq) goto loc_824D58DC;
	// lis r7,4352
	ctx.r7.s64 = 285212672;
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x824d58dc
	if (ctx.cr6.eq) goto loc_824D58DC;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x824d54d8
	if (!ctx.cr6.eq) goto loc_824D54D8;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// li r19,-1
	ctx.r19.s64 = -1;
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// beq cr6,0x824d4bec
	if (ctx.cr6.eq) goto loc_824D4BEC;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// addi r31,r1,192
	ctx.r31.s64 = ctx.r1.s64 + 192;
	// rlwinm r30,r16,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 2) & 0xFFFFFFFC;
loc_824D4B68:
	// stw r19,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r19.u32);
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// stw r19,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r19.u32);
	// stw r19,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r19.u32);
	// stw r19,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r19.u32);
	// beq cr6,0x824d4bd8
	if (ctx.cr6.eq) goto loc_824D4BD8;
	// lwz r10,260(r21)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// rlwinm r7,r5,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,20(r21)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r21.u32 + 20);
	// mtctr r16
	ctx.ctr.u64 = ctx.r16.u64;
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,16(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// add r10,r11,r6
	ctx.r10.u64 = ctx.r11.u64 + ctx.r6.u64;
	// addi r11,r8,-4
	ctx.r11.s64 = ctx.r8.s64 + -4;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
loc_824D4BA4:
	// lwzu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// addi r29,r1,192
	ctx.r29.s64 = ctx.r1.s64 + 192;
	// lwzu r3,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwzx r3,r3,r9
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r9.u32);
	// lwz r8,16(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 16);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r8,r29
	REX_STORE_U32(ctx.r8.u32 + ctx.r29.u32, ctx.r3.u32);
	// bdnz 0x824d4ba4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824D4BA4;
loc_824D4BD8:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// add r6,r30,r6
	ctx.r6.u64 = ctx.r30.u64 + ctx.r6.u64;
	// cmplw cr6,r5,r18
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r18.u32, ctx.xer);
	// blt cr6,0x824d4b68
	if (ctx.cr6.lt) goto loc_824D4B68;
loc_824D4BEC:
	// lwz r11,16(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r10,20(r21)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r21.u32 + 20);
	// lwz r9,16(r21)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r21.u32 + 16);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824d4dd0
	if (ctx.cr0.eq) goto loc_824D4DD0;
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r9,0(r21)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lwz r8,16(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r9,112(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 112);
	// lwz r8,0(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r8,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// lwzx r31,r11,r10
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r4,108(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 108);
	// bctrl 
	ctx.lr = 0x824D4C5C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,65535
	ctx.cr6.Compare<u32>(ctx.r3.u32, 65535, ctx.xer);
	// beq cr6,0x824d4e48
	if (ctx.cr6.eq) goto loc_824D4E48;
	// cmplwi cr6,r3,11
	ctx.cr6.Compare<u32>(ctx.r3.u32, 11, ctx.xer);
	// bne cr6,0x824d4cbc
	if (!ctx.cr6.eq) goto loc_824D4CBC;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// addi r9,r10,16264
	ctx.r9.s64 = ctx.r10.s64 + 16264;
loc_824D4C7C:
	// addi r10,r1,192
	ctx.r10.s64 = ctx.r1.s64 + 192;
	// lwzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,-1
	ctx.cr6.Compare<i32>(ctx.r10.s32, -1, ctx.xer);
	// beq cr6,0x824d4c9c
	if (ctx.cr6.eq) goto loc_824D4C9C;
	// addi r8,r9,64
	ctx.r8.s64 = ctx.r9.s64 + 64;
	// lwzx r8,r11,r8
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmplw cr6,r10,r8
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x824d4cb4
	if (!ctx.cr6.eq) goto loc_824D4CB4;
loc_824D4C9C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x824d4c7c
	if (ctx.cr6.lt) goto loc_824D4C7C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_824D4CAC:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// b 0x824d4d14
	goto loc_824D4D14;
loc_824D4CB4:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// b 0x824d4cac
	goto loc_824D4CAC;
loc_824D4CBC:
	// cmplwi cr6,r30,13
	ctx.cr6.Compare<u32>(ctx.r30.u32, 13, ctx.xer);
	// bne cr6,0x824d4d20
	if (!ctx.cr6.eq) goto loc_824D4D20;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// mr r8,r17
	ctx.r8.u64 = ctx.r17.u64;
	// addi r7,r11,16264
	ctx.r7.s64 = ctx.r11.s64 + 16264;
loc_824D4CD4:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
loc_824D4CDC:
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r10,-1
	ctx.cr6.Compare<i32>(ctx.r10.s32, -1, ctx.xer);
	// beq cr6,0x824d4cfc
	if (ctx.cr6.eq) goto loc_824D4CFC;
	// add r5,r11,r8
	ctx.r5.u64 = ctx.r11.u64 + ctx.r8.u64;
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r5,r7
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// cmplw cr6,r10,r5
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r5.u32, ctx.xer);
	// bne cr6,0x824d4dc0
	if (!ctx.cr6.eq) goto loc_824D4DC0;
loc_824D4CFC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// blt cr6,0x824d4cdc
	if (ctx.cr6.lt) goto loc_824D4CDC;
	// li r6,1
	ctx.r6.s64 = 1;
loc_824D4D10:
	// cntlzw r11,r6
	ctx.r11.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
loc_824D4D14:
	// rlwinm r28,r11,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x824d4d2c
	if (!ctx.cr6.eq) goto loc_824D4D2C;
loc_824D4D20:
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// rlwinm. r11,r11,0,11,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1F0000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824d4d48
	if (ctx.cr0.eq) goto loc_824D4D48;
loc_824D4D2C:
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824d48f0
	ctx.lr = 0x824D4D3C;
	sub_824D48F0(ctx, base);
	// lwz r14,80(r1)
	ctx.r14.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
loc_824D4D48:
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// std r17,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r17.u64);
	// std r17,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r17.u64);
	// bl 0x824d4618
	ctx.lr = 0x824D4D60;
	sub_824D4618(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x824d4d7c
	if (!ctx.cr0.eq) goto loc_824D4D7C;
	// cmplwi cr6,r30,13
	ctx.cr6.Compare<u32>(ctx.r30.u32, 13, ctx.xer);
	// bne cr6,0x824d4e48
	if (!ctx.cr6.eq) goto loc_824D4E48;
	// lwz r11,192(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824d4e48
	if (!ctx.cr6.eq) goto loc_824D4E48;
loc_824D4D7C:
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82494118
	ctx.lr = 0x824D4D90;
	sub_82494118(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// stw r17,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r17.u32);
	// beq cr6,0x824d5924
	if (ctx.cr6.eq) goto loc_824D5924;
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824a47f8
	ctx.lr = 0x824D4DB4;
	sub_824A47F8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// b 0x824d5924
	goto loc_824D5924;
loc_824D4DC0:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplwi cr6,r8,16
	ctx.cr6.Compare<u32>(ctx.r8.u32, 16, ctx.xer);
	// blt cr6,0x824d4cd4
	if (ctx.cr6.lt) goto loc_824D4CD4;
	// b 0x824d4d10
	goto loc_824D4D10;
loc_824D4DD0:
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// beq cr6,0x824d4e48
	if (ctx.cr6.eq) goto loc_824D4E48;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r7,r1,192
	ctx.r7.s64 = ctx.r1.s64 + 192;
	// addi r5,r11,16264
	ctx.r5.s64 = ctx.r11.s64 + 16264;
loc_824D4DE8:
	// mr r8,r17
	ctx.r8.u64 = ctx.r17.u64;
loc_824D4DEC:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
loc_824D4DF4:
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r10,-1
	ctx.cr6.Compare<i32>(ctx.r10.s32, -1, ctx.xer);
	// beq cr6,0x824d4e14
	if (ctx.cr6.eq) goto loc_824D4E14;
	// add r4,r11,r8
	ctx.r4.u64 = ctx.r11.u64 + ctx.r8.u64;
	// rlwinm r4,r4,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r4,r5
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + ctx.r5.u32);
	// cmplw cr6,r10,r4
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bne cr6,0x824d4e38
	if (!ctx.cr6.eq) goto loc_824D4E38;
loc_824D4E14:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// blt cr6,0x824d4df4
	if (ctx.cr6.lt) goto loc_824D4DF4;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r7,r7,16
	ctx.r7.s64 = ctx.r7.s64 + 16;
	// cmplw cr6,r6,r18
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r18.u32, ctx.xer);
	// blt cr6,0x824d4de8
	if (ctx.cr6.lt) goto loc_824D4DE8;
	// b 0x824d4e48
	goto loc_824D4E48;
loc_824D4E38:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplwi cr6,r8,32
	ctx.cr6.Compare<u32>(ctx.r8.u32, 32, ctx.xer);
	// blt cr6,0x824d4dec
	if (ctx.cr6.lt) goto loc_824D4DEC;
	// li r28,1
	ctx.r28.s64 = 1;
loc_824D4E48:
	// lwz r10,260(r21)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// lis r9,4304
	ctx.r9.s64 = 282066944;
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r11,r11,0,0,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x824d4e6c
	if (ctx.cr6.eq) goto loc_824D4E6C;
	// lis r9,4320
	ctx.r9.s64 = 283115520;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x824d5010
	if (!ctx.cr6.eq) goto loc_824D5010;
loc_824D4E6C:
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mr r8,r17
	ctx.r8.u64 = ctx.r17.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824d5010
	if (ctx.cr6.eq) goto loc_824D5010;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// lwz r9,20(r21)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r21.u32 + 20);
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_824D4E88:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,60(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// rlwinm. r10,r10,0,11,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1F0000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x824d4ea4
	if (ctx.cr0.eq) goto loc_824D4EA4;
	// li r8,1
	ctx.r8.s64 = 1;
loc_824D4EA4:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x824d4e88
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824D4E88;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x824d5010
	if (ctx.cr6.eq) goto loc_824D5010;
	// lwz r11,8(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 8);
	// mr r29,r17
	ctx.r29.u64 = ctx.r17.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824d4ef8
	if (ctx.cr6.eq) goto loc_824D4EF8;
	// lwz r8,136(r21)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r21.u32 + 136);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_824D4ED0:
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x824d4ef0
	if (!ctx.cr6.eq) goto loc_824D4EF0;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// blt cr6,0x824d4ef0
	if (ctx.cr6.lt) goto loc_824D4EF0;
	// addi r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 1;
loc_824D4EF0:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x824d4ed0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824D4ED0;
loc_824D4EF8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r31,r17
	ctx.r31.u64 = ctx.r17.u64;
	// addi r30,r1,176
	ctx.r30.s64 = ctx.r1.s64 + 176;
	// lfd f31,-14224(r11)
	ctx.f31.u64 = REX_LOAD_U64(ctx.r11.u32 + -14224);
loc_824D4F08:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r4,136(r21)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r21.u32 + 136);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824a4968
	ctx.lr = 0x824D4F20;
	sub_824A4968(ctx, base);
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x824d4f64
	if (ctx.cr6.eq) goto loc_824D4F64;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r31,4
	ctx.cr6.Compare<u32>(ctx.r31.u32, 4, ctx.xer);
	// blt cr6,0x824d4f08
	if (ctx.cr6.lt) goto loc_824D4F08;
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x824a3cd8
	ctx.lr = 0x824D4F44;
	sub_824A3CD8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824d4f58
	if (ctx.cr0.eq) goto loc_824D4F58;
	// bl 0x824a35e0
	ctx.lr = 0x824D4F50;
	sub_824A35E0(ctx, base);
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// b 0x824d4f5c
	goto loc_824D4F5C;
loc_824D4F58:
	// mr r15,r17
	ctx.r15.u64 = ctx.r17.u64;
loc_824D4F5C:
	// cmplwi cr6,r15,0
	ctx.cr6.Compare<u32>(ctx.r15.u32, 0, ctx.xer);
	// bne cr6,0x824d4f70
	if (!ctx.cr6.eq) goto loc_824D4F70;
loc_824D4F64:
	// lis r31,-32761
	ctx.r31.s64 = -2147024896;
	// ori r31,r31,14
	ctx.r31.u64 = ctx.r31.u64 | 14;
	// b 0x824d58f4
	goto loc_824D58F4;
loc_824D4F70:
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r6,12(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// rlwimi r4,r10,28,0,11
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFF00000) | (ctx.r4.u64 & 0xFFFFFFFF000FFFFF);
	// bl 0x824a3d70
	ctx.lr = 0x824D4F94;
	sub_824A3D70(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// lwz r4,260(r21)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// bl 0x824a3630
	ctx.lr = 0x824D4FA8;
	sub_824A3630(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwz r3,16(r15)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r15.u32 + 16);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82405cc0
	ctx.lr = 0x824D4FC8;
	sub_82405CC0(ctx, base);
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// lwz r3,8(r15)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r15.u32 + 8);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82405cc0
	ctx.lr = 0x824D4FE0;
	sub_82405CC0(ctx, base);
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82405cc0
	ctx.lr = 0x824D4FF8;
	sub_82405CC0(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824a47f8
	ctx.lr = 0x824D5004;
	sub_824A47F8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// mr r15,r17
	ctx.r15.u64 = ctx.r17.u64;
loc_824D5010:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x824d54c0
	if (ctx.cr6.eq) goto loc_824D54C0;
	// lwz r11,108(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 108);
	// rlwinm. r11,r11,0,2,2
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824d54c0
	if (ctx.cr0.eq) goto loc_824D54C0;
	// mr r20,r17
	ctx.r20.u64 = ctx.r17.u64;
	// mr r22,r17
	ctx.r22.u64 = ctx.r17.u64;
	// cmplwi cr6,r16,4
	ctx.cr6.Compare<u32>(ctx.r16.u32, 4, ctx.xer);
	// bne cr6,0x824d52c4
	if (!ctx.cr6.eq) goto loc_824D52C4;
	// li r27,1
	ctx.r27.s64 = 1;
	// mr r26,r17
	ctx.r26.u64 = ctx.r17.u64;
	// addi r30,r1,112
	ctx.r30.s64 = ctx.r1.s64 + 112;
	// li r31,-1
	ctx.r31.s64 = -1;
loc_824D5044:
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x824d50c4
	if (ctx.cr6.eq) goto loc_824D50C4;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// mr r27,r17
	ctx.r27.u64 = ctx.r17.u64;
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// std r17,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r17.u64);
	// std r17,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r17.u64);
	// stw r19,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r19.u32);
	// stw r19,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r19.u32);
	// stw r19,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r19.u32);
	// stw r19,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r19.u32);
	// stw r31,-16(r30)
	REX_STORE_U32(ctx.r30.u32 + -16, ctx.r31.u32);
	// stw r17,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r17.u32);
	// beq cr6,0x824d515c
	if (ctx.cr6.eq) goto loc_824D515C;
	// addi r28,r1,192
	ctx.r28.s64 = ctx.r1.s64 + 192;
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
loc_824D5088:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824d4618
	ctx.lr = 0x824D5094;
	sub_824D4618(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x824d50a0
	if (!ctx.cr0.eq) goto loc_824D50A0;
	// li r27,1
	ctx.r27.s64 = 1;
loc_824D50A0:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// addi r28,r28,16
	ctx.r28.s64 = ctx.r28.s64 + 16;
	// bne 0x824d5088
	if (!ctx.cr0.eq) goto loc_824D5088;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x824d515c
	if (ctx.cr6.eq) goto loc_824D515C;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r26,4
	ctx.cr6.Compare<u32>(ctx.r26.u32, 4, ctx.xer);
	// blt cr6,0x824d5044
	if (ctx.cr6.lt) goto loc_824D5044;
loc_824D50C4:
	// li r25,1
	ctx.r25.s64 = 1;
	// mr r23,r17
	ctx.r23.u64 = ctx.r17.u64;
	// addi r29,r1,112
	ctx.r29.s64 = ctx.r1.s64 + 112;
loc_824D50D0:
	// cmpwi cr6,r25,0
	ctx.cr6.Compare<i32>(ctx.r25.s32, 0, ctx.xer);
	// beq cr6,0x824d5248
	if (ctx.cr6.eq) goto loc_824D5248;
	// mr r24,r17
	ctx.r24.u64 = ctx.r17.u64;
	// addi r30,r1,112
	ctx.r30.s64 = ctx.r1.s64 + 112;
loc_824D50E0:
	// cmplw cr6,r24,r23
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r23.u32, ctx.xer);
	// beq cr6,0x824d5220
	if (ctx.cr6.eq) goto loc_824D5220;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// mr r25,r17
	ctx.r25.u64 = ctx.r17.u64;
	// mr r26,r17
	ctx.r26.u64 = ctx.r17.u64;
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// std r17,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r17.u64);
	// std r17,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r17.u64);
	// stw r19,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r19.u32);
	// stw r19,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r19.u32);
	// stw r19,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r19.u32);
	// stw r19,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r19.u32);
	// stw r31,-16(r29)
	REX_STORE_U32(ctx.r29.u32 + -16, ctx.r31.u32);
	// stw r31,-16(r30)
	REX_STORE_U32(ctx.r30.u32 + -16, ctx.r31.u32);
	// stw r17,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r17.u32);
	// stw r17,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r17.u32);
	// beq cr6,0x824d5234
	if (ctx.cr6.eq) goto loc_824D5234;
	// addi r28,r1,192
	ctx.r28.s64 = ctx.r1.s64 + 192;
	// mr r27,r18
	ctx.r27.u64 = ctx.r18.u64;
loc_824D5130:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824d4618
	ctx.lr = 0x824D513C;
	sub_824D4618(ctx, base);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824d4618
	ctx.lr = 0x824D514C;
	sub_824D4618(ctx, base);
	// cmpwi cr6,r14,0
	ctx.cr6.Compare<i32>(ctx.r14.s32, 0, ctx.xer);
	// bne cr6,0x824d5198
	if (!ctx.cr6.eq) goto loc_824D5198;
	// li r26,1
	ctx.r26.s64 = 1;
	// b 0x824d51a0
	goto loc_824D51A0;
loc_824D515C:
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82494118
	ctx.lr = 0x824D5170;
	sub_82494118(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82494118
	ctx.lr = 0x824D518C;
	sub_82494118(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// b 0x824d549c
	goto loc_824D549C;
loc_824D5198:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x824d51a4
	if (!ctx.cr6.eq) goto loc_824D51A4;
loc_824D51A0:
	// li r25,1
	ctx.r25.s64 = 1;
loc_824D51A4:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// addi r28,r28,16
	ctx.r28.s64 = ctx.r28.s64 + 16;
	// bne 0x824d5130
	if (!ctx.cr0.eq) goto loc_824D5130;
	// lwz r14,80(r1)
	ctx.r14.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r25,0
	ctx.cr6.Compare<i32>(ctx.r25.s32, 0, ctx.xer);
	// beq cr6,0x824d5234
	if (ctx.cr6.eq) goto loc_824D5234;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// bne cr6,0x824d5220
	if (!ctx.cr6.eq) goto loc_824D5220;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// li r22,1
	ctx.r22.s64 = 1;
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r5,8(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// stw r7,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// stw r6,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r6.u32);
	// stw r5,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r5.u32);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// stw r19,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r19.u32);
	// stw r19,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r19.u32);
	// stw r19,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r19.u32);
	// stw r19,12(r9)
	REX_STORE_U32(ctx.r9.u32 + 12, ctx.r19.u32);
	// stw r19,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r19.u32);
	// stw r19,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r19.u32);
	// stw r19,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, ctx.r19.u32);
	// stw r19,12(r8)
	REX_STORE_U32(ctx.r8.u32 + 12, ctx.r19.u32);
	// stw r17,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r17.u32);
	// stw r17,48(r30)
	REX_STORE_U32(ctx.r30.u32 + 48, ctx.r17.u32);
loc_824D5220:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r24,4
	ctx.cr6.Compare<u32>(ctx.r24.u32, 4, ctx.xer);
	// blt cr6,0x824d50e0
	if (ctx.cr6.lt) goto loc_824D50E0;
	// b 0x824d5238
	goto loc_824D5238;
loc_824D5234:
	// li r20,1
	ctx.r20.s64 = 1;
loc_824D5238:
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplwi cr6,r23,4
	ctx.cr6.Compare<u32>(ctx.r23.u32, 4, ctx.xer);
	// blt cr6,0x824d50d0
	if (ctx.cr6.lt) goto loc_824D50D0;
loc_824D5248:
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// beq cr6,0x824d5274
	if (ctx.cr6.eq) goto loc_824D5274;
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82494118
	ctx.lr = 0x824D5264;
	sub_82494118(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// li r6,4
	ctx.r6.s64 = 4;
	// b 0x824d540c
	goto loc_824D540C;
loc_824D5274:
	// cmpwi cr6,r22,0
	ctx.cr6.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// beq cr6,0x824d542c
	if (ctx.cr6.eq) goto loc_824D542C;
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// li r20,1
	ctx.r20.s64 = 1;
	// bl 0x82494118
	ctx.lr = 0x824D5294;
	sub_82494118(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82494118
	ctx.lr = 0x824D52B0;
	sub_82494118(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// b 0x824d5410
	goto loc_824D5410;
loc_824D52C4:
	// cmplwi cr6,r16,3
	ctx.cr6.Compare<u32>(ctx.r16.u32, 3, ctx.xer);
	// bne cr6,0x824d542c
	if (!ctx.cr6.eq) goto loc_824D542C;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r31,-1
	ctx.r31.s64 = -1;
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// mr r25,r31
	ctx.r25.u64 = ctx.r31.u64;
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_824D52E4:
	// lwz r11,0(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x824d52f4
	if (!ctx.cr6.eq) goto loc_824D52F4;
	// mr r25,r10
	ctx.r25.u64 = ctx.r10.u64;
loc_824D52F4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x824d52e4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824D52E4;
	// mr r23,r17
	ctx.r23.u64 = ctx.r17.u64;
	// addi r26,r1,112
	ctx.r26.s64 = ctx.r1.s64 + 112;
loc_824D5308:
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// bne cr6,0x824d53ec
	if (!ctx.cr6.eq) goto loc_824D53EC;
	// mr r24,r17
	ctx.r24.u64 = ctx.r17.u64;
	// addi r28,r1,112
	ctx.r28.s64 = ctx.r1.s64 + 112;
loc_824D5318:
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// bne cr6,0x824d53d4
	if (!ctx.cr6.eq) goto loc_824D53D4;
	// cmplw cr6,r24,r23
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r23.u32, ctx.xer);
	// beq cr6,0x824d53c4
	if (ctx.cr6.eq) goto loc_824D53C4;
	// cmplw cr6,r24,r25
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r25.u32, ctx.xer);
	// beq cr6,0x824d53c4
	if (ctx.cr6.eq) goto loc_824D53C4;
	// cmplw cr6,r23,r25
	ctx.cr6.Compare<u32>(ctx.r23.u32, ctx.r25.u32, ctx.xer);
	// beq cr6,0x824d53c4
	if (ctx.cr6.eq) goto loc_824D53C4;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// rlwinm r9,r25,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// mr r29,r17
	ctx.r29.u64 = ctx.r17.u64;
	// std r19,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r19.u64);
	// mr r30,r17
	ctx.r30.u64 = ctx.r17.u64;
	// std r19,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r19.u64);
	// stw r17,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r17.u32);
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// stw r17,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r17.u32);
	// stw r17,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r17.u32);
	// stw r17,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r17.u32);
	// stw r17,-16(r26)
	REX_STORE_U32(ctx.r26.u32 + -16, ctx.r17.u32);
	// stw r17,-16(r28)
	REX_STORE_U32(ctx.r28.u32 + -16, ctx.r17.u32);
	// stw r31,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// stw r31,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r31.u32);
	// stwx r31,r9,r8
	REX_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r31.u32);
	// beq cr6,0x824d53c0
	if (ctx.cr6.eq) goto loc_824D53C0;
	// addi r27,r1,192
	ctx.r27.s64 = ctx.r1.s64 + 192;
loc_824D5388:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x824d53c4
	if (!ctx.cr6.eq) goto loc_824D53C4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x824d4618
	ctx.lr = 0x824D539C;
	sub_824D4618(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x824d53a8
	if (!ctx.cr0.eq) goto loc_824D53A8;
	// li r29,1
	ctx.r29.s64 = 1;
loc_824D53A8:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r27,r27,16
	ctx.r27.s64 = ctx.r27.s64 + 16;
	// cmplw cr6,r30,r18
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r18.u32, ctx.xer);
	// blt cr6,0x824d5388
	if (ctx.cr6.lt) goto loc_824D5388;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x824d53c4
	if (!ctx.cr6.eq) goto loc_824D53C4;
loc_824D53C0:
	// li r20,1
	ctx.r20.s64 = 1;
loc_824D53C4:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmplwi cr6,r24,4
	ctx.cr6.Compare<u32>(ctx.r24.u32, 4, ctx.xer);
	// blt cr6,0x824d5318
	if (ctx.cr6.lt) goto loc_824D5318;
loc_824D53D4:
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmplwi cr6,r23,4
	ctx.cr6.Compare<u32>(ctx.r23.u32, 4, ctx.xer);
	// blt cr6,0x824d5308
	if (ctx.cr6.lt) goto loc_824D5308;
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// beq cr6,0x824d542c
	if (ctx.cr6.eq) goto loc_824D542C;
loc_824D53EC:
	// li r6,3
	ctx.r6.s64 = 3;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82494118
	ctx.lr = 0x824D5400;
	sub_82494118(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// li r6,3
	ctx.r6.s64 = 3;
loc_824D540C:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_824D5410:
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82494118
	ctx.lr = 0x824D541C;
	sub_82494118(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// bne cr6,0x824d549c
	if (!ctx.cr6.eq) goto loc_824D549C;
loc_824D542C:
	// mr r29,r17
	ctx.r29.u64 = ctx.r17.u64;
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// beq cr6,0x824d549c
	if (ctx.cr6.eq) goto loc_824D549C;
	// mr r30,r17
	ctx.r30.u64 = ctx.r17.u64;
loc_824D543C:
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// lwz r10,260(r21)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// lwz r9,20(r21)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r21.u32 + 20);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// std r19,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r19.u64);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// std r19,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r19.u64);
	// lwz r11,16(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwzx r11,r11,r30
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r17,r11,r8
	REX_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r17.u32);
	// bl 0x82494118
	ctx.lr = 0x824D5484;
	sub_82494118(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r29,r16
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r16.u32, ctx.xer);
	// blt cr6,0x824d543c
	if (ctx.cr6.lt) goto loc_824D543C;
loc_824D549C:
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// beq cr6,0x824d55f8
	if (ctx.cr6.eq) goto loc_824D55F8;
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824a47f8
	ctx.lr = 0x824D54B0;
	sub_824A47F8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// mr r14,r17
	ctx.r14.u64 = ctx.r17.u64;
	// b 0x824d55f8
	goto loc_824D55F8;
loc_824D54C0:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lwz r4,260(r21)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// bl 0x824a4ba8
	ctx.lr = 0x824D54CC;
	sub_824A4BA8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d58f4
	if (ctx.cr0.lt) goto loc_824D58F4;
	// b 0x824d55f8
	goto loc_824D55F8;
loc_824D54D8:
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x824d58c0
	if (ctx.cr6.eq) goto loc_824D58C0;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x824d58c0
	if (ctx.cr6.eq) goto loc_824D58C0;
	// lwz r11,16(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r31,20(r21)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r21.u32 + 20);
	// lwz r10,132(r21)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r21.u32 + 132);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x824d5530
	if (!ctx.cr6.eq) goto loc_824D5530;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lwz r4,60(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// li r5,4817
	ctx.r5.s64 = 4817;
	// addi r6,r11,31896
	ctx.r6.s64 = ctx.r11.s64 + 31896;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824b5d20
	ctx.lr = 0x824D5524;
	sub_824B5D20(ctx, base);
	// lis r31,-32768
	ctx.r31.s64 = -2147483648;
	// ori r31,r31,16389
	ctx.r31.u64 = ctx.r31.u64 | 16389;
	// b 0x824d5924
	goto loc_824D5924;
loc_824D5530:
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// beq cr6,0x824d55e8
	if (ctx.cr6.eq) goto loc_824D55E8;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// rlwinm r26,r16,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 2) & 0xFFFFFFFC;
	// li r19,-1
	ctx.r19.s64 = -1;
	// addi r3,r10,16264
	ctx.r3.s64 = ctx.r10.s64 + 16264;
loc_824D5554:
	// stw r19,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r19.u32);
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// stw r19,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r19.u32);
	// stw r19,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r19.u32);
	// stw r19,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r19.u32);
	// beq cr6,0x824d5598
	if (ctx.cr6.eq) goto loc_824D5598;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// mtctr r16
	ctx.ctr.u64 = ctx.r16.u64;
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
loc_824D5580:
	// lwzu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r31
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r31.u32);
	// lwz r8,16(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 16);
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x824d5580
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824D5580;
loc_824D5598:
	// mr r7,r17
	ctx.r7.u64 = ctx.r17.u64;
loc_824D559C:
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
loc_824D55A4:
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmpwi cr6,r9,-1
	ctx.cr6.Compare<i32>(ctx.r9.s32, -1, ctx.xer);
	// beq cr6,0x824d55c4
	if (ctx.cr6.eq) goto loc_824D55C4;
	// add r30,r7,r10
	ctx.r30.u64 = ctx.r7.u64 + ctx.r10.u64;
	// rlwinm r30,r30,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r30,r3
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r3.u32);
	// cmplw cr6,r9,r30
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x824d5608
	if (!ctx.cr6.eq) goto loc_824D5608;
loc_824D55C4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplwi cr6,r10,4
	ctx.cr6.Compare<u32>(ctx.r10.u32, 4, ctx.xer);
	// blt cr6,0x824d55a4
	if (ctx.cr6.lt) goto loc_824D55A4;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// add r6,r6,r26
	ctx.r6.u64 = ctx.r6.u64 + ctx.r26.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// cmplw cr6,r5,r18
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r18.u32, ctx.xer);
	// blt cr6,0x824d5554
	if (ctx.cr6.lt) goto loc_824D5554;
loc_824D55E8:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824a4ba8
	ctx.lr = 0x824D55F0;
	sub_824A4BA8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d5924
	if (ctx.cr0.lt) goto loc_824D5924;
loc_824D55F8:
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// mr r31,r17
	ctx.r31.u64 = ctx.r17.u64;
	// stw r17,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r17.u32);
	// b 0x824d58f4
	goto loc_824D58F4;
loc_824D5608:
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmplwi cr6,r7,32
	ctx.cr6.Compare<u32>(ctx.r7.u32, 32, ctx.xer);
	// blt cr6,0x824d559c
	if (ctx.cr6.lt) goto loc_824D559C;
	// lwz r11,108(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 108);
	// rlwinm. r11,r11,0,2,2
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824d55e8
	if (ctx.cr0.eq) goto loc_824D55E8;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824d4690
	ctx.lr = 0x824D5634;
	sub_824D4690(ctx, base);
	// lwz r15,84(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d590c
	if (ctx.cr0.lt) goto loc_824D590C;
	// cmplwi cr6,r15,0
	ctx.cr6.Compare<u32>(ctx.r15.u32, 0, ctx.xer);
	// beq cr6,0x824d5660
	if (ctx.cr6.eq) goto loc_824D5660;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824a47f8
	ctx.lr = 0x824D5654;
	sub_824A47F8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d590c
	if (ctx.cr0.lt) goto loc_824D590C;
	// mr r15,r17
	ctx.r15.u64 = ctx.r17.u64;
loc_824D5660:
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x824a3cd8
	ctx.lr = 0x824D5668;
	sub_824A3CD8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824d567c
	if (ctx.cr0.eq) goto loc_824D567C;
	// bl 0x824a35e0
	ctx.lr = 0x824D5674;
	sub_824A35E0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x824d5680
	goto loc_824D5680;
loc_824D567C:
	// mr r30,r17
	ctx.r30.u64 = ctx.r17.u64;
loc_824D5680:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x824d5694
	if (!ctx.cr6.eq) goto loc_824D5694;
loc_824D5688:
	// lis r31,-32761
	ctx.r31.s64 = -2147024896;
	// ori r31,r31,14
	ctx.r31.u64 = ctx.r31.u64 | 14;
	// b 0x824d590c
	goto loc_824D590C;
loc_824D5694:
	// lwz r11,8(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 8);
	// mr r29,r17
	ctx.r29.u64 = ctx.r17.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824d56f0
	if (ctx.cr6.eq) goto loc_824D56F0;
	// lwz r8,16(r21)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r21.u32 + 16);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// lwz r9,20(r21)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r21.u32 + 20);
loc_824D56B0:
	// lwz r11,0(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// clrlwi. r7,r10,31
	ctx.r7.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x824d56e8
	if (ctx.cr0.eq) goto loc_824D56E8;
	// rlwinm. r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x824d56e8
	if (ctx.cr0.eq) goto loc_824D56E8;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x824d56e8
	if (!ctx.cr6.lt) goto loc_824D56E8;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
loc_824D56E8:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x824d56b0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824D56B0;
loc_824D56F0:
	// lis r4,8272
	ctx.r4.s64 = 542113792;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,2
	ctx.r5.s64 = 2;
	// ori r4,r4,1
	ctx.r4.u64 = ctx.r4.u64 | 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824a3d70
	ctx.lr = 0x824D570C;
	sub_824A3D70(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d590c
	if (ctx.cr0.lt) goto loc_824D590C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,260(r21)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// bl 0x824a3630
	ctx.lr = 0x824D5720;
	sub_824A3630(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d590c
	if (ctx.cr0.lt) goto loc_824D590C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r4,136(r21)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r21.u32 + 136);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lfd f31,-14224(r11)
	ctx.f31.u64 = REX_LOAD_U64(ctx.r11.u32 + -14224);
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x824a4968
	ctx.lr = 0x824D5748;
	sub_824A4968(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r25,r29,1
	ctx.r25.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x824d5688
	if (ctx.cr6.eq) goto loc_824D5688;
	// lwz r11,16(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// stw r28,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lwzx r11,r11,r26
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// bl 0x824a47f8
	ctx.lr = 0x824D5794;
	sub_824A47F8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d590c
	if (ctx.cr0.lt) goto loc_824D590C;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi cr6,r16,1
	ctx.cr6.Compare<u32>(ctx.r16.u32, 1, ctx.xer);
	// ble cr6,0x824d55f8
	if (!ctx.cr6.gt) goto loc_824D55F8;
	// li r27,4
	ctx.r27.s64 = 4;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
loc_824D57B0:
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x824a3cd8
	ctx.lr = 0x824D57B8;
	sub_824A3CD8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824d57cc
	if (ctx.cr0.eq) goto loc_824D57CC;
	// bl 0x824a35e0
	ctx.lr = 0x824D57C4;
	sub_824A35E0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x824d57d0
	goto loc_824D57D0;
loc_824D57CC:
	// mr r30,r17
	ctx.r30.u64 = ctx.r17.u64;
loc_824D57D0:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x824d5688
	if (ctx.cr6.eq) goto loc_824D5688;
	// lis r4,28720
	ctx.r4.s64 = 1882193920;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,3
	ctx.r5.s64 = 3;
	// ori r4,r4,1
	ctx.r4.u64 = ctx.r4.u64 | 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824a3d70
	ctx.lr = 0x824D57F4;
	sub_824A3D70(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d590c
	if (ctx.cr0.lt) goto loc_824D590C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,260(r21)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// bl 0x824a3630
	ctx.lr = 0x824D5808;
	sub_824A3630(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d590c
	if (ctx.cr0.lt) goto loc_824D590C;
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// addi r10,r16,-1
	ctx.r10.s64 = ctx.r16.s64 + -1;
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// cmplw cr6,r29,r10
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r10.u32, ctx.xer);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwzx r11,r11,r27
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// stw r11,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// lwz r10,260(r21)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lwzx r10,r10,r26
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// stw r28,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
	// beq cr6,0x824d5880
	if (ctx.cr6.eq) goto loc_824D5880;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,136(r21)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r21.u32 + 136);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824a4968
	ctx.lr = 0x824D5864;
	sub_824A4968(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x824d5688
	if (ctx.cr6.eq) goto loc_824D5688;
	// lwz r11,16(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// stw r3,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// b 0x824d5894
	goto loc_824D5894;
loc_824D5880:
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_824D5894:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824a47f8
	ctx.lr = 0x824D58A0;
	sub_824A47F8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d590c
	if (ctx.cr0.lt) goto loc_824D590C;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmplw cr6,r29,r16
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r16.u32, ctx.xer);
	// blt cr6,0x824d57b0
	if (ctx.cr6.lt) goto loc_824D57B0;
	// b 0x824d55f8
	goto loc_824D55F8;
loc_824D58C0:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824a4ba8
	ctx.lr = 0x824D58C8;
	sub_824A4BA8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d5924
	if (ctx.cr0.lt) goto loc_824D5924;
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// stw r17,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r17.u32);
	// b 0x824d5924
	goto loc_824D5924;
loc_824D58DC:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x824a4ba8
	ctx.lr = 0x824D58E4;
	sub_824A4BA8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824d5924
	if (ctx.cr0.lt) goto loc_824D5924;
	// lwz r11,260(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 260);
	// stw r17,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r17.u32);
loc_824D58F4:
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// beq cr6,0x824d590c
	if (ctx.cr6.eq) goto loc_824D590C;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x82205d40
	ctx.lr = 0x824D5904;
	sub_82205D40(ctx, base);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x824a3d30
	ctx.lr = 0x824D590C;
	sub_824A3D30(ctx, base);
loc_824D590C:
	// cmplwi cr6,r15,0
	ctx.cr6.Compare<u32>(ctx.r15.u32, 0, ctx.xer);
	// beq cr6,0x824d5924
	if (ctx.cr6.eq) goto loc_824D5924;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82205d40
	ctx.lr = 0x824D591C;
	sub_82205D40(ctx, base);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x824a3d30
	ctx.lr = 0x824D5924;
	sub_824A3D30(ctx, base);
loc_824D5924:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_824D5928:
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// lfd f31,-160(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8252D488) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x8252D490;
	__savegprlr_23(ctx, base);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8252d63c
	if (ctx.cr6.eq) goto loc_8252D63C;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8252d63c
	if (ctx.cr6.eq) goto loc_8252D63C;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,7
	ctx.cr6.Compare<u32>(ctx.r4.u32, 7, ctx.xer);
	// blt cr6,0x8252d634
	if (ctx.cr6.lt) goto loc_8252D634;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// clrlwi r24,r7,16
	ctx.r24.u64 = ctx.r7.u32 & 0xFFFF;
	// addi r25,r11,30920
	ctx.r25.s64 = ctx.r11.s64 + 30920;
	// addi r27,r10,30892
	ctx.r27.s64 = ctx.r10.s64 + 30892;
	// addi r26,r9,30864
	ctx.r26.s64 = ctx.r9.s64 + 30864;
loc_8252D4C8:
	// cmplw cr6,r4,r24
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r24.u32, ctx.xer);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// blt cr6,0x8252d4d8
	if (ctx.cr6.lt) goto loc_8252D4D8;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_8252D4D8:
	// lbz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// addic. r8,r11,-7
	ctx.xer.ca = ctx.r11.u32 > 6;
	ctx.r8.s64 = ctx.r11.s64 + -7;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// lbzu r7,1(r3)
	ea = 1 + ctx.r3.u32;
	ctx.r7.u64 = REX_LOAD_U8(ea);
	ctx.r3.u32 = ea;
	// subf r4,r11,r4
	ctx.r4.u64 = ctx.r4.u64 - ctx.r11.u64;
	// rotlwi r31,r9,2
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lbz r6,1(r3)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r3.u32 + 1);
	// lbzu r11,2(r3)
	ea = 2 + ctx.r3.u32;
	ctx.r11.u64 = REX_LOAD_U8(ea);
	ctx.r3.u32 = ea;
	// rotlwi r9,r6,8
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r6.u32, 8);
	// lwzx r29,r31,r26
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwzx r28,r31,r27
	ctx.r28.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r27.u32);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lbz r11,1(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 1);
	// lbzu r30,2(r3)
	ea = 2 + ctx.r3.u32;
	ctx.r30.u64 = REX_LOAD_U8(ea);
	ctx.r3.u32 = ea;
	// rotlwi r31,r11,8
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// add r10,r31,r6
	ctx.r10.u64 = ctx.r31.u64 + ctx.r6.u64;
	// lbz r7,1(r3)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + 1);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
	// rotlwi r11,r7,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 8);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// sth r11,0(r5)
	REX_STORE_U16(ctx.r5.u32 + 0, ctx.r11.u16);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// sthu r10,2(r5)
	ea = 2 + ctx.r5.u32;
	REX_STORE_U16(ea, ctx.r10.u16);
	ctx.r5.u32 = ea;
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// beq 0x8252d62c
	if (ctx.cr0.eq) goto loc_8252D62C;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8252D544:
	// lbz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mullw r11,r11,r28
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r28.s32);
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// mullw r7,r10,r29
	ctx.r7.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r29.s32);
	// srawi r6,r8,4
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xF) != 0);
	ctx.r6.s64 = ctx.r8.s32 >> 4;
	// add r7,r11,r7
	ctx.r7.u64 = ctx.r11.u64 + ctx.r7.u64;
	// rlwinm r11,r6,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// srawi r11,r11,4
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	// srawi r7,r7,8
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFF) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 8;
	// mullw r11,r11,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// cmpwi cr6,r11,32767
	ctx.cr6.Compare<i32>(ctx.r11.s32, 32767, ctx.xer);
	// ble cr6,0x8252d588
	if (!ctx.cr6.gt) goto loc_8252D588;
	// li r11,32767
	ctx.r11.s64 = 32767;
	// b 0x8252d594
	goto loc_8252D594;
loc_8252D588:
	// cmpwi cr6,r11,-32768
	ctx.cr6.Compare<i32>(ctx.r11.s32, -32768, ctx.xer);
	// bge cr6,0x8252d594
	if (!ctx.cr6.lt) goto loc_8252D594;
	// li r11,-32768
	ctx.r11.s64 = -32768;
loc_8252D594:
	// rlwinm r7,r6,2,26,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0x3C;
	// lwzx r6,r7,r25
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r25.u32);
	// mullw r9,r6,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// srawi r7,r9,8
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r7.s64 = ctx.r9.s32 >> 8;
	// cmpwi cr6,r7,16
	ctx.cr6.Compare<i32>(ctx.r7.s32, 16, ctx.xer);
	// bge cr6,0x8252d5b0
	if (!ctx.cr6.lt) goto loc_8252D5B0;
	// li r7,16
	ctx.r7.s64 = 16;
loc_8252D5B0:
	// rlwinm r8,r8,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// sth r11,0(r5)
	REX_STORE_U16(ctx.r5.u32 + 0, ctx.r11.u16);
	// mullw r10,r10,r28
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r28.s32);
	// extsb r6,r8
	ctx.r6.s64 = ctx.r8.s8;
	// mullw r9,r11,r29
	ctx.r9.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r29.s32);
	// srawi r8,r6,4
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xF) != 0);
	ctx.r8.s64 = ctx.r6.s32 >> 4;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r10,r8,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r6,r5,2
	ctx.r6.s64 = ctx.r5.s64 + 2;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// srawi r10,r10,4
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
	// srawi r9,r9,8
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 8;
	// mullw r10,r7,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r10.s32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmpwi cr6,r10,32767
	ctx.cr6.Compare<i32>(ctx.r10.s32, 32767, ctx.xer);
	// ble cr6,0x8252d5f8
	if (!ctx.cr6.gt) goto loc_8252D5F8;
	// li r10,32767
	ctx.r10.s64 = 32767;
	// b 0x8252d604
	goto loc_8252D604;
loc_8252D5F8:
	// cmpwi cr6,r10,-32768
	ctx.cr6.Compare<i32>(ctx.r10.s32, -32768, ctx.xer);
	// bge cr6,0x8252d604
	if (!ctx.cr6.lt) goto loc_8252D604;
	// li r10,-32768
	ctx.r10.s64 = -32768;
loc_8252D604:
	// rlwinm r9,r8,2,26,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0x3C;
	// lwzx r8,r9,r25
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r25.u32);
	// mullw r7,r8,r7
	ctx.r7.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r7.s32);
	// srawi r9,r7,8
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r7.s32 >> 8;
	// cmpwi cr6,r9,16
	ctx.cr6.Compare<i32>(ctx.r9.s32, 16, ctx.xer);
	// bge cr6,0x8252d620
	if (!ctx.cr6.lt) goto loc_8252D620;
	// li r9,16
	ctx.r9.s64 = 16;
loc_8252D620:
	// sth r10,0(r6)
	REX_STORE_U16(ctx.r6.u32 + 0, ctx.r10.u16);
	// addi r5,r6,2
	ctx.r5.s64 = ctx.r6.s64 + 2;
	// bdnz 0x8252d544
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8252D544;
loc_8252D62C:
	// cmplwi cr6,r4,7
	ctx.cr6.Compare<u32>(ctx.r4.u32, 7, ctx.xer);
	// bge cr6,0x8252d4c8
	if (!ctx.cr6.lt) goto loc_8252D4C8;
loc_8252D634:
	// subf r3,r23,r5
	ctx.r3.u64 = ctx.r5.u64 - ctx.r23.u64;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
loc_8252D63C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825375E8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x825375F0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82537378
	ctx.lr = 0x82537608;
	sub_82537378(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,64
	ctx.r10.s64 = 64;
	// addi r11,r11,-12504
	ctx.r11.s64 = ctx.r11.s64 + -12504;
	// addi r29,r31,252
	ctx.r29.s64 = ctx.r31.s64 + 252;
	// addi r26,r31,256
	ctx.r26.s64 = ctx.r31.s64 + 256;
	// addi r28,r11,-2
	ctx.r28.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// addi r27,r11,256
	ctx.r27.s64 = ctx.r11.s64 + 256;
	// addi r24,r30,-2
	ctx.r24.s64 = ctx.r30.s64 + -2;
	// addi r23,r30,256
	ctx.r23.s64 = ctx.r30.s64 + 256;
	// addi r9,r25,-4
	ctx.r9.s64 = ctx.r25.s64 + -4;
loc_82537634:
	// lwzu r10,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// lwz r3,4(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lhau r5,-2(r27)
	ea = -2 + ctx.r27.u32;
	ctx.r5.s64 = i16(REX_LOAD_U16(ea));
	ctx.r27.u32 = ea;
	// clrlwi r8,r10,16
	ctx.r8.u64 = ctx.r10.u32 & 0xFFFF;
	// lhau r11,2(r28)
	ea = 2 + ctx.r28.u32;
	ctx.r11.s64 = i16(REX_LOAD_U16(ea));
	ctx.r28.u32 = ea;
	// srawi r7,r3,16
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFFFF) != 0);
	ctx.r7.s64 = ctx.r3.s32 >> 16;
	// srawi r6,r10,16
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFF) != 0);
	ctx.r6.s64 = ctx.r10.s32 >> 16;
	// lwzu r4,-4(r26)
	ea = -4 + ctx.r26.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	ctx.r26.u32 = ea;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// mullw r31,r8,r11
	ctx.r31.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r11.s32);
	// mullw r3,r11,r6
	ctx.r3.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r6.s32);
	// srawi r31,r31,28
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0xFFFFFFF) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 28;
	// srawi r3,r3,12
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFFF) != 0);
	ctx.r3.s64 = ctx.r3.s32 >> 12;
	// mullw r30,r5,r10
	ctx.r30.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r10.s32);
	// srawi r30,r30,28
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xFFFFFFF) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 28;
	// add r3,r31,r3
	ctx.r3.u64 = ctx.r31.u64 + ctx.r3.u64;
	// mullw r25,r10,r7
	ctx.r25.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r7.s32);
	// add r31,r3,r30
	ctx.r31.u64 = ctx.r3.u64 + ctx.r30.u64;
	// srawi r3,r25,12
	ctx.xer.ca = (ctx.r25.s32 < 0) & ((ctx.r25.u32 & 0xFFF) != 0);
	ctx.r3.s64 = ctx.r25.s32 >> 12;
	// neg r30,r4
	ctx.r30.s64 = static_cast<i64>(-ctx.r4.u64);
	// add r4,r31,r3
	ctx.r4.u64 = ctx.r31.u64 + ctx.r3.u64;
	// stwu r30,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r30.u32);
	ctx.r9.u32 = ea;
	// cmpwi cr6,r4,32767
	ctx.cr6.Compare<i32>(ctx.r4.s32, 32767, ctx.xer);
	// ble cr6,0x825376a0
	if (!ctx.cr6.gt) goto loc_825376A0;
	// li r4,32767
	ctx.r4.s64 = 32767;
	// b 0x825376ac
	goto loc_825376AC;
loc_825376A0:
	// cmpwi cr6,r4,-32768
	ctx.cr6.Compare<i32>(ctx.r4.s32, -32768, ctx.xer);
	// bge cr6,0x825376ac
	if (!ctx.cr6.lt) goto loc_825376AC;
	// li r4,-32768
	ctx.r4.s64 = -32768;
loc_825376AC:
	// mullw r5,r11,r5
	ctx.r5.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r5.s32);
	// sthu r4,2(r24)
	ea = 2 + ctx.r24.u32;
	REX_STORE_U16(ea, ctx.r4.u16);
	ctx.r24.u32 = ea;
	// mullw r8,r8,r10
	ctx.r8.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r10.s32);
	// srawi r5,r5,28
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFFFFFFF) != 0);
	ctx.r5.s64 = ctx.r5.s32 >> 28;
	// srawi r8,r8,28
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFFFFFFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 28;
	// mullw r10,r6,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r10.s32);
	// mullw r11,r11,r7
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r7.s32);
	// srawi r7,r10,12
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFF) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 12;
	// subf r8,r8,r5
	ctx.r8.u64 = ctx.r5.u64 - ctx.r8.u64;
	// srawi r10,r11,12
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 12;
	// subf r11,r7,r8
	ctx.r11.u64 = ctx.r8.u64 - ctx.r7.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,32767
	ctx.cr6.Compare<i32>(ctx.r11.s32, 32767, ctx.xer);
	// ble cr6,0x825376ec
	if (!ctx.cr6.gt) goto loc_825376EC;
	// li r11,32767
	ctx.r11.s64 = 32767;
	// b 0x825376f8
	goto loc_825376F8;
loc_825376EC:
	// cmpwi cr6,r11,-32768
	ctx.cr6.Compare<i32>(ctx.r11.s32, -32768, ctx.xer);
	// bge cr6,0x825376f8
	if (!ctx.cr6.lt) goto loc_825376F8;
	// li r11,-32768
	ctx.r11.s64 = -32768;
loc_825376F8:
	// sthu r11,-2(r23)
	ea = -2 + ctx.r23.u32;
	REX_STORE_U16(ea, ctx.r11.u16);
	ctx.r23.u32 = ea;
	// bdnz 0x82537634
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82537634;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8253DB38) {
	REX_FUNC_PROLOGUE();
	// ld r11,48(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 48);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r8,r4,r11
	ctx.r8.u64 = ctx.r4.u64 + ctx.r11.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r9,44(r10)
	REX_STORE_U32(ctx.r10.u32 + 44, ctx.r9.u32);
	// std r8,48(r10)
	REX_STORE_U64(ctx.r10.u32 + 48, ctx.r8.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8253DEF8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// clrldi r4,r4,32
	ctx.r4.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// lwz r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_8253E8E0) {
	REX_FUNC_PROLOGUE();
	// ld r10,64(r3)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r3.u32 + 64);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// ld r9,56(r3)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r3.u32 + 56);
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// ld r10,88(r3)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r3.u32 + 88);
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// cmpld cr6,r10,r8
	ctx.cr6.Compare<u64>(ctx.r10.u64, ctx.r8.u64, ctx.xer);
	// bgt cr6,0x8253e90c
	if (ctx.cr6.gt) goto loc_8253E90C;
	// cmpld cr6,r10,r9
	ctx.cr6.Compare<u64>(ctx.r10.u64, ctx.r9.u64, ctx.xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// bge cr6,0x8253e910
	if (!ctx.cr6.lt) goto loc_8253E910;
loc_8253E90C:
	// li r9,1
	ctx.r9.s64 = 1;
loc_8253E910:
	// stw r9,48(r11)
	REX_STORE_U32(ctx.r11.u32 + 48, ctx.r9.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// std r10,88(r11)
	REX_STORE_U64(ctx.r11.u32 + 88, ctx.r10.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8253F8A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x8253F8B0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// lwz r6,8(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r27,r3,8
	ctx.r27.s64 = ctx.r3.s64 + 8;
	// lwz r3,608(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 608);
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
	// bl 0x82549d50
	ctx.lr = 0x8253F8E8;
	sub_82549D50(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8253f9a8
	if (ctx.cr6.lt) goto loc_8253F9A8;
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r6,608(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 608);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8253F918;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8253f9a8
	if (ctx.cr6.lt) goto loc_8253F9A8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,608(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 608);
	// bl 0x82549d40
	ctx.lr = 0x8253F934;
	sub_82549D40(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8253f9a8
	if (ctx.cr6.lt) goto loc_8253F9A8;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r6,608(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 608);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// lwz r4,0(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8253F964;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8253f9a8
	if (ctx.cr6.lt) goto loc_8253F9A8;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r24,540(r31)
	REX_STORE_U32(ctx.r31.u32 + 540, ctx.r24.u32);
	// stw r23,544(r31)
	REX_STORE_U32(ctx.r31.u32 + 544, ctx.r23.u32);
	// stw r26,548(r31)
	REX_STORE_U32(ctx.r31.u32 + 548, ctx.r26.u32);
	// stw r9,588(r31)
	REX_STORE_U32(ctx.r31.u32 + 588, ctx.r9.u32);
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// lwz r7,8(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x8253F9A4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_8253F9A8:
	// lis r11,-32688
	ctx.r11.s64 = -2142240768;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8253fa1c
	if (ctx.cr6.eq) goto loc_8253FA1C;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bge cr6,0x8253fa1c
	if (!ctx.cr6.lt) goto loc_8253FA1C;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8253f9ec
	if (ctx.cr6.eq) goto loc_8253F9EC;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8253f9ec
	if (ctx.cr6.eq) goto loc_8253F9EC;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8253F9DC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,608(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 608);
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x82549bb8
	ctx.lr = 0x8253F9EC;
	sub_82549BB8(ctx, base);
loc_8253F9EC:
	// lwz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8253fa1c
	if (ctx.cr6.eq) goto loc_8253FA1C;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8253fa1c
	if (ctx.cr6.eq) goto loc_8253FA1C;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8253FA0C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r3,608(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 608);
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x82549bb8
	ctx.lr = 0x8253FA1C;
	sub_82549BB8(ctx, base);
loc_8253FA1C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8254A530) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// stw r11,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r11.u32);
	// std r11,0(r8)
	REX_STORE_U64(ctx.r8.u32 + 0, ctx.r11.u64);
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_8254BA50) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x8254BA58;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,0(r4)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8254bac4
	if (ctx.cr6.eq) goto loc_8254BAC4;
loc_8254BA70:
	// stw r30,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r11,20(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// lwz r3,64(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r30,4(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82549bb8
	ctx.lr = 0x8254BA8C;
	sub_82549BB8(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,64(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// addi r5,r10,20
	ctx.r5.s64 = ctx.r10.s64 + 20;
	// bl 0x82549bb8
	ctx.lr = 0x8254BAA0;
	sub_82549BB8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,64(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// bl 0x82549bb8
	ctx.lr = 0x8254BAB0;
	sub_82549BB8(ctx, base);
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// stw r9,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r9.u32);
	// bne cr6,0x8254ba70
	if (!ctx.cr6.eq) goto loc_8254BA70;
loc_8254BAC4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825539E8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x825539F0;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r29,28(r3)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// addi r27,r4,-24
	ctx.r27.s64 = ctx.r4.s64 + -24;
	// stw r30,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r30,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// stw r27,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r27.u32);
	// stw r30,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// bctrl 
	ctx.lr = 0x82553A30;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82553c34
	if (ctx.cr6.lt) goto loc_82553C34;
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// lhz r10,64(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 64);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x82553c2c
	if (ctx.cr6.gt) goto loc_82553C2C;
	// lwz r10,120(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 120);
	// addi r6,r11,120
	ctx.r6.s64 = ctx.r11.s64 + 120;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82553a94
	if (!ctx.cr6.eq) goto loc_82553A94;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r3,224(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 224);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82549b60
	ctx.lr = 0x82553A70;
	sub_82549B60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82553c34
	if (ctx.cr6.lt) goto loc_82553C34;
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r10,120(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 120);
	// stw r30,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r30.u32);
	// stw r30,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r30.u32);
	// stw r30,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r30.u32);
	// stw r30,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r30.u32);
loc_82553A94:
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r11,120(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 120);
	// addi r28,r11,12
	ctx.r28.s64 = ctx.r11.s64 + 12;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82553c2c
	if (!ctx.cr6.eq) goto loc_82553C2C;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lwz r3,224(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 224);
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82549b60
	ctx.lr = 0x82553AC0;
	sub_82549B60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82553c34
	if (ctx.cr6.lt) goto loc_82553C34;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r27,4
	ctx.cr6.Compare<u32>(ctx.r27.u32, 4, ctx.xer);
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r30,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bge cr6,0x82553af4
	if (!ctx.cr6.lt) goto loc_82553AF4;
	// lis r31,-32688
	ctx.r31.s64 = -2142240768;
	// ori r31,r31,12
	ctx.r31.u64 = ctx.r31.u64 | 12;
	// b 0x82553c38
	goto loc_82553C38;
loc_82553AF4:
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82550cd0
	ctx.lr = 0x82553B0C;
	sub_82550CD0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82553c34
	if (ctx.cr6.lt) goto loc_82553C34;
	// cmplwi cr6,r27,8
	ctx.cr6.Compare<u32>(ctx.r27.u32, 8, ctx.xer);
	// blt cr6,0x82553c2c
	if (ctx.cr6.lt) goto loc_82553C2C;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82550cd0
	ctx.lr = 0x82553B38;
	sub_82550CD0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82553c34
	if (ctx.cr6.lt) goto loc_82553C34;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r9,8
	ctx.r9.s64 = 8;
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82553bd0
	if (ctx.cr6.eq) goto loc_82553BD0;
	// addi r6,r11,4
	ctx.r6.s64 = ctx.r11.s64 + 4;
	// lwz r3,224(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 224);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82549b60
	ctx.lr = 0x82553B68;
	sub_82549B60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82553c34
	if (ctx.cr6.lt) goto loc_82553C34;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x824061f0
	ctx.lr = 0x82553B88;
	sub_824061F0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r30,r5,8
	ctx.r30.s64 = ctx.r5.s64 + 8;
	// cmplw cr6,r30,r27
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r27.u32, ctx.xer);
	// ble cr6,0x82553ba8
	if (!ctx.cr6.gt) goto loc_82553BA8;
	// lis r31,-32688
	ctx.r31.s64 = -2142240768;
	// ori r31,r31,12
	ctx.r31.u64 = ctx.r31.u64 | 12;
	// b 0x82553c38
	goto loc_82553C38;
loc_82553BA8:
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825511e8
	ctx.lr = 0x82553BC0;
	sub_825511E8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82553c34
	if (ctx.cr6.lt) goto loc_82553C34;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
loc_82553BD0:
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// lhz r10,64(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 64);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// sth r8,64(r11)
	REX_STORE_U16(ctx.r11.u32 + 64, ctx.r8.u16);
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// subf r5,r6,r27
	ctx.r5.u64 = ctx.r27.u64 - ctx.r6.u64;
	// subf. r30,r9,r5
	ctx.r30.u64 = ctx.r5.u64 - ctx.r9.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq 0x82553c60
	if (ctx.cr0.eq) goto loc_82553C60;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82553C08;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82553c34
	if (ctx.cr6.lt) goto loc_82553C34;
	// ld r11,8(r29)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r29.u32 + 8);
	// clrldi r10,r30,32
	ctx.r10.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r11,8(r29)
	REX_STORE_U64(ctx.r29.u32 + 8, ctx.r11.u64);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
loc_82553C2C:
	// lis r31,-32688
	ctx.r31.s64 = -2142240768;
	// ori r31,r31,12
	ctx.r31.u64 = ctx.r31.u64 | 12;
loc_82553C34:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_82553C38:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82553c60
	if (ctx.cr6.eq) goto loc_82553C60;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// lwz r3,224(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 224);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82549bb8
	ctx.lr = 0x82553C50;
	sub_82549BB8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r3,224(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 224);
	// bl 0x82549bb8
	ctx.lr = 0x82553C60;
	sub_82549BB8(ctx, base);
loc_82553C60:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8255FC08) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8255fc50
	if (ctx.cr6.eq) goto loc_8255FC50;
	// lwz r11,20696(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20696);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8255fc50
	if (!ctx.cr6.eq) goto loc_8255FC50;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8241b478
	ctx.lr = 0x8255FC38;
	sub_8241B478(ctx, base);
	// ld r10,20672(r31)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r31.u32 + 20672);
	// ld r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// li r11,1
	ctx.r11.s64 = 1;
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// stw r11,20696(r31)
	REX_STORE_U32(ctx.r31.u32 + 20696, ctx.r11.u32);
	// std r8,20672(r31)
	REX_STORE_U64(ctx.r31.u32 + 20672, ctx.r8.u64);
loc_8255FC50:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82566D50) {
	REX_FUNC_PROLOGUE();
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82566d84
	if (ctx.cr6.eq) goto loc_82566D84;
	// addi r11,r4,-112
	ctx.r11.s64 = ctx.r4.s64 + -112;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-5392
	ctx.r8.s64 = ctx.r10.s64 + -5392;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// addi r6,r7,-5336
	ctx.r6.s64 = ctx.r7.s64 + -5336;
	// lwzx r5,r9,r8
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stw r5,3416(r3)
	REX_STORE_U32(ctx.r3.u32 + 3416, ctx.r5.u32);
	// lwzx r4,r9,r6
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// stw r4,3412(r3)
	REX_STORE_U32(ctx.r3.u32 + 3412, ctx.r4.u32);
	// b 0x82566da8
	goto loc_82566DA8;
loc_82566D84:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-5448
	ctx.r9.s64 = ctx.r11.s64 + -5448;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r7,r8,-5420
	ctx.r7.s64 = ctx.r8.s64 + -5420;
	// lwzx r6,r10,r9
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// stw r6,3416(r3)
	REX_STORE_U32(ctx.r3.u32 + 3416, ctx.r6.u32);
	// lwzx r5,r10,r7
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// stw r5,3412(r3)
	REX_STORE_U32(ctx.r3.u32 + 3412, ctx.r5.u32);
loc_82566DA8:
	// lwz r10,3412(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 3412);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lwz r8,14804(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 14804);
	// addi r11,r9,-4952
	ctx.r11.s64 = ctx.r9.s64 + -4952;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r6,-4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + -4);
	// stw r6,14808(r3)
	REX_STORE_U32(ctx.r3.u32 + 14808, ctx.r6.u32);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,14804(r3)
	REX_STORE_U32(ctx.r3.u32 + 14804, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8257A480) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x8257A488;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,22524(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 22524);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8257a51c
	if (ctx.cr6.eq) goto loc_8257A51C;
	// addi r30,r3,3720
	ctx.r30.s64 = ctx.r3.s64 + 3720;
	// lwz r3,15236(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 15236);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r29,3720(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 3720);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x825ca2d0
	ctx.lr = 0x8257A4B4;
	sub_825CA2D0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,15236(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15236);
	// bl 0x825ca320
	ctx.lr = 0x8257A4C0;
	sub_825CA320(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8257a4d4
	if (ctx.cr6.eq) goto loc_8257A4D4;
	// li r3,-100
	ctx.r3.s64 = -100;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_8257A4D4:
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r10,220(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 220);
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r7,3756(r31)
	REX_STORE_U32(ctx.r31.u32 + 3756, ctx.r7.u32);
	// lwz r6,4(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// rotlwi r5,r6,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r6,3760(r31)
	REX_STORE_U32(ctx.r31.u32 + 3760, ctx.r6.u32);
	// lwz r3,8(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// rotlwi r10,r3,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// stw r3,3764(r31)
	REX_STORE_U32(ctx.r31.u32 + 3764, ctx.r3.u32);
	// stw r4,3780(r31)
	REX_STORE_U32(ctx.r31.u32 + 3780, ctx.r4.u32);
	// stw r11,14792(r31)
	REX_STORE_U32(ctx.r31.u32 + 14792, ctx.r11.u32);
	// stw r5,14796(r31)
	REX_STORE_U32(ctx.r31.u32 + 14796, ctx.r5.u32);
	// stw r10,14800(r31)
	REX_STORE_U32(ctx.r31.u32 + 14800, ctx.r10.u32);
	// stw r8,22524(r31)
	REX_STORE_U32(ctx.r31.u32 + 22524, ctx.r8.u32);
loc_8257A51C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82580E28) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82580E30;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,9356
	ctx.r11.s64 = 613154816;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r29,r11,32769
	ctx.r29.u64 = ctx.r11.u64 | 32769;
	// li r3,16
	ctx.r3.s64 = 16;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241b308
	ctx.lr = 0x82580E4C;
	sub_8241B308(ctx, base);
	// stw r3,15236(r31)
	REX_STORE_U32(ctx.r31.u32 + 15236, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82581050
	if (ctx.cr6.eq) goto loc_82581050;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// stw r30,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// stw r30,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r30.u32);
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x8241b308
	ctx.lr = 0x82580E78;
	sub_8241B308(ctx, base);
	// stw r3,1900(r31)
	REX_STORE_U32(ctx.r31.u32 + 1900, ctx.r3.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x8241b308
	ctx.lr = 0x82580E88;
	sub_8241B308(ctx, base);
	// stw r3,1904(r31)
	REX_STORE_U32(ctx.r31.u32 + 1904, ctx.r3.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x8241b308
	ctx.lr = 0x82580E98;
	sub_8241B308(ctx, base);
	// stw r3,1908(r31)
	REX_STORE_U32(ctx.r31.u32 + 1908, ctx.r3.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x8241b308
	ctx.lr = 0x82580EA8;
	sub_8241B308(ctx, base);
	// lwz r11,1900(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1900);
	// stw r3,1912(r31)
	REX_STORE_U32(ctx.r31.u32 + 1912, ctx.r3.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82581050
	if (ctx.cr6.eq) goto loc_82581050;
	// lwz r10,1904(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1904);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82581050
	if (ctx.cr6.eq) goto loc_82581050;
	// lwz r10,1908(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1908);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82581050
	if (ctx.cr6.eq) goto loc_82581050;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82581050
	if (ctx.cr6.eq) goto loc_82581050;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x824061f0
	ctx.lr = 0x82580EE8;
	sub_824061F0(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,1904(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1904);
	// bl 0x824061f0
	ctx.lr = 0x82580EF8;
	sub_824061F0(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,1908(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1908);
	// bl 0x824061f0
	ctx.lr = 0x82580F08;
	sub_824061F0(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,1912(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1912);
	// bl 0x824061f0
	ctx.lr = 0x82580F18;
	sub_824061F0(ctx, base);
	// lwz r11,15504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15504);
	// lwz r10,1900(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1900);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82580f54
	if (!ctx.cr6.eq) goto loc_82580F54;
	// li r11,1024
	ctx.r11.s64 = 1024;
	// li r9,1
	ctx.r9.s64 = 1;
	// sth r11,16(r10)
	REX_STORE_U16(ctx.r10.u32 + 16, ctx.r11.u16);
	// lwz r8,1900(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1900);
	// sth r11,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r11.u16);
	// lwz r7,1904(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 1904);
	// sth r11,16(r7)
	REX_STORE_U16(ctx.r7.u32 + 16, ctx.r11.u16);
	// lwz r6,1904(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 1904);
	// sth r11,0(r6)
	REX_STORE_U16(ctx.r6.u32 + 0, ctx.r11.u16);
	// stw r9,3924(r31)
	REX_STORE_U32(ctx.r31.u32 + 3924, ctx.r9.u32);
	// b 0x82580f78
	goto loc_82580F78;
loc_82580F54:
	// li r11,128
	ctx.r11.s64 = 128;
	// sth r11,16(r10)
	REX_STORE_U16(ctx.r10.u32 + 16, ctx.r11.u16);
	// lwz r9,1900(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1900);
	// sth r11,0(r9)
	REX_STORE_U16(ctx.r9.u32 + 0, ctx.r11.u16);
	// lwz r8,1904(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1904);
	// sth r11,16(r8)
	REX_STORE_U16(ctx.r8.u32 + 16, ctx.r11.u16);
	// lwz r7,1904(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 1904);
	// sth r11,0(r7)
	REX_STORE_U16(ctx.r7.u32 + 0, ctx.r11.u16);
	// stw r30,3924(r31)
	REX_STORE_U32(ctx.r31.u32 + 3924, ctx.r30.u32);
loc_82580F78:
	// lwz r11,15504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15504);
	// cmpwi cr6,r11,5
	ctx.cr6.Compare<i32>(ctx.r11.s32, 5, ctx.xer);
	// blt cr6,0x82580fac
	if (ctx.cr6.lt) goto loc_82580FAC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,3364(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// bl 0x825d21a0
	ctx.lr = 0x82580F90;
	sub_825D21A0(ctx, base);
	// stw r3,1996(r31)
	REX_STORE_U32(ctx.r31.u32 + 1996, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82581050
	if (ctx.cr6.eq) goto loc_82581050;
	// bl 0x825d1c78
	ctx.lr = 0x82580FA0;
	sub_825D1C78(ctx, base);
	// stw r3,1988(r31)
	REX_STORE_U32(ctx.r31.u32 + 1988, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82581050
	if (ctx.cr6.eq) goto loc_82581050;
loc_82580FAC:
	// lwz r11,15504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15504);
	// cmpwi cr6,r11,6
	ctx.cr6.Compare<i32>(ctx.r11.s32, 6, ctx.xer);
	// blt cr6,0x82581000
	if (ctx.cr6.lt) goto loc_82581000;
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82580fdc
	if (!ctx.cr6.eq) goto loc_82580FDC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8241b308
	ctx.lr = 0x82580FD0;
	sub_8241B308(ctx, base);
	// stw r3,352(r31)
	REX_STORE_U32(ctx.r31.u32 + 352, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82581050
	if (ctx.cr6.eq) goto loc_82581050;
loc_82580FDC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,832
	ctx.r3.s64 = 832;
	// bl 0x8241b308
	ctx.lr = 0x82580FE8;
	sub_8241B308(ctx, base);
	// stw r3,15248(r31)
	REX_STORE_U32(ctx.r31.u32 + 15248, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82581050
	if (ctx.cr6.eq) goto loc_82581050;
	// addi r11,r3,31
	ctx.r11.s64 = ctx.r3.s64 + 31;
	// rlwinm r10,r11,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// stw r10,15252(r31)
	REX_STORE_U32(ctx.r31.u32 + 15252, ctx.r10.u32);
loc_82581000:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,1568
	ctx.r3.s64 = 1568;
	// bl 0x8241b308
	ctx.lr = 0x8258100C;
	sub_8241B308(ctx, base);
	// stw r3,1880(r31)
	REX_STORE_U32(ctx.r31.u32 + 1880, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82581050
	if (ctx.cr6.eq) goto loc_82581050;
	// addi r11,r3,31
	ctx.r11.s64 = ctx.r3.s64 + 31;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// rlwinm r10,r11,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// li r3,832
	ctx.r3.s64 = 832;
	// stw r10,1884(r31)
	REX_STORE_U32(ctx.r31.u32 + 1884, ctx.r10.u32);
	// bl 0x8241b308
	ctx.lr = 0x82581030;
	sub_8241B308(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r9,r11,60
	ctx.r9.s64 = ctx.r11.s64 + 60;
	// stw r11,1872(r31)
	REX_STORE_U32(ctx.r31.u32 + 1872, ctx.r11.u32);
	// rlwinm r8,r9,0,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFF0;
	// stw r8,1876(r31)
	REX_STORE_U32(ctx.r31.u32 + 1876, ctx.r8.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_82581050:
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8258E5F8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8258e6b0
	if (ctx.cr6.eq) goto loc_8258E6B0;
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8258e630
	if (ctx.cr6.eq) goto loc_8258E630;
	// bl 0x8257ea30
	ctx.lr = 0x8258E62C;
	sub_8257EA30(ctx, base);
	// stw r30,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
loc_8258E630:
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8258e644
	if (ctx.cr6.eq) goto loc_8258E644;
	// bl 0x8257ea30
	ctx.lr = 0x8258E640;
	sub_8257EA30(ctx, base);
	// stw r30,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
loc_8258E644:
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8258e658
	if (ctx.cr6.eq) goto loc_8258E658;
	// bl 0x8257ea30
	ctx.lr = 0x8258E654;
	sub_8257EA30(ctx, base);
	// stw r30,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
loc_8258E658:
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8258e66c
	if (ctx.cr6.eq) goto loc_8258E66C;
	// bl 0x8257ea30
	ctx.lr = 0x8258E668;
	sub_8257EA30(ctx, base);
	// stw r30,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
loc_8258E66C:
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8258e680
	if (ctx.cr6.eq) goto loc_8258E680;
	// bl 0x8257ea30
	ctx.lr = 0x8258E67C;
	sub_8257EA30(ctx, base);
	// stw r30,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
loc_8258E680:
	// lwz r3,64(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8258e694
	if (ctx.cr6.eq) goto loc_8258E694;
	// bl 0x8257ea30
	ctx.lr = 0x8258E690;
	sub_8257EA30(ctx, base);
	// stw r30,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
loc_8258E694:
	// lwz r3,68(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8258e6a8
	if (ctx.cr6.eq) goto loc_8258E6A8;
	// bl 0x8257ea30
	ctx.lr = 0x8258E6A4;
	sub_8257EA30(ctx, base);
	// stw r30,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
loc_8258E6A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8257ea30
	ctx.lr = 0x8258E6B0;
	sub_8257EA30(ctx, base);
loc_8258E6B0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82598B10) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	PPCVRegister vTemp{};
	u32 ea{};
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r11,r5,224
	ctx.r11.s64 = ctx.r5.s64 + 224;
	// vspltisw128 v62,11
	simde_mm_store_si128((simde__m128i*)ctx.v62.u32, simde_mm_set1_epi32(int(0xB)));
	// li r9,32
	ctx.r9.s64 = 32;
	// lvx128 v61,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r10,16
	ctx.r10.s64 = 16;
	// vspltisw128 v60,3
	simde_mm_store_si128((simde__m128i*)ctx.v60.u32, simde_mm_set1_epi32(int(0x3)));
	// li r8,48
	ctx.r8.s64 = 48;
	// vspltisw128 v43,8
	simde_mm_store_si128((simde__m128i*)ctx.v43.u32, simde_mm_set1_epi32(int(0x8)));
	// li r6,96
	ctx.r6.s64 = 96;
	// vslw128 v10,v61,v62
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v61.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v62.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_sllv_epi32(a, shift));
	}
	// lvx128 v63,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lvx128 v59,r5,r9
	ea = (ctx.r5.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v13,v63,0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v13.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v63.u32)));
	// lvx128 v58,r11,r10
	ea = (ctx.r11.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v8,v59,0
	simde_mm_store_ps(ctx.v8.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v59.u32)));
	// lvx128 v57,r5,r8
	ea = (ctx.r5.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v6,v58,0
	simde_mm_store_ps(ctx.v6.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v58.u32)));
	// vcsxwfp128 v7,v57,0
	simde_mm_store_ps(ctx.v7.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v57.u32)));
	// lvx128 v56,r5,r6
	ea = (ctx.r5.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r7,-80
	ctx.r9.s64 = ctx.r7.s64 + -80;
	// vcsxwfp128 v5,v56,0
	simde_mm_store_ps(ctx.v5.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v56.u32)));
	// li r8,112
	ctx.r8.s64 = 112;
	// lvx128 v55,r5,r10
	ea = (ctx.r5.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r7,160
	ctx.r7.s64 = 160;
	// vslw128 v9,v55,v62
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v55.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v62.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_sllv_epi32(a, shift));
	}
	// li r6,176
	ctx.r6.s64 = 176;
	// vspltisw128 v40,14
	simde_mm_store_si128((simde__m128i*)ctx.v40.u32, simde_mm_set1_epi32(int(0xE)));
	// li r11,64
	ctx.r11.s64 = 64;
	// vspltisw128 v39,2
	simde_mm_store_si128((simde__m128i*)ctx.v39.u32, simde_mm_set1_epi32(int(0x2)));
	// li r10,80
	ctx.r10.s64 = 80;
	// vspltisw128 v38,4
	simde_mm_store_si128((simde__m128i*)ctx.v38.u32, simde_mm_set1_epi32(int(0x4)));
	// lvx128 v54,r5,r8
	ea = (ctx.r5.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r8,-32
	ctx.r8.s64 = -32;
	// lvx128 v53,r5,r7
	ea = (ctx.r5.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v4,v54,0
	simde_mm_store_ps(ctx.v4.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v54.u32)));
	// lvx128 v52,r5,r6
	ea = (ctx.r5.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v3,v53,0
	simde_mm_store_ps(ctx.v3.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v53.u32)));
	// vaddfp128 v51,v8,v13
	simde_mm_store_ps(ctx.v51.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v13.f32)));
	// lvx128 v12,r9,r11
	ea = (ctx.r9.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v2,v52,0
	simde_mm_store_ps(ctx.v2.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v52.u32)));
	// li r7,128
	ctx.r7.s64 = 128;
	// vaddfp128 v50,v7,v6
	simde_mm_store_ps(ctx.v50.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v6.f32)));
	// li r6,144
	ctx.r6.s64 = 144;
	// lvx128 v11,r9,r10
	ea = (ctx.r9.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,96
	ctx.r11.s64 = 96;
	// lvx128 v0,r9,r8
	ea = (ctx.r9.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r10,32
	ctx.r10.s64 = 32;
	// li r31,64
	ctx.r31.s64 = 64;
	// vaddsws v1,v10,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// lvx128 v49,r5,r7
	ea = (ctx.r5.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v49.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r8,192
	ctx.r8.s64 = 192;
	// lvx128 v48,r5,r6
	ea = (ctx.r5.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r7,208
	ctx.r7.s64 = 208;
	// li r6,80
	ctx.r6.s64 = 80;
	// vaddsws v29,v9,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v31,v49,v62
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v49.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v62.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_sllv_epi32(a, shift));
	}
	// lvx128 v10,r9,r11
	ea = (ctx.r9.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vslw128 v30,v48,v62
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v48.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v62.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_sllv_epi32(a, shift));
	}
	// lvx128 v9,r9,r10
	ea = (ctx.r9.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp128 v47,v3,v5
	simde_mm_store_ps(ctx.v47.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v5.f32)));
	// lvx128 v45,r5,r31
	ea = (ctx.r5.u32 + ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v45.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v28,v12,v51
	simde_mm_store_ps(ctx.v28.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v51.f32)));
	// lvx128 v44,r5,r8
	ea = (ctx.r5.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v44.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp128 v46,v2,v4
	simde_mm_store_ps(ctx.v46.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v4.f32)));
	// lvx128 v42,r5,r7
	ea = (ctx.r5.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v42.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v27,v12,v50
	simde_mm_store_ps(ctx.v27.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v50.f32)));
	// lvx128 v41,r5,r6
	ea = (ctx.r5.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v41.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddsws v17,v1,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vcsxwfp128 v25,v44,0
	simde_mm_store_ps(ctx.v25.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v44.u32)));
	// vaddsws v15,v29,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// li r5,112
	ctx.r5.s64 = 112;
	// vcsxwfp128 v23,v45,0
	simde_mm_store_ps(ctx.v23.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v45.u32)));
	// li r11,128
	ctx.r11.s64 = 128;
	// vcsxwfp128 v24,v42,0
	simde_mm_store_ps(ctx.v24.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v42.u32)));
	// vmaddfp v26,v10,v13,v28
	simde_mm_store_ps(ctx.v26.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v28.f32)));
	// vmaddfp v8,v11,v8,v28
	simde_mm_store_ps(ctx.v8.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v8.f32)), simde_mm_load_ps(ctx.v28.f32)));
	// vmaddfp v19,v11,v7,v27
	simde_mm_store_ps(ctx.v19.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v27.f32)));
	// vmaddfp v18,v10,v6,v27
	simde_mm_store_ps(ctx.v18.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v6.f32)), simde_mm_load_ps(ctx.v27.f32)));
	// vmulfp128 v13,v9,v47
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v47.f32)));
	// vmulfp128 v28,v9,v46
	simde_mm_store_ps(ctx.v28.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v46.f32)));
	// vcsxwfp128 v22,v41,0
	simde_mm_store_ps(ctx.v22.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v41.u32)));
	// vsubsws v21,v1,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	temp.s64 = i64(ctx.v1.s32[0]) - i64(ctx.v31.s32[0]);
	ctx.v21.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v1.s32[1]) - i64(ctx.v31.s32[1]);
	ctx.v21.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v1.s32[2]) - i64(ctx.v31.s32[2]);
	ctx.v21.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v1.s32[3]) - i64(ctx.v31.s32[3]);
	ctx.v21.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vctsxs v27,v8,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v8.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v8.f32)));
	// lvx128 v7,r9,r11
	ea = (ctx.r9.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp128 v37,v23,v25
	simde_mm_store_ps(ctx.v37.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v23.f32), simde_mm_load_ps(ctx.v25.f32)));
	// lvx128 v8,r9,r5
	ea = (ctx.r9.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubsws v20,v29,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	temp.s64 = i64(ctx.v29.s32[0]) - i64(ctx.v30.s32[0]);
	ctx.v20.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v29.s32[1]) - i64(ctx.v30.s32[1]);
	ctx.v20.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v29.s32[2]) - i64(ctx.v30.s32[2]);
	ctx.v20.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v29.s32[3]) - i64(ctx.v30.s32[3]);
	ctx.v20.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vctsxs v1,v26,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v26.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v26.f32)));
	// vmaddfp v29,v8,v3,v13
	simde_mm_store_ps(ctx.v29.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v3.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// li r10,48
	ctx.r10.s64 = 48;
	// vmaddfp v26,v7,v5,v13
	simde_mm_store_ps(ctx.v26.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v5.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vor v31,v17,v17
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_load_si128((simde__m128i*)ctx.v17.u8));
	// vmaddfp v16,v7,v4,v28
	simde_mm_store_ps(ctx.v16.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v4.f32)), simde_mm_load_ps(ctx.v28.f32)));
	// li r8,144
	ctx.r8.s64 = 144;
	// vmaddfp v17,v8,v2,v28
	simde_mm_store_ps(ctx.v17.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v2.f32)), simde_mm_load_ps(ctx.v28.f32)));
	// li r7,160
	ctx.r7.s64 = 160;
	// vctsxs v13,v19,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v19.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v19.f32)));
	// vor v30,v15,v15
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_load_si128((simde__m128i*)ctx.v15.u8));
	// lvx128 v6,r9,r10
	ea = (ctx.r9.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vctsxs v3,v18,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v18.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v18.f32)));
	// addi r11,r1,-48
	ctx.r11.s64 = ctx.r1.s64 + -48;
	// lvx128 v5,r9,r8
	ea = (ctx.r9.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,-32
	ctx.r10.s64 = ctx.r1.s64 + -32;
	// vaddfp128 v36,v22,v24
	simde_mm_store_ps(ctx.v36.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v22.f32), simde_mm_load_ps(ctx.v24.f32)));
	// lvx128 v4,r9,r7
	ea = (ctx.r9.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v19,v6,v37
	simde_mm_store_ps(ctx.v19.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v37.f32)));
	// vctsxs v2,v29,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v29.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v29.f32)));
	// vctsxs v28,v26,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v26.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v26.f32)));
	// vctsxs v26,v16,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v16.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v16.f32)));
	// vctsxs v29,v17,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v17.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v17.f32)));
	// vmulfp128 v18,v6,v36
	simde_mm_store_ps(ctx.v18.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v36.f32)));
	// vmaddfp v25,v5,v25,v19
	simde_mm_store_ps(ctx.v25.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v25.f32)), simde_mm_load_ps(ctx.v19.f32)));
	// vmaddfp v23,v4,v23,v19
	simde_mm_store_ps(ctx.v23.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v23.f32)), simde_mm_load_ps(ctx.v19.f32)));
	// vsubsws v14,v27,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	temp.s64 = i64(ctx.v27.s32[0]) - i64(ctx.v2.s32[0]);
	ctx.v14.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v27.s32[1]) - i64(ctx.v2.s32[1]);
	ctx.v14.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v27.s32[2]) - i64(ctx.v2.s32[2]);
	ctx.v14.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v27.s32[3]) - i64(ctx.v2.s32[3]);
	ctx.v14.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v19,v1,v28
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8)));
	temp.s64 = i64(ctx.v1.s32[0]) - i64(ctx.v28.s32[0]);
	ctx.v19.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v1.s32[1]) - i64(ctx.v28.s32[1]);
	ctx.v19.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v1.s32[2]) - i64(ctx.v28.s32[2]);
	ctx.v19.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v1.s32[3]) - i64(ctx.v28.s32[3]);
	ctx.v19.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v17,v27,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v28,v1,v28
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v28.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vor v2,v14,v14
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_load_si128((simde__m128i*)ctx.v14.u8));
	// vor v1,v19,v19
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)ctx.v19.u8));
	// vsubsws v16,v3,v26
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v26.u8)));
	temp.s64 = i64(ctx.v3.s32[0]) - i64(ctx.v26.s32[0]);
	ctx.v16.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[1]) - i64(ctx.v26.s32[1]);
	ctx.v16.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[2]) - i64(ctx.v26.s32[2]);
	ctx.v16.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[3]) - i64(ctx.v26.s32[3]);
	ctx.v16.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v27,v3,v26
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v26.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v26.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v3,v13,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	temp.s64 = i64(ctx.v13.s32[0]) - i64(ctx.v29.s32[0]);
	ctx.v3.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v13.s32[1]) - i64(ctx.v29.s32[1]);
	ctx.v3.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v13.s32[2]) - i64(ctx.v29.s32[2]);
	ctx.v3.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v13.s32[3]) - i64(ctx.v29.s32[3]);
	ctx.v3.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vmaddfp v24,v5,v24,v18
	simde_mm_store_ps(ctx.v24.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v24.f32)), simde_mm_load_ps(ctx.v18.f32)));
	// vaddsws v15,v13,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vmaddfp v26,v4,v22,v18
	simde_mm_store_ps(ctx.v26.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v22.f32)), simde_mm_load_ps(ctx.v18.f32)));
	// vsubsws v13,v2,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	temp.s64 = i64(ctx.v2.s32[0]) - i64(ctx.v1.s32[0]);
	ctx.v13.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v2.s32[1]) - i64(ctx.v1.s32[1]);
	ctx.v13.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v2.s32[2]) - i64(ctx.v1.s32[2]);
	ctx.v13.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v2.s32[3]) - i64(ctx.v1.s32[3]);
	ctx.v13.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v14,v2,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vctsxs v2,v25,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v25.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v25.f32)));
	// vctsxs v25,v23,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v23.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v25.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v23.f32)));
	// vor v29,v16,v16
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_load_si128((simde__m128i*)ctx.v16.u8));
	// vslw128 v1,v13,v38
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v38.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v23,v13,v39
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v39.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v22,v3,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v3,v3,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	temp.s64 = i64(ctx.v3.s32[0]) - i64(ctx.v29.s32[0]);
	ctx.v3.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[1]) - i64(ctx.v29.s32[1]);
	ctx.v3.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[2]) - i64(ctx.v29.s32[2]);
	ctx.v3.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[3]) - i64(ctx.v29.s32[3]);
	ctx.v3.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vor v29,v17,v17
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_load_si128((simde__m128i*)ctx.v17.u8));
	// vaddsws v18,v23,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v23.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vctsxs v1,v24,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v24.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v24.f32)));
	// vctsxs v24,v26,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v26.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v26.f32)));
	// vor v26,v15,v15
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_load_si128((simde__m128i*)ctx.v15.u8));
	// vslw128 v17,v3,v38
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v38.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v16,v21,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v21.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v21,v21,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	temp.s64 = i64(ctx.v21.s32[0]) - i64(ctx.v2.s32[0]);
	ctx.v21.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v21.s32[1]) - i64(ctx.v2.s32[1]);
	ctx.v21.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v21.s32[2]) - i64(ctx.v2.s32[2]);
	ctx.v21.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v21.s32[3]) - i64(ctx.v2.s32[3]);
	ctx.v21.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vor v2,v14,v14
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_load_si128((simde__m128i*)ctx.v14.u8));
	// vaddsws v23,v31,v25
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v25.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v25,v31,v25
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8)));
	temp.s64 = i64(ctx.v31.s32[0]) - i64(ctx.v25.s32[0]);
	ctx.v25.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v31.s32[1]) - i64(ctx.v25.s32[1]);
	ctx.v25.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v31.s32[2]) - i64(ctx.v25.s32[2]);
	ctx.v25.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v31.s32[3]) - i64(ctx.v25.s32[3]);
	ctx.v25.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vslw128 v15,v3,v39
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v39.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v14,v2,v38
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v38.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v31,v2,v39
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v39.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v19,v20,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v20.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v20,v20,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	temp.s64 = i64(ctx.v20.s32[0]) - i64(ctx.v1.s32[0]);
	ctx.v20.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v20.s32[1]) - i64(ctx.v1.s32[1]);
	ctx.v20.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v20.s32[2]) - i64(ctx.v1.s32[2]);
	ctx.v20.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v20.s32[3]) - i64(ctx.v1.s32[3]);
	ctx.v20.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v31,v31,v14
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v14.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v14.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vor v1,v22,v22
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)ctx.v22.u8));
	// stvx128 v19,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddsws v22,v30,v24
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v24.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v24.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v24,v30,v24
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v24.u8)));
	temp.s64 = i64(ctx.v30.s32[0]) - i64(ctx.v24.s32[0]);
	ctx.v24.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v30.s32[1]) - i64(ctx.v24.s32[1]);
	ctx.v24.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v30.s32[2]) - i64(ctx.v24.s32[2]);
	ctx.v24.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v30.s32[3]) - i64(ctx.v24.s32[3]);
	ctx.v24.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v19,v2,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v2,v31,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v30,v1,v38
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v38.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v14,v1,v39
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v39.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_sllv_epi32(a, shift));
	}
	// stvx128 v2,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v2,v18,v18
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_load_si128((simde__m128i*)ctx.v18.u8));
	// vaddsws v18,v15,v17
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v17.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v15.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v17.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// li r6,-16
	ctx.r6.s64 = -16;
	// vaddsws v30,v14,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v14.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v31,v13,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v15,v2,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vor v13,v18,v18
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v18.u8));
	// lvx128 v18,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddsws v1,v1,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v17,v30,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v2,v31,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v15.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v3,v3,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v13,v13,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v14,v1,v17
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v17.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v17.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v17,v19,v18
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v18.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v19.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v18.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v18,v2,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v19,v3,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// lvx128 v3,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddsws v30,v14,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v14.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v1,v17,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v17.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vor v13,v16,v16
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v16.u8));
	// vaddsws v17,v19,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v19.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsraw128 v31,v18,v43
	ctx.v31.s32[0] = ctx.v18.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v31.s32[1] = ctx.v18.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v31.s32[2] = ctx.v18.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v31.s32[3] = ctx.v18.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vsraw128 v2,v1,v43
	ctx.v2.s32[0] = ctx.v1.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v2.s32[1] = ctx.v1.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v2.s32[2] = ctx.v1.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v2.s32[3] = ctx.v1.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vsraw128 v1,v30,v43
	ctx.v1.s32[0] = ctx.v30.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v1.s32[1] = ctx.v30.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v1.s32[2] = ctx.v30.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v1.s32[3] = ctx.v30.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vsraw128 v30,v17,v43
	ctx.v30.s32[0] = ctx.v17.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v30.s32[1] = ctx.v17.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v30.s32[2] = ctx.v17.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v30.s32[3] = ctx.v17.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vor128 v34,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v34.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vaddsws v16,v13,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v15,v21,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v21.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v17,v23,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v23.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v0,v25,v28
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v25.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v28.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v19,v20,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v20.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v18,v3,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vor128 v33,v4,v4
	simde_mm_store_si128((simde__m128i*)ctx.v33.u8, simde_mm_load_si128((simde__m128i*)ctx.v4.u8));
	// vsraw128 v32,v17,v43
	ctx.v32.s32[0] = ctx.v17.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v32.s32[1] = ctx.v17.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v32.s32[2] = ctx.v17.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v32.s32[3] = ctx.v17.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vsraw128 v63,v16,v43
	ctx.v63.s32[0] = ctx.v16.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v63.s32[1] = ctx.v16.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v63.s32[2] = ctx.v16.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v63.s32[3] = ctx.v16.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vsraw128 v62,v0,v43
	ctx.v62.s32[0] = ctx.v0.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v62.s32[1] = ctx.v0.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v62.s32[2] = ctx.v0.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v62.s32[3] = ctx.v0.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vsraw128 v61,v15,v43
	ctx.v61.s32[0] = ctx.v15.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v61.s32[1] = ctx.v15.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v61.s32[2] = ctx.v15.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v61.s32[3] = ctx.v15.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vaddsws v14,v22,v26
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v26.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v22.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v26.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v4,v24,v27
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v24.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsraw128 v58,v19,v43
	ctx.v58.s32[0] = ctx.v19.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v58.s32[1] = ctx.v19.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v58.s32[2] = ctx.v19.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v58.s32[3] = ctx.v19.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vmrghw128 v57,v63,v62
	simde_mm_store_si128((simde__m128i*)ctx.v57.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v62.u32), simde_mm_load_si128((simde__m128i*)ctx.v63.u32)));
	// vsraw128 v54,v18,v43
	ctx.v54.s32[0] = ctx.v18.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v54.s32[1] = ctx.v18.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v54.s32[2] = ctx.v18.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v54.s32[3] = ctx.v18.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vmrglw128 v56,v63,v62
	simde_mm_store_si128((simde__m128i*)ctx.v56.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v62.u32), simde_mm_load_si128((simde__m128i*)ctx.v63.u32)));
	// vsubsws v31,v21,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	temp.s64 = i64(ctx.v21.s32[0]) - i64(ctx.v31.s32[0]);
	ctx.v31.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v21.s32[1]) - i64(ctx.v31.s32[1]);
	ctx.v31.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v21.s32[2]) - i64(ctx.v31.s32[2]);
	ctx.v31.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v21.s32[3]) - i64(ctx.v31.s32[3]);
	ctx.v31.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vmrghw128 v55,v32,v61
	simde_mm_store_si128((simde__m128i*)ctx.v55.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v61.u32), simde_mm_load_si128((simde__m128i*)ctx.v32.u32)));
	// vmrglw128 v53,v32,v61
	simde_mm_store_si128((simde__m128i*)ctx.v53.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v61.u32), simde_mm_load_si128((simde__m128i*)ctx.v32.u32)));
	// vsubsws v2,v13,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	temp.s64 = i64(ctx.v13.s32[0]) - i64(ctx.v2.s32[0]);
	ctx.v2.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v13.s32[1]) - i64(ctx.v2.s32[1]);
	ctx.v2.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v13.s32[2]) - i64(ctx.v2.s32[2]);
	ctx.v2.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v13.s32[3]) - i64(ctx.v2.s32[3]);
	ctx.v2.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsraw128 v59,v14,v43
	ctx.v59.s32[0] = ctx.v14.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v59.s32[1] = ctx.v14.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v59.s32[2] = ctx.v14.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v59.s32[3] = ctx.v14.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// lvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubsws v21,v3,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	temp.s64 = i64(ctx.v3.s32[0]) - i64(ctx.v1.s32[0]);
	ctx.v21.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[1]) - i64(ctx.v1.s32[1]);
	ctx.v21.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[2]) - i64(ctx.v1.s32[2]);
	ctx.v21.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[3]) - i64(ctx.v1.s32[3]);
	ctx.v21.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// lvx128 v3,r9,r6
	ea = (ctx.r9.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsraw128 v52,v4,v43
	ctx.v52.s32[0] = ctx.v4.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v52.s32[1] = ctx.v4.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v52.s32[2] = ctx.v4.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v52.s32[3] = ctx.v4.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vmrghw128 v50,v55,v57
	simde_mm_store_si128((simde__m128i*)ctx.v50.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v57.u32), simde_mm_load_si128((simde__m128i*)ctx.v55.u32)));
	// vsubsws v19,v23,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	temp.s64 = i64(ctx.v23.s32[0]) - i64(ctx.v29.s32[0]);
	ctx.v19.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v23.s32[1]) - i64(ctx.v29.s32[1]);
	ctx.v19.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v23.s32[2]) - i64(ctx.v29.s32[2]);
	ctx.v19.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v23.s32[3]) - i64(ctx.v29.s32[3]);
	ctx.v19.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vmrglw128 v49,v55,v57
	simde_mm_store_si128((simde__m128i*)ctx.v49.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v57.u32), simde_mm_load_si128((simde__m128i*)ctx.v55.u32)));
	// vsubsws v18,v25,v28
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8)));
	temp.s64 = i64(ctx.v25.s32[0]) - i64(ctx.v28.s32[0]);
	ctx.v18.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v25.s32[1]) - i64(ctx.v28.s32[1]);
	ctx.v18.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v25.s32[2]) - i64(ctx.v28.s32[2]);
	ctx.v18.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v25.s32[3]) - i64(ctx.v28.s32[3]);
	ctx.v18.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vmrglw128 v51,v59,v58
	simde_mm_store_si128((simde__m128i*)ctx.v51.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v58.u32), simde_mm_load_si128((simde__m128i*)ctx.v59.u32)));
	// vsubsws v17,v24,v27
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8)));
	temp.s64 = i64(ctx.v24.s32[0]) - i64(ctx.v27.s32[0]);
	ctx.v17.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v24.s32[1]) - i64(ctx.v27.s32[1]);
	ctx.v17.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v24.s32[2]) - i64(ctx.v27.s32[2]);
	ctx.v17.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v24.s32[3]) - i64(ctx.v27.s32[3]);
	ctx.v17.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vmrghw128 v46,v53,v56
	simde_mm_store_si128((simde__m128i*)ctx.v46.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v56.u32), simde_mm_load_si128((simde__m128i*)ctx.v53.u32)));
	// vsubsws v30,v20,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	temp.s64 = i64(ctx.v20.s32[0]) - i64(ctx.v30.s32[0]);
	ctx.v30.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v20.s32[1]) - i64(ctx.v30.s32[1]);
	ctx.v30.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v20.s32[2]) - i64(ctx.v30.s32[2]);
	ctx.v30.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v20.s32[3]) - i64(ctx.v30.s32[3]);
	ctx.v30.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vmrglw128 v48,v54,v52
	simde_mm_store_si128((simde__m128i*)ctx.v48.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v52.u32), simde_mm_load_si128((simde__m128i*)ctx.v54.u32)));
	// vsubsws v20,v22,v26
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v26.u8)));
	temp.s64 = i64(ctx.v22.s32[0]) - i64(ctx.v26.s32[0]);
	ctx.v20.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v22.s32[1]) - i64(ctx.v26.s32[1]);
	ctx.v20.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v22.s32[2]) - i64(ctx.v26.s32[2]);
	ctx.v20.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v22.s32[3]) - i64(ctx.v26.s32[3]);
	ctx.v20.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vmrglw128 v44,v53,v56
	simde_mm_store_si128((simde__m128i*)ctx.v44.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v56.u32), simde_mm_load_si128((simde__m128i*)ctx.v53.u32)));
	// vsraw128 v45,v2,v43
	ctx.v45.s32[0] = ctx.v2.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v45.s32[1] = ctx.v2.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v45.s32[2] = ctx.v2.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v45.s32[3] = ctx.v2.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vmrghw128 v41,v59,v58
	simde_mm_store_si128((simde__m128i*)ctx.v41.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v58.u32), simde_mm_load_si128((simde__m128i*)ctx.v59.u32)));
	// vsraw128 v47,v31,v43
	ctx.v47.s32[0] = ctx.v31.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v47.s32[1] = ctx.v31.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v47.s32[2] = ctx.v31.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v47.s32[3] = ctx.v31.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vcsxwfp128 v2,v49,0
	simde_mm_store_ps(ctx.v2.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v49.u32)));
	// vsraw128 v42,v18,v43
	ctx.v42.s32[0] = ctx.v18.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v42.s32[1] = ctx.v18.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v42.s32[2] = ctx.v18.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v42.s32[3] = ctx.v18.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vmrglw128 v36,v51,v48
	simde_mm_store_si128((simde__m128i*)ctx.v36.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v48.u32), simde_mm_load_si128((simde__m128i*)ctx.v51.u32)));
	// vsraw128 v37,v19,v43
	ctx.v37.s32[0] = ctx.v19.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v37.s32[1] = ctx.v19.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v37.s32[2] = ctx.v19.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v37.s32[3] = ctx.v19.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vcsxwfp128 v26,v44,0
	simde_mm_store_ps(ctx.v26.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v44.u32)));
	// vsraw128 v35,v21,v43
	ctx.v35.s32[0] = ctx.v21.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v35.s32[1] = ctx.v21.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v35.s32[2] = ctx.v21.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v35.s32[3] = ctx.v21.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vmrghw128 v58,v54,v52
	simde_mm_store_si128((simde__m128i*)ctx.v58.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v52.u32), simde_mm_load_si128((simde__m128i*)ctx.v54.u32)));
	// vsraw128 v32,v17,v43
	ctx.v32.s32[0] = ctx.v17.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v32.s32[1] = ctx.v17.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v32.s32[2] = ctx.v17.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v32.s32[3] = ctx.v17.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vsraw128 v61,v20,v43
	ctx.v61.s32[0] = ctx.v20.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v61.s32[1] = ctx.v20.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v61.s32[2] = ctx.v20.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v61.s32[3] = ctx.v20.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vmrghw128 v62,v42,v45
	simde_mm_store_si128((simde__m128i*)ctx.v62.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v45.u32), simde_mm_load_si128((simde__m128i*)ctx.v42.u32)));
	// vsraw128 v63,v30,v43
	ctx.v63.s32[0] = ctx.v30.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v63.s32[1] = ctx.v30.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v63.s32[2] = ctx.v30.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v63.s32[3] = ctx.v30.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vmrghw128 v59,v47,v37
	simde_mm_store_si128((simde__m128i*)ctx.v59.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v37.u32), simde_mm_load_si128((simde__m128i*)ctx.v47.u32)));
	// vcsxwfp128 v20,v46,0
	simde_mm_store_ps(ctx.v20.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v46.u32)));
	// vslw128 v16,v50,v43
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v50.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v43.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vmrglw128 v57,v32,v35
	simde_mm_store_si128((simde__m128i*)ctx.v57.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v35.u32), simde_mm_load_si128((simde__m128i*)ctx.v32.u32)));
	// vmrglw128 v55,v63,v61
	simde_mm_store_si128((simde__m128i*)ctx.v55.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v61.u32), simde_mm_load_si128((simde__m128i*)ctx.v63.u32)));
	// vcsxwfp128 v31,v36,0
	simde_mm_store_ps(ctx.v31.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v36.u32)));
	// vmrglw128 v54,v62,v59
	simde_mm_store_si128((simde__m128i*)ctx.v54.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v59.u32), simde_mm_load_si128((simde__m128i*)ctx.v62.u32)));
	// vaddsws v27,v16,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v16.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vmrglw128 v53,v47,v37
	simde_mm_store_si128((simde__m128i*)ctx.v53.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v37.u32), simde_mm_load_si128((simde__m128i*)ctx.v47.u32)));
	// vor128 v4,v33,v33
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_load_si128((simde__m128i*)ctx.v33.u8));
	// vmrghw128 v49,v63,v61
	simde_mm_store_si128((simde__m128i*)ctx.v49.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v61.u32), simde_mm_load_si128((simde__m128i*)ctx.v63.u32)));
	// vmrglw128 v50,v57,v55
	simde_mm_store_si128((simde__m128i*)ctx.v50.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v55.u32), simde_mm_load_si128((simde__m128i*)ctx.v57.u32)));
	// vmrglw128 v56,v42,v45
	simde_mm_store_si128((simde__m128i*)ctx.v56.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v45.u32), simde_mm_load_si128((simde__m128i*)ctx.v42.u32)));
	// vcsxwfp128 v1,v54,0
	simde_mm_store_ps(ctx.v1.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v54.u32)));
	// vmrghw128 v52,v32,v35
	simde_mm_store_si128((simde__m128i*)ctx.v52.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v35.u32), simde_mm_load_si128((simde__m128i*)ctx.v32.u32)));
	// vmrglw128 v47,v41,v58
	simde_mm_store_si128((simde__m128i*)ctx.v47.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v58.u32), simde_mm_load_si128((simde__m128i*)ctx.v41.u32)));
	// vcsxwfp128 v29,v50,0
	simde_mm_store_ps(ctx.v29.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v50.u32)));
	// vmrghw128 v36,v62,v59
	simde_mm_store_si128((simde__m128i*)ctx.v36.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v59.u32), simde_mm_load_si128((simde__m128i*)ctx.v62.u32)));
	// vmrglw128 v46,v56,v53
	simde_mm_store_si128((simde__m128i*)ctx.v46.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v53.u32), simde_mm_load_si128((simde__m128i*)ctx.v56.u32)));
	// vmrglw128 v44,v52,v49
	simde_mm_store_si128((simde__m128i*)ctx.v44.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v49.u32), simde_mm_load_si128((simde__m128i*)ctx.v52.u32)));
	// vcsxwfp128 v30,v47,0
	simde_mm_store_ps(ctx.v30.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v47.u32)));
	// vmrghw128 v45,v51,v48
	simde_mm_store_si128((simde__m128i*)ctx.v45.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v48.u32), simde_mm_load_si128((simde__m128i*)ctx.v51.u32)));
	// vmrghw128 v42,v56,v53
	simde_mm_store_si128((simde__m128i*)ctx.v42.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v53.u32), simde_mm_load_si128((simde__m128i*)ctx.v56.u32)));
	// vslw128 v15,v36,v43
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v36.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v43.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vmrghw128 v37,v57,v55
	simde_mm_store_si128((simde__m128i*)ctx.v37.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v55.u32), simde_mm_load_si128((simde__m128i*)ctx.v57.u32)));
	// vcsxwfp128 v24,v46,0
	simde_mm_store_ps(ctx.v24.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v46.u32)));
	// vcsxwfp128 v28,v44,0
	simde_mm_store_ps(ctx.v28.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v44.u32)));
	// vmrghw128 v35,v41,v58
	simde_mm_store_si128((simde__m128i*)ctx.v35.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v58.u32), simde_mm_load_si128((simde__m128i*)ctx.v41.u32)));
	// vcsxwfp128 v23,v45,0
	simde_mm_store_ps(ctx.v23.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v45.u32)));
	// vmrghw128 v32,v52,v49
	simde_mm_store_si128((simde__m128i*)ctx.v32.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v49.u32), simde_mm_load_si128((simde__m128i*)ctx.v52.u32)));
	// vcsxwfp128 v19,v42,0
	simde_mm_store_ps(ctx.v19.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v42.u32)));
	// vaddsws v3,v15,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v15.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vcsxwfp128 v21,v37,0
	simde_mm_store_ps(ctx.v21.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v37.u32)));
	// vaddfp v17,v2,v31
	simde_mm_store_ps(ctx.v17.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v31.f32)));
	// vslw128 v25,v35,v43
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v35.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v43.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v22,v32,v43
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v32.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v43.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddfp v16,v1,v29
	simde_mm_store_ps(ctx.v16.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v29.f32)));
	// vaddsws v18,v27,v25
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v25.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddfp v15,v30,v26
	simde_mm_store_ps(ctx.v15.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v30.f32), simde_mm_load_ps(ctx.v26.f32)));
	// vsubsws v27,v27,v25
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8)));
	temp.s64 = i64(ctx.v27.s32[0]) - i64(ctx.v25.s32[0]);
	ctx.v27.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v27.s32[1]) - i64(ctx.v25.s32[1]);
	ctx.v27.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v27.s32[2]) - i64(ctx.v25.s32[2]);
	ctx.v27.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v27.s32[3]) - i64(ctx.v25.s32[3]);
	ctx.v27.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v0,v3,v22
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8)));
	temp.s64 = i64(ctx.v3.s32[0]) - i64(ctx.v22.s32[0]);
	ctx.v0.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[1]) - i64(ctx.v22.s32[1]);
	ctx.v0.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[2]) - i64(ctx.v22.s32[2]);
	ctx.v0.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[3]) - i64(ctx.v22.s32[3]);
	ctx.v0.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v3,v3,v22
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v22.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddfp128 v63,v28,v24
	simde_mm_store_ps(ctx.v63.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v28.f32), simde_mm_load_ps(ctx.v24.f32)));
	// vaddfp v14,v20,v23
	simde_mm_store_ps(ctx.v14.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v20.f32), simde_mm_load_ps(ctx.v23.f32)));
	// vaddfp128 v62,v19,v21
	simde_mm_store_ps(ctx.v62.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v19.f32), simde_mm_load_ps(ctx.v21.f32)));
	// vmaddfp v25,v12,v17,v13
	simde_mm_store_ps(ctx.v25.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v17.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v17,v12,v16,v13
	simde_mm_store_ps(ctx.v17.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v16.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vor v12,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vmaddfp v22,v9,v15,v13
	simde_mm_store_ps(ctx.v22.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v15.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddcfp128 v9,v63,v9,v13
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v16,v6,v14,v13
	simde_mm_store_ps(ctx.v16.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v14.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp128 v13,v6,v62,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v62.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v6,v11,v2,v25
	simde_mm_store_ps(ctx.v6.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v2.f32)), simde_mm_load_ps(ctx.v25.f32)));
	// vmaddfp v2,v10,v31,v25
	simde_mm_store_ps(ctx.v2.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v31.f32)), simde_mm_load_ps(ctx.v25.f32)));
	// vmaddfp v11,v11,v1,v17
	simde_mm_store_ps(ctx.v11.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v1.f32)), simde_mm_load_ps(ctx.v17.f32)));
	// vmaddfp v10,v10,v29,v17
	simde_mm_store_ps(ctx.v10.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v29.f32)), simde_mm_load_ps(ctx.v17.f32)));
	// vmaddfp v1,v8,v30,v22
	simde_mm_store_ps(ctx.v1.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v30.f32)), simde_mm_load_ps(ctx.v22.f32)));
	// vmaddfp v31,v7,v26,v22
	simde_mm_store_ps(ctx.v31.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v26.f32)), simde_mm_load_ps(ctx.v22.f32)));
	// vmaddfp v8,v8,v28,v9
	simde_mm_store_ps(ctx.v8.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v28.f32)), simde_mm_load_ps(ctx.v9.f32)));
	// vmaddfp v9,v7,v24,v9
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v24.f32)), simde_mm_load_ps(ctx.v9.f32)));
	// vcfpsxws128 v63,v6,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v6.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v63.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v6.f32)));
	// vcfpsxws128 v62,v2,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v2.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v62.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v2.f32)));
	// vmaddfp v6,v5,v23,v16
	simde_mm_store_ps(ctx.v6.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v23.f32)), simde_mm_load_ps(ctx.v16.f32)));
	// vmaddfp v5,v5,v21,v13
	simde_mm_store_ps(ctx.v5.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v21.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vcfpsxws128 v61,v11,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v11.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v61.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v11.f32)));
	// vcfpsxws128 v58,v1,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v1.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v58.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v1.f32)));
	// vcfpsxws128 v57,v31,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v31.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v57.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v31.f32)));
	// vcfpsxws128 v59,v10,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v10.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v59.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v10.f32)));
	// vcfpsxws128 v56,v8,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v8.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v56.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v8.f32)));
	// vmaddfp v1,v4,v19,v13
	simde_mm_store_ps(ctx.v1.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v19.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v2,v4,v20,v16
	simde_mm_store_ps(ctx.v2.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v20.f32)), simde_mm_load_ps(ctx.v16.f32)));
	// vcfpsxws128 v55,v9,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v9.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v55.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v9.f32)));
	// vsraw128 v13,v63,v60
	ctx.v13.s32[0] = ctx.v63.s32[0] >> (ctx.v60.u8[0] & 0x1F);
	ctx.v13.s32[1] = ctx.v63.s32[1] >> (ctx.v60.u8[4] & 0x1F);
	ctx.v13.s32[2] = ctx.v63.s32[2] >> (ctx.v60.u8[8] & 0x1F);
	ctx.v13.s32[3] = ctx.v63.s32[3] >> (ctx.v60.u8[12] & 0x1F);
	// vsraw128 v11,v62,v60
	ctx.v11.s32[0] = ctx.v62.s32[0] >> (ctx.v60.u8[0] & 0x1F);
	ctx.v11.s32[1] = ctx.v62.s32[1] >> (ctx.v60.u8[4] & 0x1F);
	ctx.v11.s32[2] = ctx.v62.s32[2] >> (ctx.v60.u8[8] & 0x1F);
	ctx.v11.s32[3] = ctx.v62.s32[3] >> (ctx.v60.u8[12] & 0x1F);
	// vcfpsxws128 v54,v6,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v6.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v54.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v6.f32)));
	// vcfpsxws128 v53,v5,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v5.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v53.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v5.f32)));
	// vsraw128 v10,v61,v60
	ctx.v10.s32[0] = ctx.v61.s32[0] >> (ctx.v60.u8[0] & 0x1F);
	ctx.v10.s32[1] = ctx.v61.s32[1] >> (ctx.v60.u8[4] & 0x1F);
	ctx.v10.s32[2] = ctx.v61.s32[2] >> (ctx.v60.u8[8] & 0x1F);
	ctx.v10.s32[3] = ctx.v61.s32[3] >> (ctx.v60.u8[12] & 0x1F);
	// vsraw128 v8,v58,v60
	ctx.v8.s32[0] = ctx.v58.s32[0] >> (ctx.v60.u8[0] & 0x1F);
	ctx.v8.s32[1] = ctx.v58.s32[1] >> (ctx.v60.u8[4] & 0x1F);
	ctx.v8.s32[2] = ctx.v58.s32[2] >> (ctx.v60.u8[8] & 0x1F);
	ctx.v8.s32[3] = ctx.v58.s32[3] >> (ctx.v60.u8[12] & 0x1F);
	// vsraw128 v7,v57,v60
	ctx.v7.s32[0] = ctx.v57.s32[0] >> (ctx.v60.u8[0] & 0x1F);
	ctx.v7.s32[1] = ctx.v57.s32[1] >> (ctx.v60.u8[4] & 0x1F);
	ctx.v7.s32[2] = ctx.v57.s32[2] >> (ctx.v60.u8[8] & 0x1F);
	ctx.v7.s32[3] = ctx.v57.s32[3] >> (ctx.v60.u8[12] & 0x1F);
	// vsraw128 v9,v59,v60
	ctx.v9.s32[0] = ctx.v59.s32[0] >> (ctx.v60.u8[0] & 0x1F);
	ctx.v9.s32[1] = ctx.v59.s32[1] >> (ctx.v60.u8[4] & 0x1F);
	ctx.v9.s32[2] = ctx.v59.s32[2] >> (ctx.v60.u8[8] & 0x1F);
	ctx.v9.s32[3] = ctx.v59.s32[3] >> (ctx.v60.u8[12] & 0x1F);
	// vsraw128 v6,v56,v60
	ctx.v6.s32[0] = ctx.v56.s32[0] >> (ctx.v60.u8[0] & 0x1F);
	ctx.v6.s32[1] = ctx.v56.s32[1] >> (ctx.v60.u8[4] & 0x1F);
	ctx.v6.s32[2] = ctx.v56.s32[2] >> (ctx.v60.u8[8] & 0x1F);
	ctx.v6.s32[3] = ctx.v56.s32[3] >> (ctx.v60.u8[12] & 0x1F);
	// vsubsws v14,v13,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	temp.s64 = i64(ctx.v13.s32[0]) - i64(ctx.v8.s32[0]);
	ctx.v14.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v13.s32[1]) - i64(ctx.v8.s32[1]);
	ctx.v14.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v13.s32[2]) - i64(ctx.v8.s32[2]);
	ctx.v14.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v13.s32[3]) - i64(ctx.v8.s32[3]);
	ctx.v14.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vcfpsxws128 v51,v1,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v1.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v51.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v1.f32)));
	// vcfpsxws128 v52,v2,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v2.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v52.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v2.f32)));
	// vsubsws v31,v11,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	temp.s64 = i64(ctx.v11.s32[0]) - i64(ctx.v7.s32[0]);
	ctx.v31.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[1]) - i64(ctx.v7.s32[1]);
	ctx.v31.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[2]) - i64(ctx.v7.s32[2]);
	ctx.v31.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[3]) - i64(ctx.v7.s32[3]);
	ctx.v31.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsraw128 v5,v55,v60
	ctx.v5.s32[0] = ctx.v55.s32[0] >> (ctx.v60.u8[0] & 0x1F);
	ctx.v5.s32[1] = ctx.v55.s32[1] >> (ctx.v60.u8[4] & 0x1F);
	ctx.v5.s32[2] = ctx.v55.s32[2] >> (ctx.v60.u8[8] & 0x1F);
	ctx.v5.s32[3] = ctx.v55.s32[3] >> (ctx.v60.u8[12] & 0x1F);
	// vspltisw128 v50,0
	simde_mm_store_si128((simde__m128i*)ctx.v50.u32, simde_mm_set1_epi32(int(0x0)));
	// vsubsws v30,v10,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	temp.s64 = i64(ctx.v10.s32[0]) - i64(ctx.v6.s32[0]);
	ctx.v30.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v10.s32[1]) - i64(ctx.v6.s32[1]);
	ctx.v30.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v10.s32[2]) - i64(ctx.v6.s32[2]);
	ctx.v30.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v10.s32[3]) - i64(ctx.v6.s32[3]);
	ctx.v30.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// rlwinm r11,r4,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// vaddsws v2,v11,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v4,v13,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v7,v9,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	temp.s64 = i64(ctx.v9.s32[0]) - i64(ctx.v5.s32[0]);
	ctx.v7.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[1]) - i64(ctx.v5.s32[1]);
	ctx.v7.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[2]) - i64(ctx.v5.s32[2]);
	ctx.v7.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[3]) - i64(ctx.v5.s32[3]);
	ctx.v7.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v5,v9,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vor v11,v14,v14
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)ctx.v14.u8));
	// vor v8,v31,v31
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)ctx.v31.u8));
	// vor v9,v30,v30
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v30.u8));
	// vsraw128 v13,v54,v60
	ctx.v13.s32[0] = ctx.v54.s32[0] >> (ctx.v60.u8[0] & 0x1F);
	ctx.v13.s32[1] = ctx.v54.s32[1] >> (ctx.v60.u8[4] & 0x1F);
	ctx.v13.s32[2] = ctx.v54.s32[2] >> (ctx.v60.u8[8] & 0x1F);
	ctx.v13.s32[3] = ctx.v54.s32[3] >> (ctx.v60.u8[12] & 0x1F);
	// vaddsws v6,v10,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v29,v11,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsraw128 v10,v53,v60
	ctx.v10.s32[0] = ctx.v53.s32[0] >> (ctx.v60.u8[0] & 0x1F);
	ctx.v10.s32[1] = ctx.v53.s32[1] >> (ctx.v60.u8[4] & 0x1F);
	ctx.v10.s32[2] = ctx.v53.s32[2] >> (ctx.v60.u8[8] & 0x1F);
	ctx.v10.s32[3] = ctx.v53.s32[3] >> (ctx.v60.u8[12] & 0x1F);
	// vaddsws v28,v9,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v1,v27,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	temp.s64 = i64(ctx.v27.s32[0]) - i64(ctx.v13.s32[0]);
	ctx.v1.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v27.s32[1]) - i64(ctx.v13.s32[1]);
	ctx.v1.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v27.s32[2]) - i64(ctx.v13.s32[2]);
	ctx.v1.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v27.s32[3]) - i64(ctx.v13.s32[3]);
	ctx.v1.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v27,v27,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v31,v12,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	temp.s64 = i64(ctx.v12.s32[0]) - i64(ctx.v10.s32[0]);
	ctx.v31.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[1]) - i64(ctx.v10.s32[1]);
	ctx.v31.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[2]) - i64(ctx.v10.s32[2]);
	ctx.v31.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[3]) - i64(ctx.v10.s32[3]);
	ctx.v31.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v26,v12,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vor v13,v29,v29
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v29.u8));
	// vor v12,v28,v28
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v28.u8));
	// vsubsws v11,v11,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	temp.s64 = i64(ctx.v11.s32[0]) - i64(ctx.v8.s32[0]);
	ctx.v11.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[1]) - i64(ctx.v8.s32[1]);
	ctx.v11.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[2]) - i64(ctx.v8.s32[2]);
	ctx.v11.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[3]) - i64(ctx.v8.s32[3]);
	ctx.v11.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v10,v9,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	temp.s64 = i64(ctx.v9.s32[0]) - i64(ctx.v7.s32[0]);
	ctx.v10.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[1]) - i64(ctx.v7.s32[1]);
	ctx.v10.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[2]) - i64(ctx.v7.s32[2]);
	ctx.v10.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[3]) - i64(ctx.v7.s32[3]);
	ctx.v10.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vslw128 v25,v13,v38
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v38.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v24,v13,v39
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v39.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v23,v12,v38
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v38.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v22,v12,v39
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v39.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v21,v11,v38
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v38.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v21.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v20,v11,v39
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v39.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v20.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v9,v24,v25
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v24.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v25.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v8,v22,v23
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v23.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v22.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v23.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v19,v10,v38
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v38.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v16,v20,v21
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v21.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v20.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v21.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v17,v10,v39
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v39.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v7,v13,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v15,v9,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v9,v12,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v14,v8,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v12,v17,v19
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v19.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v17.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v19.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vor v13,v16,v16
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v16.u8));
	// vaddsws v8,v7,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v15.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v7,v9,v14
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v14.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v14.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v9,v10,v12
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v30,v11,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v29,v13,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v28,v12,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vor128 v0,v34,v34
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)ctx.v34.u8));
	// vsraw128 v13,v52,v60
	ctx.v13.s32[0] = ctx.v52.s32[0] >> (ctx.v60.u8[0] & 0x1F);
	ctx.v13.s32[1] = ctx.v52.s32[1] >> (ctx.v60.u8[4] & 0x1F);
	ctx.v13.s32[2] = ctx.v52.s32[2] >> (ctx.v60.u8[8] & 0x1F);
	ctx.v13.s32[3] = ctx.v52.s32[3] >> (ctx.v60.u8[12] & 0x1F);
	// vaddsws v25,v30,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v24,v9,v28
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v28.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsraw128 v11,v51,v60
	ctx.v11.s32[0] = ctx.v51.s32[0] >> (ctx.v60.u8[0] & 0x1F);
	ctx.v11.s32[1] = ctx.v51.s32[1] >> (ctx.v60.u8[4] & 0x1F);
	ctx.v11.s32[2] = ctx.v51.s32[2] >> (ctx.v60.u8[8] & 0x1F);
	ctx.v11.s32[3] = ctx.v51.s32[3] >> (ctx.v60.u8[12] & 0x1F);
	// vaddsws v23,v8,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v22,v7,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v21,v25,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v25.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v21.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v20,v24,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v24.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v20.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v10,v3,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v12,v18,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v18.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsraw128 v8,v23,v43
	ctx.v8.s32[0] = ctx.v23.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v8.s32[1] = ctx.v23.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v8.s32[2] = ctx.v23.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v8.s32[3] = ctx.v23.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vsraw128 v7,v22,v43
	ctx.v7.s32[0] = ctx.v22.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v7.s32[1] = ctx.v22.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v7.s32[2] = ctx.v22.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v7.s32[3] = ctx.v22.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vor v0,v27,v27
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)ctx.v27.u8));
	// vor v9,v26,v26
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v26.u8));
	// vsubsws v11,v3,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	temp.s64 = i64(ctx.v3.s32[0]) - i64(ctx.v11.s32[0]);
	ctx.v11.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[1]) - i64(ctx.v11.s32[1]);
	ctx.v11.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[2]) - i64(ctx.v11.s32[2]);
	ctx.v11.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v3.s32[3]) - i64(ctx.v11.s32[3]);
	ctx.v11.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsraw128 v3,v21,v43
	ctx.v3.s32[0] = ctx.v21.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v3.s32[1] = ctx.v21.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v3.s32[2] = ctx.v21.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v3.s32[3] = ctx.v21.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vsraw128 v30,v20,v43
	ctx.v30.s32[0] = ctx.v20.s32[0] >> (ctx.v43.u8[0] & 0x1F);
	ctx.v30.s32[1] = ctx.v20.s32[1] >> (ctx.v43.u8[4] & 0x1F);
	ctx.v30.s32[2] = ctx.v20.s32[2] >> (ctx.v43.u8[8] & 0x1F);
	ctx.v30.s32[3] = ctx.v20.s32[3] >> (ctx.v43.u8[12] & 0x1F);
	// vaddsws v19,v10,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v17,v12,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v16,v9,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v15,v0,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v14,v1,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v29,v31,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsraw128 v49,v19,v40
	ctx.v49.s32[0] = ctx.v19.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v49.s32[1] = ctx.v19.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v49.s32[2] = ctx.v19.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v49.s32[3] = ctx.v19.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vsraw128 v48,v17,v40
	ctx.v48.s32[0] = ctx.v17.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v48.s32[1] = ctx.v17.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v48.s32[2] = ctx.v17.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v48.s32[3] = ctx.v17.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vsraw128 v47,v16,v40
	ctx.v47.s32[0] = ctx.v16.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v47.s32[1] = ctx.v16.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v47.s32[2] = ctx.v16.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v47.s32[3] = ctx.v16.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vsraw128 v46,v15,v40
	ctx.v46.s32[0] = ctx.v15.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v46.s32[1] = ctx.v15.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v46.s32[2] = ctx.v15.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v46.s32[3] = ctx.v15.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vsubsws v13,v18,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	temp.s64 = i64(ctx.v18.s32[0]) - i64(ctx.v13.s32[0]);
	ctx.v13.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v18.s32[1]) - i64(ctx.v13.s32[1]);
	ctx.v13.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v18.s32[2]) - i64(ctx.v13.s32[2]);
	ctx.v13.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v18.s32[3]) - i64(ctx.v13.s32[3]);
	ctx.v13.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsraw128 v45,v14,v40
	ctx.v45.s32[0] = ctx.v14.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v45.s32[1] = ctx.v14.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v45.s32[2] = ctx.v14.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v45.s32[3] = ctx.v14.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vpkswus128 v44,v48,v49
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v48.u8), simde_mm_load_si128((simde__m128i*)ctx.v49.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v44.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v49.s32), simde_mm_load_si128((simde__m128i*)ctx.v48.s32)));
	// vsraw128 v43,v29,v40
	ctx.v43.s32[0] = ctx.v29.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v43.s32[1] = ctx.v29.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v43.s32[2] = ctx.v29.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v43.s32[3] = ctx.v29.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vpkswus128 v42,v46,v47
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v46.u8), simde_mm_load_si128((simde__m128i*)ctx.v47.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v42.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v47.s32), simde_mm_load_si128((simde__m128i*)ctx.v46.s32)));
	// vaddsws v28,v11,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v27,v13,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vpkswus128 v39,v45,v43
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v45.u8), simde_mm_load_si128((simde__m128i*)ctx.v43.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v39.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v43.s32), simde_mm_load_si128((simde__m128i*)ctx.v45.s32)));
	// vsraw128 v37,v28,v40
	ctx.v37.s32[0] = ctx.v28.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v37.s32[1] = ctx.v28.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v37.s32[2] = ctx.v28.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v37.s32[3] = ctx.v28.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vpkuhus128 v41,v44,v50
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v44.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8)));
	vTemp.u8[15] = ctx.v44.u16[7] > 0xFF ? 0xFF : (u8)ctx.v44.u16[7];
	vTemp.u8[7] = ctx.v50.u16[7] > 0xFF ? 0xFF : (u8)ctx.v50.u16[7];
	vTemp.u8[14] = ctx.v44.u16[6] > 0xFF ? 0xFF : (u8)ctx.v44.u16[6];
	vTemp.u8[6] = ctx.v50.u16[6] > 0xFF ? 0xFF : (u8)ctx.v50.u16[6];
	vTemp.u8[13] = ctx.v44.u16[5] > 0xFF ? 0xFF : (u8)ctx.v44.u16[5];
	vTemp.u8[5] = ctx.v50.u16[5] > 0xFF ? 0xFF : (u8)ctx.v50.u16[5];
	vTemp.u8[12] = ctx.v44.u16[4] > 0xFF ? 0xFF : (u8)ctx.v44.u16[4];
	vTemp.u8[4] = ctx.v50.u16[4] > 0xFF ? 0xFF : (u8)ctx.v50.u16[4];
	vTemp.u8[11] = ctx.v44.u16[3] > 0xFF ? 0xFF : (u8)ctx.v44.u16[3];
	vTemp.u8[3] = ctx.v50.u16[3] > 0xFF ? 0xFF : (u8)ctx.v50.u16[3];
	vTemp.u8[10] = ctx.v44.u16[2] > 0xFF ? 0xFF : (u8)ctx.v44.u16[2];
	vTemp.u8[2] = ctx.v50.u16[2] > 0xFF ? 0xFF : (u8)ctx.v50.u16[2];
	vTemp.u8[9] = ctx.v44.u16[1] > 0xFF ? 0xFF : (u8)ctx.v44.u16[1];
	vTemp.u8[1] = ctx.v50.u16[1] > 0xFF ? 0xFF : (u8)ctx.v50.u16[1];
	vTemp.u8[8] = ctx.v44.u16[0] > 0xFF ? 0xFF : (u8)ctx.v44.u16[0];
	vTemp.u8[0] = ctx.v50.u16[0] > 0xFF ? 0xFF : (u8)ctx.v50.u16[0];
	ctx.v41 = vTemp;
	// vsubsws v26,v11,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	temp.s64 = i64(ctx.v11.s32[0]) - i64(ctx.v5.s32[0]);
	ctx.v26.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[1]) - i64(ctx.v5.s32[1]);
	ctx.v26.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[2]) - i64(ctx.v5.s32[2]);
	ctx.v26.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[3]) - i64(ctx.v5.s32[3]);
	ctx.v26.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vpkuhus128 v38,v42,v50
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v42.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8)));
	vTemp.u8[15] = ctx.v42.u16[7] > 0xFF ? 0xFF : (u8)ctx.v42.u16[7];
	vTemp.u8[7] = ctx.v50.u16[7] > 0xFF ? 0xFF : (u8)ctx.v50.u16[7];
	vTemp.u8[14] = ctx.v42.u16[6] > 0xFF ? 0xFF : (u8)ctx.v42.u16[6];
	vTemp.u8[6] = ctx.v50.u16[6] > 0xFF ? 0xFF : (u8)ctx.v50.u16[6];
	vTemp.u8[13] = ctx.v42.u16[5] > 0xFF ? 0xFF : (u8)ctx.v42.u16[5];
	vTemp.u8[5] = ctx.v50.u16[5] > 0xFF ? 0xFF : (u8)ctx.v50.u16[5];
	vTemp.u8[12] = ctx.v42.u16[4] > 0xFF ? 0xFF : (u8)ctx.v42.u16[4];
	vTemp.u8[4] = ctx.v50.u16[4] > 0xFF ? 0xFF : (u8)ctx.v50.u16[4];
	vTemp.u8[11] = ctx.v42.u16[3] > 0xFF ? 0xFF : (u8)ctx.v42.u16[3];
	vTemp.u8[3] = ctx.v50.u16[3] > 0xFF ? 0xFF : (u8)ctx.v50.u16[3];
	vTemp.u8[10] = ctx.v42.u16[2] > 0xFF ? 0xFF : (u8)ctx.v42.u16[2];
	vTemp.u8[2] = ctx.v50.u16[2] > 0xFF ? 0xFF : (u8)ctx.v50.u16[2];
	vTemp.u8[9] = ctx.v42.u16[1] > 0xFF ? 0xFF : (u8)ctx.v42.u16[1];
	vTemp.u8[1] = ctx.v50.u16[1] > 0xFF ? 0xFF : (u8)ctx.v50.u16[1];
	vTemp.u8[8] = ctx.v42.u16[0] > 0xFF ? 0xFF : (u8)ctx.v42.u16[0];
	vTemp.u8[0] = ctx.v50.u16[0] > 0xFF ? 0xFF : (u8)ctx.v50.u16[0];
	ctx.v38 = vTemp;
	// vsubsws v25,v13,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	temp.s64 = i64(ctx.v13.s32[0]) - i64(ctx.v2.s32[0]);
	ctx.v25.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v13.s32[1]) - i64(ctx.v2.s32[1]);
	ctx.v25.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v13.s32[2]) - i64(ctx.v2.s32[2]);
	ctx.v25.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v13.s32[3]) - i64(ctx.v2.s32[3]);
	ctx.v25.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsraw128 v35,v27,v40
	ctx.v35.s32[0] = ctx.v27.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v35.s32[1] = ctx.v27.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v35.s32[2] = ctx.v27.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v35.s32[3] = ctx.v27.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vpkuhus128 v36,v39,v50
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v39.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8)));
	vTemp.u8[15] = ctx.v39.u16[7] > 0xFF ? 0xFF : (u8)ctx.v39.u16[7];
	vTemp.u8[7] = ctx.v50.u16[7] > 0xFF ? 0xFF : (u8)ctx.v50.u16[7];
	vTemp.u8[14] = ctx.v39.u16[6] > 0xFF ? 0xFF : (u8)ctx.v39.u16[6];
	vTemp.u8[6] = ctx.v50.u16[6] > 0xFF ? 0xFF : (u8)ctx.v50.u16[6];
	vTemp.u8[13] = ctx.v39.u16[5] > 0xFF ? 0xFF : (u8)ctx.v39.u16[5];
	vTemp.u8[5] = ctx.v50.u16[5] > 0xFF ? 0xFF : (u8)ctx.v50.u16[5];
	vTemp.u8[12] = ctx.v39.u16[4] > 0xFF ? 0xFF : (u8)ctx.v39.u16[4];
	vTemp.u8[4] = ctx.v50.u16[4] > 0xFF ? 0xFF : (u8)ctx.v50.u16[4];
	vTemp.u8[11] = ctx.v39.u16[3] > 0xFF ? 0xFF : (u8)ctx.v39.u16[3];
	vTemp.u8[3] = ctx.v50.u16[3] > 0xFF ? 0xFF : (u8)ctx.v50.u16[3];
	vTemp.u8[10] = ctx.v39.u16[2] > 0xFF ? 0xFF : (u8)ctx.v39.u16[2];
	vTemp.u8[2] = ctx.v50.u16[2] > 0xFF ? 0xFF : (u8)ctx.v50.u16[2];
	vTemp.u8[9] = ctx.v39.u16[1] > 0xFF ? 0xFF : (u8)ctx.v39.u16[1];
	vTemp.u8[1] = ctx.v50.u16[1] > 0xFF ? 0xFF : (u8)ctx.v50.u16[1];
	vTemp.u8[8] = ctx.v39.u16[0] > 0xFF ? 0xFF : (u8)ctx.v39.u16[0];
	vTemp.u8[0] = ctx.v50.u16[0] > 0xFF ? 0xFF : (u8)ctx.v50.u16[0];
	ctx.v36 = vTemp;
	// vsubsws v24,v31,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	temp.s64 = i64(ctx.v31.s32[0]) - i64(ctx.v30.s32[0]);
	ctx.v24.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v31.s32[1]) - i64(ctx.v30.s32[1]);
	ctx.v24.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v31.s32[2]) - i64(ctx.v30.s32[2]);
	ctx.v24.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v31.s32[3]) - i64(ctx.v30.s32[3]);
	ctx.v24.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsraw128 v34,v26,v40
	ctx.v34.s32[0] = ctx.v26.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v34.s32[1] = ctx.v26.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v34.s32[2] = ctx.v26.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v34.s32[3] = ctx.v26.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vsraw128 v33,v25,v40
	ctx.v33.s32[0] = ctx.v25.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v33.s32[1] = ctx.v25.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v33.s32[2] = ctx.v25.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v33.s32[3] = ctx.v25.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vpkswus128 v63,v35,v37
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v35.u8), simde_mm_load_si128((simde__m128i*)ctx.v37.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v63.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v37.s32), simde_mm_load_si128((simde__m128i*)ctx.v35.s32)));
	// stvlx128 v41,r0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v41.u8));
	// vsubsws v23,v1,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	temp.s64 = i64(ctx.v1.s32[0]) - i64(ctx.v3.s32[0]);
	ctx.v23.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v1.s32[1]) - i64(ctx.v3.s32[1]);
	ctx.v23.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v1.s32[2]) - i64(ctx.v3.s32[2]);
	ctx.v23.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v1.s32[3]) - i64(ctx.v3.s32[3]);
	ctx.v23.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// stvlx128 v38,r3,r4
	ea = ctx.r3.u32 + ctx.r4.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v38.u8));
	// vsraw128 v32,v24,v40
	ctx.v32.s32[0] = ctx.v24.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v32.s32[1] = ctx.v24.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v32.s32[2] = ctx.v24.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v32.s32[3] = ctx.v24.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// stvlx128 v36,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v36.u8));
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// vpkuhus128 v60,v63,v50
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8)));
	vTemp.u8[15] = ctx.v63.u16[7] > 0xFF ? 0xFF : (u8)ctx.v63.u16[7];
	vTemp.u8[7] = ctx.v50.u16[7] > 0xFF ? 0xFF : (u8)ctx.v50.u16[7];
	vTemp.u8[14] = ctx.v63.u16[6] > 0xFF ? 0xFF : (u8)ctx.v63.u16[6];
	vTemp.u8[6] = ctx.v50.u16[6] > 0xFF ? 0xFF : (u8)ctx.v50.u16[6];
	vTemp.u8[13] = ctx.v63.u16[5] > 0xFF ? 0xFF : (u8)ctx.v63.u16[5];
	vTemp.u8[5] = ctx.v50.u16[5] > 0xFF ? 0xFF : (u8)ctx.v50.u16[5];
	vTemp.u8[12] = ctx.v63.u16[4] > 0xFF ? 0xFF : (u8)ctx.v63.u16[4];
	vTemp.u8[4] = ctx.v50.u16[4] > 0xFF ? 0xFF : (u8)ctx.v50.u16[4];
	vTemp.u8[11] = ctx.v63.u16[3] > 0xFF ? 0xFF : (u8)ctx.v63.u16[3];
	vTemp.u8[3] = ctx.v50.u16[3] > 0xFF ? 0xFF : (u8)ctx.v50.u16[3];
	vTemp.u8[10] = ctx.v63.u16[2] > 0xFF ? 0xFF : (u8)ctx.v63.u16[2];
	vTemp.u8[2] = ctx.v50.u16[2] > 0xFF ? 0xFF : (u8)ctx.v50.u16[2];
	vTemp.u8[9] = ctx.v63.u16[1] > 0xFF ? 0xFF : (u8)ctx.v63.u16[1];
	vTemp.u8[1] = ctx.v50.u16[1] > 0xFF ? 0xFF : (u8)ctx.v50.u16[1];
	vTemp.u8[8] = ctx.v63.u16[0] > 0xFF ? 0xFF : (u8)ctx.v63.u16[0];
	vTemp.u8[0] = ctx.v50.u16[0] > 0xFF ? 0xFF : (u8)ctx.v50.u16[0];
	ctx.v60 = vTemp;
	// vsubsws v22,v9,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	temp.s64 = i64(ctx.v9.s32[0]) - i64(ctx.v7.s32[0]);
	ctx.v22.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[1]) - i64(ctx.v7.s32[1]);
	ctx.v22.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[2]) - i64(ctx.v7.s32[2]);
	ctx.v22.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[3]) - i64(ctx.v7.s32[3]);
	ctx.v22.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vpkswus128 v61,v33,v34
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v33.u8), simde_mm_load_si128((simde__m128i*)ctx.v34.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v61.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v34.s32), simde_mm_load_si128((simde__m128i*)ctx.v33.s32)));
	// vsraw128 v62,v23,v40
	ctx.v62.s32[0] = ctx.v23.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v62.s32[1] = ctx.v23.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v62.s32[2] = ctx.v23.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v62.s32[3] = ctx.v23.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vsubsws v21,v0,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	temp.s64 = i64(ctx.v0.s32[0]) - i64(ctx.v8.s32[0]);
	ctx.v21.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[1]) - i64(ctx.v8.s32[1]);
	ctx.v21.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[2]) - i64(ctx.v8.s32[2]);
	ctx.v21.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[3]) - i64(ctx.v8.s32[3]);
	ctx.v21.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v20,v10,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	temp.s64 = i64(ctx.v10.s32[0]) - i64(ctx.v6.s32[0]);
	ctx.v20.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v10.s32[1]) - i64(ctx.v6.s32[1]);
	ctx.v20.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v10.s32[2]) - i64(ctx.v6.s32[2]);
	ctx.v20.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v10.s32[3]) - i64(ctx.v6.s32[3]);
	ctx.v20.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v19,v12,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	temp.s64 = i64(ctx.v12.s32[0]) - i64(ctx.v4.s32[0]);
	ctx.v19.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[1]) - i64(ctx.v4.s32[1]);
	ctx.v19.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[2]) - i64(ctx.v4.s32[2]);
	ctx.v19.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[3]) - i64(ctx.v4.s32[3]);
	ctx.v19.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vpkuhus128 v57,v61,v50
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8)));
	vTemp.u8[15] = ctx.v61.u16[7] > 0xFF ? 0xFF : (u8)ctx.v61.u16[7];
	vTemp.u8[7] = ctx.v50.u16[7] > 0xFF ? 0xFF : (u8)ctx.v50.u16[7];
	vTemp.u8[14] = ctx.v61.u16[6] > 0xFF ? 0xFF : (u8)ctx.v61.u16[6];
	vTemp.u8[6] = ctx.v50.u16[6] > 0xFF ? 0xFF : (u8)ctx.v50.u16[6];
	vTemp.u8[13] = ctx.v61.u16[5] > 0xFF ? 0xFF : (u8)ctx.v61.u16[5];
	vTemp.u8[5] = ctx.v50.u16[5] > 0xFF ? 0xFF : (u8)ctx.v50.u16[5];
	vTemp.u8[12] = ctx.v61.u16[4] > 0xFF ? 0xFF : (u8)ctx.v61.u16[4];
	vTemp.u8[4] = ctx.v50.u16[4] > 0xFF ? 0xFF : (u8)ctx.v50.u16[4];
	vTemp.u8[11] = ctx.v61.u16[3] > 0xFF ? 0xFF : (u8)ctx.v61.u16[3];
	vTemp.u8[3] = ctx.v50.u16[3] > 0xFF ? 0xFF : (u8)ctx.v50.u16[3];
	vTemp.u8[10] = ctx.v61.u16[2] > 0xFF ? 0xFF : (u8)ctx.v61.u16[2];
	vTemp.u8[2] = ctx.v50.u16[2] > 0xFF ? 0xFF : (u8)ctx.v50.u16[2];
	vTemp.u8[9] = ctx.v61.u16[1] > 0xFF ? 0xFF : (u8)ctx.v61.u16[1];
	vTemp.u8[1] = ctx.v50.u16[1] > 0xFF ? 0xFF : (u8)ctx.v50.u16[1];
	vTemp.u8[8] = ctx.v61.u16[0] > 0xFF ? 0xFF : (u8)ctx.v61.u16[0];
	vTemp.u8[0] = ctx.v50.u16[0] > 0xFF ? 0xFF : (u8)ctx.v50.u16[0];
	ctx.v57 = vTemp;
	// vsraw128 v58,v22,v40
	ctx.v58.s32[0] = ctx.v22.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v58.s32[1] = ctx.v22.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v58.s32[2] = ctx.v22.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v58.s32[3] = ctx.v22.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vpkswus128 v59,v62,v32
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v32.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v59.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v32.s32), simde_mm_load_si128((simde__m128i*)ctx.v62.s32)));
	// vsraw128 v56,v21,v40
	ctx.v56.s32[0] = ctx.v21.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v56.s32[1] = ctx.v21.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v56.s32[2] = ctx.v21.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v56.s32[3] = ctx.v21.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// stvlx128 v60,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v60.u8));
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// vsraw128 v55,v20,v40
	ctx.v55.s32[0] = ctx.v20.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v55.s32[1] = ctx.v20.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v55.s32[2] = ctx.v20.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v55.s32[3] = ctx.v20.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vsraw128 v54,v19,v40
	ctx.v54.s32[0] = ctx.v19.s32[0] >> (ctx.v40.u8[0] & 0x1F);
	ctx.v54.s32[1] = ctx.v19.s32[1] >> (ctx.v40.u8[4] & 0x1F);
	ctx.v54.s32[2] = ctx.v19.s32[2] >> (ctx.v40.u8[8] & 0x1F);
	ctx.v54.s32[3] = ctx.v19.s32[3] >> (ctx.v40.u8[12] & 0x1F);
	// vpkuhus128 v53,v59,v50
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8)));
	vTemp.u8[15] = ctx.v59.u16[7] > 0xFF ? 0xFF : (u8)ctx.v59.u16[7];
	vTemp.u8[7] = ctx.v50.u16[7] > 0xFF ? 0xFF : (u8)ctx.v50.u16[7];
	vTemp.u8[14] = ctx.v59.u16[6] > 0xFF ? 0xFF : (u8)ctx.v59.u16[6];
	vTemp.u8[6] = ctx.v50.u16[6] > 0xFF ? 0xFF : (u8)ctx.v50.u16[6];
	vTemp.u8[13] = ctx.v59.u16[5] > 0xFF ? 0xFF : (u8)ctx.v59.u16[5];
	vTemp.u8[5] = ctx.v50.u16[5] > 0xFF ? 0xFF : (u8)ctx.v50.u16[5];
	vTemp.u8[12] = ctx.v59.u16[4] > 0xFF ? 0xFF : (u8)ctx.v59.u16[4];
	vTemp.u8[4] = ctx.v50.u16[4] > 0xFF ? 0xFF : (u8)ctx.v50.u16[4];
	vTemp.u8[11] = ctx.v59.u16[3] > 0xFF ? 0xFF : (u8)ctx.v59.u16[3];
	vTemp.u8[3] = ctx.v50.u16[3] > 0xFF ? 0xFF : (u8)ctx.v50.u16[3];
	vTemp.u8[10] = ctx.v59.u16[2] > 0xFF ? 0xFF : (u8)ctx.v59.u16[2];
	vTemp.u8[2] = ctx.v50.u16[2] > 0xFF ? 0xFF : (u8)ctx.v50.u16[2];
	vTemp.u8[9] = ctx.v59.u16[1] > 0xFF ? 0xFF : (u8)ctx.v59.u16[1];
	vTemp.u8[1] = ctx.v50.u16[1] > 0xFF ? 0xFF : (u8)ctx.v50.u16[1];
	vTemp.u8[8] = ctx.v59.u16[0] > 0xFF ? 0xFF : (u8)ctx.v59.u16[0];
	vTemp.u8[0] = ctx.v50.u16[0] > 0xFF ? 0xFF : (u8)ctx.v50.u16[0];
	ctx.v53 = vTemp;
	// vpkswus128 v52,v56,v58
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)ctx.v58.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v52.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v58.s32), simde_mm_load_si128((simde__m128i*)ctx.v56.s32)));
	// stvlx128 v57,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v57.u8));
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// vpkswus128 v51,v54,v55
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v54.u8), simde_mm_load_si128((simde__m128i*)ctx.v55.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v51.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v55.s32), simde_mm_load_si128((simde__m128i*)ctx.v54.s32)));
	// vpkuhus128 v49,v52,v50
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v52.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8)));
	vTemp.u8[15] = ctx.v52.u16[7] > 0xFF ? 0xFF : (u8)ctx.v52.u16[7];
	vTemp.u8[7] = ctx.v50.u16[7] > 0xFF ? 0xFF : (u8)ctx.v50.u16[7];
	vTemp.u8[14] = ctx.v52.u16[6] > 0xFF ? 0xFF : (u8)ctx.v52.u16[6];
	vTemp.u8[6] = ctx.v50.u16[6] > 0xFF ? 0xFF : (u8)ctx.v50.u16[6];
	vTemp.u8[13] = ctx.v52.u16[5] > 0xFF ? 0xFF : (u8)ctx.v52.u16[5];
	vTemp.u8[5] = ctx.v50.u16[5] > 0xFF ? 0xFF : (u8)ctx.v50.u16[5];
	vTemp.u8[12] = ctx.v52.u16[4] > 0xFF ? 0xFF : (u8)ctx.v52.u16[4];
	vTemp.u8[4] = ctx.v50.u16[4] > 0xFF ? 0xFF : (u8)ctx.v50.u16[4];
	vTemp.u8[11] = ctx.v52.u16[3] > 0xFF ? 0xFF : (u8)ctx.v52.u16[3];
	vTemp.u8[3] = ctx.v50.u16[3] > 0xFF ? 0xFF : (u8)ctx.v50.u16[3];
	vTemp.u8[10] = ctx.v52.u16[2] > 0xFF ? 0xFF : (u8)ctx.v52.u16[2];
	vTemp.u8[2] = ctx.v50.u16[2] > 0xFF ? 0xFF : (u8)ctx.v50.u16[2];
	vTemp.u8[9] = ctx.v52.u16[1] > 0xFF ? 0xFF : (u8)ctx.v52.u16[1];
	vTemp.u8[1] = ctx.v50.u16[1] > 0xFF ? 0xFF : (u8)ctx.v50.u16[1];
	vTemp.u8[8] = ctx.v52.u16[0] > 0xFF ? 0xFF : (u8)ctx.v52.u16[0];
	vTemp.u8[0] = ctx.v50.u16[0] > 0xFF ? 0xFF : (u8)ctx.v50.u16[0];
	ctx.v49 = vTemp;
	// stvlx128 v53,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v53.u8));
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// vpkuhus128 v48,v51,v50
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v51.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8)));
	vTemp.u8[15] = ctx.v51.u16[7] > 0xFF ? 0xFF : (u8)ctx.v51.u16[7];
	vTemp.u8[7] = ctx.v50.u16[7] > 0xFF ? 0xFF : (u8)ctx.v50.u16[7];
	vTemp.u8[14] = ctx.v51.u16[6] > 0xFF ? 0xFF : (u8)ctx.v51.u16[6];
	vTemp.u8[6] = ctx.v50.u16[6] > 0xFF ? 0xFF : (u8)ctx.v50.u16[6];
	vTemp.u8[13] = ctx.v51.u16[5] > 0xFF ? 0xFF : (u8)ctx.v51.u16[5];
	vTemp.u8[5] = ctx.v50.u16[5] > 0xFF ? 0xFF : (u8)ctx.v50.u16[5];
	vTemp.u8[12] = ctx.v51.u16[4] > 0xFF ? 0xFF : (u8)ctx.v51.u16[4];
	vTemp.u8[4] = ctx.v50.u16[4] > 0xFF ? 0xFF : (u8)ctx.v50.u16[4];
	vTemp.u8[11] = ctx.v51.u16[3] > 0xFF ? 0xFF : (u8)ctx.v51.u16[3];
	vTemp.u8[3] = ctx.v50.u16[3] > 0xFF ? 0xFF : (u8)ctx.v50.u16[3];
	vTemp.u8[10] = ctx.v51.u16[2] > 0xFF ? 0xFF : (u8)ctx.v51.u16[2];
	vTemp.u8[2] = ctx.v50.u16[2] > 0xFF ? 0xFF : (u8)ctx.v50.u16[2];
	vTemp.u8[9] = ctx.v51.u16[1] > 0xFF ? 0xFF : (u8)ctx.v51.u16[1];
	vTemp.u8[1] = ctx.v50.u16[1] > 0xFF ? 0xFF : (u8)ctx.v50.u16[1];
	vTemp.u8[8] = ctx.v51.u16[0] > 0xFF ? 0xFF : (u8)ctx.v51.u16[0];
	vTemp.u8[0] = ctx.v50.u16[0] > 0xFF ? 0xFF : (u8)ctx.v50.u16[0];
	ctx.v48 = vTemp;
	// add r5,r11,r4
	ctx.r5.u64 = ctx.r11.u64 + ctx.r4.u64;
	// stvlx128 v49,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v49.u8));
	// stvlx128 v48,r3,r5
	ea = ctx.r3.u32 + ctx.r5.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v48.u8));
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82680320) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240503c
	ctx.lr = 0x82680328;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,52(r7)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r7.u32 + 52);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// lwz r3,12(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,16000
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16000, ctx.xer);
	// bne cr6,0x8268037c
	if (!ctx.cr6.eq) goto loc_8268037C;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r4,r11,27,30,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x3;
	// bl 0x826facc0
	ctx.lr = 0x8268036C;
	sub_826FACC0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.Compare(ctx.f1.f64, ctx.f0.f64);
	// beq cr6,0x826803f4
	if (ctx.cr6.eq) goto loc_826803F4;
loc_8268037C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82653208
	ctx.lr = 0x82680388;
	sub_82653208(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82678d90
	ctx.lr = 0x826803A0;
	sub_82678D90(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826803d4
	if (ctx.cr0.eq) goto loc_826803D4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82652d20
	ctx.lr = 0x826803B8;
	sub_82652D20(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8264b968
	ctx.lr = 0x826803C8;
	sub_8264B968(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x826533d0
	ctx.lr = 0x826803D4;
	sub_826533D0(ctx, base);
loc_826803D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82653580
	ctx.lr = 0x826803DC;
	sub_82653580(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x8267b950
	ctx.lr = 0x826803F4;
	sub_8267B950(ctx, base);
loc_826803F4:
	// lwz r11,8(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8268040c
	if (ctx.cr0.eq) goto loc_8268040C;
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,8(r28)
	REX_STORE_U32(ctx.r28.u32 + 8, ctx.r11.u32);
loc_8268040C:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8267fd70
	ctx.lr = 0x82680420;
	sub_8267FD70(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8267b950
	ctx.lr = 0x8268042C;
	sub_8267B950(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x8240508c
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82691F88) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x82691F90;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x82691fc0
	if (!ctx.cr6.eq) goto loc_82691FC0;
	// lwz r11,336(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 336);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82691fcc
	if (ctx.cr6.eq) goto loc_82691FCC;
	// li r4,4541
	ctx.r4.s64 = 4541;
	// bl 0x8262d1b8
	ctx.lr = 0x82691FC0;
	sub_8262D1B8(ctx, base);
loc_82691FC0:
	// li r4,3640
	ctx.r4.s64 = 3640;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8262d0c0
	ctx.lr = 0x82691FCC;
	sub_8262D0C0(ctx, base);
loc_82691FCC:
	// lis r11,-28311
	ctx.r11.s64 = -1855389696;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,5192
	ctx.r11.u64 = ctx.r11.u64 | 5192;
	// ori r10,r10,36262
	ctx.r10.u64 = ctx.r10.u64 | 36262;
	// subfic r28,r28,15
	ctx.xer.ca = ctx.r28.u32 <= 15;
	ctx.r28.u64 = static_cast<u64>(15) - ctx.r28.u64;
	// rldimi r11,r10,32,0
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFF00000000) | (ctx.r11.u64 & 0xFFFFFFFF);
	// clrldi r10,r28,32
	ctx.r10.u64 = ctx.r28.u64 & 0xFFFFFFFF;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// srd r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r10.u8 & 0x7F));
	// srd r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r10.u8 & 0x7F));
	// srd r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r10.u8 & 0x7F));
	// clrlwi r27,r11,29
	ctx.r27.u64 = ctx.r11.u32 & 0x7;
	// bne cr6,0x82692064
	if (!ctx.cr6.eq) goto loc_82692064;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,117
	ctx.r6.s64 = 117;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x826fde38
	ctx.lr = 0x8269201C;
	sub_826FDE38(ctx, base);
	// lwz r8,8(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r9,r3,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFE;
	// oris r8,r8,512
	ctx.r8.u64 = ctx.r8.u64 | 33554432;
	// addi r11,r30,32
	ctx.r11.s64 = ctx.r30.s64 + 32;
	// stw r8,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r8,36(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 36);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r8,40(r9)
	REX_STORE_U32(ctx.r9.u32 + 40, ctx.r8.u32);
	// addi r11,r9,36
	ctx.r11.s64 = ctx.r9.s64 + 36;
	// lwz r8,36(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 36);
	// rlwinm r8,r8,0,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFE;
	// ori r7,r10,1
	ctx.r7.u64 = ctx.r10.u64 | 1;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// addi r11,r11,-36
	ctx.r11.s64 = ctx.r11.s64 + -36;
	// stw r10,36(r8)
	REX_STORE_U32(ctx.r8.u32 + 36, ctx.r10.u32);
	// stw r7,36(r9)
	REX_STORE_U32(ctx.r9.u32 + 36, ctx.r7.u32);
	// stw r11,36(r30)
	REX_STORE_U32(ctx.r30.u32 + 36, ctx.r11.u32);
loc_82692064:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f4,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f4.f64 = f64(temp.f32);
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// fmr f2,f4
	ctx.f2.f64 = ctx.f4.f64;
	// fmr f1,f4
	ctx.f1.f64 = ctx.f4.f64;
	// bl 0x82704068
	ctx.lr = 0x82692084;
	sub_82704068(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82653208
	ctx.lr = 0x82692090;
	sub_82653208(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwimi r11,r27,25,4,6
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 25) & 0xE000000) | (ctx.r11.u64 & 0xFFFFFFFFF1FFFFFF);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82652cc8
	ctx.lr = 0x826920A8;
	sub_82652CC8(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// rlwinm r11,r11,0,27,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r11,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// bl 0x82691dd0
	ctx.lr = 0x826920C8;
	sub_82691DD0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82653208
	ctx.lr = 0x826920D8;
	sub_82653208(ctx, base);
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// lis r9,16508
	ctx.r9.s64 = 1081868288;
	// stw r11,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwimi r9,r28,13,15,18
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 13) & 0x1E000) | (ctx.r9.u64 & 0xFFFFFFFFFFFE1FFF);
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r11,r11,0,19,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFC1FFF;
	// rlwinm r11,r11,0,9,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFE7FFFFF;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// or r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 | ctx.r11.u64;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// bl 0x826533d0
	ctx.lr = 0x82692110;
	sub_826533D0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8269A7C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405030
	ctx.lr = 0x8269A7C8;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8269add0
	if (!ctx.cr0.eq) goto loc_8269ADD0;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8269add0
	if (ctx.cr0.eq) goto loc_8269ADD0;
	// clrlwi r22,r6,24
	ctx.r22.u64 = ctx.r6.u32 & 0xFF;
	// li r23,1
	ctx.r23.s64 = 1;
loc_8269A7F4:
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x8269a808
	if (ctx.cr6.eq) goto loc_8269A808;
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// rlwinm. r11,r11,6,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8269adb4
	if (ctx.cr0.eq) goto loc_8269ADB4;
loc_8269A808:
	// lwz r25,32(r27)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r27.u32 + 32);
	// lwz r29,0(r27)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
loc_8269A810:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8269ab08
	if (ctx.cr6.eq) goto loc_8269AB08;
	// lwz r5,12(r29)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x8269a830
	if (ctx.cr6.eq) goto loc_8269A830;
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// rlwinm. r11,r11,6,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8269a844
	if (ctx.cr0.eq) goto loc_8269A844;
loc_8269A830:
	// lwz r11,28(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// cmplw cr6,r11,r24
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r24.u32, ctx.xer);
	// bne cr6,0x8269a844
	if (!ctx.cr6.eq) goto loc_8269A844;
	// lwz r5,32(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 32);
loc_8269A844:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm. r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8269a860
	if (!ctx.cr0.eq) goto loc_8269A860;
	// lwz r11,28(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// lwz r10,28(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 28);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8269ab00
	if (!ctx.cr6.eq) goto loc_8269AB00;
loc_8269A860:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8264c308
	ctx.lr = 0x8269A86C;
	sub_8264C308(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x826533d0
	ctx.lr = 0x8269A878;
	sub_826533D0(ctx, base);
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rlwinm r6,r11,25,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r6,119
	ctx.cr6.Compare<u32>(ctx.r6.u32, 119, ctx.xer);
	// bne cr6,0x8269a8e8
	if (!ctx.cr6.eq) goto loc_8269A8E8;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,119
	ctx.r4.s64 = 119;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8263f6d0
	ctx.lr = 0x8269A8A0;
	sub_8263F6D0(ctx, base);
	// add r11,r3,r27
	ctx.r11.u64 = ctx.r3.u64 + ctx.r27.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r8,r3,r25
	ctx.r8.u64 = ctx.r3.u64 + ctx.r25.u64;
	// lwz r9,-8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + -8);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8269a8d8
	if (ctx.cr6.eq) goto loc_8269A8D8;
	// lwz r11,-4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
loc_8269A8BC:
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r29
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8269a8d8
	if (ctx.cr6.eq) goto loc_8269A8D8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8269a8bc
	if (ctx.cr6.lt) goto loc_8269A8BC;
loc_8269A8D8:
	// lwz r11,-4(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -4);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u32);
	// b 0x8269ab00
	goto loc_8269AB00;
loc_8269A8E8:
	// lwz r8,8(r27)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r27,44
	ctx.r11.s64 = ctx.r27.s64 + 44;
	// rlwinm r7,r8,13,29,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 13) & 0x7;
loc_8269A8FC:
	// cmplw cr6,r10,r7
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x8269a938
	if (!ctx.cr6.lt) goto loc_8269A938;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r29
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8269a920
	if (ctx.cr6.eq) goto loc_8269A920;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x8269a8fc
	goto loc_8269A8FC;
loc_8269A920:
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8269a938
	if (ctx.cr6.eq) goto loc_8269A938;
	// addi r11,r9,11
	ctx.r11.s64 = ctx.r9.s64 + 11;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r25
	REX_STORE_U32(ctx.r11.u32 + ctx.r25.u32, ctx.r30.u32);
	// b 0x8269ab00
	goto loc_8269AB00;
loc_8269A938:
	// cmplwi cr6,r6,97
	ctx.cr6.Compare<u32>(ctx.r6.u32, 97, ctx.xer);
	// beq cr6,0x8269a954
	if (ctx.cr6.eq) goto loc_8269A954;
	// cmplwi cr6,r6,99
	ctx.cr6.Compare<u32>(ctx.r6.u32, 99, ctx.xer);
	// beq cr6,0x8269a954
	if (ctx.cr6.eq) goto loc_8269A954;
	// cmplwi cr6,r6,100
	ctx.cr6.Compare<u32>(ctx.r6.u32, 100, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8269a958
	if (!ctx.cr6.eq) goto loc_8269A958;
loc_8269A954:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_8269A958:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8269a9e0
	if (ctx.cr0.eq) goto loc_8269A9E0;
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// bl 0x8263f6d0
	ctx.lr = 0x8269A978;
	sub_8263F6D0(ctx, base);
	// addi r11,r25,-24
	ctx.r11.s64 = ctx.r25.s64 + -24;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// lwz r31,20(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8269ab00
	if (ctx.cr6.eq) goto loc_8269AB00;
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// bl 0x8263f6d0
	ctx.lr = 0x8269A9A4;
	sub_8263F6D0(ctx, base);
	// addi r10,r27,-4
	ctx.r10.s64 = ctx.r27.s64 + -4;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwzx r10,r3,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8269ab00
	if (ctx.cr6.eq) goto loc_8269AB00;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
loc_8269A9C0:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r29
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8269aa68
	if (ctx.cr6.eq) goto loc_8269AA68;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8269a9c0
	if (ctx.cr6.lt) goto loc_8269A9C0;
	// b 0x8269ab00
	goto loc_8269AB00;
loc_8269A9E0:
	// cmplwi cr6,r6,96
	ctx.cr6.Compare<u32>(ctx.r6.u32, 96, ctx.xer);
	// bne cr6,0x8269aa78
	if (!ctx.cr6.eq) goto loc_8269AA78;
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// bl 0x8263f6d0
	ctx.lr = 0x8269AA00;
	sub_8263F6D0(ctx, base);
	// addi r11,r25,-20
	ctx.r11.s64 = ctx.r25.s64 + -20;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// lwz r31,16(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8269ab00
	if (ctx.cr6.eq) goto loc_8269AB00;
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// bl 0x8263f6d0
	ctx.lr = 0x8269AA2C;
	sub_8263F6D0(ctx, base);
	// addi r10,r27,-4
	ctx.r10.s64 = ctx.r27.s64 + -4;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwzx r10,r3,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8269ab00
	if (ctx.cr6.eq) goto loc_8269AB00;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
loc_8269AA48:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r29
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8269aa68
	if (ctx.cr6.eq) goto loc_8269AA68;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8269aa48
	if (ctx.cr6.lt) goto loc_8269AA48;
	// b 0x8269ab00
	goto loc_8269AB00;
loc_8269AA68:
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r31
	REX_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r30.u32);
	// b 0x8269ab00
	goto loc_8269AB00;
loc_8269AA78:
	// cmplwi cr6,r6,86
	ctx.cr6.Compare<u32>(ctx.r6.u32, 86, ctx.xer);
	// beq cr6,0x8269aaac
	if (ctx.cr6.eq) goto loc_8269AAAC;
	// cmplwi cr6,r6,87
	ctx.cr6.Compare<u32>(ctx.r6.u32, 87, ctx.xer);
	// beq cr6,0x8269aaac
	if (ctx.cr6.eq) goto loc_8269AAAC;
	// cmplwi cr6,r6,89
	ctx.cr6.Compare<u32>(ctx.r6.u32, 89, ctx.xer);
	// beq cr6,0x8269aaac
	if (ctx.cr6.eq) goto loc_8269AAAC;
	// cmplwi cr6,r6,90
	ctx.cr6.Compare<u32>(ctx.r6.u32, 90, ctx.xer);
	// beq cr6,0x8269aaac
	if (ctx.cr6.eq) goto loc_8269AAAC;
	// cmplwi cr6,r6,84
	ctx.cr6.Compare<u32>(ctx.r6.u32, 84, ctx.xer);
	// beq cr6,0x8269aaac
	if (ctx.cr6.eq) goto loc_8269AAAC;
	// cmplwi cr6,r6,85
	ctx.cr6.Compare<u32>(ctx.r6.u32, 85, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8269aab0
	if (!ctx.cr6.eq) goto loc_8269AAB0;
loc_8269AAAC:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_8269AAB0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8269ab00
	if (ctx.cr0.eq) goto loc_8269AB00;
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// bl 0x8263f6d0
	ctx.lr = 0x8269AAD0;
	sub_8263F6D0(ctx, base);
	// addi r11,r25,-16
	ctx.r11.s64 = ctx.r25.s64 + -16;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// clrlwi. r9,r10,30
	ctx.r9.u64 = ctx.r10.u32 & 0x3;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x8269ab00
	if (ctx.cr0.eq) goto loc_8269AB00;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// cmplw cr6,r29,r9
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x8269ab00
	if (!ctx.cr6.eq) goto loc_8269AB00;
	// rlwimi r10,r23,0,30,31
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 0) & 0x3) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFFC);
	// stw r30,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_8269AB00:
	// lwz r29,4(r29)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x8269a810
	goto loc_8269A810;
loc_8269AB08:
	// addi r28,r27,4
	ctx.r28.s64 = ctx.r27.s64 + 4;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_8269AB10:
	// lwz r31,0(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8269ab68
	if (ctx.cr6.eq) goto loc_8269AB68;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8269ab54
	if (ctx.cr6.eq) goto loc_8269AB54;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r10,44(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 44);
	// cmplw cr6,r10,r24
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r24.u32, ctx.xer);
	// beq cr6,0x8269ab54
	if (ctx.cr6.eq) goto loc_8269AB54;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,14336
	ctx.cr6.Compare<u32>(ctx.r11.u32, 14336, ctx.xer);
	// beq cr6,0x8269ab54
	if (ctx.cr6.eq) goto loc_8269AB54;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82692918
	ctx.lr = 0x8269AB54;
	sub_82692918(ctx, base);
loc_8269AB54:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x8269ab10
	if (!ctx.cr6.eq) goto loc_8269AB10;
	// addi r30,r31,8
	ctx.r30.s64 = ctx.r31.s64 + 8;
	// b 0x8269ab10
	goto loc_8269AB10;
loc_8269AB68:
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_8269AB6C:
	// lwz r31,0(r29)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8269aca8
	if (ctx.cr6.eq) goto loc_8269ACA8;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8269ac94
	if (ctx.cr6.eq) goto loc_8269AC94;
	// lwz r9,28(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r10,44(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 44);
	// cmplw cr6,r10,r24
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r24.u32, ctx.xer);
	// beq cr6,0x8269ac94
	if (ctx.cr6.eq) goto loc_8269AC94;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,14336
	ctx.cr6.Compare<u32>(ctx.r11.u32, 14336, ctx.xer);
	// bne cr6,0x8269ac94
	if (!ctx.cr6.eq) goto loc_8269AC94;
	// lwz r11,52(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 52);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// lwz r8,28(r27)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r27.u32 + 28);
	// b 0x8269abf4
	goto loc_8269ABF4;
loc_8269ABB4:
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// cmplw cr6,r10,r24
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r24.u32, ctx.xer);
	// beq cr6,0x8269abfc
	if (ctx.cr6.eq) goto loc_8269ABFC;
	// lwz r10,48(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 48);
	// lwz r7,40(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// clrlwi r6,r10,13
	ctx.r6.u64 = ctx.r10.u32 & 0x7FFFF;
	// rlwinm r10,r6,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r6,r6,27
	ctx.r6.u64 = ctx.r6.u32 & 0x1F;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// slw r6,r23,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r6.u8 & 0x3F));
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r7
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// and. r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 & ctx.r6.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8269abfc
	if (ctx.cr0.eq) goto loc_8269ABFC;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
loc_8269ABF4:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8269abb4
	if (!ctx.cr6.eq) goto loc_8269ABB4;
loc_8269ABFC:
	// lwz r11,4(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// addic r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8269ac94
	if (ctx.cr6.eq) goto loc_8269AC94;
	// cmplw cr6,r4,r9
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8269ac94
	if (ctx.cr6.eq) goto loc_8269AC94;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r10,40(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 40);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// andi. r30,r11,25
	ctx.r30.u64 = ctx.r11.u64 & 25;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// rlwinm r6,r11,27,30,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x3;
	// rlwinm r8,r10,18,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// bl 0x82691850
	ctx.lr = 0x8269AC44;
	sub_82691850(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8269ac5c
	goto loc_8269AC5C;
loc_8269AC54:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_8269AC5C:
	// cmplw cr6,r10,r31
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x8269ac54
	if (!ctx.cr6.eq) goto loc_8269AC54;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// li r9,57
	ctx.r9.s64 = 57;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r31,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r11,r9,7,19,26
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x1FE0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFE01F);
	// subf r10,r30,r11
	ctx.r10.u64 = ctx.r11.u64 - ctx.r30.u64;
	// stw r3,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// rlwimi r10,r11,0,0,26
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0) | (ctx.r10.u64 & 0xFFFFFFFF0000001F);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
loc_8269AC94:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x8269ab6c
	if (!ctx.cr6.eq) goto loc_8269AB6C;
	// addi r29,r31,8
	ctx.r29.s64 = ctx.r31.s64 + 8;
	// b 0x8269ab6c
	goto loc_8269AB6C;
loc_8269ACA8:
	// lwz r30,0(r28)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
loc_8269ACAC:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8269ad5c
	if (ctx.cr6.eq) goto loc_8269AD5C;
	// lwz r31,16(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8269ad54
	if (ctx.cr6.eq) goto loc_8269AD54;
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r11,44(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 44);
	// subf r11,r11,r24
	ctx.r11.u64 = ctx.r24.u64 - ctx.r11.u64;
	// addic r9,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// clrlwi. r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x8269ad30
	if (ctx.cr0.eq) goto loc_8269AD30;
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x8269ad30
	if (ctx.cr6.eq) goto loc_8269AD30;
	// lwz r11,48(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
	// rlwinm. r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8269ad30
	if (ctx.cr0.eq) goto loc_8269AD30;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,28(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 28);
	// bl 0x82653a68
	ctx.lr = 0x8269ACFC;
	sub_82653A68(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8269add8
	if (ctx.cr0.eq) goto loc_8269ADD8;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r10,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,86
	ctx.cr6.Compare<u32>(ctx.r11.u32, 86, ctx.xer);
	// beq cr6,0x8269ad20
	if (ctx.cr6.eq) goto loc_8269AD20;
	// cmplwi cr6,r11,87
	ctx.cr6.Compare<u32>(ctx.r11.u32, 87, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8269ad24
	if (!ctx.cr6.eq) goto loc_8269AD24;
loc_8269AD20:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_8269AD24:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8269add8
	if (ctx.cr0.eq) goto loc_8269ADD8;
	// rlwinm r11,r10,6,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0x1;
loc_8269AD30:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8269ad54
	if (ctx.cr0.eq) goto loc_8269AD54;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8264c308
	ctx.lr = 0x8269AD48;
	sub_8264C308(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x826533d0
	ctx.lr = 0x8269AD54;
	sub_826533D0(ctx, base);
loc_8269AD54:
	// lwz r30,8(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// b 0x8269acac
	goto loc_8269ACAC;
loc_8269AD5C:
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,10880
	ctx.cr6.Compare<u32>(ctx.r11.u32, 10880, ctx.xer);
	// bne cr6,0x8269adb4
	if (!ctx.cr6.eq) goto loc_8269ADB4;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,85
	ctx.r4.s64 = 85;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8263f6d0
	ctx.lr = 0x8269AD80;
	sub_8263F6D0(ctx, base);
	// addi r10,r3,-20
	ctx.r10.s64 = ctx.r3.s64 + -20;
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// lwzx r11,r10,r27
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r27.u32);
	// beq cr6,0x8269ad9c
	if (ctx.cr6.eq) goto loc_8269AD9C;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm. r9,r9,6,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x8269adb4
	if (ctx.cr0.eq) goto loc_8269ADB4;
loc_8269AD9C:
	// lwz r9,28(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r9,44(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 44);
	// cmplw cr6,r9,r24
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r24.u32, ctx.xer);
	// bne cr6,0x8269adb4
	if (!ctx.cr6.eq) goto loc_8269ADB4;
	// lwz r11,32(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// stwx r11,r10,r25
	REX_STORE_U32(ctx.r10.u32 + ctx.r25.u32, ctx.r11.u32);
loc_8269ADB4:
	// rlwinm r11,r27,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8269add0
	if (!ctx.cr0.eq) goto loc_8269ADD0;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8269a7f4
	if (!ctx.cr6.eq) goto loc_8269A7F4;
loc_8269ADD0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82405080
	__restgprlr_22(ctx, base);
	return;
loc_8269ADD8:
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8262d1b8
	ctx.lr = 0x8269ADE4;
	sub_8262D1B8(ctx, base);
}

DEFINE_REX_FUNC(sub_826CE4A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x826CE4A8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x826d4870
	ctx.lr = 0x826CE4C4;
	sub_826D4870(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,564(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 564);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x826ca0c8
	ctx.lr = 0x826CE4D4;
	sub_826CA0C8(ctx, base);
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// mulli r27,r31,40
	ctx.r27.s64 = static_cast<i64>(ctx.r31.u64 * static_cast<u64>(40));
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwzx r9,r27,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r10.u32);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r31,r9,29,18,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x3FFF;
	// bne 0x826ce520
	if (!ctx.cr0.eq) goto loc_826CE520;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x826ce520
	if (ctx.cr0.eq) goto loc_826CE520;
loc_826CE500:
	// rlwinm r9,r11,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,4(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x826ce520
	if (!ctx.cr0.eq) goto loc_826CE520;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x826ce500
	if (!ctx.cr6.eq) goto loc_826CE500;
loc_826CE520:
	// cmplw cr6,r10,r31
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r31.u32, ctx.xer);
	// beq cr6,0x826ce5bc
	if (ctx.cr6.eq) goto loc_826CE5BC;
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// beq cr6,0x826ce53c
	if (ctx.cr6.eq) goto loc_826CE53C;
	// li r4,4801
	ctx.r4.s64 = 4801;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8262d1b8
	ctx.lr = 0x826CE53C;
	sub_8262D1B8(ctx, base);
loc_826CE53C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826cdca0
	ctx.lr = 0x826CE548;
	sub_826CDCA0(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r10,r11,30
	ctx.r10.u64 = ctx.r11.u32 & 0x3;
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x826ce5b0
	if (!ctx.cr6.eq) goto loc_826CE5B0;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r10,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,16000
	ctx.cr6.Compare<u32>(ctx.r10.u32, 16000, ctx.xer);
	// bne cr6,0x826ce5b0
	if (!ctx.cr6.eq) goto loc_826CE5B0;
	// rlwinm r4,r11,30,18,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFF;
	// bl 0x82697fb8
	ctx.lr = 0x826CE574;
	sub_82697FB8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfd f0,-14224(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + -14224);
	// fcmpu cr6,f1,f0
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f1.f64, ctx.f0.f64);
	// bne cr6,0x826ce5b0
	if (!ctx.cr6.eq) goto loc_826CE5B0;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x826ce5f4
	if (ctx.cr6.eq) goto loc_826CE5F4;
	// ld r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// rlwinm r11,r31,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r30,8
	ctx.r3.s64 = ctx.r30.s64 + 8;
	// rlwinm r5,r11,0,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// std r10,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r10.u64);
	// bl 0x82406148
	ctx.lr = 0x826CE5AC;
	sub_82406148(ctx, base);
	// b 0x826ce5f4
	goto loc_826CE5F4;
loc_826CE5B0:
	// li r4,4801
	ctx.r4.s64 = 4801;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8262d1b8
	ctx.lr = 0x826CE5BC;
	sub_8262D1B8(ctx, base);
loc_826CE5BC:
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x826ce5f4
	if (ctx.cr0.lt) goto loc_826CE5F4;
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
loc_826CE5D0:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826cdca0
	ctx.lr = 0x826CE5DC;
	sub_826CDCA0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// stwu r11,-8(r30)
	ea = -8 + ctx.r30.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r30.u32 = ea;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// bge 0x826ce5d0
	if (!ctx.cr0.lt) goto loc_826CE5D0;
loc_826CE5F4:
	// lwz r11,12(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// add r11,r27,r11
	ctx.r11.u64 = ctx.r27.u64 + ctx.r11.u64;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_826E50E8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x826E50F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r30,r11,22524
	ctx.r30.s64 = ctx.r11.s64 + 22524;
	// addi r29,r10,-17128
	ctx.r29.s64 = ctx.r10.s64 + -17128;
	// bne cr6,0x826e512c
	if (!ctx.cr6.eq) goto loc_826E512C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r5,r11,-17960
	ctx.r5.s64 = ctx.r11.s64 + -17960;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r7,186
	ctx.r7.s64 = 186;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x826E512C;
	sub_82632F68(ctx, base);
loc_826E512C:
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x826e4ed0
	ctx.lr = 0x826E5134;
	sub_826E4ED0(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bne 0x826e515c
	if (!ctx.cr0.eq) goto loc_826E515C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r5,r11,-27160
	ctx.r5.s64 = ctx.r11.s64 + -27160;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r7,192
	ctx.r7.s64 = 192;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x826E5158;
	sub_82632F68(ctx, base);
	// b 0x826e5180
	goto loc_826E5180;
loc_826E515C:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r7,8(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lwz r4,20(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x82636c10
	ctx.lr = 0x826E5180;
	sub_82636C10(ctx, base);
loc_826E5180:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_826E76E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240502c
	ctx.lr = 0x826E76E8;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r8,-32241
	ctx.r8.s64 = -2112946176;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r28,r3,56
	ctx.r28.s64 = ctx.r3.s64 + 56;
	// addi r23,r3,92
	ctx.r23.s64 = ctx.r3.s64 + 92;
	// li r21,8
	ctx.r21.s64 = 8;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r24,r11,-15180
	ctx.r24.s64 = ctx.r11.s64 + -15180;
	// addi r26,r10,22524
	ctx.r26.s64 = ctx.r10.s64 + 22524;
	// addi r22,r9,-14872
	ctx.r22.s64 = ctx.r9.s64 + -14872;
	// addi r25,r8,-15272
	ctx.r25.s64 = ctx.r8.s64 + -15272;
	// b 0x826e7784
	goto loc_826E7784;
loc_826E7724:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82638148
	ctx.lr = 0x826E772C;
	sub_82638148(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x826e7754
	if (!ctx.cr6.eq) goto loc_826E7754;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r7,339
	ctx.r7.s64 = 339;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x826E7754;
	sub_82632F68(ctx, base);
loc_826E7754:
	// lwz r11,16(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 16);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// lwz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x826E7768;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r29,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r29,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// stw r29,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// stw r29,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r29.u32);
	// stw r29,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r29.u32);
	// bl 0x82638110
	ctx.lr = 0x826E7784;
	sub_82638110(ctx, base);
loc_826E7784:
	// lwz r3,4(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x82637e38
	ctx.lr = 0x826E778C;
	sub_82637E38(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne 0x826e7724
	if (!ctx.cr0.eq) goto loc_826E7724;
	// lwz r11,196(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 196);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x826e782c
	if (ctx.cr6.eq) goto loc_826E782C;
	// stw r29,196(r28)
	REX_STORE_U32(ctx.r28.u32 + 196, ctx.r29.u32);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// lwz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,16(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 16);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x826E77B8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x826e782c
	goto loc_826E782C;
loc_826E77BC:
	// lwz r4,32(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x826e77f8
	if (ctx.cr6.eq) goto loc_826E77F8;
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// lwz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x826E77D8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x826e77f8
	if (ctx.cr0.eq) goto loc_826E77F8;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r7,384
	ctx.r7.s64 = 384;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x826E77F8;
	sub_82632F68(ctx, base);
loc_826E77F8:
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x826E780C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x826e782c
	if (ctx.cr0.eq) goto loc_826E782C;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r7,389
	ctx.r7.s64 = 389;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x826E782C;
	sub_82632F68(ctx, base);
loc_826E782C:
	// lwz r3,-28(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + -28);
	// bl 0x826e8788
	ctx.lr = 0x826E7834;
	sub_826E8788(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne 0x826e77bc
	if (!ctx.cr0.eq) goto loc_826E77BC;
	// lwz r3,-28(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + -28);
	// bl 0x826e8478
	ctx.lr = 0x826E7844;
	sub_826E8478(ctx, base);
	// stw r29,-28(r28)
	REX_STORE_U32(ctx.r28.u32 + -28, ctx.r29.u32);
	// lwz r3,4(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x82637980
	ctx.lr = 0x826E7850;
	sub_82637980(ctx, base);
	// addic. r21,r21,-1
	ctx.xer.ca = ctx.r21.u32 > 0;
	ctx.r21.s64 = ctx.r21.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// stwu r29,4(r28)
	ea = 4 + ctx.r28.u32;
	REX_STORE_U32(ea, ctx.r29.u32);
	ctx.r28.u32 = ea;
	// addi r23,r23,20
	ctx.r23.s64 = ctx.r23.s64 + 20;
	// bne 0x826e7784
	if (!ctx.cr0.eq) goto loc_826E7784;
	// lwz r3,316(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 316);
	// bl 0x826e4e70
	ctx.lr = 0x826E7868;
	sub_826E4E70(ctx, base);
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x826E787C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq 0x826e789c
	if (ctx.cr0.eq) goto loc_826E789C;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r7,408
	ctx.r7.s64 = 408;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x826E789C;
	sub_82632F68(ctx, base);
loc_826E789C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_826F5990) {
	REX_FUNC_PROLOGUE();
	// lwz r3,1488(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1488);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_826F5A10) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,2736(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 2736);
	// bl 0x8270f208
	ctx.lr = 0x826F5A2C;
	sub_8270F208(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// lwz r11,1488(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1488);
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// rlwinm r4,r10,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,12(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x826F5A60;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826F5F28) {
	REX_FUNC_PROLOGUE();
	// lwz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lbz r11,1380(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 1380);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x826f5f40
	if (ctx.cr0.eq) goto loc_826F5F40;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// blr 
	return;
loc_826F5F40:
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826F61A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1440(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1440);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,1444(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1444);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x826F61CC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r11,r31,405
	ctx.r11.s64 = ctx.r31.s64 + 405;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r30
	REX_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826F68A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x826F68A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,1448(r5)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r5.u32 + 1448);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r4,24
	ctx.r4.s64 = 24;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x826f5ae0
	ctx.lr = 0x826F68C8;
	sub_826F5AE0(ctx, base);
	// addic. r11,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r11.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r28,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r28.u32);
	// beq 0x826f68f4
	if (ctx.cr0.eq) goto loc_826F68F4;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// stw r30,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r29,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r29.u32);
	// addi r10,r10,-9872
	ctx.r10.s64 = ctx.r10.s64 + -9872;
	// stw r31,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x826f68f8
	goto loc_826F68F8;
loc_826F68F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_826F68F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_826F91F8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x826f9234
	if (!ctx.cr6.eq) goto loc_826F9234;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lis r9,-32242
	ctx.r9.s64 = -2113011712;
	// addi r6,r11,-8072
	ctx.r6.s64 = ctx.r11.s64 + -8072;
	// addi r5,r10,-15288
	ctx.r5.s64 = ctx.r10.s64 + -15288;
	// addi r4,r9,22524
	ctx.r4.s64 = ctx.r9.s64 + 22524;
	// li r7,574
	ctx.r7.s64 = 574;
	// bl 0x82632f68
	ctx.lr = 0x826F9234;
	sub_82632F68(ctx, base);
loc_826F9234:
	// lwz r3,52(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826FA030) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x82413458
	ctx.lr = 0x826FA048;
	sub_82413458(ctx, base);
	// cmpwi cr6,r3,32
	ctx.cr6.Compare<i32>(ctx.r3.s32, 32, ctx.xer);
	// bgt cr6,0x826fa0a0
	if (ctx.cr6.gt) goto loc_826FA0A0;
	// beq cr6,0x826fa074
	if (ctx.cr6.eq) goto loc_826FA074;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x826fa0b8
	if (!ctx.cr6.gt) goto loc_826FA0B8;
	// cmpwi cr6,r3,2
	ctx.cr6.Compare<i32>(ctx.r3.s32, 2, ctx.xer);
	// ble cr6,0x826fa090
	if (!ctx.cr6.gt) goto loc_826FA090;
	// cmpwi cr6,r3,4
	ctx.cr6.Compare<i32>(ctx.r3.s32, 4, ctx.xer);
	// beq cr6,0x826fa074
	if (ctx.cr6.eq) goto loc_826FA074;
	// cmpwi cr6,r3,16
	ctx.cr6.Compare<i32>(ctx.r3.s32, 16, ctx.xer);
	// bne cr6,0x826fa0b8
	if (!ctx.cr6.eq) goto loc_826FA0B8;
loc_826FA074:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f1.f64 = f64(temp.f32);
loc_826FA07C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-16(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_826FA090:
	// lis r11,-64
	ctx.r11.s64 = -4194304;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lfs f1,80(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = f64(temp.f32);
	// b 0x826fa07c
	goto loc_826FA07C;
loc_826FA0A0:
	// cmpwi cr6,r3,64
	ctx.cr6.Compare<i32>(ctx.r3.s32, 64, ctx.xer);
	// beq cr6,0x826fa074
	if (ctx.cr6.eq) goto loc_826FA074;
	// cmpwi cr6,r3,128
	ctx.cr6.Compare<i32>(ctx.r3.s32, 128, ctx.xer);
	// beq cr6,0x826fa074
	if (ctx.cr6.eq) goto loc_826FA074;
	// cmpwi cr6,r3,512
	ctx.cr6.Compare<i32>(ctx.r3.s32, 512, ctx.xer);
	// beq cr6,0x826fa0e4
	if (ctx.cr6.eq) goto loc_826FA0E4;
loc_826FA0B8:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.Compare(ctx.f31.f64, ctx.f0.f64);
	// blt cr6,0x826fa0d8
	if (ctx.cr6.lt) goto loc_826FA0D8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2668(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.Compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x826fa0dc
	if (!ctx.cr6.gt) goto loc_826FA0DC;
loc_826FA0D8:
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_826FA0DC:
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// b 0x826fa07c
	goto loc_826FA07C;
loc_826FA0E4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,2668(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f1.f64 = f64(temp.f32);
	// b 0x826fa07c
	goto loc_826FA07C;
}

DEFINE_REX_FUNC(sub_826FCEE0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x826FCEE8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
loc_826FCEF8:
	// lwz r31,0(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x826fcf8c
	if (ctx.cr6.eq) goto loc_826FCF8C;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r10,r9,2,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x826fcf1c
	if (!ctx.cr0.eq) goto loc_826FCF1C;
	// rlwinm. r11,r9,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x826fcf20
	if (ctx.cr0.eq) goto loc_826FCF20;
loc_826FCF1C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826FCF20:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826fcf78
	if (ctx.cr0.eq) goto loc_826FCF78;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x826fcf3c
	if (!ctx.cr6.eq) goto loc_826FCF3C;
	// rlwinm. r11,r9,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x826fcf40
	if (ctx.cr0.eq) goto loc_826FCF40;
loc_826FCF3C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826FCF40:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826fcf54
	if (ctx.cr0.eq) goto loc_826FCF54;
	// rlwinm. r11,r9,0,7,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1FFE000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x826fcf58
	if (!ctx.cr0.eq) goto loc_826FCF58;
loc_826FCF54:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826FCF58:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826fcf78
	if (ctx.cr0.eq) goto loc_826FCF78;
	// rlwinm r11,r9,19,20,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 19) & 0xFFF;
	// lwz r3,28(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 28);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r11,-1
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// bl 0x827090e0
	ctx.lr = 0x826FCF78;
	sub_827090E0(ctx, base);
loc_826FCF78:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x826fcef8
	if (!ctx.cr6.eq) goto loc_826FCEF8;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// b 0x826fcef8
	goto loc_826FCEF8;
loc_826FCF8C:
	// addi r28,r27,4
	ctx.r28.s64 = ctx.r27.s64 + 4;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_826FCF94:
	// lwz r31,0(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x826fd034
	if (ctx.cr6.eq) goto loc_826FD034;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x826fd020
	if (ctx.cr6.eq) goto loc_826FD020;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r10,r9,2,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x826fcfc4
	if (!ctx.cr0.eq) goto loc_826FCFC4;
	// rlwinm. r11,r9,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x826fcfc8
	if (ctx.cr0.eq) goto loc_826FCFC8;
loc_826FCFC4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826FCFC8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826fd020
	if (ctx.cr0.eq) goto loc_826FD020;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x826fcfe4
	if (!ctx.cr6.eq) goto loc_826FCFE4;
	// rlwinm. r11,r9,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x826fcfe8
	if (ctx.cr0.eq) goto loc_826FCFE8;
loc_826FCFE4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826FCFE8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826fcffc
	if (ctx.cr0.eq) goto loc_826FCFFC;
	// rlwinm. r11,r9,0,7,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1FFE000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x826fd000
	if (!ctx.cr0.eq) goto loc_826FD000;
loc_826FCFFC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826FD000:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826fd020
	if (ctx.cr0.eq) goto loc_826FD020;
	// rlwinm r11,r9,19,20,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 19) & 0xFFF;
	// lwz r3,28(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 28);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r11,-1
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// bl 0x827090e0
	ctx.lr = 0x826FD020;
	sub_827090E0(ctx, base);
loc_826FD020:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x826fcf94
	if (!ctx.cr6.eq) goto loc_826FCF94;
	// addi r30,r31,8
	ctx.r30.s64 = ctx.r31.s64 + 8;
	// b 0x826fcf94
	goto loc_826FCF94;
loc_826FD034:
	// lwz r30,0(r27)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
loc_826FD038:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x826fd0bc
	if (ctx.cr6.eq) goto loc_826FD0BC;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x826fd058
	if (!ctx.cr0.eq) goto loc_826FD058;
	// rlwinm. r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x826fd05c
	if (ctx.cr0.eq) goto loc_826FD05C;
loc_826FD058:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826FD05C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826fd0b4
	if (ctx.cr0.eq) goto loc_826FD0B4;
	// lwz r31,0(r28)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
loc_826FD068:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x826fd0b4
	if (ctx.cr6.eq) goto loc_826FD0B4;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x826fd0ac
	if (ctx.cr6.eq) goto loc_826FD0AC;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x826fd094
	if (!ctx.cr0.eq) goto loc_826FD094;
	// rlwinm. r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x826fd098
	if (ctx.cr0.eq) goto loc_826FD098;
loc_826FD094:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826FD098:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826fd0ac
	if (ctx.cr0.eq) goto loc_826FD0AC;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lwz r4,12(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x82653498
	ctx.lr = 0x826FD0AC;
	sub_82653498(ctx, base);
loc_826FD0AC:
	// lwz r31,8(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// b 0x826fd068
	goto loc_826FD068;
loc_826FD0B4:
	// lwz r30,4(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x826fd038
	goto loc_826FD038;
loc_826FD0BC:
	// lwz r30,0(r28)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x826fd164
	if (ctx.cr6.eq) goto loc_826FD164;
	// lwz r29,16(r30)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x826fd150
	if (ctx.cr6.eq) goto loc_826FD150;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x826fd0ec
	if (!ctx.cr0.eq) goto loc_826FD0EC;
	// rlwinm. r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x826fd0f0
	if (ctx.cr0.eq) goto loc_826FD0F0;
loc_826FD0EC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826FD0F0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826fd150
	if (ctx.cr0.eq) goto loc_826FD150;
	// lwz r31,0(r27)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
loc_826FD0FC:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x826fd140
	if (ctx.cr6.eq) goto loc_826FD140;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x826fd11c
	if (!ctx.cr0.eq) goto loc_826FD11C;
	// rlwinm. r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x826fd120
	if (ctx.cr0.eq) goto loc_826FD120;
loc_826FD11C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826FD120:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826fd138
	if (ctx.cr0.eq) goto loc_826FD138;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82653498
	ctx.lr = 0x826FD138;
	sub_82653498(ctx, base);
loc_826FD138:
	// lwz r31,4(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x826fd0fc
	goto loc_826FD0FC;
loc_826FD140:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82653b08
	ctx.lr = 0x826FD150;
	sub_82653B08(ctx, base);
loc_826FD150:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r11,r30
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x826fd0bc
	if (!ctx.cr6.eq) goto loc_826FD0BC;
	// addi r28,r30,8
	ctx.r28.s64 = ctx.r30.s64 + 8;
	// b 0x826fd0bc
	goto loc_826FD0BC;
loc_826FD164:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8270B438) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8270B440;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8270b480
	if (!ctx.cr6.eq) goto loc_8270B480;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// lis r9,-32242
	ctx.r9.s64 = -2113011712;
	// addi r6,r11,-2608
	ctx.r6.s64 = ctx.r11.s64 + -2608;
	// addi r5,r10,22848
	ctx.r5.s64 = ctx.r10.s64 + 22848;
	// addi r4,r9,22524
	ctx.r4.s64 = ctx.r9.s64 + 22524;
	// li r7,2371
	ctx.r7.s64 = 2371;
	// bl 0x82632f68
	ctx.lr = 0x8270B480;
	sub_82632F68(ctx, base);
loc_8270B480:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,37
	ctx.r4.s64 = 37;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82638b90
	ctx.lr = 0x8270B490;
	sub_82638B90(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x8270b4f8
	if (!ctx.cr6.eq) goto loc_8270B4F8;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8270b4b4
	if (ctx.cr6.eq) goto loc_8270B4B4;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,35
	ctx.r4.s64 = 35;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82638e98
	ctx.lr = 0x8270B4B4;
	sub_82638E98(ctx, base);
loc_8270B4B4:
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8270b4f0
	if (ctx.cr6.eq) goto loc_8270B4F0;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8270b4f0
	if (ctx.cr6.eq) goto loc_8270B4F0;
	// lis r11,-32129
	ctx.r11.s64 = -2105606144;
	// mtctr r28
	ctx.ctr.u64 = ctx.r28.u64;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// addi r11,r11,30352
	ctx.r11.s64 = ctx.r11.s64 + 30352;
	// addi r4,r10,-2512
	ctx.r4.s64 = ctx.r10.s64 + -2512;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r6,58
	ctx.r6.s64 = 58;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r5,232(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 232);
	// bctrl 
	ctx.lr = 0x8270B4F0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8270B4F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8270b554
	goto loc_8270B554;
loc_8270B4F8:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8270b514
	if (ctx.cr6.eq) goto loc_8270B514;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,35
	ctx.r4.s64 = 35;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82638e98
	ctx.lr = 0x8270B514;
	sub_82638E98(ctx, base);
loc_8270B514:
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8270b550
	if (ctx.cr6.eq) goto loc_8270B550;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8270b550
	if (ctx.cr6.eq) goto loc_8270B550;
	// lis r11,-32129
	ctx.r11.s64 = -2105606144;
	// mtctr r28
	ctx.ctr.u64 = ctx.r28.u64;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// addi r11,r11,30352
	ctx.r11.s64 = ctx.r11.s64 + 30352;
	// addi r4,r10,-2512
	ctx.r4.s64 = ctx.r10.s64 + -2512;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r6,58
	ctx.r6.s64 = 58;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r5,232(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 232);
	// bctrl 
	ctx.lr = 0x8270B550;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8270B550:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8270B554:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8270F070) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8270F078;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,34
	ctx.r4.s64 = 34;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82638b90
	ctx.lr = 0x8270F094;
	sub_82638B90(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,35
	ctx.r4.s64 = 35;
	// bl 0x82638b90
	ctx.lr = 0x8270F0A8;
	sub_82638B90(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,36
	ctx.r4.s64 = 36;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82638b90
	ctx.lr = 0x8270F0BC;
	sub_82638B90(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// addi r28,r11,22524
	ctx.r28.s64 = ctx.r11.s64 + 22524;
	// addi r27,r10,-696
	ctx.r27.s64 = ctx.r10.s64 + -696;
	// beq cr6,0x8270f0dc
	if (ctx.cr6.eq) goto loc_8270F0DC;
	// cmplwi cr6,r31,17
	ctx.cr6.Compare<u32>(ctx.r31.u32, 17, ctx.xer);
	// blt cr6,0x8270f0f8
	if (ctx.cr6.lt) goto loc_8270F0F8;
loc_8270F0DC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r5,r11,1420
	ctx.r5.s64 = ctx.r11.s64 + 1420;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r7,553
	ctx.r7.s64 = 553;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x8270F0F8;
	sub_82632F68(ctx, base);
loc_8270F0F8:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// rlwinm r10,r31,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// cmplwi cr6,r11,64
	ctx.cr6.Compare<u32>(ctx.r11.u32, 64, ctx.xer);
	// bne cr6,0x8270f134
	if (!ctx.cr6.eq) goto loc_8270F134;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r11,r11,-1584
	ctx.r11.s64 = ctx.r11.s64 + -1584;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bne cr6,0x8270f19c
	if (!ctx.cr6.eq) goto loc_8270F19C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r7,564
	ctx.r7.s64 = 564;
	// addi r5,r11,1404
	ctx.r5.s64 = ctx.r11.s64 + 1404;
	// b 0x8270f18c
	goto loc_8270F18C;
loc_8270F134:
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r11,r11,-1584
	ctx.r11.s64 = ctx.r11.s64 + -1584;
	// bne cr6,0x8270f168
	if (!ctx.cr6.eq) goto loc_8270F168;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bne cr6,0x8270f19c
	if (!ctx.cr6.eq) goto loc_8270F19C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r7,572
	ctx.r7.s64 = 572;
	// addi r5,r11,1404
	ctx.r5.s64 = ctx.r11.s64 + 1404;
	// b 0x8270f18c
	goto loc_8270F18C;
loc_8270F168:
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bne cr6,0x8270f19c
	if (!ctx.cr6.eq) goto loc_8270F19C;
	// cmplwi cr6,r31,1
	ctx.cr6.Compare<u32>(ctx.r31.u32, 1, ctx.xer);
	// beq cr6,0x8270f19c
	if (ctx.cr6.eq) goto loc_8270F19C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r7,585
	ctx.r7.s64 = 585;
	// addi r5,r11,216
	ctx.r5.s64 = ctx.r11.s64 + 216;
loc_8270F18C:
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x8270F19C;
	sub_82632F68(ctx, base);
loc_8270F19C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82717BB0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82717BB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r10,r5,-3
	ctx.r10.s64 = ctx.r5.s64 + -3;
	// lwz r29,12(r3)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addic r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// and r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 & ctx.r11.u64;
	// bl 0x82632ec8
	ctx.lr = 0x82717BEC;
	sub_82632EC8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,38
	ctx.r5.s64 = 38;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82632ec8
	ctx.lr = 0x82717C00;
	sub_82632EC8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,42
	ctx.r4.s64 = 42;
	// bl 0x82632ec8
	ctx.lr = 0x82717C14;
	sub_82632EC8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,44
	ctx.r4.s64 = 44;
	// bl 0x82632ec8
	ctx.lr = 0x82717C28;
	sub_82632EC8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r11,r11,19880
	ctx.r11.s64 = ctx.r11.s64 + 19880;
	// li r4,45
	ctx.r4.s64 = 45;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r6,68(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82632ec8
	ctx.lr = 0x82717C44;
	sub_82632EC8(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r10,56(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 56);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// stw r10,56(r30)
	REX_STORE_U32(ctx.r30.u32 + 56, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8271CF18) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x8271CF20;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,136(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r4,236(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 236);
	// lwz r3,2736(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 2736);
	// bl 0x8273de58
	ctx.lr = 0x8271CF40;
	sub_8273DE58(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbz r5,124(r31)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r31.u32 + 124);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r31,20
	ctx.r4.s64 = ctx.r31.s64 + 20;
	// bl 0x8271ba08
	ctx.lr = 0x8271CF54;
	sub_8271BA08(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8271c268
	ctx.lr = 0x8271CF68;
	sub_8271C268(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8271EBE0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x8271EBE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x8272dbb8
	ctx.lr = 0x8271EBFC;
	sub_8272DBB8(ctx, base);
	// b 0x8271ec1c
	goto loc_8271EC1C;
loc_8271EC00:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8271EC14;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8272daf8
	ctx.lr = 0x8271EC1C;
	sub_8272DAF8(ctx, base);
loc_8271EC1C:
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r3.u32);
	// bne cr6,0x8271ec00
	if (!ctx.cr6.eq) goto loc_8271EC00;
	// lwz r31,4(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8271ec4c
	if (ctx.cr6.eq) goto loc_8271EC4C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8272da88
	ctx.lr = 0x8271EC40;
	sub_8272DA88(ctx, base);
	// addi r4,r31,-4
	ctx.r4.s64 = ctx.r31.s64 + -4;
	// lwz r3,-4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -4);
	// bl 0x826f5c68
	ctx.lr = 0x8271EC4C;
	sub_826F5C68(ctx, base);
loc_8271EC4C:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,28
	ctx.r4.s64 = 28;
	// lwz r29,1452(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 1452);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x826f5ae0
	ctx.lr = 0x8271EC60;
	sub_826F5AE0(ctx, base);
	// addic. r31,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r31.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// stw r29,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// beq 0x8271ec94
	if (ctx.cr0.eq) goto loc_8271EC94;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lis r10,-32142
	ctx.r10.s64 = -2106458112;
	// lis r9,-32142
	ctx.r9.s64 = -2106458112;
	// li r7,16
	ctx.r7.s64 = 16;
	// addi r6,r10,-7344
	ctx.r6.s64 = ctx.r10.s64 + -7344;
	// addi r5,r9,-7328
	ctx.r5.s64 = ctx.r9.s64 + -7328;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,1452(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 1452);
	// bl 0x8271e2c0
	ctx.lr = 0x8271EC90;
	sub_8271E2C0(ctx, base);
	// b 0x8271ec98
	goto loc_8271EC98;
loc_8271EC94:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8271EC98:
	// stw r31,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82725260) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x82725268;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r31,r11,22524
	ctx.r31.s64 = ctx.r11.s64 + 22524;
	// addi r30,r10,7120
	ctx.r30.s64 = ctx.r10.s64 + 7120;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bge cr6,0x827252ac
	if (!ctx.cr6.lt) goto loc_827252AC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r11,7720
	ctx.r5.s64 = ctx.r11.s64 + 7720;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r7,1432
	ctx.r7.s64 = 1432;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x827252AC;
	sub_82632F68(ctx, base);
loc_827252AC:
	// lwz r11,36(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 36);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x827252d4
	if (ctx.cr6.eq) goto loc_827252D4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r11,7672
	ctx.r5.s64 = ctx.r11.s64 + 7672;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r7,1433
	ctx.r7.s64 = 1433;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x827252D4;
	sub_82632F68(ctx, base);
loc_827252D4:
	// lwz r11,48(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r27,4(r11)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// ble cr6,0x827253c4
	if (!ctx.cr6.gt) goto loc_827253C4;
	// li r28,0
	ctx.r28.s64 = 0;
loc_827252EC:
	// lwz r3,48(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82725308
	if (!ctx.cr6.lt) goto loc_82725308;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r28
	ctx.r3.u64 = ctx.r11.u64 + ctx.r28.u64;
	// b 0x82725310
	goto loc_82725310;
loc_82725308:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8272d568
	ctx.lr = 0x82725310;
	sub_8272D568(ctx, base);
loc_82725310:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r31,4(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,36(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// lwz r3,48(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82725340
	if (!ctx.cr6.lt) goto loc_82725340;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r28
	ctx.r3.u64 = ctx.r11.u64 + ctx.r28.u64;
	// b 0x82725348
	goto loc_82725348;
loc_82725340:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8272d568
	ctx.lr = 0x82725348;
	sub_8272D568(ctx, base);
loc_82725348:
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,28(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 28);
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82725398
	if (!ctx.cr6.lt) goto loc_82725398;
	// lwz r3,48(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82725380
	if (!ctx.cr6.lt) goto loc_82725380;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r28
	ctx.r3.u64 = ctx.r11.u64 + ctx.r28.u64;
	// b 0x82725388
	goto loc_82725388;
loc_82725380:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8272d568
	ctx.lr = 0x82725388;
	sub_8272D568(ctx, base);
loc_82725388:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,28(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 28);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82725398:
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x827253b4
	if (!ctx.cr6.eq) goto loc_827253B4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x827251b8
	ctx.lr = 0x827253B4;
	sub_827251B8(ctx, base);
loc_827253B4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r30,r27
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x827252ec
	if (ctx.cr6.lt) goto loc_827252EC;
loc_827253C4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8272C3C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8272be88
	ctx.lr = 0x8272C3E0;
	sub_8272BE88(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8272c3f0
	if (ctx.cr0.eq) goto loc_8272C3F0;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8272c258
	ctx.lr = 0x8272C3F0;
	sub_8272C258(ctx, base);
loc_8272C3F0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8272D228) {
	REX_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r10,r3,12
	ctx.r10.s64 = ctx.r3.s64 + 12;
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8272D358) {
	REX_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r11,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r11.u32);
	// beq cr6,0x8272d36c
	if (ctx.cr6.eq) goto loc_8272D36C;
	// stw r4,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r4.u32);
loc_8272D36C:
	// stw r3,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r3.u32);
	// stw r4,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8272DBB8) {
	REX_FUNC_PROLOGUE();
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r4,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r10,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// b 0x8272daf8
	REX_MUSTTAIL return sub_8272DAF8(ctx, base);
}

DEFINE_REX_FUNC(sub_8272DD84) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8272DD88) {
	REX_FUNC_PROLOGUE();
	// lwz r3,44(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8272dd9c
	if (!ctx.cr6.eq) goto loc_8272DD9C;
	// b 0x8272dcf8
	REX_MUSTTAIL return sub_8272DCF8(ctx, base);
loc_8272DD9C:
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpw cr6,r4,r10
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8272ddb4
	if (!ctx.cr6.eq) goto loc_8272DDB4;
	// stw r5,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r5.u32);
	// blr 
	return;
loc_8272DDB4:
	// b 0x8272dcf8
	REX_MUSTTAIL return sub_8272DCF8(ctx, base);
}

DEFINE_REX_FUNC(sub_8272E768) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8272E770;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// bl 0x8272de10
	ctx.lr = 0x8272E788;
	sub_8272DE10(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stw r29,16(r30)
	REX_STORE_U32(ctx.r30.u32 + 16, ctx.r29.u32);
	// cmpwi cr6,r28,1
	ctx.cr6.Compare<i32>(ctx.r28.s32, 1, ctx.xer);
	// addi r11,r11,21036
	ctx.r11.s64 = ctx.r11.s64 + 21036;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,1416(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1416);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,1416(r31)
	REX_STORE_U32(ctx.r31.u32 + 1416, ctx.r11.u32);
	// beq cr6,0x8272e804
	if (ctx.cr6.eq) goto loc_8272E804;
	// cmpwi cr6,r28,2
	ctx.cr6.Compare<i32>(ctx.r28.s32, 2, ctx.xer);
	// beq cr6,0x8272e7e0
	if (ctx.cr6.eq) goto loc_8272E7E0;
	// cmpwi cr6,r28,3
	ctx.cr6.Compare<i32>(ctx.r28.s32, 3, ctx.xer);
	// bne cr6,0x8272e828
	if (!ctx.cr6.eq) goto loc_8272E828;
	// lwz r11,1360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1360);
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8272e828
	if (ctx.cr6.lt) goto loc_8272E828;
	// li r11,30
	ctx.r11.s64 = 30;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,1364(r31)
	REX_STORE_U32(ctx.r31.u32 + 1364, ctx.r11.u32);
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// bl 0x8240bd70
	ctx.lr = 0x8272E7E0;
	sub_8240BD70(ctx, base);
loc_8272E7E0:
	// lwz r11,1360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1360);
	// lwz r11,32(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8272e828
	if (ctx.cr6.lt) goto loc_8272E828;
	// li r11,28
	ctx.r11.s64 = 28;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,1364(r31)
	REX_STORE_U32(ctx.r31.u32 + 1364, ctx.r11.u32);
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// bl 0x8240bd70
	ctx.lr = 0x8272E804;
	sub_8240BD70(ctx, base);
loc_8272E804:
	// lwz r11,1360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1360);
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8272e828
	if (ctx.cr6.lt) goto loc_8272E828;
	// li r11,29
	ctx.r11.s64 = 29;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,1364(r31)
	REX_STORE_U32(ctx.r31.u32 + 1364, ctx.r11.u32);
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// bl 0x8240bd70
	ctx.lr = 0x8272E828;
	sub_8240BD70(ctx, base);
loc_8272E828:
	// lwz r29,1452(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 1452);
	// li r4,964
	ctx.r4.s64 = 964;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x826f5ae0
	ctx.lr = 0x8272E838;
	sub_826F5AE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addic. r3,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r3.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r29,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// beq 0x8272e85c
	if (ctx.cr0.eq) goto loc_8272E85C;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82730e20
	ctx.lr = 0x8272E854;
	sub_82730E20(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x8272e860
	goto loc_8272E860;
loc_8272E85C:
	// li r29,0
	ctx.r29.s64 = 0;
loc_8272E860:
	// lwz r11,2736(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2736);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,164(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 164);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8272E87C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8272fe30
	ctx.lr = 0x8272E88C;
	sub_8272FE30(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8272df18
	ctx.lr = 0x8272E898;
	sub_8272DF18(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82731E80) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,1452(r4)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 1452);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r4,964
	ctx.r4.s64 = 964;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826f5ae0
	ctx.lr = 0x82731EA8;
	sub_826F5AE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addic. r3,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r3.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// beq 0x82731ed4
	if (ctx.cr0.eq) goto loc_82731ED4;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,145
	ctx.r4.s64 = 145;
	// bl 0x82731168
	ctx.lr = 0x82731EC4;
	sub_82731168(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r11,r11,25096
	ctx.r11.s64 = ctx.r11.s64 + 25096;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82731ed8
	goto loc_82731ED8;
loc_82731ED4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82731ED8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82734958) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x82734960;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82405324
	ctx.lr = 0x82734968;
	__savefpr_27(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r9
	ctx.r22.u64 = ctx.r9.u64;
	// stw r5,324(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 324, ctx.r5.u32);
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// lwz r7,0(r6)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// stb r8,351(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 351, ctx.r8.u8);
	// li r20,0
	ctx.r20.s64 = 0;
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// extsh r26,r7
	ctx.r26.s64 = ctx.r7.s16;
	// addi r9,r9,27792
	ctx.r9.s64 = ctx.r9.s64 + 27792;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r17,r4
	ctx.r17.u64 = ctx.r4.u64;
	// stw r9,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// mr r19,r6
	ctx.r19.u64 = ctx.r6.u64;
	// clrlwi. r23,r8,24
	ctx.r23.u64 = ctx.r8.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// mr r21,r20
	ctx.r21.u64 = ctx.r20.u64;
	// rlwinm r27,r7,16,26,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 16) & 0x3F;
	// mr r18,r20
	ctx.r18.u64 = ctx.r20.u64;
	// mr r16,r26
	ctx.r16.u64 = ctx.r26.u64;
	// addi r15,r11,22524
	ctx.r15.s64 = ctx.r11.s64 + 22524;
	// addi r14,r10,-28048
	ctx.r14.s64 = ctx.r10.s64 + -28048;
	// beq 0x82734f24
	if (ctx.cr0.eq) goto loc_82734F24;
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// rlwinm. r10,r11,16,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rlwinm r24,r11,15,29,31
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7;
	// clrlwi r25,r11,16
	ctx.r25.u64 = ctx.r11.u32 & 0xFFFF;
	// beq 0x82734d30
	if (ctx.cr0.eq) goto loc_82734D30;
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82734a1c
	if (!ctx.cr6.eq) goto loc_82734A1C;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// addi r5,r11,-26920
	ctx.r5.s64 = ctx.r11.s64 + -26920;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r7,384
	ctx.r7.s64 = 384;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82734A1C;
	sub_82632F68(ctx, base);
loc_82734A1C:
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// beq cr6,0x82734a40
	if (ctx.cr6.eq) goto loc_82734A40;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// addi r5,r11,-26948
	ctx.r5.s64 = ctx.r11.s64 + -26948;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r7,385
	ctx.r7.s64 = 385;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82734A40;
	sub_82632F68(ctx, base);
loc_82734A40:
	// cmpwi cr6,r25,0
	ctx.cr6.Compare<i32>(ctx.r25.s32, 0, ctx.xer);
	// beq cr6,0x82734a64
	if (ctx.cr6.eq) goto loc_82734A64;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// addi r5,r11,-26964
	ctx.r5.s64 = ctx.r11.s64 + -26964;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r7,391
	ctx.r7.s64 = 391;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82734A64;
	sub_82632F68(ctx, base);
loc_82734A64:
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82734a84
	if (!ctx.cr6.lt) goto loc_82734A84;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82734a88
	goto loc_82734A88;
loc_82734A84:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_82734A88:
	// lwz r24,0(r11)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// li r4,39
	ctx.r4.s64 = 39;
	// lwz r3,172(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 172);
	// lwz r25,136(r24)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r24.u32 + 136);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// bl 0x8271ed30
	ctx.lr = 0x82734AA0;
	sub_8271ED30(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r27,1
	ctx.cr6.Compare<i32>(ctx.r27.s32, 1, ctx.xer);
	// bne cr6,0x82734b60
	if (!ctx.cr6.eq) goto loc_82734B60;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,172(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 172);
	// li r4,40
	ctx.r4.s64 = 40;
	// bl 0x8271ed30
	ctx.lr = 0x82734ABC;
	sub_8271ED30(ctx, base);
	// lbz r11,29(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 29);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x82734b58
	if (!ctx.cr0.eq) goto loc_82734B58;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r4,964
	ctx.r4.s64 = 964;
	// lwz r30,1452(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 1452);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826f5ae0
	ctx.lr = 0x82734AE0;
	sub_826F5AE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addic. r3,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r3.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// beq 0x82734b04
	if (ctx.cr0.eq) goto loc_82734B04;
	// li r4,126
	ctx.r4.s64 = 126;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82731110
	ctx.lr = 0x82734AFC;
	sub_82731110(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82734b08
	goto loc_82734B08;
loc_82734B04:
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_82734B08:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8272fe30
	ctx.lr = 0x82734B18;
	sub_8272FE30(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8272fe30
	ctx.lr = 0x82734B28;
	sub_8272FE30(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82732a68
	ctx.lr = 0x82734B34;
	sub_82732A68(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8272df18
	ctx.lr = 0x82734B40;
	sub_8272DF18(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stb r11,29(r29)
	REX_STORE_U8(ctx.r29.u32 + 29, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8272df68
	ctx.lr = 0x82734B58;
	sub_8272DF68(ctx, base);
loc_82734B58:
	// li r27,30
	ctx.r27.s64 = 30;
	// b 0x82734f1c
	goto loc_82734F1C;
loc_82734B60:
	// cmpwi cr6,r27,5
	ctx.cr6.Compare<i32>(ctx.r27.s32, 5, ctx.xer);
	// beq cr6,0x82734b9c
	if (ctx.cr6.eq) goto loc_82734B9C;
	// cmpwi cr6,r27,15
	ctx.cr6.Compare<i32>(ctx.r27.s32, 15, ctx.xer);
	// beq cr6,0x82734b9c
	if (ctx.cr6.eq) goto loc_82734B9C;
	// cmpwi cr6,r27,17
	ctx.cr6.Compare<i32>(ctx.r27.s32, 17, ctx.xer);
	// beq cr6,0x82734b9c
	if (ctx.cr6.eq) goto loc_82734B9C;
	// cmpwi cr6,r27,12
	ctx.cr6.Compare<i32>(ctx.r27.s32, 12, ctx.xer);
	// beq cr6,0x82734b9c
	if (ctx.cr6.eq) goto loc_82734B9C;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// addi r5,r11,-27112
	ctx.r5.s64 = ctx.r11.s64 + -27112;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r7,418
	ctx.r7.s64 = 418;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82734B9C;
	sub_82632F68(ctx, base);
loc_82734B9C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8270f208
	ctx.lr = 0x82734BA4;
	sub_8270F208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82734bdc
	if (ctx.cr0.eq) goto loc_82734BDC;
	// cmpwi cr6,r27,5
	ctx.cr6.Compare<i32>(ctx.r27.s32, 5, ctx.xer);
	// beq cr6,0x82734bd0
	if (ctx.cr6.eq) goto loc_82734BD0;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// addi r5,r11,-27148
	ctx.r5.s64 = ctx.r11.s64 + -27148;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r7,422
	ctx.r7.s64 = 422;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82734BD0;
	sub_82632F68(ctx, base);
loc_82734BD0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,2100(r31)
	REX_STORE_U8(ctx.r31.u32 + 2100, ctx.r11.u8);
	// b 0x82734c74
	goto loc_82734C74;
loc_82734BDC:
	// lbz r11,2116(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 2116);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82734c24
	if (ctx.cr0.eq) goto loc_82734C24;
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,2120(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 2120);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpw cr6,r9,r11
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x82734c74
	if (ctx.cr6.eq) goto loc_82734C74;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// addi r5,r11,-27200
	ctx.r5.s64 = ctx.r11.s64 + -27200;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r7,426
	ctx.r7.s64 = 426;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82734C20;
	sub_82632F68(ctx, base);
	// b 0x82734c74
	goto loc_82734C74;
loc_82734C24:
	// cmpwi cr6,r27,15
	ctx.cr6.Compare<i32>(ctx.r27.s32, 15, ctx.xer);
	// beq cr6,0x82734c58
	if (ctx.cr6.eq) goto loc_82734C58;
	// cmpwi cr6,r27,17
	ctx.cr6.Compare<i32>(ctx.r27.s32, 17, ctx.xer);
	// beq cr6,0x82734c58
	if (ctx.cr6.eq) goto loc_82734C58;
	// cmpwi cr6,r27,12
	ctx.cr6.Compare<i32>(ctx.r27.s32, 12, ctx.xer);
	// beq cr6,0x82734c58
	if (ctx.cr6.eq) goto loc_82734C58;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// addi r5,r11,-27312
	ctx.r5.s64 = ctx.r11.s64 + -27312;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r7,430
	ctx.r7.s64 = 430;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82734C58;
	sub_82632F68(ctx, base);
loc_82734C58:
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// li r9,1
	ctx.r9.s64 = 1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r9,2116(r31)
	REX_STORE_U8(ctx.r31.u32 + 2116, ctx.r9.u8);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,2120(r31)
	REX_STORE_U32(ctx.r31.u32 + 2120, ctx.r11.u32);
loc_82734C74:
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,172(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 172);
	// lwz r4,252(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 252);
	// bl 0x8271ed30
	ctx.lr = 0x82734C88;
	sub_8271ED30(ctx, base);
	// lbz r11,29(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 29);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x82734d24
	if (!ctx.cr0.eq) goto loc_82734D24;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r4,964
	ctx.r4.s64 = 964;
	// lwz r30,1452(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 1452);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826f5ae0
	ctx.lr = 0x82734CAC;
	sub_826F5AE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addic. r3,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r3.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// beq 0x82734cd0
	if (ctx.cr0.eq) goto loc_82734CD0;
	// li r4,126
	ctx.r4.s64 = 126;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82731110
	ctx.lr = 0x82734CC8;
	sub_82731110(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82734cd4
	goto loc_82734CD4;
loc_82734CD0:
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_82734CD4:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8272fe30
	ctx.lr = 0x82734CE4;
	sub_8272FE30(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8272fe30
	ctx.lr = 0x82734CF4;
	sub_8272FE30(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82732a68
	ctx.lr = 0x82734D00;
	sub_82732A68(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8272df18
	ctx.lr = 0x82734D0C;
	sub_8272DF18(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stb r11,29(r29)
	REX_STORE_U8(ctx.r29.u32 + 29, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8272df68
	ctx.lr = 0x82734D24;
	sub_8272DF68(ctx, base);
loc_82734D24:
	// mr r18,r26
	ctx.r18.u64 = ctx.r26.u64;
	// li r27,31
	ctx.r27.s64 = 31;
	// b 0x82734f20
	goto loc_82734F20;
loc_82734D30:
	// cmpwi cr6,r27,1
	ctx.cr6.Compare<i32>(ctx.r27.s32, 1, ctx.xer);
	// beq cr6,0x82734d54
	if (ctx.cr6.eq) goto loc_82734D54;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// addi r5,r11,-27352
	ctx.r5.s64 = ctx.r11.s64 + -27352;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r7,454
	ctx.r7.s64 = 454;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82734D54;
	sub_82632F68(ctx, base);
loc_82734D54:
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// blt cr6,0x82734d64
	if (ctx.cr6.lt) goto loc_82734D64;
	// cmpwi cr6,r24,6
	ctx.cr6.Compare<i32>(ctx.r24.s32, 6, ctx.xer);
	// blt cr6,0x82734d80
	if (ctx.cr6.lt) goto loc_82734D80;
loc_82734D64:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// addi r5,r11,-27412
	ctx.r5.s64 = ctx.r11.s64 + -27412;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r7,455
	ctx.r7.s64 = 455;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82734D80;
	sub_82632F68(ctx, base);
loc_82734D80:
	// cmpwi cr6,r25,0
	ctx.cr6.Compare<i32>(ctx.r25.s32, 0, ctx.xer);
	// beq cr6,0x82734da4
	if (ctx.cr6.eq) goto loc_82734DA4;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// addi r5,r11,-26964
	ctx.r5.s64 = ctx.r11.s64 + -26964;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r7,462
	ctx.r7.s64 = 462;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82734DA4;
	sub_82632F68(ctx, base);
loc_82734DA4:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r4,964
	ctx.r4.s64 = 964;
	// lwz r30,1452(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 1452);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826f5ae0
	ctx.lr = 0x82734DB8;
	sub_826F5AE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addic. r3,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r3.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// beq 0x82734ddc
	if (ctx.cr0.eq) goto loc_82734DDC;
	// li r4,99
	ctx.r4.s64 = 99;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82730ba8
	ctx.lr = 0x82734DD4;
	sub_82730BA8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82734de0
	goto loc_82734DE0;
loc_82734DDC:
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
loc_82734DE0:
	// li r26,31
	ctx.r26.s64 = 31;
	// stw r25,60(r28)
	REX_STORE_U32(ctx.r28.u32 + 60, ctx.r25.u32);
	// li r29,34
	ctx.r29.s64 = 34;
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r26,80(r28)
	REX_STORE_U32(ctx.r28.u32 + 80, ctx.r26.u32);
	// stw r29,84(r28)
	REX_STORE_U32(ctx.r28.u32 + 84, ctx.r29.u32);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// stw r27,56(r28)
	REX_STORE_U32(ctx.r28.u32 + 56, ctx.r27.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82730618
	ctx.lr = 0x82734E08;
	sub_82730618(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r4,964
	ctx.r4.s64 = 964;
	// lwz r30,1452(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 1452);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826f5ae0
	ctx.lr = 0x82734E1C;
	sub_826F5AE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addic. r3,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r3.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// beq 0x82734e40
	if (ctx.cr0.eq) goto loc_82734E40;
	// li r4,128
	ctx.r4.s64 = 128;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82730fe0
	ctx.lr = 0x82734E38;
	sub_82730FE0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82734e44
	goto loc_82734E44;
loc_82734E40:
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_82734E44:
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r25,56(r30)
	REX_STORE_U32(ctx.r30.u32 + 56, ctx.r25.u32);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// stw r29,80(r30)
	REX_STORE_U32(ctx.r30.u32 + 80, ctx.r29.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,104(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 104);
	// stw r11,128(r30)
	REX_STORE_U32(ctx.r30.u32 + 128, ctx.r11.u32);
	// lwz r11,84(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82734E78;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r27,60(r30)
	REX_STORE_U32(ctx.r30.u32 + 60, ctx.r27.u32);
	// li r4,964
	ctx.r4.s64 = 964;
	// stw r26,84(r30)
	REX_STORE_U32(ctx.r30.u32 + 84, ctx.r26.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r29,1452(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 1452);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x826f5ae0
	ctx.lr = 0x82734E94;
	sub_826F5AE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addic. r3,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r3.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r29,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// beq 0x82734eb8
	if (ctx.cr0.eq) goto loc_82734EB8;
	// li r4,128
	ctx.r4.s64 = 128;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82730fe0
	ctx.lr = 0x82734EB0;
	sub_82730FE0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82734ebc
	goto loc_82734EBC;
loc_82734EB8:
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
loc_82734EBC:
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// rlwinm r9,r24,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r10,r10,9416
	ctx.r10.s64 = ctx.r10.s64 + 9416;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// lwzx r27,r9,r10
	ctx.r27.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r25,56(r29)
	REX_STORE_U32(ctx.r29.u32 + 56, ctx.r25.u32);
	// stw r8,60(r29)
	REX_STORE_U32(ctx.r29.u32 + 60, ctx.r8.u32);
	// stw r26,84(r29)
	REX_STORE_U32(ctx.r29.u32 + 84, ctx.r26.u32);
	// stw r11,80(r29)
	REX_STORE_U32(ctx.r29.u32 + 80, ctx.r11.u32);
	// stw r30,172(r28)
	REX_STORE_U32(ctx.r28.u32 + 172, ctx.r30.u32);
	// stw r29,176(r28)
	REX_STORE_U32(ctx.r28.u32 + 176, ctx.r29.u32);
	// bl 0x8272d330
	ctx.lr = 0x82734F04;
	sub_8272D330(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8272d330
	ctx.lr = 0x82734F10;
	sub_8272D330(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8272d330
	ctx.lr = 0x82734F1C;
	sub_8272D330(ctx, base);
loc_82734F1C:
	// mr r18,r16
	ctx.r18.u64 = ctx.r16.u64;
loc_82734F20:
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
loc_82734F24:
	// clrlwi. r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735b30
	if (ctx.cr0.eq) goto loc_82735B30;
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82734f54
	if (ctx.cr0.eq) goto loc_82734F54;
	// lwz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
	// andi. r11,r11,17476
	ctx.r11.u64 = ctx.r11.u64 & 17476;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82734f54
	if (ctx.cr0.eq) goto loc_82734F54;
	// li r24,1
	ctx.r24.s64 = 1;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// b 0x82734f5c
	goto loc_82734F5C;
loc_82734F54:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// li r24,1
	ctx.r24.s64 = 1;
loc_82734F5C:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lfs f30,2668(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2668);
	ctx.f30.f64 = f64(temp.f32);
	// beq 0x8273514c
	if (ctx.cr0.eq) goto loc_8273514C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x827409e0
	ctx.lr = 0x82734F78;
	sub_827409E0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x827409e0
	ctx.lr = 0x82734F88;
	sub_827409E0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x827409e0
	ctx.lr = 0x82734F98;
	sub_827409E0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x827409e0
	ctx.lr = 0x82734FA8;
	sub_827409E0(ctx, base);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r11,1508(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1508);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,1508(r10)
	REX_STORE_U32(ctx.r10.u32 + 1508, ctx.r11.u32);
	// mr r21,r11
	ctx.r21.u64 = ctx.r11.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8272f9d0
	ctx.lr = 0x82734FCC;
	sub_8272F9D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x82734ff4
	if (ctx.cr6.eq) goto loc_82734FF4;
	// stw r18,204(r3)
	REX_STORE_U32(ctx.r3.u32 + 204, ctx.r18.u32);
	// mr r23,r20
	ctx.r23.u64 = ctx.r20.u64;
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// stb r20,351(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 351, ctx.r20.u8);
	// stw r11,0(r19)
	REX_STORE_U32(ctx.r19.u32 + 0, ctx.r11.u32);
	// b 0x82734ff8
	goto loc_82734FF8;
loc_82734FF4:
	// lbz r23,351(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 351);
loc_82734FF8:
	// stw r20,80(r4)
	REX_STORE_U32(ctx.r4.u32 + 80, ctx.r20.u32);
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r22,88(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r21,56(r4)
	REX_STORE_U32(ctx.r4.u32 + 56, ctx.r21.u32);
	// cmpwi cr6,r30,4
	ctx.cr6.Compare<i32>(ctx.r30.s32, 4, ctx.xer);
	// lwz r11,92(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 92);
	// lfs f31,2652(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2652);
	ctx.f31.f64 = f64(temp.f32);
	// fmr f27,f31
	ctx.f27.f64 = ctx.f31.f64;
	// stw r11,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r26,60(r4)
	REX_STORE_U32(ctx.r4.u32 + 60, ctx.r26.u32);
	// stw r11,84(r4)
	REX_STORE_U32(ctx.r4.u32 + 84, ctx.r11.u32);
	// beq cr6,0x82735044
	if (ctx.cr6.eq) goto loc_82735044;
	// cmpwi cr6,r30,5
	ctx.cr6.Compare<i32>(ctx.r30.s32, 5, ctx.xer);
	// bne cr6,0x8273504c
	if (!ctx.cr6.eq) goto loc_8273504C;
	// fmr f27,f30
	ctx.f27.f64 = ctx.f30.f64;
loc_82735044:
	// stb r20,84(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 84, ctx.r20.u8);
	// b 0x82735054
	goto loc_82735054;
loc_8273504C:
	// stb r24,84(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 84, ctx.r24.u8);
	// stb r30,92(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
loc_82735054:
	// fmr f28,f31
	ctx.f28.f64 = ctx.f31.f64;
	// cmpwi cr6,r29,4
	ctx.cr6.Compare<i32>(ctx.r29.s32, 4, ctx.xer);
	// beq cr6,0x8273506c
	if (ctx.cr6.eq) goto loc_8273506C;
	// cmpwi cr6,r29,5
	ctx.cr6.Compare<i32>(ctx.r29.s32, 5, ctx.xer);
	// bne cr6,0x82735074
	if (!ctx.cr6.eq) goto loc_82735074;
	// fmr f28,f30
	ctx.f28.f64 = ctx.f30.f64;
loc_8273506C:
	// stb r20,85(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 85, ctx.r20.u8);
	// b 0x8273507c
	goto loc_8273507C;
loc_82735074:
	// stb r24,85(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 85, ctx.r24.u8);
	// stb r29,93(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 93, ctx.r29.u8);
loc_8273507C:
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// cmpwi cr6,r28,4
	ctx.cr6.Compare<i32>(ctx.r28.s32, 4, ctx.xer);
	// beq cr6,0x82735094
	if (ctx.cr6.eq) goto loc_82735094;
	// cmpwi cr6,r28,5
	ctx.cr6.Compare<i32>(ctx.r28.s32, 5, ctx.xer);
	// bne cr6,0x8273509c
	if (!ctx.cr6.eq) goto loc_8273509C;
	// fmr f29,f30
	ctx.f29.f64 = ctx.f30.f64;
loc_82735094:
	// stb r20,86(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 86, ctx.r20.u8);
	// b 0x827350a4
	goto loc_827350A4;
loc_8273509C:
	// stb r24,86(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 86, ctx.r24.u8);
	// stb r28,94(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 94, ctx.r28.u8);
loc_827350A4:
	// cmpwi cr6,r25,4
	ctx.cr6.Compare<i32>(ctx.r25.s32, 4, ctx.xer);
	// beq cr6,0x827350b8
	if (ctx.cr6.eq) goto loc_827350B8;
	// cmpwi cr6,r25,5
	ctx.cr6.Compare<i32>(ctx.r25.s32, 5, ctx.xer);
	// bne cr6,0x827350c0
	if (!ctx.cr6.eq) goto loc_827350C0;
	// fmr f31,f30
	ctx.f31.f64 = ctx.f30.f64;
loc_827350B8:
	// stb r20,87(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 87, ctx.r20.u8);
	// b 0x827350c8
	goto loc_827350C8;
loc_827350C0:
	// stb r24,87(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 87, ctx.r24.u8);
	// stb r25,95(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 95, ctx.r25.u8);
loc_827350C8:
	// lwz r11,92(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// stw r11,132(r4)
	REX_STORE_U32(ctx.r4.u32 + 132, ctx.r11.u32);
	// bl 0x8272d330
	ctx.lr = 0x827350D8;
	sub_8272D330(ctx, base);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8272f9d0
	ctx.lr = 0x827350E4;
	sub_8272F9D0(ctx, base);
	// stw r21,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r21.u32);
	// stw r20,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r20.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f4,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f4.f64 = ctx.f31.f64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x82730a50
	ctx.lr = 0x8273510C;
	sub_82730A50(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r11,128(r30)
	REX_STORE_U32(ctx.r30.u32 + 128, ctx.r11.u32);
	// bl 0x8272d330
	ctx.lr = 0x82735120;
	sub_8272D330(ctx, base);
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735140
	if (ctx.cr0.eq) goto loc_82735140;
	// lwz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
	// li r12,-17768
	ctx.r12.s64 = -17768;
	// and r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 & ctx.r12.u64;
	// ori r11,r11,12816
	ctx.r11.u64 = ctx.r11.u64 | 12816;
	// stw r11,4(r19)
	REX_STORE_U32(ctx.r19.u32 + 4, ctx.r11.u32);
loc_82735140:
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
	// li r27,4
	ctx.r27.s64 = 4;
	// b 0x82735154
	goto loc_82735154;
loc_8273514C:
	// lwz r22,88(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lbz r23,351(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 351);
loc_82735154:
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm. r10,r11,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82735174
	if (ctx.cr0.eq) goto loc_82735174;
	// lwz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
	// li r12,-30584
	ctx.r12.s64 = -30584;
	// and. r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 & ctx.r12.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// bne 0x82735178
	if (!ctx.cr0.eq) goto loc_82735178;
loc_82735174:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_82735178:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735b30
	if (ctx.cr0.eq) goto loc_82735B30;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82735194
	if (ctx.cr6.eq) goto loc_82735194;
	// lhz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r19.u32 + 4);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// b 0x82735198
	goto loc_82735198;
loc_82735194:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82735198:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82735258
	if (!ctx.cr6.gt) goto loc_82735258;
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// bne cr6,0x827351bc
	if (!ctx.cr6.eq) goto loc_827351BC;
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,1508(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1508);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,1508(r10)
	REX_STORE_U32(ctx.r10.u32 + 1508, ctx.r11.u32);
	// mr r21,r11
	ctx.r21.u64 = ctx.r11.u64;
loc_827351BC:
	// li r3,18
	ctx.r3.s64 = 18;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8272f9d0
	ctx.lr = 0x827351C8;
	sub_8272F9D0(ctx, base);
	// stw r20,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r20.u32);
	// stw r21,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r21.u32);
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpw cr6,r16,r26
	ctx.cr6.Compare<i32>(ctx.r16.s32, ctx.r26.s32, ctx.xer);
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r26,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r26.u32);
	// stb r24,153(r3)
	REX_STORE_U8(ctx.r3.u32 + 153, ctx.r24.u8);
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// bne cr6,0x82735224
	if (!ctx.cr6.eq) goto loc_82735224;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735218
	if (ctx.cr0.eq) goto loc_82735218;
	// stw r18,204(r3)
	REX_STORE_U32(ctx.r3.u32 + 204, ctx.r18.u32);
	// mr r23,r20
	ctx.r23.u64 = ctx.r20.u64;
	// stb r20,351(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 351, ctx.r20.u8);
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// stw r11,0(r19)
	REX_STORE_U32(ctx.r19.u32 + 0, ctx.r11.u32);
loc_82735218:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82734278
	ctx.lr = 0x82735224;
	sub_82734278(ctx, base);
loc_82735224:
	// li r5,2
	ctx.r5.s64 = 2;
	// fmr f4,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f4.f64 = ctx.f30.f64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82730a50
	ctx.lr = 0x82735244;
	sub_82730A50(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8272d330
	ctx.lr = 0x82735250;
	sub_8272D330(ctx, base);
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
	// li r27,4
	ctx.r27.s64 = 4;
loc_82735258:
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735270
	if (ctx.cr0.eq) goto loc_82735270;
	// lwz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
	// rlwinm r11,r11,15,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	// b 0x82735274
	goto loc_82735274;
loc_82735270:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82735274:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82735338
	if (!ctx.cr6.gt) goto loc_82735338;
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// bne cr6,0x82735298
	if (!ctx.cr6.eq) goto loc_82735298;
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,1508(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1508);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,1508(r10)
	REX_STORE_U32(ctx.r10.u32 + 1508, ctx.r11.u32);
	// mr r21,r11
	ctx.r21.u64 = ctx.r11.u64;
loc_82735298:
	// li r3,18
	ctx.r3.s64 = 18;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8272f9d0
	ctx.lr = 0x827352A4;
	sub_8272F9D0(ctx, base);
	// stw r21,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r21.u32);
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r20,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r20.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpw cr6,r16,r26
	ctx.cr6.Compare<i32>(ctx.r16.s32, ctx.r26.s32, ctx.xer);
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r26,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r26.u32);
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// bne cr6,0x827352fc
	if (!ctx.cr6.eq) goto loc_827352FC;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x827352f0
	if (ctx.cr0.eq) goto loc_827352F0;
	// stw r18,204(r3)
	REX_STORE_U32(ctx.r3.u32 + 204, ctx.r18.u32);
	// mr r23,r20
	ctx.r23.u64 = ctx.r20.u64;
	// stb r20,351(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 351, ctx.r20.u8);
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// stw r11,0(r19)
	REX_STORE_U32(ctx.r19.u32 + 0, ctx.r11.u32);
loc_827352F0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82734278
	ctx.lr = 0x827352FC;
	sub_82734278(ctx, base);
loc_827352FC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f4,2952(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2952);
	ctx.f4.f64 = f64(temp.f32);
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// fmr f2,f4
	ctx.f2.f64 = ctx.f4.f64;
	// fmr f1,f4
	ctx.f1.f64 = ctx.f4.f64;
	// bl 0x82730a50
	ctx.lr = 0x82735320;
	sub_82730A50(ctx, base);
	// stb r24,154(r30)
	REX_STORE_U8(ctx.r30.u32 + 154, ctx.r24.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8272d330
	ctx.lr = 0x82735330;
	sub_8272D330(ctx, base);
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
	// li r27,4
	ctx.r27.s64 = 4;
loc_82735338:
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735350
	if (ctx.cr0.eq) goto loc_82735350;
	// lwz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
	// rlwinm r11,r11,14,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1;
	// b 0x82735354
	goto loc_82735354;
loc_82735350:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82735354:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82735414
	if (!ctx.cr6.gt) goto loc_82735414;
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// bne cr6,0x82735378
	if (!ctx.cr6.eq) goto loc_82735378;
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,1508(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1508);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,1508(r10)
	REX_STORE_U32(ctx.r10.u32 + 1508, ctx.r11.u32);
	// mr r21,r11
	ctx.r21.u64 = ctx.r11.u64;
loc_82735378:
	// li r3,19
	ctx.r3.s64 = 19;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8272f9d0
	ctx.lr = 0x82735384;
	sub_8272F9D0(ctx, base);
	// stw r21,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r21.u32);
	// stw r20,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r20.u32);
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpw cr6,r16,r26
	ctx.cr6.Compare<i32>(ctx.r16.s32, ctx.r26.s32, ctx.xer);
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r26,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r26.u32);
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// bne cr6,0x827353dc
	if (!ctx.cr6.eq) goto loc_827353DC;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x827353d0
	if (ctx.cr0.eq) goto loc_827353D0;
	// stw r18,204(r3)
	REX_STORE_U32(ctx.r3.u32 + 204, ctx.r18.u32);
	// mr r23,r20
	ctx.r23.u64 = ctx.r20.u64;
	// stb r20,351(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 351, ctx.r20.u8);
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// stw r11,0(r19)
	REX_STORE_U32(ctx.r19.u32 + 0, ctx.r11.u32);
loc_827353D0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82734278
	ctx.lr = 0x827353DC;
	sub_82734278(ctx, base);
loc_827353DC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f4,6556(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6556);
	ctx.f4.f64 = f64(temp.f32);
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// fmr f2,f4
	ctx.f2.f64 = ctx.f4.f64;
	// fmr f1,f4
	ctx.f1.f64 = ctx.f4.f64;
	// bl 0x82730a50
	ctx.lr = 0x82735400;
	sub_82730A50(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8272d330
	ctx.lr = 0x8273540C;
	sub_8272D330(ctx, base);
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
	// li r27,4
	ctx.r27.s64 = 4;
loc_82735414:
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8273542c
	if (ctx.cr0.eq) goto loc_8273542C;
	// lwz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
	// rlwinm r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	// b 0x82735430
	goto loc_82735430;
loc_8273542C:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82735430:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8273555c
	if (!ctx.cr6.gt) goto loc_8273555C;
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r3,38
	ctx.r3.s64 = 38;
	// lwz r11,1508(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1508);
	// addi r29,r11,-1
	ctx.r29.s64 = ctx.r11.s64 + -1;
	// stw r29,1508(r10)
	REX_STORE_U32(ctx.r10.u32 + 1508, ctx.r29.u32);
	// mr r21,r29
	ctx.r21.u64 = ctx.r29.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8272f9d0
	ctx.lr = 0x82735458;
	sub_8272F9D0(ctx, base);
	// stw r29,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r29.u32);
	// rlwinm r29,r27,3,0,28
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r20,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r20.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r26,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r26.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// fmr f4,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f4.f64 = ctx.f30.f64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82730a50
	ctx.lr = 0x82735498;
	sub_82730A50(ctx, base);
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// cmpw cr6,r16,r26
	ctx.cr6.Compare<i32>(ctx.r16.s32, ctx.r26.s32, ctx.xer);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r26,68(r30)
	REX_STORE_U32(ctx.r30.u32 + 68, ctx.r26.u32);
	// stw r11,92(r30)
	REX_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
	// bne cr6,0x827354f4
	if (!ctx.cr6.eq) goto loc_827354F4;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x827354c0
	if (ctx.cr0.eq) goto loc_827354C0;
	// stw r18,212(r30)
	REX_STORE_U32(ctx.r30.u32 + 212, ctx.r18.u32);
loc_827354C0:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x827354e0
	if (ctx.cr6.eq) goto loc_827354E0;
	// stw r18,204(r30)
	REX_STORE_U32(ctx.r30.u32 + 204, ctx.r18.u32);
	// mr r23,r20
	ctx.r23.u64 = ctx.r20.u64;
	// stb r20,351(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 351, ctx.r20.u8);
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// stw r11,0(r19)
	REX_STORE_U32(ctx.r19.u32 + 0, ctx.r11.u32);
loc_827354E0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82734278
	ctx.lr = 0x827354EC;
	sub_82734278(ctx, base);
	// lwz r11,132(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 132);
	// stw r11,140(r30)
	REX_STORE_U32(ctx.r30.u32 + 140, ctx.r11.u32);
loc_827354F4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8272d330
	ctx.lr = 0x82735500;
	sub_8272D330(ctx, base);
	// li r3,37
	ctx.r3.s64 = 37;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8272f9d0
	ctx.lr = 0x8273550C;
	sub_8272F9D0(ctx, base);
	// stw r21,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r21.u32);
	// stw r20,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r20.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// stw r21,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r21.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r20,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r20.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r21,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, ctx.r21.u32);
	// fmr f4,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f4.f64 = ctx.f30.f64;
	// stw r20,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, ctx.r20.u32);
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82730a50
	ctx.lr = 0x82735544;
	sub_82730A50(ctx, base);
	// stb r24,155(r30)
	REX_STORE_U8(ctx.r30.u32 + 155, ctx.r24.u8);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8272d330
	ctx.lr = 0x82735554;
	sub_8272D330(ctx, base);
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
	// li r27,4
	ctx.r27.s64 = 4;
loc_8273555C:
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735574
	if (ctx.cr0.eq) goto loc_82735574;
	// lwz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
	// rlwinm r30,r11,11,29,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0x7;
	// b 0x82735578
	goto loc_82735578;
loc_82735574:
	// li r30,-1
	ctx.r30.s64 = -1;
loc_82735578:
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82735920
	if (!ctx.cr6.gt) goto loc_82735920;
	// cmpwi cr6,r30,4
	ctx.cr6.Compare<i32>(ctx.r30.s32, 4, ctx.xer);
	// ble cr6,0x827355a8
	if (!ctx.cr6.gt) goto loc_827355A8;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// addi r5,r11,-27568
	ctx.r5.s64 = ctx.r11.s64 + -27568;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r7,674
	ctx.r7.s64 = 674;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x827355A4;
	sub_82632F68(ctx, base);
	// cmpwi cr6,r30,4
	ctx.cr6.Compare<i32>(ctx.r30.s32, 4, ctx.xer);
loc_827355A8:
	// bne cr6,0x8273572c
	if (!ctx.cr6.eq) goto loc_8273572C;
	// lwz r30,324(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 324);
	// li r10,100
	ctx.r10.s64 = 100;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r9,r10,r11
	ctx.xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r9.u64 = ctx.r11.u64 - ctx.r10.u64;
	// eqv r10,r10,r11
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// subfic r10,r10,0
	ctx.xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmpwi cr6,r10,93
	ctx.cr6.Compare<i32>(ctx.r10.s32, 93, ctx.xer);
	// beq cr6,0x82735658
	if (ctx.cr6.eq) goto loc_82735658;
	// li r10,100
	ctx.r10.s64 = 100;
	// subfc r9,r10,r11
	ctx.xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r9.u64 = ctx.r11.u64 - ctx.r10.u64;
	// eqv r10,r10,r11
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// subfic r10,r10,0
	ctx.xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmpwi cr6,r10,94
	ctx.cr6.Compare<i32>(ctx.r10.s32, 94, ctx.xer);
	// beq cr6,0x82735658
	if (ctx.cr6.eq) goto loc_82735658;
	// li r10,100
	ctx.r10.s64 = 100;
	// subfc r9,r10,r11
	ctx.xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r9.u64 = ctx.r11.u64 - ctx.r10.u64;
	// eqv r10,r10,r11
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// subfic r10,r10,0
	ctx.xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmpwi cr6,r11,80
	ctx.cr6.Compare<i32>(ctx.r11.s32, 80, ctx.xer);
	// beq cr6,0x82735658
	if (ctx.cr6.eq) goto loc_82735658;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// addi r5,r11,-27744
	ctx.r5.s64 = ctx.r11.s64 + -27744;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r7,680
	ctx.r7.s64 = 680;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82735658;
	sub_82632F68(ctx, base);
loc_82735658:
	// lwz r29,12(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lbz r28,1(r30)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r30.u32 + 1);
	// lwz r3,1488(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 1488);
	// lwz r30,1536(r29)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r29.u32 + 1536);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82735678;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r6,r11,26040
	ctx.r6.s64 = ctx.r11.s64 + 26040;
	// bl 0x8270a5a8
	ctx.lr = 0x82735694;
	sub_8270A5A8(ctx, base);
	// lwz r29,12(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r3,1488(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 1488);
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lwz r25,1536(r29)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r29.u32 + 1536);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x827356BC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r6,r11,26040
	ctx.r6.s64 = ctx.r11.s64 + 26040;
	// bl 0x8270a6d0
	ctx.lr = 0x827356D8;
	sub_8270A6D0(ctx, base);
	// lwz r25,12(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r3,1488(r25)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r25.u32 + 1488);
	// rlwinm r29,r11,27,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lwz r15,1536(r25)
	ctx.r15.u64 = REX_LOAD_U32(ctx.r25.u32 + 1536);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82735700;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// addi r6,r11,26040
	ctx.r6.s64 = ctx.r11.s64 + 26040;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// bl 0x8270a7f8
	ctx.lr = 0x8273571C;
	sub_8270A7F8(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82735750
	goto loc_82735750;
loc_8273572C:
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// addi r10,r30,-2
	ctx.r10.s64 = ctx.r30.s64 + -2;
	// addi r9,r30,-3
	ctx.r9.s64 = ctx.r30.s64 + -3;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwinm r29,r10,27,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r11,r9,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
loc_82735750:
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82735768
	if (!ctx.cr0.eq) goto loc_82735768;
	// clrlwi. r9,r29,24
	ctx.r9.u64 = ctx.r29.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x82735768
	if (!ctx.cr0.eq) goto loc_82735768;
	// clrlwi. r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x82735920
	if (ctx.cr0.eq) goto loc_82735920;
loc_82735768:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82735784
	if (ctx.cr6.eq) goto loc_82735784;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// li r24,1
	ctx.r24.s64 = 1;
	// lwz r23,0(r10)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r22,12(r10)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// b 0x827357c8
	goto loc_827357C8;
loc_82735784:
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x827357a0
	if (ctx.cr0.eq) goto loc_827357A0;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// li r24,2
	ctx.r24.s64 = 2;
	// lwz r23,4(r10)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r22,16(r10)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// b 0x827357c8
	goto loc_827357C8;
loc_827357A0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x827357bc
	if (ctx.cr0.eq) goto loc_827357BC;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// li r24,3
	ctx.r24.s64 = 3;
	// lwz r23,8(r10)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r22,20(r10)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// b 0x827357c8
	goto loc_827357C8;
loc_827357BC:
	// lbz r24,80(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// lwz r23,92(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r22,92(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
loc_827357C8:
	// li r3,62
	ctx.r3.s64 = 62;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8272f9d0
	ctx.lr = 0x827357D4;
	sub_8272F9D0(ctx, base);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// rlwinm r25,r27,3,0,28
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// li r3,19
	ctx.r3.s64 = 19;
	// lwz r11,1508(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1508);
	// addi r27,r11,-1
	ctx.r27.s64 = ctx.r11.s64 + -1;
	// stw r27,1508(r10)
	REX_STORE_U32(ctx.r10.u32 + 1508, ctx.r27.u32);
	// mr r21,r27
	ctx.r21.u64 = ctx.r27.u64;
	// stw r27,56(r28)
	REX_STORE_U32(ctx.r28.u32 + 56, ctx.r27.u32);
	// stw r20,80(r28)
	REX_STORE_U32(ctx.r28.u32 + 80, ctx.r20.u32);
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// add r11,r25,r11
	ctx.r11.u64 = ctx.r25.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,84(r28)
	REX_STORE_U32(ctx.r28.u32 + 84, ctx.r11.u32);
	// stw r26,60(r28)
	REX_STORE_U32(ctx.r28.u32 + 60, ctx.r26.u32);
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8272f9d0
	ctx.lr = 0x82735818;
	sub_8272F9D0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r27,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r27.u32);
	// li r3,49
	ctx.r3.s64 = 49;
	// stw r20,80(r30)
	REX_STORE_U32(ctx.r30.u32 + 80, ctx.r20.u32);
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// add r11,r25,r11
	ctx.r11.u64 = ctx.r25.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,84(r30)
	REX_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
	// stw r26,60(r30)
	REX_STORE_U32(ctx.r30.u32 + 60, ctx.r26.u32);
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8272f9d0
	ctx.lr = 0x82735844;
	sub_8272F9D0(ctx, base);
	// stw r27,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r27.u32);
	// stw r20,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r20.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// add r11,r25,r11
	ctx.r11.u64 = ctx.r25.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpw cr6,r16,r26
	ctx.cr6.Compare<i32>(ctx.r16.s32, ctx.r26.s32, ctx.xer);
	// stw r26,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r26.u32);
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// bne cr6,0x827358b0
	if (!ctx.cr6.eq) goto loc_827358B0;
	// lbz r11,351(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 351);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82735880
	if (ctx.cr0.eq) goto loc_82735880;
	// stw r18,204(r30)
	REX_STORE_U32(ctx.r30.u32 + 204, ctx.r18.u32);
	// stw r18,204(r3)
	REX_STORE_U32(ctx.r3.u32 + 204, ctx.r18.u32);
loc_82735880:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8273589c
	if (ctx.cr6.eq) goto loc_8273589C;
	// stw r18,204(r28)
	REX_STORE_U32(ctx.r28.u32 + 204, ctx.r18.u32);
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// stb r20,351(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 351, ctx.r20.u8);
	// stw r11,0(r19)
	REX_STORE_U32(ctx.r19.u32 + 0, ctx.r11.u32);
loc_8273589C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82734278
	ctx.lr = 0x827358A8;
	sub_82734278(ctx, base);
	// lwz r11,132(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 132);
	// stw r11,132(r29)
	REX_STORE_U32(ctx.r29.u32 + 132, ctx.r11.u32);
loc_827358B0:
	// lwz r11,132(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 132);
	// clrlwi r10,r24,24
	ctx.r10.u64 = ctx.r24.u32 & 0xFF;
	// stw r21,64(r30)
	REX_STORE_U32(ctx.r30.u32 + 64, ctx.r21.u32);
	// addi r9,r1,92
	ctx.r9.s64 = ctx.r1.s64 + 92;
	// stw r20,88(r30)
	REX_STORE_U32(ctx.r30.u32 + 88, ctx.r20.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// stw r11,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// addi r8,r8,24
	ctx.r8.s64 = ctx.r8.s64 + 24;
	// lbzx r11,r10,r9
	ctx.r11.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// lwzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// stw r11,132(r28)
	REX_STORE_U32(ctx.r28.u32 + 132, ctx.r11.u32);
	// stw r23,128(r30)
	REX_STORE_U32(ctx.r30.u32 + 128, ctx.r23.u32);
	// stw r22,128(r29)
	REX_STORE_U32(ctx.r29.u32 + 128, ctx.r22.u32);
	// bl 0x8272d330
	ctx.lr = 0x827358F4;
	sub_8272D330(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8272d330
	ctx.lr = 0x82735900;
	sub_8272D330(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8272d330
	ctx.lr = 0x8273590C;
	sub_8272D330(ctx, base);
	// lwz r22,88(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lbz r23,351(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 351);
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
	// li r27,4
	ctx.r27.s64 = 4;
	// li r24,1
	ctx.r24.s64 = 1;
loc_82735920:
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735958
	if (ctx.cr0.eq) goto loc_82735958;
	// lwz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
	// rlwinm. r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82735950
	if (!ctx.cr0.eq) goto loc_82735950;
	// rlwinm. r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82735950
	if (!ctx.cr0.eq) goto loc_82735950;
	// rlwinm. r10,r11,0,20,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82735950
	if (!ctx.cr0.eq) goto loc_82735950;
	// rlwinm. r11,r11,0,16,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735958
	if (ctx.cr0.eq) goto loc_82735958;
loc_82735950:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// b 0x8273595c
	goto loc_8273595C;
loc_82735958:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_8273595C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735b30
	if (ctx.cr0.eq) goto loc_82735B30;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82740a78
	ctx.lr = 0x8273596C;
	sub_82740A78(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq 0x82735b30
	if (ctx.cr0.eq) goto loc_82735B30;
	// cmplwi cr6,r28,34952
	ctx.cr6.Compare<u32>(ctx.r28.u32, 34952, ctx.xer);
	// beq cr6,0x82735b30
	if (ctx.cr6.eq) goto loc_82735B30;
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// bne cr6,0x82735998
	if (!ctx.cr6.eq) goto loc_82735998;
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,1508(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1508);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,1508(r10)
	REX_STORE_U32(ctx.r10.u32 + 1508, ctx.r11.u32);
	// mr r21,r11
	ctx.r21.u64 = ctx.r11.u64;
loc_82735998:
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8272f9d0
	ctx.lr = 0x827359A4;
	sub_8272F9D0(ctx, base);
	// stw r20,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r20.u32);
	// stw r21,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r21.u32);
	// rlwinm r29,r27,3,0,28
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpw cr6,r16,r26
	ctx.cr6.Compare<i32>(ctx.r16.s32, ctx.r26.s32, ctx.xer);
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r26,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r26.u32);
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// bne cr6,0x827359f4
	if (!ctx.cr6.eq) goto loc_827359F4;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x827359e8
	if (ctx.cr0.eq) goto loc_827359E8;
	// stw r18,204(r3)
	REX_STORE_U32(ctx.r3.u32 + 204, ctx.r18.u32);
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// stw r11,0(r19)
	REX_STORE_U32(ctx.r19.u32 + 0, ctx.r11.u32);
loc_827359E8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82734278
	ctx.lr = 0x827359F4;
	sub_82734278(ctx, base);
loc_827359F4:
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735a0c
	if (ctx.cr0.eq) goto loc_82735A0C;
	// lwz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
	// rlwinm r11,r11,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	// b 0x82735a10
	goto loc_82735A10;
loc_82735A0C:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_82735A10:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82735a1c
	if (ctx.cr6.eq) goto loc_82735A1C;
	// stb r24,159(r30)
	REX_STORE_U8(ctx.r30.u32 + 159, ctx.r24.u8);
loc_82735A1C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8272d330
	ctx.lr = 0x82735A28;
	sub_8272D330(ctx, base);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r30,132(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 132);
	// bl 0x8272f9d0
	ctx.lr = 0x82735A38;
	sub_8272F9D0(ctx, base);
	// stw r21,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r21.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r20,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r20.u32);
	// cmpw cr6,r16,r26
	ctx.cr6.Compare<i32>(ctx.r16.s32, ctx.r26.s32, ctx.xer);
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r26,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r26.u32);
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// bne cr6,0x82735a7c
	if (!ctx.cr6.eq) goto loc_82735A7C;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735a78
	if (ctx.cr0.eq) goto loc_82735A78;
	// stw r18,204(r3)
	REX_STORE_U32(ctx.r3.u32 + 204, ctx.r18.u32);
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// stw r11,0(r19)
	REX_STORE_U32(ctx.r19.u32 + 0, ctx.r11.u32);
loc_82735A78:
	// stw r30,132(r4)
	REX_STORE_U32(ctx.r4.u32 + 132, ctx.r30.u32);
loc_82735A7C:
	// stb r24,153(r4)
	REX_STORE_U8(ctx.r4.u32 + 153, ctx.r24.u8);
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735a98
	if (ctx.cr0.eq) goto loc_82735A98;
	// lwz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
	// rlwinm r11,r11,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	// b 0x82735a9c
	goto loc_82735A9C;
loc_82735A98:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_82735A9C:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82735ac0
	if (ctx.cr6.eq) goto loc_82735AC0;
	// stb r24,159(r4)
	REX_STORE_U8(ctx.r4.u32 + 159, ctx.r24.u8);
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735ac0
	if (ctx.cr0.eq) goto loc_82735AC0;
	// lwz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
	// rlwinm r11,r11,0,12,10
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
	// stw r11,4(r19)
	REX_STORE_U32(ctx.r19.u32 + 4, ctx.r11.u32);
loc_82735AC0:
	// lwz r11,100(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 100);
	// not r10,r28
	ctx.r10.u64 = ~ctx.r28.u64;
	// not r8,r28
	ctx.r8.u64 = ~ctx.r28.u64;
	// rlwinm r10,r10,29,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1;
	// rlwinm r8,r8,21,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 21) & 0x1;
	// not r9,r28
	ctx.r9.u64 = ~ctx.r28.u64;
	// stw r11,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// not r11,r28
	ctx.r11.u64 = ~ctx.r28.u64;
	// stb r10,92(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// rlwinm r9,r9,25,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0x1;
	// rlwinm r11,r11,17,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1;
	// stb r8,94(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 94, ctx.r8.u8);
	// stb r9,93(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 93, ctx.r9.u8);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// stb r11,95(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 95, ctx.r11.u8);
	// lwz r11,92(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,128(r4)
	REX_STORE_U32(ctx.r4.u32 + 128, ctx.r11.u32);
	// bl 0x8272d330
	ctx.lr = 0x82735B08;
	sub_8272D330(ctx, base);
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82735b28
	if (ctx.cr0.eq) goto loc_82735B28;
	// lis r12,-1
	ctx.r12.s64 = -65536;
	// lwz r11,4(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
	// ori r12,r12,30583
	ctx.r12.u64 = ctx.r12.u64 | 30583;
	// and r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 & ctx.r12.u64;
	// stw r11,4(r19)
	REX_STORE_U32(ctx.r19.u32 + 4, ctx.r11.u32);
loc_82735B28:
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
	// li r27,4
	ctx.r27.s64 = 4;
loc_82735B30:
	// sth r26,2(r19)
	REX_STORE_U16(ctx.r19.u32 + 2, ctx.r26.u16);
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwimi r11,r27,16,10,15
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 16) & 0x3F0000) | (ctx.r11.u64 & 0xFFFFFFFFFFC0FFFF);
	// stw r11,0(r19)
	REX_STORE_U32(ctx.r19.u32 + 0, ctx.r11.u32);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82405370
	ctx.lr = 0x82735B4C;
	__restfpr_27(ctx, base);
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

