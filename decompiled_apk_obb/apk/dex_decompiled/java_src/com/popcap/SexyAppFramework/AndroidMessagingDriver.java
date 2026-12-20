package com.popcap.SexyAppFramework;
// SourceFile: AndroidMessagingDriver.java from classes2.dex
class AndroidMessagingDriver {
    private static final java.lang.String TAG;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public composeEmailMessage(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):boolean {
        // registers=9, insnsUnits=69, instructions=34, tries=1
        // const-string: "Messaging.Driver"
        // const-string: "AndroidMessagingDriver.composeEmailMessage"
        // const-string: "mailto"
        // const-string: "android.intent.action.SENDTO"
        // const-string: "android.intent.extra.SUBJECT"
        // const-string: "text/html"
        // const-string: "android.intent.extra.TEXT"
        // const-string: "Send mail..."
        // const-string: "AndroidMessagingDriver.composeEmailMessage: no client"
        // type-ref: android.content.Intent
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.net.Uri.fromParts(java.lang.String, java.lang.String, java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.text.Html.fromHtml(java.lang.String):android.text.Spanned
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.CharSequence):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: android.content.Intent.createChooser(android.content.Intent, java.lang.CharSequence):android.content.Intent
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.startActivity(android.content.Intent):void
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public composeTextMessage(java.lang.String, java.lang.String):boolean {
        // registers=6, insnsUnits=64, instructions=29, tries=1
        // const-string: "Messaging.Driver"
        // const-string: "AndroidMessagingDriver.composeTextMessage"
        // const-string: "android.intent.action.VIEW"
        // const-string: "address"
        // const-string: "sms_body"
        // const-string: "smsto:"
        // const-string: "AndroidMessagingDriver.composeTextMessage: no client"
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.startActivity(android.content.Intent):void
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
}
