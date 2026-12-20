package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Tr implements com.facebook.ads.redexgen.X.Qw {
    public static byte[] A03;
    public final long A00;
    public final com.facebook.ads.redexgen.X.Kg A01;
    public final com.facebook.ads.redexgen.X.Kj A02;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Tr.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.Kj, com.facebook.ads.redexgen.X.Kg, long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.redexgen.X.Tr->A01:com.facebook.ads.redexgen.X.Kg
        // field-ref: com.facebook.ads.redexgen.X.Tr->A00:long
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Tr->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=62, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Tr->A03:byte[]
    }
    private final A02(com.facebook.ads.redexgen.X.R8):void {
        // registers=15, insnsUnits=227, instructions=112, tries=1
        // type-ref: com.facebook.ads.redexgen.X.Tn
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.Tr->A01:com.facebook.ads.redexgen.X.Kg
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.redexgen.X.Tr->A00:long
        // field-ref: com.facebook.ads.redexgen.X.Kl->A03:com.facebook.ads.redexgen.X.Kl
        // field-ref: com.facebook.ads.internal.protocol.AdErrorType->ERROR_MESSAGE:com.facebook.ads.internal.protocol.AdErrorType
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.internal.protocol.AdErrorType->NETWORK_ERROR:com.facebook.ads.internal.protocol.AdErrorType
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.internal.protocol.AdErrorType->NETWORK_ERROR:com.facebook.ads.internal.protocol.AdErrorType
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // invoke: com.facebook.ads.redexgen.X.Kf.A06(com.facebook.ads.redexgen.X.Kg):void
        // invoke: com.facebook.ads.redexgen.X.R8.A00():com.facebook.ads.redexgen.X.Qu
        // invoke: com.facebook.ads.redexgen.X.Qu.A5o():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Kj.A02(com.facebook.ads.redexgen.X.Kj):com.facebook.ads.redexgen.X.Kk
        // invoke: com.facebook.ads.redexgen.X.Kj.A01(com.facebook.ads.redexgen.X.Kj):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Kk.A06(com.facebook.ads.redexgen.X.Xo, java.lang.String, long):com.facebook.ads.redexgen.X.Km
        // invoke: com.facebook.ads.redexgen.X.Km.A01():com.facebook.ads.redexgen.X.Kl
        // invoke: com.facebook.ads.redexgen.X.Tn.A04():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Tn.A03():int
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.adErrorTypeFromCode(int, com.facebook.ads.internal.protocol.AdErrorType):com.facebook.ads.internal.protocol.AdErrorType
        // invoke: com.facebook.ads.redexgen.X.Kj.A01(com.facebook.ads.redexgen.X.Kj):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.Kj.A00(com.facebook.ads.redexgen.X.Kj):long
        // invoke: com.facebook.ads.redexgen.X.MC.A01(long):long
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.getErrorCode():int
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.isPublicError():boolean
        // invoke: com.facebook.ads.redexgen.X.0R.A2j(long, int, java.lang.String, boolean):void
        // invoke: com.facebook.ads.redexgen.X.KG.A01(com.facebook.ads.internal.protocol.AdErrorType, java.lang.String):com.facebook.ads.redexgen.X.KG
        // invoke: com.facebook.ads.redexgen.X.Kj.A0G(com.facebook.ads.redexgen.X.Kj, com.facebook.ads.redexgen.X.KG):void
        // invoke: com.facebook.ads.redexgen.X.R8.getMessage():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Kj.A01(com.facebook.ads.redexgen.X.Kj):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.Kj.A00(com.facebook.ads.redexgen.X.Kj):long
        // invoke: com.facebook.ads.redexgen.X.MC.A01(long):long
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.getErrorCode():int
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.isPublicError():boolean
        // invoke: com.facebook.ads.redexgen.X.0R.A2j(long, int, java.lang.String, boolean):void
        // invoke: com.facebook.ads.redexgen.X.KG.A01(com.facebook.ads.internal.protocol.AdErrorType, java.lang.String):com.facebook.ads.redexgen.X.KG
        // invoke: com.facebook.ads.redexgen.X.Kj.A0G(com.facebook.ads.redexgen.X.Kj, com.facebook.ads.redexgen.X.KG):void
        // invoke: com.facebook.ads.redexgen.X.R8.getMessage():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Kj.A01(com.facebook.ads.redexgen.X.Kj):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.Kj.A00(com.facebook.ads.redexgen.X.Kj):long
        // invoke: com.facebook.ads.redexgen.X.MC.A01(long):long
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.getErrorCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Tr.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.isPublicError():boolean
        // invoke: com.facebook.ads.redexgen.X.0R.A2j(long, int, java.lang.String, boolean):void
        // invoke: com.facebook.ads.redexgen.X.KG.A01(com.facebook.ads.internal.protocol.AdErrorType, java.lang.String):com.facebook.ads.redexgen.X.KG
        // invoke: com.facebook.ads.redexgen.X.Kj.A0G(com.facebook.ads.redexgen.X.Kj, com.facebook.ads.redexgen.X.KG):void
    }
    public final AAK(com.facebook.ads.redexgen.X.Qu):void {
        // registers=7, insnsUnits=53, instructions=26, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Tr->A01:com.facebook.ads.redexgen.X.Kg
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.redexgen.X.Tr->A00:long
        // field-ref: com.facebook.ads.redexgen.X.Tr->A01:com.facebook.ads.redexgen.X.Kg
        // invoke: com.facebook.ads.redexgen.X.Tr.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Tr.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Tr.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Qu.A5o():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Kf.A06(com.facebook.ads.redexgen.X.Kg):void
        // invoke: com.facebook.ads.redexgen.X.Kj.A0J(com.facebook.ads.redexgen.X.Kj, java.lang.String, long, com.facebook.ads.redexgen.X.Kg):void
    }
    public final AAi(java.lang.Exception):void {
        // registers=11, insnsUnits=96, instructions=48, tries=0
        // type-ref: com.facebook.ads.redexgen.X.R8
        // type-ref: com.facebook.ads.redexgen.X.R8
        // field-ref: com.facebook.ads.internal.protocol.AdErrorType->NETWORK_ERROR:com.facebook.ads.internal.protocol.AdErrorType
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // field-ref: com.facebook.ads.redexgen.X.Tr->A02:com.facebook.ads.redexgen.X.Kj
        // invoke: com.facebook.ads.redexgen.X.Tr.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Tr.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Tr.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Tr.A02(com.facebook.ads.redexgen.X.R8):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Kj.A01(com.facebook.ads.redexgen.X.Kj):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.Kj.A00(com.facebook.ads.redexgen.X.Kj):long
        // invoke: com.facebook.ads.redexgen.X.MC.A01(long):long
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.getErrorCode():int
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.isPublicError():boolean
        // invoke: com.facebook.ads.redexgen.X.0R.A2j(long, int, java.lang.String, boolean):void
        // invoke: com.facebook.ads.redexgen.X.KG.A01(com.facebook.ads.internal.protocol.AdErrorType, java.lang.String):com.facebook.ads.redexgen.X.KG
        // invoke: com.facebook.ads.redexgen.X.Kj.A0G(com.facebook.ads.redexgen.X.Kj, com.facebook.ads.redexgen.X.KG):void
    }
}
