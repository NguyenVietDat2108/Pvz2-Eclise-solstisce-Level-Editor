package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public class NotificationCompat$BigPictureStyle extends androidx.core.app.NotificationCompat$Style {
    private static final java.lang.String TEMPLATE_CLASS_NAME;
    private androidx.core.graphics.drawable.IconCompat mBigLargeIcon;
    private boolean mBigLargeIconSet;
    private android.graphics.Bitmap mPicture;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.NotificationCompat$Style.<init>():void
    }
    public <init>(androidx.core.app.NotificationCompat$Builder):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$Style.<init>():void
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle.setBuilder(androidx.core.app.NotificationCompat$Builder):void
    }
    private static asIconCompat(android.os.Parcelable):androidx.core.graphics.drawable.IconCompat {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // type-ref: android.graphics.drawable.Icon
        // type-ref: android.graphics.drawable.Icon
        // type-ref: android.graphics.Bitmap
        // type-ref: android.graphics.Bitmap
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.graphics.drawable.IconCompat.createFromIcon(android.graphics.drawable.Icon):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithBitmap(android.graphics.Bitmap):androidx.core.graphics.drawable.IconCompat
    }
    public apply(androidx.core.app.NotificationBuilderWithBuilderAccessor):void {
        // registers=6, insnsUnits=98, instructions=49, tries=0
        // type-ref: android.app.Notification$BigPictureStyle
        // type-ref: androidx.core.app.NotificationCompatBuilder
        // type-ref: androidx.core.app.NotificationCompatBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mBigContentTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mPicture:android.graphics.Bitmap
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mBigLargeIconSet:boolean
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mBigLargeIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mBigLargeIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mBigLargeIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mBigLargeIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mSummaryTextSet:boolean
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mSummaryText:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: android.app.Notification$BigPictureStyle.<init>(android.app.Notification$Builder):void
        // invoke: android.app.Notification$BigPictureStyle.setBigContentTitle(java.lang.CharSequence):android.app.Notification$BigPictureStyle
        // invoke: android.app.Notification$BigPictureStyle.bigPicture(android.graphics.Bitmap):android.app.Notification$BigPictureStyle
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle$Api16Impl.setBigLargeIcon(android.app.Notification$BigPictureStyle, android.graphics.Bitmap):void
        // invoke: androidx.core.app.NotificationCompatBuilder.getContext():android.content.Context
        // invoke: androidx.core.graphics.drawable.IconCompat.toIcon(android.content.Context):android.graphics.drawable.Icon
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle$Api23Impl.setBigLargeIcon(android.app.Notification$BigPictureStyle, android.graphics.drawable.Icon):void
        // invoke: androidx.core.graphics.drawable.IconCompat.getType():int
        // invoke: androidx.core.graphics.drawable.IconCompat.getBitmap():android.graphics.Bitmap
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle$Api16Impl.setBigLargeIcon(android.app.Notification$BigPictureStyle, android.graphics.Bitmap):void
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle$Api16Impl.setBigLargeIcon(android.app.Notification$BigPictureStyle, android.graphics.Bitmap):void
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle$Api16Impl.setSummaryText(android.app.Notification$BigPictureStyle, java.lang.CharSequence):void
    }
    public bigLargeIcon(android.graphics.Bitmap):androidx.core.app.NotificationCompat$BigPictureStyle {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mBigLargeIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mBigLargeIconSet:boolean
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithBitmap(android.graphics.Bitmap):androidx.core.graphics.drawable.IconCompat
    }
    public bigPicture(android.graphics.Bitmap):androidx.core.app.NotificationCompat$BigPictureStyle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mPicture:android.graphics.Bitmap
    }
    protected clearCompatExtraKeys(android.os.Bundle):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "android.largeIcon.big"
        // const-string: "android.picture"
        // invoke: androidx.core.app.NotificationCompat$Style.clearCompatExtraKeys(android.os.Bundle):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
    protected getClassName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "androidx.core.app.NotificationCompat$BigPictureStyle"
    }
    protected restoreFromCompatExtras(android.os.Bundle):void {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // const-string: "android.largeIcon.big"
        // const-string: "android.picture"
        // type-ref: android.graphics.Bitmap
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mBigLargeIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mBigLargeIconSet:boolean
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mPicture:android.graphics.Bitmap
        // invoke: androidx.core.app.NotificationCompat$Style.restoreFromCompatExtras(android.os.Bundle):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle.asIconCompat(android.os.Parcelable):androidx.core.graphics.drawable.IconCompat
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
    }
    public setBigContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$BigPictureStyle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mBigContentTitle:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
    public setSummaryText(java.lang.CharSequence):androidx.core.app.NotificationCompat$BigPictureStyle {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mSummaryText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$BigPictureStyle->mSummaryTextSet:boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
}
