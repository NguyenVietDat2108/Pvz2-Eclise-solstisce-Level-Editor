package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public final class NotificationCompat$Action$WearableExtender implements androidx.core.app.NotificationCompat$Action$Extender {
    private static final int DEFAULT_FLAGS;
    private static final java.lang.String EXTRA_WEARABLE_EXTENSIONS;
    private static final int FLAG_AVAILABLE_OFFLINE;
    private static final int FLAG_HINT_DISPLAY_INLINE;
    private static final int FLAG_HINT_LAUNCHES_ACTIVITY;
    private static final java.lang.String KEY_CANCEL_LABEL;
    private static final java.lang.String KEY_CONFIRM_LABEL;
    private static final java.lang.String KEY_FLAGS;
    private static final java.lang.String KEY_IN_PROGRESS_LABEL;
    private java.lang.CharSequence mCancelLabel;
    private java.lang.CharSequence mConfirmLabel;
    private int mFlags;
    private java.lang.CharSequence mInProgressLabel;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(androidx.core.app.NotificationCompat$Action):void {
        // registers=4, insnsUnits=51, instructions=26, tries=0
        // const-string: "android.wearable.EXTENSIONS"
        // const-string: "flags"
        // const-string: "inProgressLabel"
        // const-string: "confirmLabel"
        // const-string: "cancelLabel"
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mInProgressLabel:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mConfirmLabel:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mCancelLabel:java.lang.CharSequence
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.app.NotificationCompat$Action.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    private setFlag(int, boolean):void {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
    }
    public clone():androidx.core.app.NotificationCompat$Action$WearableExtender {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.core.app.NotificationCompat$Action$WearableExtender
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mInProgressLabel:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mInProgressLabel:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mConfirmLabel:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mConfirmLabel:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mCancelLabel:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mCancelLabel:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Action$WearableExtender.<init>():void
    }
    public clone():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$Action$WearableExtender.clone():androidx.core.app.NotificationCompat$Action$WearableExtender
    }
    public extend(androidx.core.app.NotificationCompat$Action$Builder):androidx.core.app.NotificationCompat$Action$Builder {
        // registers=5, insnsUnits=52, instructions=24, tries=0
        // const-string: "flags"
        // const-string: "inProgressLabel"
        // const-string: "confirmLabel"
        // const-string: "cancelLabel"
        // const-string: "android.wearable.EXTENSIONS"
        // type-ref: android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mInProgressLabel:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mConfirmLabel:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mCancelLabel:java.lang.CharSequence
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: androidx.core.app.NotificationCompat$Action$Builder.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
    }
    public getCancelLabel():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mCancelLabel:java.lang.CharSequence
    }
    public getConfirmLabel():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mConfirmLabel:java.lang.CharSequence
    }
    public getHintDisplayActionInline():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
    }
    public getHintLaunchesActivity():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
    }
    public getInProgressLabel():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mInProgressLabel:java.lang.CharSequence
    }
    public isAvailableOffline():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mFlags:int
    }
    public setAvailableOffline(boolean):androidx.core.app.NotificationCompat$Action$WearableExtender {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$Action$WearableExtender.setFlag(int, boolean):void
    }
    public setCancelLabel(java.lang.CharSequence):androidx.core.app.NotificationCompat$Action$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mCancelLabel:java.lang.CharSequence
    }
    public setConfirmLabel(java.lang.CharSequence):androidx.core.app.NotificationCompat$Action$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mConfirmLabel:java.lang.CharSequence
    }
    public setHintDisplayActionInline(boolean):androidx.core.app.NotificationCompat$Action$WearableExtender {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$Action$WearableExtender.setFlag(int, boolean):void
    }
    public setHintLaunchesActivity(boolean):androidx.core.app.NotificationCompat$Action$WearableExtender {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$Action$WearableExtender.setFlag(int, boolean):void
    }
    public setInProgressLabel(java.lang.CharSequence):androidx.core.app.NotificationCompat$Action$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$WearableExtender->mInProgressLabel:java.lang.CharSequence
    }
}
