package androidx.core.hardware.fingerprint;
// SourceFile: FingerprintManagerCompat.java from classes.dex
public class FingerprintManagerCompat {
    private final android.content.Context mContext;

    private <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public static from(android.content.Context):androidx.core.hardware.fingerprint.FingerprintManagerCompat {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat.<init>(android.content.Context):void
    }
    private static getFingerprintManagerOrNull(android.content.Context):android.hardware.fingerprint.FingerprintManager {
        // registers=3, insnsUnits=42, instructions=23, tries=0
        // const-string: "android.hardware.fingerprint"
        // type-ref: android.hardware.fingerprint.FingerprintManager
        // type-ref: android.hardware.fingerprint.FingerprintManager
        // type-ref: android.hardware.fingerprint.FingerprintManager
        // type-ref: android.hardware.fingerprint.FingerprintManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
    }
    static unwrapCryptoObject(android.hardware.fingerprint.FingerprintManager$CryptoObject):androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject {
        // registers=3, insnsUnits=52, instructions=27, tries=0
        // type-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject
        // type-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject
        // type-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject
        // invoke: android.hardware.fingerprint.FingerprintManager$CryptoObject.getCipher():javax.crypto.Cipher
        // invoke: android.hardware.fingerprint.FingerprintManager$CryptoObject.getCipher():javax.crypto.Cipher
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject.<init>(javax.crypto.Cipher):void
        // invoke: android.hardware.fingerprint.FingerprintManager$CryptoObject.getSignature():java.security.Signature
        // invoke: android.hardware.fingerprint.FingerprintManager$CryptoObject.getSignature():java.security.Signature
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject.<init>(java.security.Signature):void
        // invoke: android.hardware.fingerprint.FingerprintManager$CryptoObject.getMac():javax.crypto.Mac
        // invoke: android.hardware.fingerprint.FingerprintManager$CryptoObject.getMac():javax.crypto.Mac
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject.<init>(javax.crypto.Mac):void
    }
    private static wrapCallback(androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback):android.hardware.fingerprint.FingerprintManager$AuthenticationCallback {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$1
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$1.<init>(androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback):void
    }
    private static wrapCryptoObject(androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject):android.hardware.fingerprint.FingerprintManager$CryptoObject {
        // registers=3, insnsUnits=52, instructions=27, tries=0
        // type-ref: android.hardware.fingerprint.FingerprintManager$CryptoObject
        // type-ref: android.hardware.fingerprint.FingerprintManager$CryptoObject
        // type-ref: android.hardware.fingerprint.FingerprintManager$CryptoObject
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject.getCipher():javax.crypto.Cipher
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject.getCipher():javax.crypto.Cipher
        // invoke: android.hardware.fingerprint.FingerprintManager$CryptoObject.<init>(javax.crypto.Cipher):void
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject.getSignature():java.security.Signature
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject.getSignature():java.security.Signature
        // invoke: android.hardware.fingerprint.FingerprintManager$CryptoObject.<init>(java.security.Signature):void
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject.getMac():javax.crypto.Mac
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject.getMac():javax.crypto.Mac
        // invoke: android.hardware.fingerprint.FingerprintManager$CryptoObject.<init>(javax.crypto.Mac):void
    }
    public authenticate(androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject, int, androidx.core.os.CancellationSignal, androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback, android.os.Handler):void {
        // registers=13, insnsUnits=39, instructions=22, tries=0
        // type-ref: android.os.CancellationSignal
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat->mContext:android.content.Context
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat.getFingerprintManagerOrNull(android.content.Context):android.hardware.fingerprint.FingerprintManager
        // invoke: androidx.core.os.CancellationSignal.getCancellationSignalObject():java.lang.Object
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat.wrapCryptoObject(androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject):android.hardware.fingerprint.FingerprintManager$CryptoObject
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat.wrapCallback(androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback):android.hardware.fingerprint.FingerprintManager$AuthenticationCallback
        // invoke: android.hardware.fingerprint.FingerprintManager.authenticate(android.hardware.fingerprint.FingerprintManager$CryptoObject, android.os.CancellationSignal, int, android.hardware.fingerprint.FingerprintManager$AuthenticationCallback, android.os.Handler):void
    }
    public hasEnrolledFingerprints():boolean {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat->mContext:android.content.Context
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat.getFingerprintManagerOrNull(android.content.Context):android.hardware.fingerprint.FingerprintManager
        // invoke: android.hardware.fingerprint.FingerprintManager.hasEnrolledFingerprints():boolean
    }
    public isHardwareDetected():boolean {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat->mContext:android.content.Context
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat.getFingerprintManagerOrNull(android.content.Context):android.hardware.fingerprint.FingerprintManager
        // invoke: android.hardware.fingerprint.FingerprintManager.isHardwareDetected():boolean
    }
}
