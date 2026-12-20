package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
public class GooglePlay extends com.ea.nimble.Component implements com.ea.nimble.mtx.INimbleMTX, com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks, com.ea.nimble.LogSource, com.android.billingclient.api.PurchasesUpdatedListener {
    private static final double CACHE_EXPIRE_TIME;
    private static final java.lang.String CACHE_TIMESTAMP_KEY;
    public static final java.lang.String COMPONENT_ID;
    public static int GOOGLEPLAY_ACTIVITY_RESULT_REQUEST_CODE;
    public static java.lang.String GOOGLEPLAY_ADDITIONALINFO_KEY_ACKNOWLEDGED;
    public static java.lang.String GOOGLEPLAY_ADDITIONALINFO_KEY_ORDERID;
    public static java.lang.String GOOGLEPLAY_ADDITIONALINFO_KEY_PURCHASEDATA;
    public static java.lang.String GOOGLEPLAY_ADDITIONALINFO_KEY_PURCHASESTATE;
    public static java.lang.String GOOGLEPLAY_ADDITIONALINFO_KEY_PURCHASETIME;
    public static java.lang.String GOOGLEPLAY_ADDITIONALINFO_KEY_RECEIPT;
    public static java.lang.String GOOGLEPLAY_ADDITIONALINFO_KEY_TOKEN;
    public static java.lang.String GOOGLEPLAY_PLATFORM_PARAMETER_APPLICATION_PUBLIC_KEY;
    private static final double MAX_REQUEST_RETRY_DELAY;
    private static final java.lang.String NOTIFICATION_TRACKING2_LOG_EVENT;
    private static final java.lang.String PERSISTENCE_CATALOG_ITEMS;
    private static final java.lang.String PERSISTENCE_PENDING_TRANSACTIONS;
    private static final java.lang.String PERSISTENCE_PURCHASED_TRANSACTIONS;
    private static final java.lang.String PERSISTENCE_RECOVERED_TRANSACTIONS;
    private static final java.lang.String PERSISTENCE_UNRECORDED_TRANSACTIONS;
    private static final java.lang.String SYNERGY_API_VERIFY_AND_RECORD_GOOGLEPLAY_PURCHASE;
    public static final java.lang.String TAG;
    java.util.HashMap mCatalogItems;
    java.util.HashMap mPendingTransactions;
    java.util.HashMap mPurchasedTransactions;
    java.util.HashMap mRecoveredTransactions;
    java.util.ArrayList mUnrecordedTransactions;
    java.lang.String m_appPublicKey;
    private boolean m_billingConnectionInProgress;
    private com.ea.nimble.mtx.googleplay.billing.BillingHelper m_billingHelper;
    private java.lang.Long m_cacheTimestamp;
    private com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer m_itemRestorer;
    private boolean m_reportingEnabled;
    private boolean m_restoreInProgress;
    com.ea.nimble.mtx.catalog.synergy.SynergyCatalog m_synergyCatalog;
    private com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder m_transactionRecorder;
    private boolean m_verificationEnabled;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>():void {
        // registers=3, insnsUnits=57, instructions=26, tries=0
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingConnectionInProgress:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_itemRestorer:com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_transactionRecorder:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPurchasedTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mUnrecordedTransactions:java.util.ArrayList
        // invoke: com.ea.nimble.Component.<init>():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$1):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$1):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    static access$1000(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.generateDeveloperPayloadForTransaction(com.ea.nimble.mtx.googleplay.GooglePlayTransaction):java.lang.String
    }
    static access$1100(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.List, java.util.HashMap):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.processQueryPurchasesResponse(java.util.List, java.util.HashMap):void
    }
    static access$1200(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayError, java.lang.String):com.ea.nimble.mtx.NimbleMTXError {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.createNimbleMTXErrorWithGooglePlayError(com.ea.nimble.mtx.googleplay.GooglePlayError, java.lang.String):com.ea.nimble.mtx.NimbleMTXError
    }
    static access$1300(com.ea.nimble.mtx.googleplay.GooglePlay, java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.broadcastLocalEvent(java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
    }
    static access$1500(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.List, java.lang.Exception):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.onGooglePlayCatalogItemsRefreshed(java.util.List, java.lang.Exception):void
    }
    static access$1600(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.List, com.ea.nimble.mtx.googleplay.GooglePlay$CatalogItemCallback):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.getGooglePlayPricingForPendingCatalogItems(java.util.List, com.ea.nimble.mtx.googleplay.GooglePlay$CatalogItemCallback):void
    }
    static access$1700(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, java.lang.String, com.ea.nimble.Error):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateTransactionRecordWithNonce(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, java.lang.String, com.ea.nimble.Error):boolean
    }
    static access$1800(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.networkCallRecordPurchase(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback):void
    }
    static access$1900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.networkCallGetNonceFromSynergy(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback):void
    }
    static access$200(com.ea.nimble.mtx.googleplay.GooglePlay):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_restoreInProgress:boolean
    }
    static access$2000(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.List):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.onRestoreComplete(java.util.List):void
    }
    static access$202(com.ea.nimble.mtx.googleplay.GooglePlay, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_restoreInProgress:boolean
    }
    static access$2300(com.ea.nimble.mtx.googleplay.GooglePlay, java.lang.Throwable):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.isCancelledError(java.lang.Throwable):boolean
    }
    static access$2600(com.ea.nimble.mtx.googleplay.GooglePlay):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.saveUnrecordedTransactionsToPersistence():void
    }
    static access$300(com.ea.nimble.mtx.googleplay.GooglePlay, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.restorePurchasedTransactionsImpl(boolean):void
    }
    static access$402(com.ea.nimble.mtx.googleplay.GooglePlay, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingConnectionInProgress:boolean
    }
    static access$500(com.ea.nimble.mtx.googleplay.GooglePlay):com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_itemRestorer:com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer
    }
    static access$600(com.ea.nimble.mtx.googleplay.GooglePlay):com.ea.nimble.mtx.googleplay.billing.BillingHelper {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
    }
    static access$602(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.billing.BillingHelper):com.ea.nimble.mtx.googleplay.billing.BillingHelper {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
    }
    static access$800(com.ea.nimble.mtx.googleplay.GooglePlay, com.android.billingclient.api.BillingResult):com.ea.nimble.mtx.googleplay.GooglePlayError {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.createGooglePlayErrorFromBillingResult(com.android.billingclient.api.BillingResult):com.ea.nimble.mtx.googleplay.GooglePlayError
    }
    static access$900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
    }
    private broadcastLocalEvent(java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void {
        // registers=8, insnsUnits=68, instructions=30, tries=0
        // const-string: "result"
        // const-string: "1"
        // const-string: "error"
        // const-string: "0"
        // const-string: "TRANSACTION_ID"
        // type-ref: android.content.Intent
        // type-ref: android.os.Bundle
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.sendBroadcast(android.content.Intent):boolean
    }
    private createBillingHelper():void {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // type-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingConnectionInProgress:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.getAppPublicKey():java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.<init>(android.content.Context, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$1.<init>(com.ea.nimble.mtx.googleplay.GooglePlay):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.startSetup(com.android.billingclient.api.BillingClientStateListener, com.android.billingclient.api.PurchasesUpdatedListener):void
    }
    private createGooglePlayErrorFromBillingResult(com.android.billingclient.api.BillingResult):com.ea.nimble.mtx.googleplay.GooglePlayError {
        // registers=7, insnsUnits=164, instructions=71, tries=0
        // const-string: "Unknown message"
        // const-string: "Failure to consume since item is not owned"
        // const-string: "Failure to purchase since item is already owned"
        // const-string: "error during the API action"
        // const-string: "Invalid arguments provided to the API. This error can also indicate that the application was not correctly signed or properly set up for In-app Billing in Google Play, or does not have the necessary permissions in its manifest"
        // const-string: "Requested product is not available for purchase"
        // const-string: "Billing API version is not supported for the type requested"
        // const-string: "Network connection is down"
        // const-string: "User pressed back or canceled a dialog"
        // const-string: "Play Store service is not connected now - potentially transient state. Play Store could have been updated in the background while your app was still running"
        // const-string: "Requested feature is not supported by Play Store on the current device"
        // const-string: "The request has reached the maximum timeout before Google Play responds"
        // const-string: ", Google Play debug message: "
        // const-string: ""
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->UNKNOWN:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_ITEM_NOT_OWNED:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_ITEM_ALREADY_OWNED:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_ERROR:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_DEVELOPER_ERROR:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_ITEM_UNAVAILABLE:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_BILLING_UNAVAILABLE:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_SERVICE_UNAVAILABLE:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_USER_CANCELED:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_SERVICE_DISCONNECTED:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_FEATURE_NOT_SUPPORTED:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_SERVICE_TIMEOUT:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayError.<init>(com.ea.nimble.mtx.googleplay.GooglePlayError$Code, java.lang.String):void
    }
    private createNimbleMTXErrorWithGooglePlayError(com.ea.nimble.mtx.googleplay.GooglePlayError, java.lang.String):com.ea.nimble.mtx.NimbleMTXError {
        // registers=6, insnsUnits=71, instructions=37, tries=0
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->PLATFORM_ERROR:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_USER_CANCELED:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->USER_CANCELED:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_BILLING_UNAVAILABLE:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->BILLING_NOT_AVAILABLE:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_ITEM_UNAVAILABLE:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->ITEM_UNAVAILABLE:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_ITEM_ALREADY_OWNED:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->ITEM_ALREADY_OWNED:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayError$Code->BILLING_RESPONSE_RESULT_ITEM_NOT_OWNED:com.ea.nimble.mtx.googleplay.GooglePlayError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->ITEM_NOT_OWNED:com.ea.nimble.mtx.NimbleMTXError$Code
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayError.getCode():int
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayError$Code.intValue():int
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayError$Code.intValue():int
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayError$Code.intValue():int
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayError$Code.intValue():int
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayError$Code.intValue():int
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String, java.lang.Throwable):void
    }
    private filterForResumablePurchaseTransactions(java.util.HashMap):java.util.HashMap {
        // registers=6, insnsUnits=76, instructions=38, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_NONCE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GOOGLEPLAY_ACTIVITY_RESPONSE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_SYNERGY_VERIFICATION:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GOOGLEPLAY_CONSUMPTION:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getTransactionId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private findRecoveredTransactionsWithItemSku(java.lang.String):java.util.List {
        // registers=6, insnsUnits=55, instructions=31, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private generateDeveloperPayloadForTransaction(com.ea.nimble.mtx.googleplay.GooglePlayTransaction):java.lang.String {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // const-string: "MMddHHmmss"
        // const-string: "UTC"
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.util.Date
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
        // invoke: java.text.SimpleDateFormat.setTimeZone(java.util.TimeZone):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
    }
    private generateTransactionId():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
    }
    private getAppPublicKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_appPublicKey:java.lang.String
    }
    public static getComponent():com.ea.nimble.mtx.googleplay.GooglePlay {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "com.ea.nimble.mtx.googleplay"
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
    }
    private getGooglePlayPricingForPendingCatalogItems(java.util.List, com.ea.nimble.mtx.googleplay.GooglePlay$CatalogItemCallback):void {
        // registers=6, insnsUnits=66, instructions=32, tries=0
        // const-string: "Empty catalog item list for GooglePlay catalog query."
        // const-string: "nimble.notification.mtx.refreshcatalogfinished"
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$6
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // field-ref: com.ea.nimble.Error$Code->UNKNOWN:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$6.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.List, com.ea.nimble.mtx.googleplay.GooglePlay$CatalogItemCallback):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.querySkuDetailsAsync(java.util.List, com.android.billingclient.api.SkuDetailsResponseListener):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.broadcastLocalEvent(java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
    }
    private googlePlayAcknowledgePurchase(com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void {
        // registers=9, insnsUnits=120, instructions=61, tries=0
        // const-string: "Purchase token is null"
        // const-string: "Unable to construct Purchase object from GooglePlayTransaction."
        // const-string: "true"
        // const-string: "Purchase has already been acknowledged triggering callback"
        // const-string: "Transaction does not have a consume callback to notify game of the finalize error."
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$11
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_ACKNOWLEDGED:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_TOKEN:java.lang.String
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->UNABLE_TO_CONSTRUCT_REQUEST:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback.itemGrantedComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$11.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.acknowledgeAsync(java.lang.String, com.android.billingclient.api.AcknowledgePurchaseResponseListener):void
    }
    private googlePlayConsumeItem(com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void {
        // registers=7, insnsUnits=87, instructions=44, tries=0
        // const-string: "Purchase token is null"
        // const-string: "Unable to construct Purchase object from GooglePlayTransaction."
        // const-string: "Transaction does not have a consume callback to notify game of the finalize error."
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$10
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_ACKNOWLEDGED:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_TOKEN:java.lang.String
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->UNABLE_TO_CONSTRUCT_REQUEST:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback.itemGrantedComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$10.<init>(com.ea.nimble.mtx.googleplay.GooglePlay):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.consumeAsync(java.lang.String, com.android.billingclient.api.ConsumeResponseListener):void
    }
    private static initialize():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "com.ea.nimble.mtx.googleplay"
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.<init>():void
        // invoke: com.ea.nimble.Base.registerComponent(com.ea.nimble.Component, java.lang.String):void
    }
    private isCacheExpired():boolean {
        // registers=6, insnsUnits=33, instructions=18, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_cacheTimestamp:java.lang.Long
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_cacheTimestamp:java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.longValue():long
    }
    private isCancelledError(java.lang.Throwable):boolean {
        // registers=5, insnsUnits=47, instructions=25, tries=0
        // const-string: "NimbleError"
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.Error$Code->NETWORK_OPERATION_CANCELLED:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Error.getDomain():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Error.getCode():int
        // invoke: com.ea.nimble.Error$Code.intValue():int
        // invoke: com.ea.nimble.Error.getCause():java.lang.Throwable
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.isCancelledError(java.lang.Throwable):boolean
    }
    private isTransactionPending():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.isTransactionPending(boolean):boolean
    }
    private isTransactionPending(boolean):boolean {
        // registers=3, insnsUnits=32, instructions=21, tries=1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.size():int
        // invoke: java.util.HashMap.size():int
    }
    private loadFromPersistence():void {
        // registers=7, insnsUnits=361, instructions=191, tries=7
        // const-string: "com.ea.nimble.mtx.googleplay"
        // const-string: "catalogItems"
        // const-string: "Restored %d catalog items from persistence."
        // const-string: "purchasedTransactions"
        // const-string: "%d purchased transactions restored from persistence."
        // const-string: "No purchased transactions to restore."
        // const-string: "recoveredTransactions"
        // const-string: "%d recovered transactions restored from persistence."
        // const-string: "No recovered transactions to restore."
        // const-string: "pendingTransactions"
        // const-string: "%d pending transactions restored from persistence."
        // const-string: "No pending transactions to restore."
        // const-string: "unrecordedTransactions"
        // const-string: "cacheTimestamp"
        // const-string: "Recovered transactions: "
        // const-string: "nimble.notification.mtx.transactionsrecovered"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Long
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPurchasedTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mUnrecordedTransactions:java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_transactionRecorder:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_cacheTimestamp:java.lang.Long
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.HashMap.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.HashMap.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.HashMap.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.HashMap.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.filterForResumablePurchaseTransactions(java.util.HashMap):java.util.HashMap
        // invoke: java.util.HashMap.putAll(java.util.Map):void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getTransactionId():java.lang.String
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.recordTransactions():void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.util.HashMap.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.broadcastLocalEvent(java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
    }
    private networkCallGetNonceFromSynergy(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback):void {
        // registers=7, insnsUnits=32, instructions=15, tries=1
        // const-string: "Error making Synergy getNonce request"
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$7
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_synergyCatalog:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->GET_NONCE_ERROR:com.ea.nimble.mtx.NimbleMTXError$Code
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$7.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.getNonce(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback.onGetNonceComplete(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, java.lang.String, com.ea.nimble.Error):void
    }
    private networkCallRecordPurchase(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback):void {
        // registers=6, insnsUnits=35, instructions=15, tries=0
        // const-string: "/drm/api/android/verifyAndRecordPurchase"
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$9
        // type-ref: com.ea.nimble.SynergyRequest
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_SYNERGY_VERIFICATION:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.IHttpRequest$Method->POST:com.ea.nimble.IHttpRequest$Method
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$8.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$9.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback):void
        // invoke: com.ea.nimble.SynergyRequest.<init>(java.lang.String, com.ea.nimble.IHttpRequest$Method, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback):void
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.ISynergyNetwork.sendRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void
    }
    private onGooglePlayCatalogItemsRefreshed(java.util.List, java.lang.Exception):void {
        // registers=6, insnsUnits=97, instructions=49, tries=2
        // const-string: "GooglePlayCatalog Updated."
        // const-string: "Error updating GooglePlay Catalog: "
        // const-string: "nimble.notification.mtx.refreshcatalogfinished"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.Error$Code->UNKNOWN:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.clear():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getSku():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.saveCatalogToPersistence():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.broadcastLocalEvent(java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
    }
    private onRestoreComplete(java.util.List):void {
        // registers=12, insnsUnits=486, instructions=250, tries=10
        // const-string: "Error making recordPurchase call to Synergy: "
        // const-string: "Consumable transaction restored, sku: "
        // const-string: "metadata"
        // const-string: "metadata"
        // const-string: "Transaction has been superseded by restored transaction"
        // const-string: "Non-consumable transaction restored, sku: "
        // const-string: "Restored item %s already in recovered transactions. Skipping item."
        // const-string: "Recovered transaction was interrupted after GooglePlay success but before purchase callback was triggered. Updating recovered transaction state."
        // const-string: "Found previous transaction for restored item \"%s\". Moving to recovered transactions instead"
        // const-string: "All RESTORE transactions processed. Raising NIMBLE_NOTIFICATION_MTX_RESTORE_PURCHASED_TRANSACTIONS_FINISHED notification."
        // const-string: "nimble.notification.mtx.restorepurchasedtransactionsfinished"
        // const-string: "nimble.notification.mtx.transactionsrecovered"
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.lang.String
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->CONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_SUPERSEDED:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mCatalogItem:com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType->PURCHASE:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionType:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPurchasedTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GOOGLEPLAY_ACTIVITY_RESPONSE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mReceipt:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mReceipt:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mNonce:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_verificationEnabled:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_SYNERGY_VERIFICATION:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_restoreInProgress:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: java.util.HashMap.size():int
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getItemType():com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getSku():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.findRecoveredTransactionsWithItemSku(java.lang.String):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getSku():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.<init>(com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getTransactionId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getReceipt():java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getNonce():java.lang.String
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getTransactionId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getTransactionId():java.lang.String
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.savePendingTransactionsToPersistence():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.saveUnrecordedTransactionsToPersistence():void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.broadcastLocalEvent(java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.broadcastLocalEvent(java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
    }
    private processQueryPurchasesResponse(java.util.List, java.util.HashMap):void {
        // registers=11, insnsUnits=434, instructions=213, tries=1
        // const-string: "Skipping processing a pending purchase"
        // const-string: "CatalogItem: "
        // const-string: "CONSUMABLE"
        // const-string: "CatalogItem: "
        // const-string: "NONCONSUMABLE"
        // const-string: "CatalogItem: "
        // const-string: "SUBSCRIPTION"
        // const-string: "CatalogItem: "
        // const-string: "UNKNOWN"
        // const-string: "localCurrency"
        // const-string: "localCurrency"
        // const-string: "CatalogItem: "
        // const-string: "UNKNOWN"
        // const-string: "localCurrency"
        // const-string: "MTX Google"
        // const-string: "No restored transactions to verify. Raising NIMBLE_NOTIFICATION_MTX_RESTORE_PURCHASED_TRANSACTIONS_FINISHED notification."
        // const-string: "nimble.notification.mtx.restorepurchasedtransactionsfinished"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashSet
        // type-ref: com.android.billingclient.api.Purchase
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Date
        // type-ref: java.lang.String
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType->RESTORE:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionType:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionId:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->CONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->NONCONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->SUBSCRIPTION:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mNonce:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mReceipt:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->UNDEFINED:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTimeStamp:java.util.Date
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GOOGLEPLAY_ACTIVITY_RESPONSE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_verificationEnabled:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_SYNERGY_VERIFICATION:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPurchasedTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPurchasedTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPurchasedTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_restoreInProgress:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_verificationEnabled:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_reportingEnabled:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mUnrecordedTransactions:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.android.billingclient.api.Purchase.getPurchaseState():int
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.android.billingclient.api.Purchase.getSkus():java.util.ArrayList
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.<init>():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.generateTransactionId():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getItemType():com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getItemType():com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getItemType():com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getAdditionalInfo():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.android.billingclient.api.Purchase.getDeveloperPayload():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.Purchase.getSignature():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateAdditionalInfoBundleFromBillingPurchase(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.android.billingclient.api.Purchase):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.removeAll(java.util.Collection):boolean
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.broadcastLocalEvent(java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$1):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier.verifyTransactions(java.util.List):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.onRestoreComplete(java.util.List):void
    }
    private refreshBillingClient():void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // const-string: "Refreshing Billing Service Connection"
        // const-string: "Billing Service Connection refresh already in progress"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingConnectionInProgress:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.dispose():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.createBillingHelper():void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private restorePurchasedTransactionsImpl(boolean):void {
        // registers=5, insnsUnits=148, instructions=71, tries=2
        // const-string: "restorePurchasedTransactions called while restore already in progress. Aborting."
        // const-string: "restorePurchasedTransactions called while transactions still pending."
        // const-string: "pendingTransactions: "
        // const-string: "recoveredTransactions: "
        // const-string: "Can't restore purchases while transaction is pending"
        // const-string: "nimble.notification.mtx.restorepurchasedtransactionsfinished"
        // const-string: "restorePurchasedTransactions called."
        // const-string: "Billing not available"
        // const-string: "nimble.notification.mtx.restorepurchasedtransactionsfinished"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_restoreInProgress:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_PENDING:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_restoreInProgress:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->BILLING_NOT_AVAILABLE:com.ea.nimble.mtx.NimbleMTXError$Code
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.isTransactionPending(boolean):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.broadcastLocalEvent(java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.isBillingAvailable():boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$4.<init>(com.ea.nimble.mtx.googleplay.GooglePlay):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.queryPurchasesAsync(com.android.billingclient.api.PurchasesResponseListener):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.refreshBillingClient():void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.broadcastLocalEvent(java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
    }
    private saveCatalogToPersistence():void {
        // registers=7, insnsUnits=66, instructions=34, tries=2
        // const-string: "com.ea.nimble.mtx.googleplay"
        // const-string: "Saving %d catalog items to persistence."
        // const-string: "catalogItems"
        // const-string: "cacheTimestamp"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_cacheTimestamp:java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: java.util.HashMap.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
    }
    private savePendingTransactionsToPersistence():void {
        // registers=8, insnsUnits=74, instructions=38, tries=2
        // const-string: "com.ea.nimble.mtx.googleplay"
        // const-string: "Saving %d pending and %d previously recovered transactions to persistence."
        // const-string: "pendingTransactions"
        // const-string: "recoveredTransactions"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: java.util.HashMap.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
    }
    private savePurchasedTransactionsToPersistence():void {
        // registers=7, insnsUnits=51, instructions=27, tries=2
        // const-string: "com.ea.nimble.mtx.googleplay"
        // const-string: "Saving %d purchased transactions to persistence."
        // const-string: "purchasedTransactions"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPurchasedTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: java.util.HashMap.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
    }
    private saveUnrecordedTransactionsToPersistence():void {
        // registers=7, insnsUnits=51, instructions=27, tries=2
        // const-string: "com.ea.nimble.mtx.googleplay"
        // const-string: "Saving %d unrecorded transactions to persistence."
        // const-string: "unrecordedTransactions"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mUnrecordedTransactions:java.util.ArrayList
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
    }
    private updateAdditionalInfoBundleFromBillingPurchase(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.android.billingclient.api.Purchase):void {
        // registers=7, insnsUnits=95, instructions=44, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_ORDERID:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_PURCHASETIME:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_PURCHASESTATE:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_TOKEN:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_PURCHASEDATA:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_RECEIPT:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_ACKNOWLEDGED:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.android.billingclient.api.Purchase.getOrderId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.android.billingclient.api.Purchase.getPurchaseTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.android.billingclient.api.Purchase.getPurchaseState():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.android.billingclient.api.Purchase.getPurchaseToken():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.android.billingclient.api.Purchase.getOriginalJson():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.android.billingclient.api.Purchase.getSignature():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.android.billingclient.api.Purchase.isAcknowledged():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // type-ref: java.util.Date
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTimeStamp:java.util.Date
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.Date.<init>():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.savePendingTransactionsToPersistence():void
    }
    private updateTransactionRecordWithNonce(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, java.lang.String, com.ea.nimble.Error):boolean {
        // registers=7, insnsUnits=91, instructions=44, tries=0
        // const-string: "Error making getNonce call to Synergy: "
        // const-string: "Synergy getNonce error"
        // const-string: "No nonce in Synergy response for getNonce."
        // const-string: "No nonce in Synergy response"
        // const-string: "No transaction record in getNonce error handling. No callback to call."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mNonce:java.lang.String
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->VERIFICATION_ERROR:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->VERIFICATION_ERROR:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public cleanup():void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "Component cleanup"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.dispose():void
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.unregisterActivityEventCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks):void
    }
    public finalizeTransaction(java.lang.String, com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback):com.ea.nimble.Error {
        // registers=12, insnsUnits=413, instructions=204, tries=8
        // const-string: "finalizeTransaction() call with transactionId(%s)"
        // const-string: "Could not find transaction by Id to perform finalize, id: "
        // const-string: "Finalize called on unfinished transaction, for sku, %s."
        // const-string: "%.2f"
        // const-string: "localCurrency"
        // const-string: "Currency information not currently available; using local currency instead."
        // const-string: "com.ea.nimble.tracking"
        // const-string: "NIMBLESTANDARD::KEY_MTX_SELLID"
        // const-string: "NIMBLESTANDARD::KEY_MTX_PRICE"
        // const-string: "NIMBLESTANDARD::KEY_MTX_CURRENCY"
        // const-string: "NIMBLESTANDARD::MTX_ITEM_PURCHASED"
        // const-string: "en"
        // const-string: "mtx"
        // const-string: "core"
        // const-string: "action"
        // const-string: "purchased"
        // const-string: "itemSellId"
        // const-string: "skuAlias"
        // const-string: "price"
        // const-string: "currency"
        // const-string: "eatid"
        // const-string: "fptid"
        // const-string: "nimble.notification.tracking2.logEvent"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: com.ea.nimble.tracking.ITracking
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: android.os.Bundle
        // type-ref: android.content.Intent
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->UNRECOGNIZED_TRANSACTION_ID:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFinalizeCallback:com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionType:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType->PURCHASE:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_synergyCatalog:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_ORDERID:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->CONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPurchasedTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_reportingEnabled:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mIsRecorded:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mUnrecordedTransactions:java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFinalizeCallback:com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFinalizeCallback:com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_transactionRecorder:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getError():java.lang.Exception
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getPriceDecimal():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getAdditionalInfo():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getCurrencyCode():java.lang.String
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.getSellIdFromSku(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getCatalogItem():com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getSellId():java.lang.String
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.tracking.ITracking.logEvent(java.lang.String, java.util.Map):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putSerializable(java.lang.String, java.io.Serializable):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getAdditionalInfo():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.sendBroadcast(android.content.Intent):boolean
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getCatalogItem():com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getError():java.lang.Exception
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getItemType():com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.savePurchasedTransactionsToPersistence():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.saveUnrecordedTransactionsToPersistence():void
        // invoke: com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback.finalizeComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.recordTransactions():void
    }
    public getAvailableCatalogItems():java.util.List {
        // registers=3, insnsUnits=42, instructions=24, tries=2
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$1SkuComparator
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.isCacheExpired():boolean
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$1SkuComparator.<init>(com.ea.nimble.mtx.googleplay.GooglePlay):void
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.mtx.googleplay"
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "MTX Google"
    }
    public getPendingTransactions():java.util.List {
        // registers=3, insnsUnits=26, instructions=16, tries=1
        // type-ref: java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public getPurchasedTransactions():java.util.List {
        // registers=3, insnsUnits=20, instructions=12, tries=1
        // type-ref: java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPurchasedTransactions:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public getRecoveredTransactions():java.util.List {
        // registers=3, insnsUnits=26, instructions=16, tries=1
        // type-ref: java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public getTransaction(java.lang.String):com.ea.nimble.mtx.NimbleMTXTransaction {
        // registers=3, insnsUnits=23, instructions=15, tries=1
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public itemGranted(java.lang.String, com.ea.nimble.mtx.NimbleCatalogItem$ItemType, com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback):com.ea.nimble.Error {
        // registers=9, insnsUnits=204, instructions=101, tries=2
        // const-string: "itemGranted() call with transactionId(%s) and type (%s)"
        // const-string: "Could not find transaction by Id to perform item grant, id: "
        // const-string: "Could not find transaction to perform item grant."
        // const-string: "Transaction in unexpected state for item grant. Transaction state: %s"
        // const-string: "itemGranted called with empty callback parameter."
        // const-string: "Missing callback in itemGranted call."
        // const-string: "Game called item grant for SKU, %s, and indicated NOT consumable, though cached catalog data indicates the item is a consumable."
        // const-string: "Transaction for item SKU, %s, granted by game, despite an error. Clearing error from transaction."
        // const-string: "Billing service is disconnected or not available"
        // const-string: "Billing service disconnected or not available"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->UNRECOGNIZED_TRANSACTION_ID:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.Error$Code->MISSING_CALLBACK:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mCatalogItem:com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mCatalogItem:com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->CONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->CONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GOOGLEPLAY_CONSUMPTION:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->CONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->BILLING_NOT_AVAILABLE:com.ea.nimble.mtx.NimbleMTXError$Code
        // invoke: com.ea.nimble.mtx.NimbleCatalogItem$ItemType.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.isBillingAvailable():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getItemType():com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getError():java.lang.Exception
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.googlePlayConsumeItem(com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.googlePlayAcknowledgePurchase(com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.refreshBillingClient():void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
    }
    public networkCallGetAvailableItems():void {
        // registers=3, insnsUnits=19, instructions=9, tries=1
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$5
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_synergyCatalog:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$5.<init>(com.ea.nimble.mtx.googleplay.GooglePlay):void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.getItemCatalog(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public onActivityResult(android.app.Activity, int, int, android.content.Intent):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // const-string: "onActivityResult"
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public onBackPressed():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onNewIntent(android.app.Activity, android.content.Intent):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onPurchasesUpdated(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=10, insnsUnits=473, instructions=230, tries=4
        // const-string: "Purchase finished: "
        // const-string: " "
        // const-string: "Multiple transactions with the same sku found!  Using the first one. TransactionA: "
        // const-string: " TransactionB: "
        // const-string: "More than one transaction record in WAITING_FOR_GOOGLE_PLAY_RESPONSE state found! Using: "
        // const-string: ". Additional transaction for: "
        // const-string: "Transaction record could not be found for purchase"
        // const-string: "Google Play purchase error"
        // const-string: "Google Play purchase error"
        // const-string: "MTX_GOOGLE: Unhandled exception in mPurchaseCallback: "
        // const-string: "GooglePlay Purchase successful."
        // const-string: "Purchase has an empty signature string. Setting to \"xxxxx\" for test."
        // const-string: "xxxxxxxxxxxxxxxxxxxxxxxxx"
        // const-string: "Google Play Purchase still pending"
        // const-string: "Transaction missing callback,  cannot notify game of completed purchase"
        // const-string: "Transaction missing callback, cannot notify game of completed purchase"
        // const-string: "Transaction missing callback,  cannot notify game of completed purchase"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.android.billingclient.api.Purchase
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GOOGLEPLAY_ACTIVITY_RESPONSE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mReceipt:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mReceipt:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mReceipt:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mReceipt:java.lang.String
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_DEFERRED:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_verificationEnabled:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_SYNERGY_VERIFICATION:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_reportingEnabled:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mUnrecordedTransactions:java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.android.billingclient.api.Purchase.getSkus():java.util.ArrayList
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$1):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer.restoreItems():void
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateAdditionalInfoBundleFromBillingPurchase(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.android.billingclient.api.Purchase):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.createGooglePlayErrorFromBillingResult(com.android.billingclient.api.BillingResult):com.ea.nimble.mtx.googleplay.GooglePlayError
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.createNimbleMTXErrorWithGooglePlayError(com.ea.nimble.mtx.googleplay.GooglePlayError, java.lang.String):com.ea.nimble.mtx.NimbleMTXError
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback.purchaseComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.android.billingclient.api.Purchase.getSignature():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateAdditionalInfoBundleFromBillingPurchase(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.android.billingclient.api.Purchase):void
        // invoke: com.android.billingclient.api.Purchase.getPurchaseState():int
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback.purchaseComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback.unverifiedReceiptReceived(com.ea.nimble.mtx.NimbleMTXTransaction):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$1):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier.verifyTransaction(com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback.purchaseComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public purchaseItem(java.lang.String, com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback, java.lang.String):com.ea.nimble.Error {
        // registers=12, insnsUnits=504, instructions=244, tries=6
        // const-string: "purchaseItem() call with sku(%s)"
        // const-string: "Missing purchase callback"
        // const-string: "purchaseItem called while transactions still pending."
        // const-string: "pendingTransactions: "
        // const-string: "recoveredTransactions: "
        // const-string: "Another transaction is still outstanding."
        // const-string: "purchaseItem called while restore is in progress."
        // const-string: "Can't purchase item while restore is in progress."
        // const-string: "mRecoveredTransactions.size() != 0. Resuming transaction."
        // const-string: "transactionId: %s"
        // const-string: "Setting metadata... %s for sku %s"
        // const-string: "not set; metadata is null"
        // const-string: "metadata"
        // const-string: "com.ea.nimble.tracking"
        // const-string: "NIMBLESTANDARD::KEY_MTX_SELLID"
        // const-string: "NIMBLESTANDARD::MTX_ITEM_BEGIN_PURCHASE"
        // const-string: "en"
        // const-string: "mtx"
        // const-string: "core"
        // const-string: "action"
        // const-string: "begin"
        // const-string: "itemSellId"
        // const-string: "skuAlias"
        // const-string: "localCurrency"
        // const-string: "currency"
        // const-string: "price"
        // const-string: "%.2f"
        // const-string: "eatid"
        // const-string: "nimble.notification.tracking2.logEvent"
        // const-string: "billingClient is not set up. Either the GooglePlay app is not present, or the billing server was not bound"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: com.ea.nimble.tracking.ITracking
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: android.os.Bundle
        // type-ref: java.lang.Object[]
        // type-ref: android.content.Intent
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // field-ref: com.ea.nimble.Error$Code->MISSING_CALLBACK:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_PENDING:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_restoreInProgress:boolean
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_PENDING:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFinalizeCallback:com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionId:java.lang.String
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType->PURCHASE:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionType:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_synergyCatalog:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mCatalogItem:com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_PREPURCHASE_INFO:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->BILLING_NOT_AVAILABLE:com.ea.nimble.mtx.NimbleMTXError$Code
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.isBillingAvailable():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.isTransactionPending():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: java.util.HashMap.size():int
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.resumeTransaction(java.lang.String, com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback, com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback, com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback):com.ea.nimble.Error
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.generateTransactionId():java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.<init>():void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.getSellIdFromSku(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.<init>(com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getSellId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.updateGooglePlayTransactionRecordState(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.tracking.ITracking.logEvent(java.lang.String, java.util.Map):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putSerializable(java.lang.String, java.io.Serializable):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getPriceDecimal():float
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getAdditionalInfo():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getCurrencyCode():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.sendBroadcast(android.content.Intent):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$3.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, java.lang.String, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.querySkuDetailsAsync(java.util.List, com.android.billingclient.api.SkuDetailsResponseListener):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.refreshBillingClient():void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
    }
    public refreshAvailableCatalogItems():void {
        // registers=6, insnsUnits=85, instructions=41, tries=0
        // const-string: "nimble.notification.mtx.refreshcatalogfinished"
        // const-string: "refreshAvailable returning because there is no network connection"
        // const-string: "refreshAvailable returning because billing is unavailable "
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Error$Code->NETWORK_NO_CONNECTION:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NETWORK_NO_CONNECTION:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NOT_AVAILABLE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NOT_AVAILABLE:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.isBillingAvailable():boolean
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.INetwork.getStatus():com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.broadcastLocalEvent(java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.networkCallGetAvailableItems():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.refreshBillingClient():void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.broadcastLocalEvent(java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
    }
    public restore():void {
        // registers=3, insnsUnits=38, instructions=17, tries=0
        // const-string: "Component restore"
        // const-string: "nimble.notification.languageChange"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$2
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StoreType->GOOGLE:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StoreType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_synergyCatalog:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StoreType):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.loadFromPersistence():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$2.<init>(com.ea.nimble.mtx.googleplay.GooglePlay):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.registerActivityEventCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks):void
    }
    public restorePurchasedTransactions():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "restorePurchasedTransactions()"
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.restorePurchasedTransactionsImpl(boolean):void
    }
    public resume():void {
        // registers=5, insnsUnits=90, instructions=47, tries=2
        // const-string: "Component resume"
        // const-string: "Billing service is not available, start refreshing connection"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_SYNERGY_VERIFICATION:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_NONCE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_transactionRecorder:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_itemRestorer:com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.isBillingAvailable():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.refreshBillingClient():void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$1):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier.verifyTransaction(com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.recordTransactions():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer.restoreItems():void
    }
    public resumeTransaction(java.lang.String, com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback, com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback, com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback):com.ea.nimble.Error {
        // registers=11, insnsUnits=411, instructions=201, tries=2
        // const-string: "Resuming transaction id, %s."
        // const-string: "Null transaction ID"
        // const-string: "resumeTransaction called while restore is in progress."
        // const-string: "Can't resume transaction while restore is in progress."
        // const-string: "Resume called while transactions are pending: "
        // const-string: "Another transaction is pending. It needs to finish and finalize first."
        // const-string: "Cannot resume a pending transaction with no error"
        // const-string: "No transaction for given transaction ID."
        // const-string: "Resuming transaction that failed in state "
        // const-string: " with error "
        // const-string: "MTX transaction interrupted before account charged."
        // const-string: "Resumed transaction not given purchase callback."
        // const-string: "Resumed transaction not given item granted callback."
        // const-string: "ResumeTransaction called on a transaction that can't be resumed: "
        // const-string: "Transaction not in a resumable state."
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->UNRECOGNIZED_TRANSACTION_ID:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_restoreInProgress:boolean
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_PENDING:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_PENDING:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mRecoveredTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->UNRECOGNIZED_TRANSACTION_ID:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_SUPERSEDED:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_PREPURCHASE_INFO:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GOOGLEPLAY_ACTIVITY_RESPONSE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->NON_CRITICAL_INTERRUPTION:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFinalizeCallback:com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_NONCE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_SYNERGY_VERIFICATION:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.Error$Code->MISSING_CALLBACK:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GOOGLEPLAY_CONSUMPTION:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->CONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.Error$Code->MISSING_CALLBACK:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFinalizeCallback:com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_NOT_RESUMABLE:com.ea.nimble.mtx.NimbleMTXError$Code
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: java.util.HashMap.size():int
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getTransactionId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Error.getCode():int
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.savePendingTransactionsToPersistence():void
        // invoke: com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback.purchaseComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getCatalogItem():com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getCatalogItem():com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getItemType():com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getCatalogItem():com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getItemType():com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.googlePlayAcknowledgePurchase(com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.googlePlayConsumeItem(com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.finalizeTransaction(java.lang.String, com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback):com.ea.nimble.Error
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$1):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier.verifyTransaction(com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
    }
    public setPlatformParameters(java.util.Map):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_PLATFORM_PARAMETER_APPLICATION_PUBLIC_KEY:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_appPublicKey:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public setup():void {
        // registers=6, insnsUnits=95, instructions=47, tries=0
        // const-string: "Component setup"
        // const-string: "com.ea.nimble.mtx.enableVerification"
        // const-string: "false"
        // const-string: "true"
        // const-string: "Receipt verification has been disabled."
        // const-string: "com.ea.nimble.mtx.reportingEnabled"
        // const-string: "Transaction reporting has been disabled."
        // const-string: "Value com.ea.nimble.mtx.reportingEnabled corrupted or non existed in manifest file."
        // const-string: "Value com.ea.nimble.mtx.enableVerification corrupted or non existed in manifest file."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_billingHelper:com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_verificationEnabled:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_reportingEnabled:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_verificationEnabled:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_reportingEnabled:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.createBillingHelper():void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public suspend():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "Component suspend"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_transactionRecorder:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_itemRestorer:com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.cancel():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer.cancel():void
    }
    protected teardown():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "Component teardown"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_transactionRecorder:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_itemRestorer:com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.cancel():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer.cancel():void
    }
}
