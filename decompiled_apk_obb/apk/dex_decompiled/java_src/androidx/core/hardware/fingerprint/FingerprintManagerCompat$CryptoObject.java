package androidx.core.hardware.fingerprint;
// SourceFile: FingerprintManagerCompat.java from classes.dex
public class FingerprintManagerCompat$CryptoObject {
    private final javax.crypto.Cipher mCipher;
    private final javax.crypto.Mac mMac;
    private final java.security.Signature mSignature;

    public <init>(java.security.Signature):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject->mSignature:java.security.Signature
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject->mCipher:javax.crypto.Cipher
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject->mMac:javax.crypto.Mac
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(javax.crypto.Cipher):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject->mCipher:javax.crypto.Cipher
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject->mSignature:java.security.Signature
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject->mMac:javax.crypto.Mac
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(javax.crypto.Mac):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject->mMac:javax.crypto.Mac
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject->mCipher:javax.crypto.Cipher
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject->mSignature:java.security.Signature
        // invoke: java.lang.Object.<init>():void
    }
    public getCipher():javax.crypto.Cipher {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject->mCipher:javax.crypto.Cipher
    }
    public getMac():javax.crypto.Mac {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject->mMac:javax.crypto.Mac
    }
    public getSignature():java.security.Signature {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject->mSignature:java.security.Signature
    }
}
