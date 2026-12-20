package androidx.core.app;
// SourceFile: RemoteActionCompat.java from classes.dex
public final class RemoteActionCompat implements androidx.versionedparcelable.VersionedParcelable {
    public android.app.PendingIntent mActionIntent;
    public java.lang.CharSequence mContentDescription;
    public boolean mEnabled;
    public androidx.core.graphics.drawable.IconCompat mIcon;
    public boolean mShouldShowIcon;
    public java.lang.CharSequence mTitle;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(androidx.core.app.RemoteActionCompat):void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // field-ref: androidx.core.app.RemoteActionCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.RemoteActionCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.RemoteActionCompat->mTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mContentDescription:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mContentDescription:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mActionIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.RemoteActionCompat->mActionIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.RemoteActionCompat->mEnabled:boolean
        // field-ref: androidx.core.app.RemoteActionCompat->mEnabled:boolean
        // field-ref: androidx.core.app.RemoteActionCompat->mShouldShowIcon:boolean
        // field-ref: androidx.core.app.RemoteActionCompat->mShouldShowIcon:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public <init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, java.lang.CharSequence, android.app.PendingIntent):void {
        // registers=5, insnsUnits=41, instructions=21, tries=0
        // type-ref: androidx.core.graphics.drawable.IconCompat
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: android.app.PendingIntent
        // field-ref: androidx.core.app.RemoteActionCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.RemoteActionCompat->mTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mContentDescription:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mActionIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.RemoteActionCompat->mEnabled:boolean
        // field-ref: androidx.core.app.RemoteActionCompat->mShouldShowIcon:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public static createFromRemoteAction(android.app.RemoteAction):androidx.core.app.RemoteActionCompat {
        // registers=6, insnsUnits=49, instructions=23, tries=0
        // type-ref: androidx.core.app.RemoteActionCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.app.RemoteAction.getIcon():android.graphics.drawable.Icon
        // invoke: androidx.core.graphics.drawable.IconCompat.createFromIcon(android.graphics.drawable.Icon):androidx.core.graphics.drawable.IconCompat
        // invoke: android.app.RemoteAction.getTitle():java.lang.CharSequence
        // invoke: android.app.RemoteAction.getContentDescription():java.lang.CharSequence
        // invoke: android.app.RemoteAction.getActionIntent():android.app.PendingIntent
        // invoke: androidx.core.app.RemoteActionCompat.<init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, java.lang.CharSequence, android.app.PendingIntent):void
        // invoke: android.app.RemoteAction.isEnabled():boolean
        // invoke: androidx.core.app.RemoteActionCompat.setEnabled(boolean):void
        // invoke: android.app.RemoteAction.shouldShowIcon():boolean
        // invoke: androidx.core.app.RemoteActionCompat.setShouldShowIcon(boolean):void
    }
    public getActionIntent():android.app.PendingIntent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteActionCompat->mActionIntent:android.app.PendingIntent
    }
    public getContentDescription():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteActionCompat->mContentDescription:java.lang.CharSequence
    }
    public getIcon():androidx.core.graphics.drawable.IconCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteActionCompat->mIcon:androidx.core.graphics.drawable.IconCompat
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteActionCompat->mTitle:java.lang.CharSequence
    }
    public isEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteActionCompat->mEnabled:boolean
    }
    public setEnabled(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteActionCompat->mEnabled:boolean
    }
    public setShouldShowIcon(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteActionCompat->mShouldShowIcon:boolean
    }
    public shouldShowIcon():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteActionCompat->mShouldShowIcon:boolean
    }
    public toRemoteAction():android.app.RemoteAction {
        // registers=6, insnsUnits=38, instructions=18, tries=0
        // type-ref: android.app.RemoteAction
        // field-ref: androidx.core.app.RemoteActionCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.RemoteActionCompat->mTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mContentDescription:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mActionIntent:android.app.PendingIntent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.graphics.drawable.IconCompat.toIcon():android.graphics.drawable.Icon
        // invoke: android.app.RemoteAction.<init>(android.graphics.drawable.Icon, java.lang.CharSequence, java.lang.CharSequence, android.app.PendingIntent):void
        // invoke: androidx.core.app.RemoteActionCompat.isEnabled():boolean
        // invoke: android.app.RemoteAction.setEnabled(boolean):void
        // invoke: androidx.core.app.RemoteActionCompat.shouldShowIcon():boolean
        // invoke: android.app.RemoteAction.setShouldShowIcon(boolean):void
    }
}
