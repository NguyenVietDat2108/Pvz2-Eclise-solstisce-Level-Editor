package androidx.core.hardware.fingerprint;
// SourceFile: FingerprintManagerCompat.java from classes.dex
public abstract class FingerprintManagerCompat$AuthenticationCallback {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onAuthenticationError(int, java.lang.CharSequence):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onAuthenticationFailed():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onAuthenticationHelp(int, java.lang.CharSequence):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onAuthenticationSucceeded(androidx.core.hardware.fingerprint.FingerprintManagerCompat$AuthenticationResult):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
