package com.google.android.gms.plus;
// from classes2.dex
public class PlusShare$Builder {
    private final android.content.Context mContext;
    private final android.content.Intent mIntent;
    private boolean zzp;
    private java.util.ArrayList zzq;

    public <init>(android.app.Activity):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // const-string: "android.intent.action.SEND"
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mContext:android.content.Context
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzp:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.app.Activity.getComponentName():android.content.ComponentName
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "android.intent.action.SEND"
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mContext:android.content.Context
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
    }
    public addCallToAction(java.lang.String, android.net.Uri, java.lang.String):com.google.android.gms.plus.PlusShare$Builder {
        // registers=7, insnsUnits=95, instructions=45, tries=0
        // const-string: "Must include the launching activity with PlusShare.Builder constructor before setting call-to-action"
        // const-string: "Must provide a call to action URL"
        // const-string: "label"
        // const-string: "url"
        // const-string: "The specified deep-link ID was malformed."
        // const-string: "deepLinkId"
        // const-string: "com.google.android.apps.plus.CALL_TO_ACTION"
        // const-string: "com.google.android.apps.plus.GOOGLE_INTERACTIVE_POST"
        // const-string: "text/plain"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzp:boolean
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.plus.PlusShare.zza(java.lang.String):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
    }
    public addStream(android.net.Uri):com.google.android.gms.plus.PlusShare$Builder {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "android.intent.extra.STREAM"
        // type-ref: android.net.Uri
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzq:java.util.ArrayList
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzq:java.util.ArrayList
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzq:java.util.ArrayList
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzq:java.util.ArrayList
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.plus.PlusShare$Builder.setStream(android.net.Uri):com.google.android.gms.plus.PlusShare$Builder
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public getIntent():android.content.Intent {
        // registers=10, insnsUnits=244, instructions=126, tries=0
        // const-string: "android.intent.action.SEND_MULTIPLE"
        // const-string: "com.google.android.apps.plus.GOOGLE_INTERACTIVE_POST"
        // const-string: "Call-to-action buttons are only available for URLs."
        // const-string: "com.google.android.apps.plus.CONTENT_URL"
        // const-string: "The content URL is required for interactive posts."
        // const-string: "com.google.android.apps.plus.CONTENT_DEEP_LINK_ID"
        // const-string: "Must set content URL or content deep-link ID to use a call-to-action button."
        // const-string: "The specified deep-link ID was malformed."
        // const-string: "android.intent.extra.STREAM"
        // const-string: "android.intent.action.SEND"
        // const-string: "com.google.android.gms.plus.action.SHARE_INTERNAL_GOOGLE"
        // const-string: "com.google.android.gms"
        // const-string: "com.google.android.gms.plus.action.SHARE_GOOGLE"
        // const-string: "com.google.android.apps.plus"
        // type-ref: android.os.Parcelable
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzq:java.util.ArrayList
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzq:java.util.ArrayList
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzq:java.util.ArrayList
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzq:java.util.ArrayList
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzq:java.util.ArrayList
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzq:java.util.ArrayList
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // invoke: java.util.ArrayList.size():int
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.plus.PlusShare.zza(java.lang.String):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.removeExtra(java.lang.String):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: android.content.Intent.putParcelableArrayListExtra(java.lang.String, java.util.ArrayList):android.content.Intent
        // invoke: android.content.Intent.removeExtra(java.lang.String):void
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
    }
    public setContentDeepLinkId(java.lang.String):com.google.android.gms.plus.PlusShare$Builder {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.plus.PlusShare$Builder.setContentDeepLinkId(java.lang.String, java.lang.String, java.lang.String, android.net.Uri):com.google.android.gms.plus.PlusShare$Builder
    }
    public setContentDeepLinkId(java.lang.String, java.lang.String, java.lang.String, android.net.Uri):com.google.android.gms.plus.PlusShare$Builder {
        // registers=7, insnsUnits=66, instructions=29, tries=0
        // const-string: "Must include the launching activity with PlusShare.Builder constructor before setting deep links"
        // const-string: "The deepLinkId parameter is required."
        // const-string: "title"
        // const-string: "description"
        // const-string: "thumbnailUrl"
        // const-string: "com.google.android.apps.plus.CONTENT_DEEP_LINK_ID"
        // const-string: "com.google.android.apps.plus.CONTENT_DEEP_LINK_METADATA"
        // const-string: "text/plain"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzp:boolean
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
    }
    public setContentUrl(android.net.Uri):com.google.android.gms.plus.PlusShare$Builder {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // const-string: "com.google.android.apps.plus.CONTENT_URL"
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.Intent.removeExtra(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
    }
    public setRecipients(com.google.android.gms.plus.model.people.Person, java.util.List):com.google.android.gms.plus.PlusShare$Builder {
        // registers=8, insnsUnits=93, instructions=45, tries=0
        // const-string: "0"
        // const-string: "com.google.android.apps.plus.SENDER_ID"
        // const-string: "com.google.android.apps.plus.RECIPIENT_DISPLAY_NAMES"
        // const-string: "com.google.android.apps.plus.RECIPIENT_IDS"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.plus.model.people.Person
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // invoke: com.google.android.gms.plus.model.people.Person.getId():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: java.util.List.size():int
        // invoke: android.content.Intent.removeExtra(java.lang.String):void
        // invoke: android.content.Intent.removeExtra(java.lang.String):void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.plus.model.people.Person.getId():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.plus.model.people.Person.getDisplayName():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.content.Intent.putStringArrayListExtra(java.lang.String, java.util.ArrayList):android.content.Intent
        // invoke: android.content.Intent.putStringArrayListExtra(java.lang.String, java.util.ArrayList):android.content.Intent
    }
    public setStream(android.net.Uri):com.google.android.gms.plus.PlusShare$Builder {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // const-string: "android.intent.extra.STREAM"
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->zzq:java.util.ArrayList
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
    }
    public setText(java.lang.CharSequence):com.google.android.gms.plus.PlusShare$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "android.intent.extra.TEXT"
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.CharSequence):android.content.Intent
    }
    public setType(java.lang.String):com.google.android.gms.plus.PlusShare$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.plus.PlusShare$Builder->mIntent:android.content.Intent
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
    }
}
