Login()
{

	web_set_sockets_option("SSL_VERSION", "AUTO");

	web_add_auto_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_url("petstore.octoperf.com", 
		"URL=http://petstore.octoperf.com/", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t10.inf", 
		"Mode=HTML", 
		LAST);

/*Correlation comment - Do not change!  Original value='FED4FD200C2C27377DE7FDDA4CB4900A' Name ='jsessionid' Type ='RecordReplay'*/
	web_reg_save_param_regexp(
		"ParamName=jsessionid",
		"RegExp=JSESSIONID=(\\w+);",
		SEARCH_FILTERS,
		"Scope=Cookies",
		"RequestUrl=*/Catalog.action*",
		LAST);

	web_url("Enter the Store", 
		"URL=https://petstore.octoperf.com/actions/Catalog.action", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/", 
		"Snapshot=t11.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(6);

	lr_start_transaction("signin");

/*Correlation comment - Do not change!  Original value='Y00RdUCMo8lGgqf5DKjSaTivYIDYfWmk4joGTzS4TUSXlR6VYyr958eZxLBWiDcoznTFydTQg3tF8AkmoySTaJeHgKRYV4M6E_WUVecooi0=' Name ='_sourcePage' Type ='ResponseBased'*/
	web_reg_save_param_attrib(
		"ParamName=_sourcePage",
		"TagName=input",
		"Extract=value",
		"Name=_sourcePage",
		"Type=hidden",
		SEARCH_FILTERS,
		"IgnoreRedirections=No",
		LAST);

/*Correlation comment - Do not change!  Original value='oF7FJQeZYJmY4wZzA-PdQfzRcM0t0nPx7NmHtvXeFAnuUghawEPjmdek59blNTva' Name ='__fp' Type ='ResponseBased'*/
	web_reg_save_param_attrib(
		"ParamName=__fp",
		"TagName=input",
		"Extract=value",
		"Name=__fp",
		"Type=hidden",
		SEARCH_FILTERS,
		"IgnoreRedirections=No",
		LAST);

	web_url("Sign In",
		"URL=https://petstore.octoperf.com/actions/Account.action;jsessionid={jsessionid}?signonForm=",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Catalog.action",
		"Snapshot=t12.inf",
		"Mode=HTML",
		LAST);

	web_submit_data("Account.action",
		"Action=https://petstore.octoperf.com/actions/Account.action",
		"Method=POST",
		"TargetFrame=",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Account.action;jsessionid={jsessionid}?signonForm=",
		"Snapshot=t13.inf",
		"Mode=HTML",
		ITEMDATA,
		"Name=username", "Value={username}", ENDITEM,
		"Name=password", "Value={password}", ENDITEM,
		"Name=signon", "Value=Login", ENDITEM,
		"Name=_sourcePage", "Value={_sourcePage}", ENDITEM,
		"Name=__fp", "Value={__fp}", ENDITEM,
		LAST);

	lr_end_transaction("signin",LR_AUTO);

	lr_think_time(7);

/*Correlation comment - Do not change!  Original value='FI-SW-01' Name ='productId' Type ='ResponseBased'*/
	web_reg_save_param_regexp(
		"ParamName=productId",
		"RegExp=productId=(.*?)\">FI-SW-01",
		SEARCH_FILTERS,
		"Scope=Body",
		"IgnoreRedirections=No",
		LAST);

	web_url("sm_fish.gif", 
		"URL=https://petstore.octoperf.com/actions/Catalog.action?viewCategory=&categoryId=FISH", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Catalog.action", 
		"Snapshot=t14.inf", 
		"Mode=HTML", 
		LAST);

	return 0;
}
