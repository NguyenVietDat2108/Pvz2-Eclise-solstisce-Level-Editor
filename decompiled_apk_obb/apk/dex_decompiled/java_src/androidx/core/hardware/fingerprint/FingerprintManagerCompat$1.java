package androidx.core.hardware.fingerprint;
// SourceFile: FingerprintManagerCompat.java from classes.dex
class FingerprintManagerCompat$1 extends android.hardware.fingerprint.FingerprintManager$AuthenticationCallback {
    final androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback val$callback;

    <init>(androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$1->val$callback:androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback
        // invoke: android.hardware.fingerprint.FingerprintManager$AuthenticationCallback.<init>():void
    }
    public onAuthenticationError(int, java.lang.CharSequence):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$1->val$callback:androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback.onAuthenticationError(int, java.lang.CharSequence):void
    }
    public onAuthenticationFailed():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$1->val$callback:androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback.onAuthenticationFailed():void
    }
    public onAuthenticationHelp(int, java.lang.CharSequence):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$1->val$callback:androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback.onAuthenticationHelp(int, java.lang.CharSequence):void
    }
    public onAuthenticationSucceeded(android.hardware.fingerprint.FingerprintManager$AuthenticationResult):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationResult
        // field-ref: androidx.core.hardware.fingerprint.FingerprintManagerCompat$1->val$callback:androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback
        // invoke: android.hardware.fingerprint.FingerprintManager$AuthenticationResult.getCryptoObject():android.hardware.fingerprint.FingerprintManager$CryptoObject
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat.unwrapCryptoObject(android.hardware.fingerprint.FingerprintManager$CryptoObject):androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationResult.<init>(androidx.core.hardware.fingerprint.FingerprintManagerCompat$CryptoObject):void
        // invoke: androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationCallback.onAuthenticationSucceeded(androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationResult):void
    }
}
