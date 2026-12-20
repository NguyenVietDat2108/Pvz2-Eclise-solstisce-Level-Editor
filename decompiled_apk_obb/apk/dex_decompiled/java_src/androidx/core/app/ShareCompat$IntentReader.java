package androidx.core.app;
// SourceFile: ShareCompat.java from classes.dex
public class ShareCompat$IntentReader {
    private static final java.lang.String TAG;
    private final android.content.ComponentName mCallingActivity;
    private final java.lang.String mCallingPackage;
    private final android.content.Context mContext;
    private final android.content.Intent mIntent;
    private java.util.ArrayList mStreams;

    public <init>(android.app.Activity):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.content.Context
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: androidx.core.app.ShareCompat$IntentReader.<init>(android.content.Context, android.content.Intent):void
    }
    public <init>(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // type-ref: android.content.Context
        // type-ref: android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mContext:android.content.Context
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mCallingPackage:java.lang.String
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mCallingActivity:android.content.ComponentName
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.app.ShareCompat.getCallingPackage(android.content.Intent):java.lang.String
        // invoke: androidx.core.app.ShareCompat.getCallingActivity(android.content.Intent):android.content.ComponentName
    }
    public static from(android.app.Activity):androidx.core.app.ShareCompat$IntentReader {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.app.ShareCompat$IntentReader
        // invoke: androidx.core.app.ShareCompat$IntentReader.<init>(android.app.Activity):void
    }
    private static withinStyle(java.lang.StringBuilder, java.lang.CharSequence, int, int):void {
        // registers=7, insnsUnits=89, instructions=45, tries=0
        // const-string: "&lt;"
        // const-string: "&gt;"
        // const-string: "&amp;"
        // const-string: "&nbsp;"
        // const-string: "&#"
        // const-string: ";"
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public getCallingActivity():android.content.ComponentName {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mCallingActivity:android.content.ComponentName
    }
    public getCallingActivityIcon():android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=28, instructions=16, tries=1
        // const-string: "IntentReader"
        // const-string: "Could not retrieve icon for calling activity"
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mCallingActivity:android.content.ComponentName
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mContext:android.content.Context
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mCallingActivity:android.content.ComponentName
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getActivityIcon(android.content.ComponentName):android.graphics.drawable.Drawable
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getCallingApplicationIcon():android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=28, instructions=16, tries=1
        // const-string: "IntentReader"
        // const-string: "Could not retrieve icon for calling application"
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mCallingPackage:java.lang.String
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mContext:android.content.Context
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mCallingPackage:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationIcon(java.lang.String):android.graphics.drawable.Drawable
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getCallingApplicationLabel():java.lang.CharSequence {
        // registers=5, insnsUnits=33, instructions=19, tries=1
        // const-string: "IntentReader"
        // const-string: "Could not retrieve label for calling application"
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mCallingPackage:java.lang.String
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mContext:android.content.Context
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mCallingPackage:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.content.pm.PackageManager.getApplicationLabel(android.content.pm.ApplicationInfo):java.lang.CharSequence
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getCallingPackage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mCallingPackage:java.lang.String
    }
    public getEmailBcc():java.lang.String[] {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.intent.extra.BCC"
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // invoke: android.content.Intent.getStringArrayExtra(java.lang.String):java.lang.String[]
    }
    public getEmailCc():java.lang.String[] {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.intent.extra.CC"
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // invoke: android.content.Intent.getStringArrayExtra(java.lang.String):java.lang.String[]
    }
    public getEmailTo():java.lang.String[] {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.intent.extra.EMAIL"
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // invoke: android.content.Intent.getStringArrayExtra(java.lang.String):java.lang.String[]
    }
    public getHtmlText():java.lang.String {
        // registers=5, insnsUnits=56, instructions=29, tries=0
        // const-string: "android.intent.extra.HTML_TEXT"
        // type-ref: android.text.Spanned
        // type-ref: android.text.Spanned
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: androidx.core.app.ShareCompat$IntentReader.getText():java.lang.CharSequence
        // invoke: android.text.Html.toHtml(android.text.Spanned):java.lang.String
        // invoke: android.text.Html.escapeHtml(java.lang.CharSequence):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: androidx.core.app.ShareCompat$IntentReader.withinStyle(java.lang.StringBuilder, java.lang.CharSequence, int, int):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public getStream():android.net.Uri {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "android.intent.extra.STREAM"
        // type-ref: android.net.Uri
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
    }
    public getStream(int):android.net.Uri {
        // registers=5, insnsUnits=77, instructions=37, tries=0
        // const-string: "android.intent.extra.STREAM"
        // const-string: "Stream items available: "
        // const-string: " index requested: "
        // type-ref: android.net.Uri
        // type-ref: android.net.Uri
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mStreams:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mStreams:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mStreams:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // invoke: androidx.core.app.ShareCompat$IntentReader.isMultipleShare():boolean
        // invoke: android.content.Intent.getParcelableArrayListExtra(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.app.ShareCompat$IntentReader.getStreamCount():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public getStreamCount():int {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // const-string: "android.intent.extra.STREAM"
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mStreams:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mStreams:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mStreams:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // invoke: androidx.core.app.ShareCompat$IntentReader.isMultipleShare():boolean
        // invoke: android.content.Intent.getParcelableArrayListExtra(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
    }
    public getSubject():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.intent.extra.SUBJECT"
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
    }
    public getText():java.lang.CharSequence {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.intent.extra.TEXT"
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // invoke: android.content.Intent.getCharSequenceExtra(java.lang.String):java.lang.CharSequence
    }
    public getType():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // invoke: android.content.Intent.getType():java.lang.String
    }
    public isMultipleShare():boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "android.intent.action.SEND_MULTIPLE"
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public isShareIntent():boolean {
        // registers=3, insnsUnits=27, instructions=16, tries=0
        // const-string: "android.intent.action.SEND"
        // const-string: "android.intent.action.SEND_MULTIPLE"
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public isSingleShare():boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "android.intent.action.SEND"
        // field-ref: androidx.core.app.ShareCompat$IntentReader->mIntent:android.content.Intent
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
