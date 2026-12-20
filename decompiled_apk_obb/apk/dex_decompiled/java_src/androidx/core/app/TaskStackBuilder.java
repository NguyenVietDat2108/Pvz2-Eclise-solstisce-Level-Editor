package androidx.core.app;
// SourceFile: TaskStackBuilder.java from classes.dex
public final class TaskStackBuilder implements java.lang.Iterable {
    private static final java.lang.String TAG;
    private final java.util.ArrayList mIntents;
    private final android.content.Context mSourceContext;

    private <init>(android.content.Context):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // field-ref: androidx.core.app.TaskStackBuilder->mSourceContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public static create(android.content.Context):androidx.core.app.TaskStackBuilder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.app.TaskStackBuilder
        // invoke: androidx.core.app.TaskStackBuilder.<init>(android.content.Context):void
    }
    public static from(android.content.Context):androidx.core.app.TaskStackBuilder {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.TaskStackBuilder.create(android.content.Context):androidx.core.app.TaskStackBuilder
    }
    public addNextIntent(android.content.Intent):androidx.core.app.TaskStackBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addNextIntentWithParentStack(android.content.Intent):androidx.core.app.TaskStackBuilder {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // field-ref: androidx.core.app.TaskStackBuilder->mSourceContext:android.content.Context
        // invoke: android.content.Intent.getComponent():android.content.ComponentName
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Intent.resolveActivity(android.content.pm.PackageManager):android.content.ComponentName
        // invoke: androidx.core.app.TaskStackBuilder.addParentStack(android.content.ComponentName):androidx.core.app.TaskStackBuilder
        // invoke: androidx.core.app.TaskStackBuilder.addNextIntent(android.content.Intent):androidx.core.app.TaskStackBuilder
    }
    public addParentStack(android.app.Activity):androidx.core.app.TaskStackBuilder {
        // registers=3, insnsUnits=44, instructions=23, tries=0
        // type-ref: androidx.core.app.TaskStackBuilder$SupportParentable
        // type-ref: androidx.core.app.TaskStackBuilder$SupportParentable
        // field-ref: androidx.core.app.TaskStackBuilder->mSourceContext:android.content.Context
        // invoke: androidx.core.app.TaskStackBuilder$SupportParentable.getSupportParentActivityIntent():android.content.Intent
        // invoke: androidx.core.app.NavUtils.getParentActivityIntent(android.app.Activity):android.content.Intent
        // invoke: android.content.Intent.getComponent():android.content.ComponentName
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Intent.resolveActivity(android.content.pm.PackageManager):android.content.ComponentName
        // invoke: androidx.core.app.TaskStackBuilder.addParentStack(android.content.ComponentName):androidx.core.app.TaskStackBuilder
        // invoke: androidx.core.app.TaskStackBuilder.addNextIntent(android.content.Intent):androidx.core.app.TaskStackBuilder
    }
    public addParentStack(android.content.ComponentName):androidx.core.app.TaskStackBuilder {
        // registers=4, insnsUnits=47, instructions=25, tries=1
        // const-string: "TaskStackBuilder"
        // const-string: "Bad ComponentName while traversing activity parent metadata"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // field-ref: androidx.core.app.TaskStackBuilder->mSourceContext:android.content.Context
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // field-ref: androidx.core.app.TaskStackBuilder->mSourceContext:android.content.Context
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.core.app.NavUtils.getParentActivityIntent(android.content.Context, android.content.ComponentName):android.content.Intent
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: android.content.Intent.getComponent():android.content.ComponentName
        // invoke: androidx.core.app.NavUtils.getParentActivityIntent(android.content.Context, android.content.ComponentName):android.content.Intent
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.Throwable):void
    }
    public addParentStack(java.lang.Class):androidx.core.app.TaskStackBuilder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.content.ComponentName
        // field-ref: androidx.core.app.TaskStackBuilder->mSourceContext:android.content.Context
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.Class):void
        // invoke: androidx.core.app.TaskStackBuilder.addParentStack(android.content.ComponentName):androidx.core.app.TaskStackBuilder
    }
    public editIntentAt(int):android.content.Intent {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.content.Intent
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // invoke: java.util.ArrayList.get(int):java.lang.Object
    }
    public getIntent(int):android.content.Intent {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.TaskStackBuilder.editIntentAt(int):android.content.Intent
    }
    public getIntentCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
    }
    public getIntents():android.content.Intent[] {
        // registers=6, insnsUnits=56, instructions=29, tries=0
        // type-ref: android.content.Intent[]
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.content.Intent.<init>(android.content.Intent):void
    }
    public getPendingIntent(int, int):android.app.PendingIntent {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.app.TaskStackBuilder.getPendingIntent(int, int, android.os.Bundle):android.app.PendingIntent
    }
    public getPendingIntent(int, int, android.os.Bundle):android.app.PendingIntent {
        // registers=8, insnsUnits=67, instructions=34, tries=0
        // const-string: "No intents added to TaskStackBuilder; cannot getPendingIntent"
        // type-ref: android.content.Intent[]
        // type-ref: android.content.Intent[]
        // type-ref: android.content.Intent
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.TaskStackBuilder->mSourceContext:android.content.Context
        // field-ref: androidx.core.app.TaskStackBuilder->mSourceContext:android.content.Context
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.app.PendingIntent.getActivities(android.content.Context, int, android.content.Intent[], int, android.os.Bundle):android.app.PendingIntent
        // invoke: android.app.PendingIntent.getActivities(android.content.Context, int, android.content.Intent[], int):android.app.PendingIntent
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
    }
    public startActivities():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.TaskStackBuilder.startActivities(android.os.Bundle):void
    }
    public startActivities(android.os.Bundle):void {
        // registers=6, insnsUnits=76, instructions=37, tries=0
        // const-string: "No intents added to TaskStackBuilder; cannot startActivities"
        // type-ref: android.content.Intent[]
        // type-ref: android.content.Intent[]
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // field-ref: androidx.core.app.TaskStackBuilder->mIntents:java.util.ArrayList
        // field-ref: androidx.core.app.TaskStackBuilder->mSourceContext:android.content.Context
        // field-ref: androidx.core.app.TaskStackBuilder->mSourceContext:android.content.Context
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: androidx.core.content.ContextCompat.startActivities(android.content.Context, android.content.Intent[], android.os.Bundle):boolean
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
