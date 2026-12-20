package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public final class NotificationCompat$Action$Builder {
    private boolean mAllowGeneratedReplies;
    private final android.os.Bundle mExtras;
    private final androidx.core.graphics.drawable.IconCompat mIcon;
    private final android.app.PendingIntent mIntent;
    private boolean mIsContextual;
    private java.util.ArrayList mRemoteInputs;
    private int mSemanticAction;
    private boolean mShowsUserInterface;
    private final java.lang.CharSequence mTitle;

    public <init>(int, java.lang.CharSequence, android.app.PendingIntent):void {
        // registers=15, insnsUnits=28, instructions=19, tries=0
        // const-string: ""
        // type-ref: android.os.Bundle
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithResource(android.content.res.Resources, java.lang.String, int):androidx.core.graphics.drawable.IconCompat
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$Action$Builder.<init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void
    }
    public <init>(androidx.core.app.NotificationCompat$Action):void {
        // registers=12, insnsUnits=38, instructions=19, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Action->title:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action->actionIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$Action->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Action->mShowsUserInterface:boolean
        // invoke: androidx.core.app.NotificationCompat$Action.getIconCompat():androidx.core.graphics.drawable.IconCompat
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: androidx.core.app.NotificationCompat$Action.getRemoteInputs():androidx.core.app.RemoteInput[]
        // invoke: androidx.core.app.NotificationCompat$Action.getAllowGeneratedReplies():boolean
        // invoke: androidx.core.app.NotificationCompat$Action.getSemanticAction():int
        // invoke: androidx.core.app.NotificationCompat$Action.isContextual():boolean
        // invoke: androidx.core.app.NotificationCompat$Action$Builder.<init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void
    }
    public <init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent):void {
        // registers=14, insnsUnits=18, instructions=13, tries=0
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$Action$Builder.<init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void
    }
    private <init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void {
        // registers=11, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mAllowGeneratedReplies:boolean
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mShowsUserInterface:boolean
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mRemoteInputs:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mAllowGeneratedReplies:boolean
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mSemanticAction:int
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mShowsUserInterface:boolean
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mIsContextual:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    private checkContextualActionNullFields():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Contextual Actions must contain a valid PendingIntent"
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mIsContextual:boolean
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mIntent:android.app.PendingIntent
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static fromAndroidAction(android.app.Notification$Action):androidx.core.app.NotificationCompat$Action$Builder {
        // registers=6, insnsUnits=111, instructions=56, tries=0
        // type-ref: androidx.core.app.NotificationCompat$Action$Builder
        // type-ref: androidx.core.app.NotificationCompat$Action$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification$Action->title:java.lang.CharSequence
        // field-ref: android.app.Notification$Action->actionIntent:android.app.PendingIntent
        // field-ref: android.app.Notification$Action->icon:int
        // field-ref: android.app.Notification$Action->title:java.lang.CharSequence
        // field-ref: android.app.Notification$Action->actionIntent:android.app.PendingIntent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mAllowGeneratedReplies:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Notification$Action.getIcon():android.graphics.drawable.Icon
        // invoke: android.app.Notification$Action.getIcon():android.graphics.drawable.Icon
        // invoke: androidx.core.graphics.drawable.IconCompat.createFromIcon(android.graphics.drawable.Icon):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.app.NotificationCompat$Action$Builder.<init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent):void
        // invoke: androidx.core.app.NotificationCompat$Action$Builder.<init>(int, java.lang.CharSequence, android.app.PendingIntent):void
        // invoke: android.app.Notification$Action.getRemoteInputs():android.app.RemoteInput[]
        // invoke: androidx.core.app.RemoteInput.fromPlatform(android.app.RemoteInput):androidx.core.app.RemoteInput
        // invoke: androidx.core.app.NotificationCompat$Action$Builder.addRemoteInput(androidx.core.app.RemoteInput):androidx.core.app.NotificationCompat$Action$Builder
        // invoke: android.app.Notification$Action.getAllowGeneratedReplies():boolean
        // invoke: android.app.Notification$Action.getSemanticAction():int
        // invoke: androidx.core.app.NotificationCompat$Action$Builder.setSemanticAction(int):androidx.core.app.NotificationCompat$Action$Builder
        // invoke: android.app.Notification$Action.isContextual():boolean
        // invoke: androidx.core.app.NotificationCompat$Action$Builder.setContextual(boolean):androidx.core.app.NotificationCompat$Action$Builder
    }
    public addExtras(android.os.Bundle):androidx.core.app.NotificationCompat$Action$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mExtras:android.os.Bundle
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
    }
    public addRemoteInput(androidx.core.app.RemoteInput):androidx.core.app.NotificationCompat$Action$Builder {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mRemoteInputs:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mRemoteInputs:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mRemoteInputs:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public build():androidx.core.app.NotificationCompat$Action {
        // registers=16, insnsUnits=113, instructions=59, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.app.RemoteInput
        // type-ref: androidx.core.app.RemoteInput[]
        // type-ref: androidx.core.app.RemoteInput[]
        // type-ref: androidx.core.app.RemoteInput[]
        // type-ref: androidx.core.app.RemoteInput[]
        // type-ref: androidx.core.app.NotificationCompat$Action
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mRemoteInputs:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mAllowGeneratedReplies:boolean
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mSemanticAction:int
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mShowsUserInterface:boolean
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mIsContextual:boolean
        // invoke: androidx.core.app.NotificationCompat$Action$Builder.checkContextualActionNullFields():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.RemoteInput.isDataOnly():boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: androidx.core.app.NotificationCompat$Action.<init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void
    }
    public extend(androidx.core.app.NotificationCompat$Action$Extender):androidx.core.app.NotificationCompat$Action$Builder {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.NotificationCompat$Action$Extender.extend(androidx.core.app.NotificationCompat$Action$Builder):androidx.core.app.NotificationCompat$Action$Builder
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mExtras:android.os.Bundle
    }
    public setAllowGeneratedReplies(boolean):androidx.core.app.NotificationCompat$Action$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mAllowGeneratedReplies:boolean
    }
    public setContextual(boolean):androidx.core.app.NotificationCompat$Action$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mIsContextual:boolean
    }
    public setSemanticAction(int):androidx.core.app.NotificationCompat$Action$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mSemanticAction:int
    }
    public setShowsUserInterface(boolean):androidx.core.app.NotificationCompat$Action$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action$Builder->mShowsUserInterface:boolean
    }
}
