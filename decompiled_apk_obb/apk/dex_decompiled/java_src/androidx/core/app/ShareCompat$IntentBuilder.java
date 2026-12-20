package androidx.core.app;
// SourceFile: ShareCompat.java from classes.dex
public class ShareCompat$IntentBuilder {
    private java.util.ArrayList mBccAddresses;
    private java.util.ArrayList mCcAddresses;
    private java.lang.CharSequence mChooserTitle;
    private final android.content.Context mContext;
    private final android.content.Intent mIntent;
    private java.util.ArrayList mStreams;
    private java.util.ArrayList mToAddresses;

    public <init>(android.content.Context):void {
        // registers=5, insnsUnits=87, instructions=42, tries=0
        // const-string: "android.intent.action.SEND"
        // const-string: "androidx.core.app.EXTRA_CALLING_PACKAGE"
        // const-string: "android.support.v4.app.EXTRA_CALLING_PACKAGE"
        // const-string: "androidx.core.app.EXTRA_CALLING_ACTIVITY"
        // const-string: "android.support.v4.app.EXTRA_CALLING_ACTIVITY"
        // type-ref: android.content.Context
        // type-ref: android.content.Intent
        // type-ref: android.content.ContextWrapper
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: android.content.ContextWrapper
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mContext:android.content.Context
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.ContextWrapper.getBaseContext():android.content.Context
        // invoke: android.app.Activity.getComponentName():android.content.ComponentName
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
    }
    private combineArrayExtra(java.lang.String, java.util.ArrayList):void {
        // registers=7, insnsUnits=37, instructions=20, tries=0
        // type-ref: java.lang.String[]
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // invoke: android.content.Intent.getStringArrayExtra(java.lang.String):java.lang.String[]
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String[]):android.content.Intent
    }
    private combineArrayExtra(java.lang.String, java.lang.String[]):void {
        // registers=8, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.String[]
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.getIntent():android.content.Intent
        // invoke: android.content.Intent.getStringArrayExtra(java.lang.String):java.lang.String[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String[]):android.content.Intent
    }
    public static from(android.app.Activity):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.app.ShareCompat$IntentBuilder
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.<init>(android.content.Context):void
    }
    public addEmailBcc(java.lang.String):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mBccAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mBccAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mBccAddresses:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addEmailBcc(java.lang.String[]):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "android.intent.extra.BCC"
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.combineArrayExtra(java.lang.String, java.lang.String[]):void
    }
    public addEmailCc(java.lang.String):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mCcAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mCcAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mCcAddresses:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addEmailCc(java.lang.String[]):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "android.intent.extra.CC"
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.combineArrayExtra(java.lang.String, java.lang.String[]):void
    }
    public addEmailTo(java.lang.String):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mToAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mToAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mToAddresses:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addEmailTo(java.lang.String[]):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "android.intent.extra.EMAIL"
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.combineArrayExtra(java.lang.String, java.lang.String[]):void
    }
    public addStream(android.net.Uri):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mStreams:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mStreams:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mStreams:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public createChooserIntent():android.content.Intent {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mChooserTitle:java.lang.CharSequence
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.getIntent():android.content.Intent
        // invoke: android.content.Intent.createChooser(android.content.Intent, java.lang.CharSequence):android.content.Intent
    }
    getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mContext:android.content.Context
    }
    public getIntent():android.content.Intent {
        // registers=6, insnsUnits=139, instructions=68, tries=0
        // const-string: "android.intent.extra.EMAIL"
        // const-string: "android.intent.extra.CC"
        // const-string: "android.intent.extra.BCC"
        // const-string: "android.intent.extra.STREAM"
        // const-string: "android.intent.action.SEND"
        // const-string: "android.intent.action.SEND_MULTIPLE"
        // type-ref: android.os.Parcelable
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mToAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mToAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mCcAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mCcAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mBccAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mBccAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mStreams:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mStreams:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mStreams:java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mStreams:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mStreams:java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mStreams:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.combineArrayExtra(java.lang.String, java.util.ArrayList):void
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.combineArrayExtra(java.lang.String, java.util.ArrayList):void
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.combineArrayExtra(java.lang.String, java.util.ArrayList):void
        // invoke: java.util.ArrayList.size():int
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: androidx.core.app.ShareCompat$Api16Impl.migrateExtraStreamToClipData(android.content.Intent, java.util.ArrayList):void
        // invoke: android.content.Intent.removeExtra(java.lang.String):void
        // invoke: androidx.core.app.ShareCompat$Api16Impl.removeClipData(android.content.Intent):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putParcelableArrayListExtra(java.lang.String, java.util.ArrayList):android.content.Intent
        // invoke: androidx.core.app.ShareCompat$Api16Impl.migrateExtraStreamToClipData(android.content.Intent, java.util.ArrayList):void
    }
    public setChooserTitle(int):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mContext:android.content.Context
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.setChooserTitle(java.lang.CharSequence):androidx.core.app.ShareCompat$IntentBuilder
    }
    public setChooserTitle(java.lang.CharSequence):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mChooserTitle:java.lang.CharSequence
    }
    public setEmailBcc(java.lang.String[]):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "android.intent.extra.BCC"
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String[]):android.content.Intent
    }
    public setEmailCc(java.lang.String[]):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "android.intent.extra.CC"
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String[]):android.content.Intent
    }
    public setEmailTo(java.lang.String[]):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "android.intent.extra.EMAIL"
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mToAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mToAddresses:java.util.ArrayList
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String[]):android.content.Intent
    }
    public setHtmlText(java.lang.String):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // const-string: "android.intent.extra.HTML_TEXT"
        // const-string: "android.intent.extra.TEXT"
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: android.text.Html.fromHtml(java.lang.String):android.text.Spanned
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.setText(java.lang.CharSequence):androidx.core.app.ShareCompat$IntentBuilder
    }
    public setStream(android.net.Uri):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mStreams:java.util.ArrayList
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.addStream(android.net.Uri):androidx.core.app.ShareCompat$IntentBuilder
    }
    public setSubject(java.lang.String):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "android.intent.extra.SUBJECT"
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
    }
    public setText(java.lang.CharSequence):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "android.intent.extra.TEXT"
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.CharSequence):android.content.Intent
    }
    public setType(java.lang.String):androidx.core.app.ShareCompat$IntentBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mIntent:android.content.Intent
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
    }
    public startChooser():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.app.ShareCompat$IntentBuilder->mContext:android.content.Context
        // invoke: androidx.core.app.ShareCompat$IntentBuilder.createChooserIntent():android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
    }
}
