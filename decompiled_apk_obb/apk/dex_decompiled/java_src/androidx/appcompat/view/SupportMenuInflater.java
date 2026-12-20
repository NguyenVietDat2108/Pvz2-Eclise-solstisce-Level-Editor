package androidx.appcompat.view;
// SourceFile: SupportMenuInflater.java from classes.dex
public class SupportMenuInflater extends android.view.MenuInflater {
    static final java.lang.Class[] ACTION_PROVIDER_CONSTRUCTOR_SIGNATURE;
    static final java.lang.Class[] ACTION_VIEW_CONSTRUCTOR_SIGNATURE;
    static final java.lang.String LOG_TAG;
    static final int NO_ID;
    private static final java.lang.String XML_GROUP;
    private static final java.lang.String XML_ITEM;
    private static final java.lang.String XML_MENU;
    final java.lang.Object[] mActionProviderConstructorArguments;
    final java.lang.Object[] mActionViewConstructorArguments;
    android.content.Context mContext;
    private java.lang.Object mRealOwner;

    static <clinit>():void {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // field-ref: androidx.appcompat.view.SupportMenuInflater->ACTION_VIEW_CONSTRUCTOR_SIGNATURE:java.lang.Class[]
        // field-ref: androidx.appcompat.view.SupportMenuInflater->ACTION_PROVIDER_CONSTRUCTOR_SIGNATURE:java.lang.Class[]
    }
    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mActionViewConstructorArguments:java.lang.Object[]
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mActionProviderConstructorArguments:java.lang.Object[]
        // invoke: android.view.MenuInflater.<init>(android.content.Context):void
    }
    private findRealOwner(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.content.ContextWrapper
        // type-ref: android.content.ContextWrapper
        // invoke: android.content.ContextWrapper.getBaseContext():android.content.Context
        // invoke: androidx.appcompat.view.SupportMenuInflater.findRealOwner(java.lang.Object):java.lang.Object
    }
    private parseMenu(org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.view.Menu):void {
        // registers=16, insnsUnits=201, instructions=108, tries=0
        // const-string: "menu"
        // const-string: "Expecting menu, got "
        // const-string: "item"
        // const-string: "group"
        // const-string: "Unexpected end of document"
        // type-ref: androidx.appcompat.view.SupportMenuInflater$MenuState
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemActionProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemActionProvider:androidx.core.view.ActionProvider
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.<init>(androidx.appcompat.view.SupportMenuInflater, android.view.Menu):void
        // invoke: org.xmlpull.v1.XmlPullParser.getEventType():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.resetGroup():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.hasAddedItem():boolean
        // invoke: androidx.core.view.ActionProvider.hasSubMenu():boolean
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.addSubMenuItem():android.view.SubMenu
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.addItem():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.readGroup(android.util.AttributeSet):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.readItem(android.util.AttributeSet):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.addSubMenuItem():android.view.SubMenu
        // invoke: androidx.appcompat.view.SupportMenuInflater.parseMenu(org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.view.Menu):void
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    getRealOwner():java.lang.Object {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mRealOwner:java.lang.Object
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mRealOwner:java.lang.Object
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mRealOwner:java.lang.Object
        // invoke: androidx.appcompat.view.SupportMenuInflater.findRealOwner(java.lang.Object):java.lang.Object
    }
    public inflate(int, android.view.Menu):void {
        // registers=6, insnsUnits=56, instructions=30, tries=2
        // const-string: "Error inflating menu XML"
        // type-ref: androidx.core.internal.view.SupportMenu
        // type-ref: android.view.InflateException
        // type-ref: android.view.InflateException
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mContext:android.content.Context
        // invoke: android.view.MenuInflater.inflate(int, android.view.Menu):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getLayout(int):android.content.res.XmlResourceParser
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: androidx.appcompat.view.SupportMenuInflater.parseMenu(org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.view.Menu):void
        // invoke: android.content.res.XmlResourceParser.close():void
        // invoke: android.view.InflateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: android.view.InflateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: android.content.res.XmlResourceParser.close():void
    }
}
