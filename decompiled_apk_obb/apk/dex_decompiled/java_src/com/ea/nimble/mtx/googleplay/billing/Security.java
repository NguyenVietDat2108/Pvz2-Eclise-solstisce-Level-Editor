package com.ea.nimble.mtx.googleplay.billing;
// SourceFile: Security.java from classes.dex
class Security {
    private static final java.lang.String KEY_FACTORY_ALGORITHM;
    private static final java.lang.String SIGNATURE_ALGORITHM;
    private static final java.lang.String TAG;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static generatePublicKey(java.lang.String):java.security.PublicKey {
        // registers=3, insnsUnits=57, instructions=28, tries=1
        // const-string: "RSA"
        // const-string: "Invalid key specification: "
        // const-string: "IABUtil/Security"
        // type-ref: java.security.spec.X509EncodedKeySpec
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.RuntimeException
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.security.KeyFactory.getInstance(java.lang.String):java.security.KeyFactory
        // invoke: java.security.spec.X509EncodedKeySpec.<init>(byte[]):void
        // invoke: java.security.KeyFactory.generatePublic(java.security.spec.KeySpec):java.security.PublicKey
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    private static verify(java.security.PublicKey, java.lang.String, java.lang.String):java.lang.Boolean {
        // registers=6, insnsUnits=78, instructions=40, tries=2
        // const-string: "IABUtil/Security"
        // const-string: "SHA1withRSA"
        // const-string: "Signature verification failed..."
        // const-string: "Signature exception."
        // const-string: "Invalid key specification."
        // const-string: "Base64 decoding failed."
        // type-ref: java.lang.RuntimeException
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.security.Signature.getInstance(java.lang.String):java.security.Signature
        // invoke: java.security.Signature.initVerify(java.security.PublicKey):void
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.Signature.update(byte[]):void
        // invoke: java.security.Signature.verify(byte[]):boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public static verifyPurchase(java.lang.String, java.lang.String, java.lang.String):boolean {
        // registers=6, insnsUnits=67, instructions=34, tries=1
        // const-string: "IABUtil/Security"
        // const-string: "Error generating PublicKey from encoded key: "
        // const-string: "Purchase verification failed: missing data."
        // type-ref: java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ea.nimble.mtx.googleplay.billing.Security.generatePublicKey(java.lang.String):java.security.PublicKey
        // invoke: com.ea.nimble.mtx.googleplay.billing.Security.verify(java.security.PublicKey, java.lang.String, java.lang.String):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
